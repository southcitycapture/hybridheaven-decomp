#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
struct demo01Cut0Task4Thread0Act2_Struct4 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct demo01Cut0Task4Thread0Act2_Struct3 {
    u8 pad0[0x2C];
    struct demo01Cut0Task4Thread0Act2_Struct4 *unk2C;
};
struct demo01Cut0Task4Thread0Act2_Struct2 {
    u8 pad0[0x24];
    struct demo01Cut0Task4Thread0Act2_Struct3 *unk24;
};
struct demo01Cut0Task4Thread0Act2_Struct1 {
    u8 pad0[0x8];
    struct demo01Cut0Task4Thread0Act2_Struct2 *unk8;
};
s32 demo01Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo01Cut0Task4Thread0Act2_Struct3 *temp_v0;

    temp_v0 = ((struct demo01Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.600000024f;
        ((struct demo01Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 21.3999996f;
        ((struct demo01Cut0Task4Thread0Act2_Struct1 *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03480017, 0, 0x1000, 4.0f);
        return 3;
    }
    return 2;
}
