#ifndef KVX_H
#define KVX_H
#include <stdint.h>
#define KVX_ONE UINT16_MAX
#define KVX_AXES 3u
/* Synthetic weight axes; never evidence or actual emotions. */
enum { KVX_HOPE, KVX_BELIEF, KVX_ENJOYMENT };
enum { KVX_CLEAR, KVX_SET, KVX_HOLD, KVX_INVERT };
uint16_t kvx_xet(uint16_t weight);
int kvx_zet(unsigned path, uint16_t out[KVX_AXES]);
uint16_t kvx_set(uint16_t prior, uint16_t target, uint16_t rate);
uint64_t kvx_nfuri(uint64_t state,uint64_t A,uint64_t B,unsigned turn);
uint64_t kvx_vanta(uint64_t state,uint64_t A,unsigned turn);
uint64_t kvx_restore(uint64_t result,uint64_t residual,uint64_t B,unsigned turn);
uint64_t kvx_hexabinari(uint64_t a,uint64_t b,uint64_t c,uint64_t d,uint64_t *e);
uint64_t kvx_fx(uint64_t state,uint64_t mask,unsigned effect);
void kvx_pfx(uint64_t state,uint8_t grain[16]);
int kvx_pfx_join(const uint8_t grain[16],uint64_t *out);
uint64_t kvx_fov(const int32_t v[4],const int32_t r[4],int32_t out[4]);
#endif
