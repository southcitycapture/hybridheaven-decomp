#include "context.h"

extern f32 D_801FB9CC;

s32 demo00Cut3Task4Thread0Act23Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x04ECE275) != 0) {
        demoMotionSet(0, 0x02A80012, 0x17, 0x1000, 1.0f);
        demoMotionBlend(0, 0x02A80014, 0, 0, 150.0f);
        D_801FB9CC = func_801DAAF0.unk24->unk8->unk24->unk2C->unk8;
        return 0x18;
    }
    return 0x17;
}
