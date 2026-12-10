#include "context.h"

struct skeletonSetupFind_Struct {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x1A];
};

extern struct skeletonSetupFind_Struct gSkeletonSetups[];

s32 skeletonSetupFind(u16 arg0) {
    u8 i;

    i = 0;
    arg0 &= 0xFFF;
    for (; gSkeletonSetups[i].unk4 != 0xFFFF; i++) {
        if (arg0 == gSkeletonSetups[i].unk4) {
            return i;
        }
    }
    return 0xFF;
}
