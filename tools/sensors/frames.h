#ifndef QINGPING_FRAMES_H
#define QINGPING_FRAMES_H
#include <stdint.h>
#include <stddef.h>

static const uint8_t s8_read[8] = {0xfe, 4, 0, 0, 0, 4, 0xe5, 0xc6};
static unsigned be16(const uint8_t *p) {return 256u*p[0]+p[1];}
static uint32_t le32(const uint8_t *p) {
    return p[0] | p[1]<<8 | p[2]<<16 | (uint32_t)p[3]<<24;
}
static uint16_t modbus_crc(const uint8_t *p, size_t n) {
    uint16_t c = 0xffff;
    while (n--) {
        c ^= *p++;
        for (int i=0; i<8; ++i) c=(c&1) ? (c>>1)^0xa001 : c>>1;
    }
    return c;
}
static int valid_s8(const uint8_t *p) {
    return p[0]==0xfe && p[1]==4 && p[2]==8 && modbus_crc(p,13)==0;
}
// Unusual checksum used by SnowApp 4.1.8_0287. It skips every fourth byte.
static int valid_pm(const uint8_t *p) {
    if (p[0]!=0x5a || p[1]!=0xa5 || p[2]!=0x34 || p[3]!=0) return 0;
    unsigned sum=0;
    for (int i=0; i<56; i+=4) sum+=p[i]+p[i+1]+256u*p[i+2];
    return (sum & 0xffff)==be16(p+58);
}
#endif
