#include "context.h"

extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern u8 D_801FBC40[];
extern u8 D_801FBC44[];

s32 demo00Cut2Task7Thread0Act2(s32 arg0, s32 arg1) {
    msgPrintf(0, 0, 0, D_801FBC40);
    msgPrintf(1, 0, 0, D_801FBC44);
    return 3;
}
