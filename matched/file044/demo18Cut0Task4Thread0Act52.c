#include "common.h"

extern u8 gDemoTask4Obj[];
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
typedef struct demo18Cut0Task4Thread0Act52_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo18Cut0Task4Thread0Act52_StructE;
typedef struct demo18Cut0Task4Thread0Act52_StructD {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread0Act52_StructE *unk2C;
} demo18Cut0Task4Thread0Act52_StructD;
typedef struct demo18Cut0Task4Thread0Act52_StructB {
    u8 pad0[0x24];
    demo18Cut0Task4Thread0Act52_StructD *unk24;
} demo18Cut0Task4Thread0Act52_StructB;
typedef struct demo18Cut0Task4Thread0Act52_StructA {
    u8 pad0[8];
    demo18Cut0Task4Thread0Act52_StructB *unk8;
} demo18Cut0Task4Thread0Act52_StructA;
s32 demo18Cut0Task4Thread0Act52(s32 arg0, s32 arg1) {
    (*(demo18Cut0Task4Thread0Act52_StructA **)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = 79.3000031f;
    (*(demo18Cut0Task4Thread0Act52_StructA **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
    (*(demo18Cut0Task4Thread0Act52_StructA **)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = (-63.0999985f);
    (*(demo18Cut0Task4Thread0Act52_StructA **)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1AE1;
    demoMotionSet(0, 0x01B80039, 0, 1, 1.0f);
    return 0x35;
}
