// One shot for a warm CGS1 only. Never starts or kills the vendor application.
// No UART configuration, actuator changes, calibration, or persistent writes.
#include "frames.h"
#include <sys/types.h>
#include <sys/wait.h>
#include <termios.h>
#include <fcntl.h>
#include <unistd.h>
#include <signal.h>
#include <poll.h>
#include <time.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <limits.h>
#ifndef EXPECTED_MAC
#error Define EXPECTED_MAC for the specific CGS1 before building.
#endif

static int64_t ms(void) {
    struct timespec t; clock_gettime(CLOCK_MONOTONIC,&t);
    return 1000LL*t.tv_sec+t.tv_nsec/1000000;
}
static int textfile(const char *file, char *out, size_t n) {
    int fd=open(file,O_RDONLY);
    if(fd<0) return -1;
    ssize_t got=read(fd,out,n-1);
    close(fd);
    if(got<=0) return -1;
    out[got]=0;
    return 0;
}
static int is_snow(pid_t pid) {
    char f[72],buf[64];
    snprintf(f,sizeof(f),"/proc/%d/comm",pid);
    return textfile(f,buf,sizeof(buf))==0 && !strcmp(buf,"SnowApp\n");
}
static pid_t snow_pid(void) {
    DIR *d=opendir("/proc");
    if(!d)return -1;
    pid_t found=0;
    struct dirent *e;
    while((e=readdir(d))) {
        char *end; long pid=strtol(e->d_name,&end,10);
        if(!*end && pid>1 && pid<INT_MAX && is_snow((pid_t)pid)) {
            if(found){found=-1;break;}
            found=(pid_t)pid;
        }
    }
    closedir(d);return found;
}
static char state(pid_t pid){
    char path[80],line[512];
    snprintf(path,sizeof(path),"/proc/%d/status",pid);
    if(textfile(path,line,sizeof(line)))return '?';
    const char *s=strstr(line,"State:\t");
    return s?s[7]:'?';
}
// Do not touch the line settings on a live installation.
static int uart(const char *dev,int mode){
    int fd=open(dev,mode|O_NOCTTY|O_NONBLOCK);
    if(fd<0){perror(dev);return -1;}
    struct termios t;
    if(tcgetattr(fd,&t)!=0){perror("tcgetattr");close(fd);return -1;}
    int raw9600=cfgetospeed(&t)==B9600 && cfgetispeed(&t)==B9600 &&
                (t.c_cflag&(PARENB|CSTOPB|CSIZE))==CS8 && !(t.c_lflag&(ICANON|ECHO));
    printf("port=%s cflag=0x%x raw_9600_8N1=%d\n",dev,(unsigned)t.c_cflag,raw9600);
    if(!raw9600){close(fd);return -1;}
    return fd;
}
static void hexline(const char *tag,const uint8_t *p,size_t n) {
    printf("%s=",tag);while(n--) printf("%02x",*p++);puts("");
}
static int read_i2c(void) {
    char th[100],gas[160],bat[48];int t,rh,level;float voc,eq;int ok=0;
    if(!textfile("/sys/bus/i2c/devices/3-0044/temper_humidy",th,sizeof(th)) &&
       sscanf(th,"%d,%d",&t,&rh)==2 && t>=-45000 && t<=130000 && rh>=0 && rh<=100000) {
        printf("sensor_temperature_C=%.3f sensor_humidity_pct=%.3f\n",t/1000.,rh/1000.);ok++;
    }
    if(!textfile("/sys/bus/i2c/devices/3-0058/iaq_measure",gas,sizeof(gas)) &&
       sscanf(gas,"tvoc %f co2_eq %f",&voc,&eq)==2 && voc>=0) {
        printf("tvoc_ppb=%.2f gas_equivalent_co2_only_ppm=%.2f\n",voc,eq);ok++;
    }
    if(!textfile("/sys/class/power_supply/battery/capacity",bat,sizeof(bat)) &&
       sscanf(bat,"%d",&level)==1 && level>=0 && level<=100) {
        printf("battery_pct=%d\n",level);ok++;
    }
    return ok==3;
}
static int sample(int co,int pm,pid_t paused){
    if(paused && state(paused)!='T') return 9;
    uint8_t cbuf[96],pbuf[512];size_t cn=0,pn=0;
    int64_t start=ms(),deadline=start+2800;
    int cg=0,pg=0;
    // Allow any in-flight response to finish. Do not steal it from SnowApp.
    usleep(65000);
    struct pollfd list[2]={{co,POLLIN,0},{pm,POLLIN,0}};
    int pending=poll(list,1,0);
    if(pending!=0){puts("S8 busy; skipping request");return 8;}
    if(write(co,s8_read,sizeof(s8_read))!=(ssize_t)sizeof(s8_read)) {perror("S8 read request");return 2;}
    hexline("s8_request",s8_read,sizeof(s8_read));
    while(ms()<deadline && !(cg && pg)) {
        if(paused && state(paused)!='T')return 9;
        int n=poll(list,2,70);
        if(n<0 && errno==EINTR)continue;
        if(n<0){perror("poll");return 3;}
        for(int i=0;i<2;i++) {
            if(!list[i].revents)continue;
            if(list[i].revents&(POLLHUP|POLLERR|POLLNVAL))return 4;
            if(!(list[i].revents&POLLIN))continue;
            uint8_t *buf=i?pbuf:cbuf;size_t *len=i?&pn:&cn;
            size_t cap=i?sizeof(pbuf):sizeof(cbuf), width=i?60:13;
            if(*len>=cap)return 5;
            ssize_t got=read(list[i].fd,buf+*len,cap-*len);
            if(got<0 && (errno==EAGAIN||errno==EINTR))continue;
            if(got<=0)return 5;
            *len+=got;
            for(size_t j=0;j+width<=*len;j++) {
                uint8_t *p=buf+j;
                if(i==0 && valid_s8(p)) {
                    hexline("s8_frame",p,13);
                    printf("s8_status=%u co2_ppm=%u\n",be16(p+3),be16(p+9));
                    cg=be16(p+3)==0?1:-1;list[i].fd=-1;break;
                }
                if(i==1 && valid_pm(p)) {
                    hexline("pm_frame",p,60);
                    printf("pm25_before_correction=%.2f pm10_ug_m3=%.2f field_pm05=%.2f\n",
                        le32(p+16)/100.,le32(p+32)/100.,le32(p+24)/100.);
                    pg=le32(p+16)!=99999 && le32(p+32)!=99999?1:-1;
                    list[i].fd=-1;break;
                }
            }
        }
    }
    int sys=read_i2c();
    printf("elapsed_ms=%lld s8=%d pm=%d sysfs=%d\n",(long long)(ms()-start),cg,pg,sys);
    return cg==1 && pg==1 && sys ? 0:6;
}
int main(int argc,char **argv){
    setbuf(stdout,NULL);
    char id[40];
    if(textfile("/sys/class/net/wlan0/address",id,sizeof(id)) || strcmp(id,EXPECTED_MAC "\n"))return 10;
    if(argc!=2){puts("Use --check, --standalone or --pause-once");return 1;}
    int once=!strcmp(argv[1],"--pause-once"), check=!strcmp(argv[1],"--check");
    if(!once && !check && strcmp(argv[1],"--standalone"))return 1;
    pid_t p=snow_pid();
    if(p<0 || (once && (p<2 || (state(p)!='S' && state(p)!='R'))) || (!once&&!check&&p))return 11;
    int co=uart("/dev/ttyS0",O_RDWR),pm=uart("/dev/ttyS2",O_RDONLY);
    if(co<0 || pm<0) return 12;
    if(check){printf("snow_pid=%d, no sensor data read\n",p);return 0;}
    if(!once) return sample(co,pm,0);
    // Standalone failsafe on the device. It resumes even on USB loss or parent death.
    signal(SIGHUP,SIG_IGN);signal(SIGPIPE,SIG_IGN);
    int fds[2];if(pipe(fds))return 13;
    pid_t guard=fork();
    if(guard<0)return 13;
    if(!guard) {
        close(co);close(pm);close(fds[1]);setsid();
        struct pollfd fd={fds[0],POLLIN,0};
        poll(&fd,1,4200);
        if(is_snow(p))kill(p,SIGCONT);
        _exit(0);
    }
    close(fds[0]);
    if(!is_snow(p) || kill(p,SIGSTOP))return 14;
    int64_t t=ms();
    while(state(p)!='T' && ms()-t<150)usleep(3000);
    printf("SnowApp pid=%d state_before_read=%c\n",p,state(p));
    int rc=sample(co,pm,p);
    close(co);close(pm);
    if(is_snow(p))kill(p,SIGCONT);
    close(fds[1]);waitpid(guard,NULL,0);usleep(30000);
    printf("SnowApp pid=%d state_after=%c pause_and_resume_ms=%lld\n",p,state(p),(long long)(ms()-t));
    return state(p)=='T'?15:rc;
}
