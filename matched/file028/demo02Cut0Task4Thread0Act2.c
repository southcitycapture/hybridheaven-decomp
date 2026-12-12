#include "context.h"

extern struct demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;
s32 demoMotionSet(s32, s32, s32, s32, f32);

typedef struct demo02Cut0Task4Thread0Act2_StructS {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo02Cut0Task4Thread0Act2_StructS;

typedef struct demo02Cut0Task4Thread0Act2_StructR {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread0Act2_StructS *unk2C;
} demo02Cut0Task4Thread0Act2_StructR;

typedef struct demo02Cut0Task4Thread0Act2_StructQ {
    u8 pad0[0x24];
    demo02Cut0Task4Thread0Act2_StructR *unk24;
} demo02Cut0Task4Thread0Act2_StructQ;

typedef struct demo02Cut0Task4Thread0Act2_StructP {
    u8 pad0[0x8];
    demo02Cut0Task4Thread0Act2_StructQ *unk8;
} demo02Cut0Task4Thread0Act2_StructP;

s32 demo02Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread0Act2_StructR *temp_v0;

    temp_v0 = ((demo02Cut0Task4Thread0Act2_StructP *)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((demo02Cut0Task4Thread0Act2_StructP *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo02Cut0Task4Thread0Act2_StructP *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 90.0f;
        ((demo02Cut0Task4Thread0Act2_StructP *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03480018, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}
