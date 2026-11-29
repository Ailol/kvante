#include <assert.h>
#include <stdio.h>
#include <limits.h>
#include "../.sfx/fov.c"

int main(void)
{
    int32_t v[4]={0,0,1200000,800000}, r[4]={0,0,240000,53460}, o[4];
    unsigned long checks=0;
    assert(kvx_fov(v,r,o)==UINT64_C(12830400000));
    assert(o[2]==240000 && o[3]==53460);
    r[0]=1100000;
    assert(kvx_fov(v,r,o)==UINT64_C(5346000000) && o[2]==100000);
    r[0]=1200000;
    assert(kvx_fov(v,r,o)==0 && o[2]==0);
    {int32_t big[4]={INT32_MAX,INT32_MAX,INT32_MAX,INT32_MAX};
     assert(kvx_fov(big,big,o)==(uint64_t)INT32_MAX*INT32_MAX);
     assert(o[0]==INT32_MAX && o[2]==INT32_MAX);}
    {int32_t bad[4]={0,0,-1,10}; assert(kvx_fov(v,bad,o)==0);}
    {int32_t p[4]={-2,-2,4,4}, q[4]={0,0,3,3};
     assert(kvx_fov(p,q,p)==4 && p[0]==0 && p[2]==2);}
    for(int x=-4;x<=4;x++) for(int y=-4;y<=4;y++)
    for(int w=0;w<=5;w++) for(int h=0;h<=5;h++)
    for(int vx=-2;vx<=2;vx++) for(int vy=-2;vy<=2;vy++) {
        int32_t a[4]={vx,vy,3,4}, b[4]={x,y,w,h};
        unsigned area=0;
        for(int i=vx;i<vx+3;i++) for(int j=vy;j<vy+4;j++)
            if(i>=x && i<x+w && j>=y && j<y+h) area++;
        assert(kvx_fov(a,b,o)==area);
        assert((uint64_t)o[2]*o[3]==area);
        if(area) {
            assert(o[0]>=vx && o[0]>=x && o[1]>=vy && o[1]>=y);
            assert(o[0]+o[2]<=vx+3 && o[0]+o[2]<=x+w);
            assert(o[1]+o[3]<=vy+4 && o[1]+o[3]<=y+h);
        }
        checks++;
    }
    printf("FOV: %lu/ %lu grid cases PASS; fractional, clipping, boundary, overflow and alias checks PASS\n",checks,checks);
    return 0;
}
