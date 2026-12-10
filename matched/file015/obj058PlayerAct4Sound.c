#include "context.h"

extern s32 func_801C3044();
extern void sndPlay(s32);
extern s32 func_801C2F0C(u16, void *);
extern void obj058FadeParts();


void obj058PlayerAct4Sound(s32 arg0, s32 arg1) {
    obj058PlayerAct4Sound_Struct sp;

    if (func_801C3044() == 0) {
        sndPlay(0x1A9);
        sp.sp18 = 0;
        sp.sp1C = 0x04100046;
        sp.sp20 = 3.0f;
        func_801C2F0C(4, &sp.sp18);
        gobjSetMidProc((void *)arg0, obj058FadeParts);
    }
}
