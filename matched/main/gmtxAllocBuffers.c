#include "common.h"
struct gmtxAllocBuffers_Struct {
    u8 pad[0x4280];
    s32 start1;
    s32 end1;
    s32 start2;
    s32 end2;
};
extern struct gmtxAllocBuffers_Struct gMainWork[];


#define DPRINT(args)
extern s32 heapMalloc(u32);

void gmtxAllocBuffers(u16 arg0) {
    gMainWork->start1 = heapMalloc(arg0 << 6);
    if (gMainWork->start1) {
        DPRINT((gMainWork->start1));
    }
    gMainWork->end1 = gMainWork->start1 + (arg0 << 6);
    gMainWork->start2 = heapMalloc(arg0 << 6);
    if (gMainWork->start2) {
        DPRINT((gMainWork->start2));
    }
    gMainWork->end2 = gMainWork->start2 + (arg0 << 6);
}
