#include "common.h"
extern u8 *D_800CBDA0;
struct func_800243F0_Struct {
    u8 pad[0x18];
    s16 unk18;
    u8 pad2[0x1D - 0x1A];
    u8 unk1D;
};
extern struct func_800243F0_Struct *D_800CBDA4;


struct func_80025A38_Struct {
    u8 pad0[0x34];
    s16 unk34;
    u8 pad1[0x42 - 0x36];
    s16 unk42;
    u8 pad2[0x64 - 0x44];
    u8 loopCount;
    u8 pad3[3];
    u8 *loopStart;
};

#define TRACK ((struct func_80025A38_Struct *)D_800CBDA4)

void func_80025A38(void)
{
    s32 limit;

    limit = *D_800CBDA0;
    D_800CBDA0++;
    TRACK->loopCount++;
    if (limit != 0) {
        s32 offsetFromEnd = TRACK->loopCount - limit;
        if (offsetFromEnd == 0) {
            goto endLoop;
        }
    }
    TRACK->unk42 += *(s8 *)D_800CBDA0;
    D_800CBDA0++;
    TRACK->unk34 += *(s8 *)D_800CBDA0 * 8;
    D_800CBDA0++;
    D_800CBDA0 = TRACK->loopStart;
    return;

endLoop:
    TRACK->unk42 = 0;
    TRACK->unk34 = TRACK->unk42;
    D_800CBDA0 += 2;
}
