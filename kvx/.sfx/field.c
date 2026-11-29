#include "../kvx.h"
static uint64_t rot(uint64_t s,unsigned r){r&=63u;return (s<<r)|(s>>((0u-r)&63u));}
uint64_t kvx_nfuri(uint64_t state,uint64_t A,uint64_t B,unsigned turn){return (rot(state,turn)&A)^B;}
uint64_t kvx_vanta(uint64_t state,uint64_t A,unsigned turn){return rot(state,turn)&~A;}
uint64_t kvx_restore(uint64_t result,uint64_t residual,uint64_t B,unsigned turn){return rot((result^B)|residual,0u-turn);}
uint64_t kvx_hexabinari(uint64_t a,uint64_t b,uint64_t c,uint64_t d,uint64_t *e){uint64_t v=~(a^b^c^d);if(e)*e=v;return v;}
