#include "common.h"

extern s32 roomIsTransitionActive(void);
extern void func_8001E978(void *, s32, s32, s32, s32, s32, s32, s32);
extern void sndPlay(s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void obj165SkipFade();
extern u16 D_80089474[];

typedef struct obj165SkipWaitStart_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj165SkipWaitStart_Arg0;

void obj165SkipWaitStart(obj165SkipWaitStart_Arg0 *arg0, s32 arg1) {
    if (roomIsTransitionActive() == 0) {
        if (D_80089474[2] & 0x1000) {
            func_8001E978(arg0, 0, 0, 0, 0x18, 0, 1, 0);
            sndPlay(0xA);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj165SkipFade);
        }
    }
}
