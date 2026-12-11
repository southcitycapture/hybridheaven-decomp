#include "common.h"
struct gmtxAllocBuffers_Struct {
    u8 pad[0x4280];
    s32 start1;
    s32 end1;
    s32 start2;
    s32 end2;
};
extern struct gmtxAllocBuffers_Struct D_800892B0[];


#define DPRINT(args)
extern s32 heapMalloc(u32);

void gmtxAllocBuffers(u16 arg0) {
    D_800892B0->start1 = heapMalloc(arg0 << 6);
    if (D_800892B0->start1) {
        DPRINT((D_800892B0->start1));
    }
    D_800892B0->end1 = D_800892B0->start1 + (arg0 << 6);
    D_800892B0->start2 = heapMalloc(arg0 << 6);
    if (D_800892B0->start2) {
        DPRINT((D_800892B0->start2));
    }
    D_800892B0->end2 = D_800892B0->start2 + (arg0 << 6);
}
