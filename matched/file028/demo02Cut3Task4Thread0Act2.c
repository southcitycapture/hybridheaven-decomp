#include "context.h"

struct demo02Cut3Task4Thread0Act2_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct demo02Cut3Task4Thread0Act2_Struct_D {
    u8 pad[0x2C];
    struct demo02Cut3Task4Thread0Act2_Struct_F *unk2C;
};

struct demo02Cut3Task4Thread0Act2_Struct_C {
    u8 pad[0x24];
    struct demo02Cut3Task4Thread0Act2_Struct_D *unk24;
};

struct demo02Cut3Task4Thread0Act2_Struct_B {
    u8 pad[0x8];
    struct demo02Cut3Task4Thread0Act2_Struct_C *unk8;
};

s32 demo02Cut3Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo02Cut3Task4Thread0Act2_Struct_D *temp_v0;

    temp_v0 = (*(struct demo02Cut3Task4Thread0Act2_Struct_B **)&gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 200.0f;
        (*(struct demo02Cut3Task4Thread0Act2_Struct_B **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo02Cut3Task4Thread0Act2_Struct_B **)&gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 0.0f;
        (*(struct demo02Cut3Task4Thread0Act2_Struct_B **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x02A80012, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
