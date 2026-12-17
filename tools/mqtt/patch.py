"""Generate reviewable, pinned ARM changes for SnowApp 4.1.8_0287 from a clean image."""
import json
from pathlib import Path
import struct
import sys
sys.path.insert(0,str(Path(__file__).resolve().parents[2]))
from tools.resources import original, ROOT, require


def branch(site, target, condition=14):
    diff = target-site-8
    require(diff%4 == 0 and -(1<<25) <= diff < 1<<25, 'branch out of range')
    return (condition<<28) | 0x0a000000 | ((diff//4) & 0xffffff)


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
    # Ignore all third_hosts entries. Even an empty list would otherwise erase local settings.
    replace(0x24e3b8,[branch(0x24e3b8,0x24e6d0)],'Skip third_hosts parsing')
    replace(0x254f00,[branch(0x254f00,0x2550dc)],'Skip private client removal, replacement and settings writes')
    for addr in [0x24932c,0x24d844,0x254bfc,0x255274]:
        old, = struct.unpack_from('<I',image,addr-0x10000)
        require(old==branch(addr,0x1d45b4) | 0x01000000,'wrong log call')
        replace(addr,[0xe320f000],'Omit MQTT credentials and raw inbound payload from the device log')
    return patches


if __name__ == '__main__':
    dest = ROOT / 'native/patches.json'
    prev = json.loads(dest.read_text())
    require([p['va'] for p in prev[:2]] == ['0x208584','0x2bbeac'], 'missing ping changes')
    dest.write_text(json.dumps(prev[:2]+changes(original()), indent=2, ensure_ascii=False)+'\n')
