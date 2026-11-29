#include "../kvx.h"
/* Unknown effects fail closed to identity; no destructive fallback. */
uint64_t kvx_fx(uint64_t state,uint64_t mask,unsigned effect){
    switch(effect){
    case KVX_CLEAR:return kvx_nfuri(state,~mask,0,0);
    case KVX_SET:return kvx_nfuri(state,~mask,mask,0);
    case KVX_INVERT:return kvx_nfuri(state,UINT64_MAX,mask,0);
    default:return state;
    }
}
