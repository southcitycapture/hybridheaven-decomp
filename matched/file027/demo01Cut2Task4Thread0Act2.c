#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
struct demo01Cut2Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo01Cut2Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    struct demo01Cut2Task4Thread0Act2_StructD *unk2C;
};
struct demo01Cut2Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    struct demo01Cut2Task4Thread0Act2_StructC *unk24;
};
struct demo01Cut2Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo01Cut2Task4Thread0Act2_StructB *unk8;
};
s32 demo01Cut2Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo01Cut2Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((struct demo01Cut2Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo01Cut2Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut2Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 21.3999996f;
        ((struct demo01Cut2Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03480010, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
