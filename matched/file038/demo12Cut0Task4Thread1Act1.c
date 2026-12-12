#include "context.h"






extern struct demo12Cut0Task4Thread1Act1_A *gDemoTask4Obj;

s32 demo12Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo12Cut0Task4Thread1Act1_D *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -62.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 61.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0xB0E;
        demoMotionSet(1, 0x02A80059, 0, 0x100, 6.0f);
        return 2;
    }
    return 1;
}
