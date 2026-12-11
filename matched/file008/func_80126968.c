#include "context.h"

extern s16 sndGetSlotMusic(s32);
extern s16 D_801BBBFE;
extern s16 D_801BBC00;
extern s16 D_801BBC02;
extern s16 D_801BBC04;

s32 func_80126968(void) {
    D_801BBBFE = sndGetSlotMusic(0);
    D_801BBC00 = sndGetSlotMusic(1);
    D_801BBC02 = sndGetSlotMusic(2);
    D_801BBC04 = sndGetSlotMusic(3);
    return 1;
}
