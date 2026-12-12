#include "context.h"

struct demo07Cut0Task4Thread2Act1_Out {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
};

struct demo07Cut0Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    struct demo07Cut0Task4Thread2Act1_Out *unk2C;
};

struct demo07Cut0Task4Thread2Act1_Obj {
    u8 pad0[0x8];
    struct demo07Cut0Task4Thread2Act1_Obj *unk8;
    u8 pad1[0x24 - 0xC];
    struct demo07Cut0Task4Thread2Act1_Ext *unk24;
};
s32 demo07Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo07Cut0Task4Thread2Act1_Ext *temp_v0;

    temp_v0 = ((struct demo07Cut0Task4Thread2Act1_Obj *) gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (0.8346f);
        ((struct demo07Cut0Task4Thread2Act1_Obj *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = (12.8f);
        ((struct demo07Cut0Task4Thread2Act1_Obj *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-58.36f);
        ((struct demo07Cut0Task4Thread2Act1_Obj *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x0320003C, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
