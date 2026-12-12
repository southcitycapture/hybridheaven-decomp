#include "context.h"

extern f32 D_801FD3A8;

s32 demo00Cut3Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread0Act3Wait_Struct2 *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -3.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 1.79999995f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(0, 0x01B80017, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}
