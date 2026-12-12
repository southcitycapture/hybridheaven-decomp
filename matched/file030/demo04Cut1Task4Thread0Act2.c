#include "context.h"

s32 demo04Cut1Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo04Cut0Task4Thread0Act2_StructP3 *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -19.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = -14.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0xA38;
        demoMotionSet(0, 0x0348001E, 0, 0x110, 5.0f);
        return 3;
    }
    return 2;
}
