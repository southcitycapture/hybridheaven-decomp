#include "context.h"

extern f32 D_801FC878;
extern f32 D_801FC87C;

s32 demo00Cut2Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-166.899994f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-9.19999981f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01B8000B, 0, 1, 3.0f);
        return 0xC;
    }
    return 0xB;
}
