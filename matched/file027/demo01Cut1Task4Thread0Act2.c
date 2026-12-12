#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
typedef struct demo01Cut1Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut1Task4Thread0Act2_StructD;
typedef struct demo01Cut1Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    demo01Cut1Task4Thread0Act2_StructD *unk2C;
} demo01Cut1Task4Thread0Act2_StructC;
typedef struct demo01Cut1Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    demo01Cut1Task4Thread0Act2_StructC *unk24;
} demo01Cut1Task4Thread0Act2_StructB;
typedef struct demo01Cut1Task4Thread0Act2_StructA {
    u8 pad0[8];
    demo01Cut1Task4Thread0Act2_StructB *unk8;
} demo01Cut1Task4Thread0Act2_StructA;
s32 demo01Cut1Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo01Cut1Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((demo01Cut1Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((demo01Cut1Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 10.6999998f;
        ((demo01Cut1Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = (-1.79999995f);
        ((demo01Cut1Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348000F, 0x50, 0x1001, 1.0f);
        return 3;
    }
    return 2;
}
