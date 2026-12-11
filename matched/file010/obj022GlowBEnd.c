#include "context.h"

extern s32 D_802170BC;
extern void gobjDestroy(s32);
extern s32 fileReleaseDelayed(u16 arg0);

void obj022GlowBEnd(s32 arg0, s32 arg1) {
    D_802170BC = 0;
    gobjDestroy(arg0);
    fileReleaseDelayed(0x12C);
}
