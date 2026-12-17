#include "frames.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char kind[24], data[150];
    unsigned nreq=0, ns8=0, npm=0, direct=0;
    while (scanf("%23s %149s",kind,data)==2) {
        uint8_t bytes[64];
        size_t n=strlen(data)/2;
        assert(strlen(data)==2*n && n<=sizeof(bytes));
        for (size_t i=0;i<n;++i) {
            unsigned x;
            assert(sscanf(data+2*i,"%2x",&x)==1);
            bytes[i]=(uint8_t)x;
        }
        if (!strcmp(kind,"request")) {
            assert(n==8 && !memcmp(s8_read,bytes,n) && modbus_crc(bytes,n)==0);
            ++nreq;
        } else if (!strcmp(kind,"s8") || !strcmp(kind,"probe_s8")) {
            assert(n==13 && valid_s8(bytes) && be16(bytes+3)==0);
            if (!strcmp(kind,"probe_s8")) {
                assert(be16(bytes+9)==882);
                direct|=1;
            } else {
                if (!ns8) assert(be16(bytes+9)==1061);
                ++ns8;
            }
            bytes[9]^=1;
            assert(!valid_s8(bytes));
        } else {
            assert(!strcmp(kind,"pm") || !strcmp(kind,"probe_pm"));
            assert(n==60 && valid_pm(bytes));
            if (!strcmp(kind,"probe_pm")) {
                assert(le32(bytes+16)==1200 && le32(bytes+32)==1300);
                direct|=2;
            } else {
                if (!npm) assert(le32(bytes+16)==1400 && le32(bytes+32)==1500);
                ++npm;
            }
            bytes[16]^=1;
            assert(!valid_pm(bytes));
        }
    }
    assert(nreq==9 && ns8==9 && npm==19 && direct==3);
    puts("PASS: 9 requests, 9 S8 and 19 PM frames, both direct readings and 30 damaged frames");
    return 0;
}
