#include "context.h"
extern struct demo22Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo22Cut0Task4Thread0Act2_Struct1 {
    u8 pad0[0x8];
    struct demo22Cut0Task4Thread0Act2_Struct2 *unk8;
};

struct demo22Cut0Task4Thread0Act2_Struct2 {
    u8 pad0[0x24];
    struct demo22Cut0Task4Thread0Act2_Struct3 *unk24;
};

struct demo22Cut0Task4Thread0Act2_Struct3 {
    u8 pad0[0x2C];
    struct demo22Cut0Task4Thread0Act2_Struct4 *unk2C;
};

struct demo22Cut0Task4Thread0Act2_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

extern f32 D_801EA568;
extern f32 D_801EA56C;

s32 demo22Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo22Cut0Task4Thread0Act2_Struct3 *temp_v0;

    temp_v0 = ((struct demo22Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 7.4000001f;
        ((struct demo22Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo22Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 128.5f;
        ((struct demo22Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x01B8001B, 0, 0x1100, 1.0f);
        return 3;
    }
    return 2;
}
