#include "context.h"

struct demo10Cut0Task4Thread1Act1_Sub;
extern struct demo10Cut0Task4Thread1Act1_Sub gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

typedef struct demo10Cut0Task4Thread0Act2_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo10Cut0Task4Thread0Act2_Inner;

typedef struct demo10Cut0Task4Thread0Act2_Node2 {
    u8 pad0[0x2C];
    demo10Cut0Task4Thread0Act2_Inner *unk2C;
} demo10Cut0Task4Thread0Act2_Node2;

typedef struct demo10Cut0Task4Thread0Act2_Node {
    u8 pad0[8];
    struct demo10Cut0Task4Thread0Act2_Node *unk8;
    u8 pad1[0x18];
    demo10Cut0Task4Thread0Act2_Node2 *unk24;
} demo10Cut0Task4Thread0Act2_Node;

typedef struct demo10Cut0Task4Thread0Act2_Sub {
    demo10Cut0Task4Thread0Act2_Node *unk0;
} demo10Cut0Task4Thread0Act2_Sub;

s32 demo10Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo10Cut0Task4Thread0Act2_Node2 *temp_v0;

    temp_v0 = ((demo10Cut0Task4Thread0Act2_Sub *)&gDemoTask4Obj)->unk0->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo10Cut0Task4Thread0Act2_Sub *)&gDemoTask4Obj)->unk0->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo10Cut0Task4Thread0Act2_Sub *)&gDemoTask4Obj)->unk0->unk8->unk24->unk2C->unkC = -96.0f;
        ((demo10Cut0Task4Thread0Act2_Sub *)&gDemoTask4Obj)->unk0->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 3;
    }
    return 2;
}
