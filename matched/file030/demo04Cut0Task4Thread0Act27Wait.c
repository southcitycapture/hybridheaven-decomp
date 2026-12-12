#include "common.h"

typedef struct demo04Cut0Task4Thread0Act2_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo04Cut0Task4Thread0Act2_StructC;
typedef struct demo04Cut0Task4Thread0Act2_StructP3 {
    u8 pad0[0x2C];
    demo04Cut0Task4Thread0Act2_StructC *unk2C;
} demo04Cut0Task4Thread0Act2_StructP3;
typedef struct demo04Cut0Task4Thread0Act2_StructP2 {
    u8 pad0[0x24];
    demo04Cut0Task4Thread0Act2_StructP3 *unk24;
} demo04Cut0Task4Thread0Act2_StructP2;
typedef struct demo04Cut0Task4Thread0Act2_StructP1 {
    u8 pad0[0x8];
    demo04Cut0Task4Thread0Act2_StructP2 *unk8;
} demo04Cut0Task4Thread0Act2_StructP1;
extern demo04Cut0Task4Thread0Act2_StructP1 *gDemoTask4Obj;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
s32 demo04Cut0Task4Thread0Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -3.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 35.7999992f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x1B8000B, 0, 0, 3.0f);
        return 0x1C;
    }
    return 0x1B;
}
