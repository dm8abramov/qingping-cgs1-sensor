"""Run only the changed dispatch and timer blocks in ARM user mode, with a stub Qt timer."""
from pathlib import Path
import struct
import sys
from unicorn import Uc, UC_ARCH_ARM, UC_MODE_ARM, UC_HOOK_CODE
from unicorn.arm_const import (UC_ARM_REG_R0, UC_ARM_REG_R1, UC_ARM_REG_R4,
                               UC_ARM_REG_SP, UC_ARM_REG_PC, UC_ARM_REG_LR)

data = Path(sys.argv[1]).read_bytes()
cpu = Uc(UC_ARCH_ARM, UC_MODE_ARM)
cpu.mem_map(0x10000, 0x500000)
cpu.mem_write(0x10000, data)
runner, sp = 0x600000, 0x601000
cpu.mem_map(runner, 0x2000)
cpu.reg_write(UC_ARM_REG_SP, sp)
cpu.reg_write(UC_ARM_REG_R4, runner)


def write(addr, value):
    cpu.mem_write(addr, struct.pack('<I', value))


def read(addr):
    return struct.unpack('<I', cpu.mem_read(addr, 4))[0]


def check(start, end):
    cpu.emu_start(start, end, count=64)
    assert cpu.reg_read(UC_ARM_REG_PC) == end, hex(start)
    assert cpu.reg_read(UC_ARM_REG_SP) == sp
    assert cpu.reg_read(UC_ARM_REG_R4) == runner


def set_interval(arm, addr, size, userdata):
    timer = arm.reg_read(UC_ARM_REG_R0)
    assert timer in timers.values()
    write(timer+12, arm.reg_read(UC_ARM_REG_R1))
    arm.reg_write(UC_ARM_REG_PC, arm.reg_read(UC_ARM_REG_LR))


timers = {offset:runner+0x200+offset*4 for offset in (32,40,56)}
cpu.hook_add(UC_HOOK_CODE, set_interval, begin=0x3a568, end=0x3a568)
write(sp+24, runner)
cpu.reg_write(UC_ARM_REG_LR, 0x20000)
check(0x2479a0, 0x20000)
check(0x24e3b8, 0x24e6d0)
check(0x254f00, 0x2550dc)
for private in (0, 1):
    write(runner+0xc4, private)
    for kind, cmp_at, handler in ((16,0x24db74,0x24dfec), (12,0x24db8c,0x24e89c),
                                  (17,0x24dba4,0x24eccc), (18,0x24dbbc,0x24f17c)):
        cpu.reg_write(UC_ARM_REG_R0, kind)
        check(cmp_at, 0x24e880 if private and kind != 18 else handler)
        cpu.reg_write(UC_ARM_REG_R0, 0)
        check(cmp_at, cmp_at+8)
    for period in (900000, 60000, 300000, 90000):
        for offset, obj in timers.items():
            write(runner+offset, obj)
            write(obj+12, period if offset == 40 else 900000)
        check(0x252cc4, 0x252cd4)
        expected = 60000 if private and period != 300000 else period
        assert read(timers[56]+12) == (60000 if private else 900000)
        assert read(timers[40]+12) == read(timers[32]+12) == expected
print("ARM dispatch, cloud lookup, private timers and original primary timers passed")
