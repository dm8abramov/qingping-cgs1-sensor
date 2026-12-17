"""Offline checks for the CGS1 4.1.8_0287 calculations. Pass --arm for SnowApp."""
import argparse
import hashlib
import math
from pathlib import Path
import struct

HERE = Path(__file__).resolve().parent
STOCK = HERE.parents[1] / "stock" / "SnowApp"


def f32(n):
    return struct.unpack("<f", struct.pack("<f", n))[0]


def pm25(scaled, rand):
    """Input is the calibrated word from dataHandle, before division by 100."""
    if scaled == 99999:
        return 99999
    x = f32(scaled / 100)
    if x <= 287:
        # VFMA rounds the sum once. The random term is then added in double.
        base = f32(f32(x * f32(1.423)) + f32(x * x) * f32(-0.0007))
        y = f32(base + (rand % 100) / 100)
    else:
        y = f32(x + 63)
    return 99999 if y < 0 else min(y, 999)


def pm_integers(scaled):
    # Model both QString fixed-point conversions for nonnegative values.
    return {math.floor(math.floor(pm25(scaled, i) * 10 + 0.5) / 10 + 0.5)
            for i in range(100)}


def tvoc(raw):
    u = f32(f32(raw) * f32(0.8))
    if u > 218:
        u = f32(math.sqrt(u / 200) * 200)
    return min(2187, max(1, u))


def frames():
    for line in (HERE / "frames.txt").read_text().splitlines():
        kind, payload = line.split()
        if kind in ("pm", "probe_pm"):
            yield bytes.fromhex(payload)


def test_examples():
    words = [struct.unpack_from("<i", frame, 16)[0] for frame in frames()]
    assert words.count(1400) == 19 and words.count(1200) == 1
    for scaled, expected in [(0, {0, 1}), (1200, {17, 18}), (1400, {20, 21}),
                             (28700, {351, 352}), (28701, {350}), (93600, {999}),
                             (99999, {99999})]:
        assert pm_integers(scaled) == expected, scaled
    assert [int(tvoc(i)) for i in (0, 2, 272, 273, 274, 500, 29893, 29894)] == [
        1, 1, 217, 208, 209, 282, 2186, 2187]


def check_arm():
    from unicorn import Uc, UC_ARCH_ARM, UC_MODE_ARM, UC_HOOK_CODE
    from unicorn.arm_const import (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R2,
        UC_ARM_REG_R3, UC_ARM_REG_R6, UC_ARM_REG_R9, UC_ARM_REG_R11,
        UC_ARM_REG_SP, UC_ARM_REG_LR, UC_ARM_REG_PC, UC_ARM_REG_FPEXC,
        UC_ARM_REG_S0, UC_ARM_REG_S18, UC_ARM_REG_S20, UC_ARM_REG_D0)

    image = STOCK.read_bytes()
    assert hashlib.sha256(image).hexdigest() == (
        "a39016531620a874668ee322f0e976f48e47943742c54c8a7291b9e830c91abb")
    cpu = Uc(UC_ARCH_ARM, UC_MODE_ARM)
    cpu.mem_map(0x10000, 0x500000)
    cpu.mem_write(0x10000, image)
    obj, ref, array, out, sp = 0x600000, 0x600100, 0x600200, 0x600300, 0x601000
    cpu.mem_map(obj, 0x2000)
    cpu.reg_write(UC_ARM_REG_SP, sp)
    cpu.reg_write(UC_ARM_REG_FPEXC, 1 << 30)

    def run(start, end):
        cpu.emu_start(start, end, count=1024)
        assert cpu.reg_read(UC_ARM_REG_PC) == end, hex(cpu.reg_read(UC_ARM_REG_PC))
        assert cpu.reg_read(UC_ARM_REG_SP) == sp

    def put_float(reg, value):
        cpu.reg_write(reg, struct.unpack("<I", struct.pack("<f", value))[0])

    # Call dataHandle with a Qt 5 QByteArray header and three float references.
    cpu.mem_write(sp, struct.pack("<I", out + 8))
    cpu.mem_write(ref, struct.pack("<I", array))
    n_frames = 0
    for frame in frames():
        cpu.mem_write(array, struct.pack("<4I", 1, 60, 61, 16) + frame + b"\0")
        a, b, c = (struct.unpack_from("<i", frame, i)[0] for i in (16, 24, 32))
        for k in (0.75, 1, 1.2):
            cpu.mem_write(obj + 40, struct.pack("<f", k))
            for reg, value in [(UC_ARM_REG_R0, obj), (UC_ARM_REG_R1, ref),
                               (UC_ARM_REG_R2, out), (UC_ARM_REG_R3, out + 4),
                               (UC_ARM_REG_LR, 0x601100)]:
                cpu.reg_write(reg, value)
            run(0x144c0c, 0x601100)
            assert cpu.reg_read(UC_ARM_REG_R0) == 1
            assert struct.unpack("<3f", cpu.mem_read(out, 12)) == (
                f32(a * f32(k)), f32(b / 100), f32(c / 100))
            n_frames += 1

    def qrand(arm, addr, size, data):
        arm.reg_write(UC_ARM_REG_R0, rand)
        arm.reg_write(UC_ARM_REG_PC, arm.reg_read(UC_ARM_REG_LR))

    cpu.hook_add(UC_HOOK_CODE, qrand, begin=0x3a2e0, end=0x3a2e0)
    n_pm = 0
    for scaled in (-100, 0, 100, 1200, 1400, 5000, 20000, 28699, 28700, 28701,
                   93599, 93600, 100000):
        for rand in range(1000, 1100):
            cpu.mem_write(sp + 20, struct.pack("<f", scaled))
            run(0x14572c, 0x14578c)  # Stop before the first QString call.
            actual = struct.unpack("<f", cpu.mem_read(sp + 20, 4))[0]
            assert actual == pm25(scaled, rand), (scaled, rand, actual)
            n_pm += 1

    # The invalid sentinel branches away before the divide or the random term.
    cpu.mem_write(sp + 20, struct.pack("<f", 99999))
    run(0x14572c, 0x145af8)

    # Bypass only the high-value log, retaining the actual cap store.
    def skip_log(arm, addr, size, data):
        arm.reg_write(UC_ARM_REG_PC, 0x1584b4)

    cpu.hook_add(UC_HOOK_CODE, skip_log, begin=0x158270, end=0x158270)
    cpu.mem_write(sp + 16, struct.pack("<I", out))
    for raw in range(65536):
        put_float(UC_ARM_REG_S0, raw)
        run(0x157bc4, 0x15776c)
        actual = struct.unpack("<f", cpu.mem_read(out, 4))[0]
        assert actual == tvoc(raw), (raw, actual, tvoc(raw))

    # AirData stores a float at +20. Check the argument passed to QJsonValue(int).
    for start in (0x246c9c, 0x246dd4):
        for value in (0, tvoc(272), tvoc(273), tvoc(500), 20.99, 2187):
            cpu.mem_write(obj + 20, struct.pack("<f", value))
            cpu.reg_write(UC_ARM_REG_R3, obj)
            run(start, start + 12)
            assert cpu.reg_read(UC_ARM_REG_R1) == int(value), (hex(start), value)

    # Substitute only the external libm exp() call in setHumidity.
    def exp(arm, addr, size, data):
        x = struct.unpack("<d", struct.pack("<Q", arm.reg_read(UC_ARM_REG_D0)))[0]
        result = struct.unpack("<Q", struct.pack("<d", math.exp(x)))[0]
        arm.reg_write(UC_ARM_REG_D0, result)
        arm.reg_write(UC_ARM_REG_PC, arm.reg_read(UC_ARM_REG_LR))

    cpu.hook_add(UC_HOOK_CODE, exp, begin=0x3989c, end=0x3989c)
    for t, rh, mg in [(20, 50, 8621), (25, 55, 12632), (25.4, 31.2, 7329)]:
        put_float(UC_ARM_REG_S18, t)
        put_float(UC_ARM_REG_S20, rh)
        run(0x156cb8, 0x156d24)
        assert cpu.reg_read(UC_ARM_REG_R9) == mg

    # Test the expiry branch separately from the duration for a valid baseline.
    for gap, destination in [(604799, 0x15b33c), (604800, 0x15bc90)]:
        cpu.reg_write(UC_ARM_REG_R6, 1000000)
        cpu.reg_write(UC_ARM_REG_R9, 1000000 + gap)
        run(0x15b328, destination)

    for gap, seconds in [(0, 30), (3600, 30), (3601, 90), (43200, 90),
                         (43201, 360), (172800, 360), (172801, 720), (604799, 720)]:
        cpu.reg_write(UC_ARM_REG_R6, gap)
        run(0x15b880, 0x15b88c)
        assert cpu.reg_read(UC_ARM_REG_R11) == seconds, gap
    print(f"ARM OK: dataHandle={n_frames}, PM2.5={n_pm}, TVOC=65536, "
          "sentinel=1, MQTT=12, humidity=3, expiry=2, warmup=8")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--arm", action="store_true", help="requires unicorn 2.1.4")
    args = parser.parse_args()
    test_examples()
    print("Correction examples OK")
    if args.arm:
        check_arm()
