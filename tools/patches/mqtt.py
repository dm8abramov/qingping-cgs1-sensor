"""Generate reviewable, pinned ARM changes for SnowApp 4.1.8_0287 from a clean image."""
import json
from pathlib import Path
import struct
import sys
sys.path.insert(0,str(Path(__file__).resolve().parents[2]))
from tools.packaging.resources import original, ROOT, require


def branch(site, target, condition=14):
    diff = target-site-8
    require(diff%4 == 0 and -(1<<25) <= diff < 1<<25, 'branch out of range')
    return (condition<<28) | 0x0a000000 | ((diff//4) & 0xffffff)


def reading_guards(image, replace, address):
    """Use the unused body of requestMqttInfo. All three hooks run before Qt owns a row."""
    sentinel = struct.unpack('<I', struct.pack('<f', 99999.0))[0]
    for literal in (0x1269f8, 0x126a04):
        require(struct.unpack_from('<I', image, literal-0x10000)[0] == sentinel,
                'unexpected AirData initial value')
    load_sentinel = [0xe304cf80, 0xe344c7c3]  # movw ip,#0x4f80 / movt ip,#0x47c3

    def install(site, instruction, code, reason):
        nonlocal address
        require(struct.unpack_from('<I', image, site-0x10000)[0] == instruction, reason)
        end = address + 4*len(code)
        require(end <= 0x247d9c, 'MQTT guards exceed unused instruction space')
        replace(site, [branch(site, address)], reason)
        replace(address, code, reason + ' (guard)')
        address = end

    # saveHistoryData has finished assembling the six floats on its stack. On a
    # rejected sample, still arm the periodic timer below saveCacheData.
    code = [0xe59540c4, 0xe3540001, branch(address+8, 0x242624, 1), *load_sentinel]
    for offset in range(88, 129, 8):
        code.extend([0xe59d3000 | offset, 0xe153000c,    # ldr r3,[sp,#offset] / cmp r3,ip
                     branch(address+4*len(code)+8, 0x24264c, 0)])
    code.append(branch(address+4*len(code), 0x242624))
    install(0x242620, 0xe59540c4, code, 'Skip uninitialized private history saves')

    # syncRealTimeData has saved lr and this (r5), checked connection and mode,
    # but has not constructed any JSON yet. Return via the normal stack epilogue.
    code = [0xe59530c4, 0xe3530001, 0,                # ldr r3,[r5,#196] / cmp r3,#1
            branch(address+12, 0x128408) | 0x01000000,  # bl AirDataController::getInstance
            0xe5900000, 0xe3500000, branch(address+24, 0x246420, 0), *load_sentinel]
    for offset in (8, 16, 24, 32, 40, 56):
        code.extend([0xe5903000 | offset, 0xe3530000,  # AirData pointer or null
                     branch(address+4*len(code)+8, 0x246420, 0),
                     0xe5933014, 0xe153000c,           # ldr r3,[r3,#20] / cmp r3,ip
                     branch(address+4*len(code)+20, 0x246420, 0)])
    code[2] = branch(address+8, address+4*len(code), 1)
    code.extend([0xe28d3f42, branch(address+4*len(code)+4, 0x246440)])
    install(0x24643c, 0xe28d3f42, code, 'Skip uninitialized private real-time packets')

    # getCacheDataListResult may still contain startup samples from older builds.
    # r3 is the cacheDataInfo pointer. Continue at the list increment, before any
    # per-row object is created. Keep the original QList and type 18 ACK mapping.
    code = [0xe59d2074, 0xe59220c4, 0xe3520001, 0, *load_sentinel]
    for offset in range(12, 53, 8):
        code.extend([0xe5932000 | offset, 0xe152000c,  # ldr r2,[r3,#offset] / cmp r2,ip
                     branch(address+4*len(code)+8, 0x24a8f0, 0)])
    code[3] = branch(address+12, address+4*len(code), 1)
    code.extend([0xe5939038, branch(address+4*len(code)+4, 0x24a170)])
    install(0x24a16c, 0xe5939038, code, 'Omit stale startup rows from private history uploads')


def changes(image):
    patches = []
    def replace(site, words, why):
        raw = struct.pack('<'+'I'*len(words), *words)
        old = image[site-0x10000:site-0x10000+len(raw)]
        patches.append(dict(va=hex(site),before=old.hex(),after=raw.hex(),reason=why))

    # The firmware keeps a cache type in MqttRunner+0xc4 (0 for Qingping and 1 for private).
    # At the dispatch site [sp+24] is this. r12 is scratch. The cleanup path destroys the
    # parsed type QString and JSON object. Type 18 ACK handling is not changed.
    start=0x2479a0
    code=[0xe12fff1e]  # requestMqttInfo: bx lr. No outbound type 35.
    for kind,site,dst in [(16,0x24db78,0x24dfec),(12,0x24db90,0x24e89c),(17,0x24dba8,0x24eccc)]:
        check,old = struct.unpack_from('<II',image,site-0x10000-4)
        require(check==0xe3500000+kind and old==branch(site,dst,0),'wrong MQTT dispatch')
        pos=start+4*len(code)
        replace(site, [branch(site,pos,0)], f'Keep remote type {kind} on the primary client only')
        code.extend([0xe59dc018,0xe59cc0c4,0xe35c0000,branch(pos+12,dst,0),branch(pos+16,0x24e880)])
    replace(start,code,'Disable broker lookup. Use free space for the three per-client checks')
    # Finish the constructor after reading QSettings. A stock installation has no per-host
    # timer keys, so its legacy 15-minute default must also be handled without a first save.
    # r4 is this, and the original prologue has already saved lr. Only the private client
    # uses these defaults. The original code copies the resulting sync period to realtime.
    site = 0x252cc4
    first = start + len(code)*4
    require(struct.unpack_from('<I', image, site-0x10000)[0] == 0xe5943028, 'wrong timer setup')
    replace(site, [branch(site, first)], 'Apply local timing after reading per-host settings')
    timer = [
        0xe594c0c4,   # ldr ip, [r4, #196]   cache type
        0xe35c0001,   # cmp ip, #1
        branch(first+8, first+56, 1),  # bne original
        0xe5940038,   # ldr r0, [r4, #56]    save timer
        0xe30e1a60,   # movw r1, #60000
        branch(first+20, 0x3a568) | 0x01000000,  # bl QTimer::setInterval
        0xe5940028,   # ldr r0, [r4, #40]    sync timer
        0xe590100c,   # ldr r1, [r0, #12]
        0xe309c3e0,   # movw ip, #0x93e0
        0xe340c004,   # movt ip, #4          300000 ms
        0xe151000c,   # cmp r1, ip
        branch(first+44, first+56, 0),  # beq original
        0xe30e1a60,   # movw r1, #60000
        branch(first+52, 0x3a568) | 0x01000000,
        0xe5943028,   # original: ldr r3, [r4, #40]
        branch(first+60, site+4),
    ]
    replace(first, timer, 'Sample every minute and send every one or five minutes on the private client')
    reading_guards(image, replace, first + 4*len(timer))
    # Ignore all third_hosts entries. Even an empty list would otherwise erase local settings.
    replace(0x24e3b8,[branch(0x24e3b8,0x24e6d0)],'Skip third_hosts parsing')
    replace(0x254f00,[branch(0x254f00,0x2550dc)],'Skip private client removal, replacement and settings writes')
    for addr in [0x24932c,0x24d844,0x254bfc,0x255274]:
        old, = struct.unpack_from('<I',image,addr-0x10000)
        require(old==branch(addr,0x1d45b4) | 0x01000000,'wrong log call')
        replace(addr,[0xe320f000],'Omit MQTT credentials and raw inbound payload from the device log')
    return patches


if __name__ == '__main__':
    dest = ROOT / 'src/patches/mqtt.json'
    dest.write_text(json.dumps(changes(original()), indent=2, ensure_ascii=False)+'\n')
