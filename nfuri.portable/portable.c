#include "../kvx/kvx.h"
#ifdef NFURI_CROSS_WIN
/* Windows x64 bootstrap for SDK-free cross-build; normal C builds use main. */
__declspec(dllimport) int puts(const char *);
__declspec(dllimport) int __getmainargs(int *,char ***,char ***,int,void *);
__declspec(dllimport) __attribute__((noreturn)) void exit(int);
#else
#include <stdio.h>
#endif
static int eq(const char *a,const char *b){while(*a&&*a==*b){a++;b++;}return *a==*b;}
static int number(const char *s,uint64_t *v){
    uint64_t n=0;unsigned base=10,d;char c;
    if(s[0]=='0'&&(s[1]=='x'||s[1]=='X'||s[1]=='b'||s[1]=='B')){base=(s[1]=='x'||s[1]=='X')?16:2;s+=2;}
    if(!*s)return 0;
    while((c=*s++)){
        d=c>='0'&&c<='9'?(unsigned)(c-'0'):c>='a'&&c<='f'?(unsigned)(c-'a'+10):c>='A'&&c<='F'?(unsigned)(c-'A'+10):255;
        if(d>=base||n>(UINT64_MAX-d)/base)return 0;
        n=n*base+d;
    }*v=n;return 1;
}
static int coord(const char *s,int32_t *v){uint64_t n;int neg=*s=='-';if(neg)s++;if(!number(s,&n)||n>(uint64_t)INT32_MAX+(unsigned)neg)return 0;*v=(int32_t)(neg?-(int64_t)n:(int64_t)n);return 1;}
static void hex(uint64_t n){char b[19]="0x0000000000000000";for(unsigned i=0;i<16;i++)b[17-i]="0123456789abcdef"[(n>>(4*i))&15u];puts(b);}
static void decimal(int64_t n){char b[24];unsigned i=23;uint64_t u=n<0?(uint64_t)(-(n+1))+1:(uint64_t)n;b[i]=0;do{b[--i]=(char)('0'+u%10);u/=10;}while(u);if(n<0)b[--i]='-';puts(b+i);}
static void help(void){puts("nfuri.portable 0.1 | bus64 | no browser\n"
"  eval    state A B turn\n  split   state A B turn\n  restore result residual B turn\n  hex     a b c d\n"
"  fov     vx vy vw vh rx ry rw rh (signed millipixels)\n  guide   path (0=explore, 1=verify, 2=create)\n"
"Numbers: decimal, 0x hex, 0b binary; turn modulo 64.\nSplit prints result then VANTA residual; FOV prints xywh then area.\nGuide prints synthetic hope, belief, enjoyment weights (0..65535).");}
int main(int argc,char **argv){
    uint64_t a[4],result;int32_t r[8],o[4];uint16_t w[3];
    if(argc==1||(argc==2&&(eq(argv[1],"--help")||eq(argv[1],"help")))){help();return 0;}
    if(argc==2&&eq(argv[1],"--version")){puts("nfuri.portable 0.1 (bus64)");return 0;}
    if(argc==10&&eq(argv[1],"fov")){for(unsigned i=0;i<8;i++)if(!coord(argv[i+2],r+i))goto bad;result=kvx_fov(r,r+4,o);for(unsigned i=0;i<4;i++)decimal(o[i]);decimal((int64_t)result);return 0;}
    if(argc==3&&eq(argv[1],"guide")){if(!number(argv[2],a)||a[0]>=3||!kvx_zet((unsigned)a[0],w))goto bad;for(unsigned i=0;i<3;i++)decimal(w[i]);return 0;}
    if(argc!=6)goto bad;
    for(unsigned i=0;i<4;i++)if(!number(argv[i+2],a+i))goto bad;
    if(eq(argv[1],"hex")){hex(kvx_hexabinari(a[0],a[1],a[2],a[3],0));return 0;}
    if(eq(argv[1],"eval")||eq(argv[1],"split")){hex(kvx_nfuri(a[0],a[1],a[2],(unsigned)(a[3]&63u)));if(eq(argv[1],"split"))hex(kvx_vanta(a[0],a[1],(unsigned)(a[3]&63u)));return 0;}
    if(eq(argv[1],"restore")){if((a[0]^a[2])&a[1])goto bad;hex(kvx_restore(a[0],a[1],a[2],(unsigned)(a[3]&63u)));return 0;}
bad:puts("invalid command or operands; use --help");return 2;
}
#ifdef NFURI_CROSS_WIN
void mainCRTStartup(void){int argc=0,info=0;char **argv=0,**env=0;if(__getmainargs(&argc,&argv,&env,0,&info)!=0)exit(2);exit(main(argc,argv));}
#endif
