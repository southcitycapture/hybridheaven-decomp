#include "context.h"
extern u8 gDemoTask4Obj[];

typedef struct demo18Cut0Task4Thread0Act24Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo18Cut0Task4Thread0Act24Wait_Leaf;

typedef struct demo18Cut0Task4Thread0Act24Wait_Mid {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread0Act24Wait_Leaf *unk2C;
} demo18Cut0Task4Thread0Act24Wait_Mid;

typedef struct demo18Cut0Task4Thread0Act24Wait_Top {
    u8 pad0[0x24];
    demo18Cut0Task4Thread0Act24Wait_Mid *unk24;
} demo18Cut0Task4Thread0Act24Wait_Top;

typedef struct demo18Cut0Task4Thread0Act24Wait_Root {
    u8 pad0[0x8];
    demo18Cut0Task4Thread0Act24Wait_Top *unk8;
} demo18Cut0Task4Thread0Act24Wait_Root;

s32 demo18Cut0Task4Thread0Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x50910) != 0) {
        ((demo18Cut0Task4Thread0Act24Wait_Root *)*(u8 **)gDemoTask4Obj)->unk8->unk24->unk2C->unk4 = 48.0f;
        ((demo18Cut0Task4Thread0Act24Wait_Root *)*(u8 **)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo18Cut0Task4Thread0Act24Wait_Root *)*(u8 **)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -48.0f;
        ((demo18Cut0Task4Thread0Act24Wait_Root *)*(u8 **)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1A38;
        return 0x19;
    }
    return 0x18;
}
