#include "context.h"
extern u8 gDemoTask4Obj[];
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo18Cut0Task4Thread0Act2_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo18Cut0Task4Thread0Act2_StructD {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread0Act2_StructE *unk2C;
};

struct demo18Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x24];
    struct demo18Cut0Task4Thread0Act2_StructD *unk24;
};

struct demo18Cut0Task4Thread0Act2_StructB {
    u8 pad0[8];
    struct demo18Cut0Task4Thread0Act2_StructC *unk8;
};

s32 demo18Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo18Cut0Task4Thread0Act2_StructD *temp_v0;

    temp_v0 = (*(struct demo18Cut0Task4Thread0Act2_StructB **)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 48.0f;
        (*(struct demo18Cut0Task4Thread0Act2_StructB **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo18Cut0Task4Thread0Act2_StructB **)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -48.0f;
        (*(struct demo18Cut0Task4Thread0Act2_StructB **)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x01B80030, 0, 0x100, 4.0f);
        return 3;
    }
    return 2;
}
