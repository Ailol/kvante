#include "../kvx.h"
/* Exact 4-bit grains, least significant first; no physical sampling. */
void kvx_pfx(uint64_t state,uint8_t grain[16]){
    if(grain)for(unsigned i=0;i<16;i++)grain[i]=(uint8_t)((state>>(4*i))&15u);
}
int kvx_pfx_join(const uint8_t grain[16],uint64_t *out){
    uint64_t s=0;if(!grain||!out)return 0;
    for(unsigned i=0;i<16;i++){if(grain[i]>15u)return 0;s|=(uint64_t)grain[i]<<(4*i);}
    *out=s;return 1;
}
