#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
typedef struct demo01Cut3Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut3Task4Thread1Act1_StructE;
typedef struct demo01Cut3Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo01Cut3Task4Thread1Act1_StructE *unk2C;
} demo01Cut3Task4Thread1Act1_StructD;
typedef struct demo01Cut3Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo01Cut3Task4Thread1Act1_StructD *unk24;
} demo01Cut3Task4Thread1Act1_StructC;
typedef struct demo01Cut3Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo01Cut3Task4Thread1Act1_StructC *unk8;
} demo01Cut3Task4Thread1Act1_StructB;
typedef struct demo01Cut3Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo01Cut3Task4Thread1Act1_StructB *unk8;
} demo01Cut3Task4Thread1Act1_StructA;
s32 demo01Cut3Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo01Cut3Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo01Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo01Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo01Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-8.30000019f);
        ((demo01Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}
