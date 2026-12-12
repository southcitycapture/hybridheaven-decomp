#include "context.h"




extern f32 D_80208E00;

s32 demo02Cut5Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo02Cut5Task4Thread3Act1_Struct2 *temp_v0;

    temp_v0 = ((struct demo02Cut5Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -1.0f;
        ((struct demo02Cut5Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut5Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 43.7999992f;
        ((struct demo02Cut5Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x03200007, 0, 0, 5.0f);
        return 2;
    }
    return 1;
}
