#include "../kvx.h"
/* Bounded interpolation, round to nearest. No truth or evidence mutation. */
uint16_t kvx_set(uint16_t prior,uint16_t target,uint16_t rate){
    return (uint16_t)(((uint32_t)prior*(KVX_ONE-rate)+(uint32_t)target*rate+KVX_ONE/2u)/KVX_ONE);
}
