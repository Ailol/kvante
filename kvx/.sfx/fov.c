#include <stdint.h>

/* xywh, signed thousandths of a pixel; half-open bounds. */
uint64_t kvx_fov(const int32_t v[4], const int32_t r[4], int32_t out[4])
{
    int64_t x, y, right, bottom, a, b;
    if (!v || !r || !out) return 0;
    if (v[2]<=0 || v[3]<=0 || r[2]<=0 || r[3]<=0) goto empty;
    x=v[0]>r[0]?v[0]:r[0]; y=v[1]>r[1]?v[1]:r[1];
    a=(int64_t)v[0]+v[2]; b=(int64_t)r[0]+r[2]; right=a<b?a:b;
    a=(int64_t)v[1]+v[3]; b=(int64_t)r[1]+r[3]; bottom=a<b?a:b;
    if (right<=x || bottom<=y) goto empty;
    out[0]=(int32_t)x; out[1]=(int32_t)y;
    out[2]=(int32_t)(right-x); out[3]=(int32_t)(bottom-y);
    return (uint64_t)(right-x)*(uint64_t)(bottom-y);
empty:
    out[0]=out[1]=out[2]=out[3]=0;
    return 0;
}
