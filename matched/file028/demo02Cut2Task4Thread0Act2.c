#include "context.h"

s32 demo02Cut2Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo02Cut0Task4Thread1Act1_StructC *)gDemoTask4Obj->unk8)->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 4.0f;
        ((demo02Cut0Task4Thread1Act1_StructC *)gDemoTask4Obj->unk8)->unk24->unk2C->unk8 = 0.0f;
        ((demo02Cut0Task4Thread1Act1_StructC *)gDemoTask4Obj->unk8)->unk24->unk2C->unkC = -34.0f;
        ((demo02Cut0Task4Thread1Act1_StructC *)gDemoTask4Obj->unk8)->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03200029, 0, 1, 10.0f);
        return 3;
    }
    return 2;
}
