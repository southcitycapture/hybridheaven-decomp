#include "context.h"

extern f32 D_801FD3AC;

s32 demo00Cut3Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (((s32 *) demoGetTask(0))[3] >= 3) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -3.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 1.79999995f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(0, 0x02A80019, 0, 0, 2.0f);
        return 5;
    }
    return 4;
}
