#include "context.h"
extern s32 demoMotionSet(s32, s32, s32, s32, f32);

struct demo13Cut0Task4Thread0Act2_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct demo13Cut0Task4Thread0Act2_Struct_D {
    u8 pad[0x2C];
    struct demo13Cut0Task4Thread0Act2_Struct_F *unk2C;
};

struct demo13Cut0Task4Thread0Act2_Struct_C {
    u8 pad[0x24];
    struct demo13Cut0Task4Thread0Act2_Struct_D *unk24;
};

struct demo13Cut0Task4Thread0Act2_Struct_B {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread0Act2_Struct_C *unk8;
};

extern struct demo13Cut0Task4Thread0Act2_Struct_B *gDemoTask4Obj;

s32 demo13Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo13Cut0Task4Thread0Act2_Struct_D *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348006B, 0, 0x100, 5.0f);
        return 3;
    }
    return 2;
}
