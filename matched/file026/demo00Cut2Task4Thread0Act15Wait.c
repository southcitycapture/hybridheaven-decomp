#include "context.h"

extern f32 D_801FC880;
extern f32 D_801FC884;

s32 demo00Cut2Task4Thread0Act15Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0545219A) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-158.800003f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-15.8999996f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1BED;
        demoMotionSet(0, 0x02A80011, 0, 0x1000, 1.0f);
        return 0x10;
    }
    return 0xF;
}
