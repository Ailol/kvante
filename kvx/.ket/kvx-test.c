#include "../kvx.h"
#include <assert.h>
#include <stdio.h>
#include <string.h>
int main(void){
    uint64_t field=UINT64_C(0x0123456789abcdef), restored,e;
    uint8_t grain[16]; uint16_t w[3], prior;
    unsigned long split=0,weights=0,grains=0;
    for(unsigned x=0;x<=65535u;x++){
        uint16_t v=(uint16_t)x,c=kvx_xet(v);
        assert((unsigned)v+c==KVX_ONE && kvx_xet(c)==v);
        assert(kvx_set(v,c,0)==v && kvx_set(v,c,KVX_ONE)==c);
        prior=kvx_set(v,c,32768);assert(prior>=32767 && prior<=32768);
        weights++;
    }
    for(unsigned i=0;i<3;i++){assert(kvx_zet(i,w));assert(w[0]>0 && w[1]>0 && w[2]>0);}
    prior=w[0];assert(!kvx_zet(3,w)&&w[0]==prior);assert(!kvx_zet(0,0));
    for(unsigned x=0;x<256;x++)for(unsigned a=0;a<256;a++)for(unsigned r=0;r<128;r++){
        uint64_t s=field*x,A=UINT64_C(0x0101010101010101)*a,B=~s^A;
        uint64_t expected=s;for(unsigned k=0;k<(r&63u);k++)expected=(expected<<1)|(expected>>63);
        uint64_t n=kvx_nfuri(s,A,B,r),v=kvx_vanta(s,A,r);
        assert(n==((expected&A)^B) && v==(expected&~A));
        assert(kvx_restore(n,v,B,r)==s);split++;
    }
    for(unsigned x=0;x<65536u;x++){
        uint64_t s=field*x;kvx_pfx(s,grain);assert(kvx_pfx_join(grain,&restored)&&restored==s);grains++;
    }
    grain[0]=16;restored=7;assert(!kvx_pfx_join(grain,&restored)&&restored==7);
    for(unsigned x=0;x<16;x++){
        unsigned a=x&1,b=(x>>1)&1,c=(x>>2)&1,d=x>>3;
        assert((kvx_hexabinari(a,b,c,d,&e)&1u)==((a+b+c+d)%2==0));
        assert(e==kvx_hexabinari(a,b,c,d,0));
    }
    assert(kvx_fx(field,255,KVX_CLEAR)==(field&~UINT64_C(255)));
    assert(kvx_fx(field,255,KVX_SET)==(field|255));
    assert(kvx_fx(field,255,KVX_HOLD)==field);
    assert(kvx_fx(field,255,KVX_INVERT)==(field^255));
    assert(kvx_fx(field,255,99)==field);
    {int32_t v[4]={0,0,1200000,800000},r[4]={1100000,0,240000,53460},o[4],before[4];
     int32_t original[4];memcpy(original,r,sizeof r);
     uint64_t area=kvx_fov(v,r,before);assert(area==UINT64_C(5346000000));
     for(unsigned path=0;path<3;path++){
       assert(kvx_zet(path,w));for(unsigned k=0;k<3;k++)w[k]=kvx_set(w[k],kvx_xet(w[k]),32768);
       assert(kvx_fov(v,r,o)==area && !memcmp(o,before,sizeof o) && !memcmp(r,original,sizeof r));
     }}
    printf("KVX: %lu split/restore; %lu weight; %lu grain cases PASS; 16 parity, effects and FOV isolation PASS\n",split,weights,grains);
    return 0;
}
