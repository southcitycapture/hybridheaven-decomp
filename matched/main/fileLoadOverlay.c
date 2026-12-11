#include "common.h"
extern s32 fileLoad(s32, s32);


extern s32 gOverlayLoadPtr;

s32 fileLoadOverlay(s32 arg0) {
    s32 new_end;
    s32 temp_a1;

    temp_a1 = (gOverlayLoadPtr + 7) & ~7;
    new_end = fileLoad(arg0, temp_a1);
    gOverlayLoadPtr = new_end;
    return temp_a1;
}
