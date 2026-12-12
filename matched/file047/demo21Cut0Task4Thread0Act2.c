#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

typedef struct demo21Cut0Task4Thread0Act2_StructS {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo21Cut0Task4Thread0Act2_StructS;

typedef struct demo21Cut0Task4Thread0Act2_StructR {
    u8 pad0[0x2C];
    demo21Cut0Task4Thread0Act2_StructS *unk2C;
} demo21Cut0Task4Thread0Act2_StructR;

typedef struct demo21Cut0Task4Thread0Act2_StructQ {
    u8 pad0[0x24];
    demo21Cut0Task4Thread0Act2_StructR *unk24;
} demo21Cut0Task4Thread0Act2_StructQ;

typedef struct demo21Cut0Task4Thread0Act2_StructP {
    u8 pad0[0x8];
    demo21Cut0Task4Thread0Act2_StructQ *unk8;
} demo21Cut0Task4Thread0Act2_StructP;

extern demo21Cut0Task4Thread0Act2_StructP *gDemoTask4Obj;

s32 demo21Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo21Cut0Task4Thread0Act2_StructR *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 100.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x03480062, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}
