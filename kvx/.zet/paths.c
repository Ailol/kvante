#include "../kvx.h"
/* Synthetic paths: explore, verify, create; axis order H/B/E. */
int kvx_zet(unsigned path,uint16_t out[KVX_AXES]){
    static const uint16_t w[3][KVX_AXES]={{49152,16384,32768},{32768,49152,16384},{40960,16384,57344}};
    if(!out || path>=3) return 0;
    for(unsigned i=0;i<KVX_AXES;i++) out[i]=w[path][i];
    return 1;
}
