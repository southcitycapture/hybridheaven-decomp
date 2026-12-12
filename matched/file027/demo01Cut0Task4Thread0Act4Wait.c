#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
typedef struct demo01Cut0Task4Thread0Act4Wait_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo01Cut0Task4Thread0Act4Wait_StructD;
typedef struct demo01Cut0Task4Thread0Act4Wait_StructC {
    u8 pad0[0x2C];
    demo01Cut0Task4Thread0Act4Wait_StructD *unk2C;
} demo01Cut0Task4Thread0Act4Wait_StructC;
typedef struct demo01Cut0Task4Thread0Act4Wait_StructB {
    u8 pad0[0x24];
    demo01Cut0Task4Thread0Act4Wait_StructC *unk24;
} demo01Cut0Task4Thread0Act4Wait_StructB;
typedef struct demo01Cut0Task4Thread0Act4Wait_StructA {
    u8 pad0[8];
    demo01Cut0Task4Thread0Act4Wait_StructB *unk8;
} demo01Cut0Task4Thread0Act4Wait_StructA;
s32 demo01Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    demo01Cut0Task4Thread0Act4Wait_StructA **pa;

    if (demoTimeElapsed(0x53EC60) != 0) {
        pa = &gDemoTask4Obj;
        (*pa)->unk8->unk24->unk2C->unk4 = 5.0f;
        (*pa)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pa)->unk8->unk24->unk2C->unkC = 10.6999998f;
        (*pa)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x0348000D, 0, 0x1100, 5.0f);
        return 5;
    }
    return 4;
}
