#include "context.h"

extern s32 demoActor29AlphaFade(s32, s32, f32, s32, s32, s32);
s32 demo02Cut3Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 200.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoActor29AlphaFade(1, 1, 0.5f, 0, 0, 0);
        return 2;
    }
    return 1;
}
