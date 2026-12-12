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
extern void demoMotionSeqReset(s32);
extern s32 demoActor29IsBlending();
typedef struct demo04Cut0Task4Thread0Act4_StructB {
    u8 pad0[0x8];
    void *unk8;
} demo04Cut0Task4Thread0Act4_StructB;
typedef struct demo04Cut0Task4Thread0Act4_StructC {
    u8 pad0[0x24];
    void *unk24;
} demo04Cut0Task4Thread0Act4_StructC;
typedef struct demo04Cut0Task4Thread0Act4_StructD {
    u8 pad0[0x2C];
    void *unk2C;
} demo04Cut0Task4Thread0Act4_StructD;
typedef struct demo04Cut0Task4Thread0Act4_StructE {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo04Cut0Task4Thread0Act4_StructE;
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
s32 demo04Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    demo04Cut0Task4Thread0Act4_StructE *temp_v0;

    if (demoActor29IsBlending() == 0) {
        temp_v0 = ((demo04Cut0Task4Thread0Act4_StructD *)((demo04Cut0Task4Thread0Act4_StructC *)((demo04Cut0Task4Thread0Act4_StructB *)gDemoTask4Obj)->unk8)->unk24)->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67A, 1.20000005f, 1.0f);
        demoMotionSeqReset(0);
        return 5;
    }
    return 4;
}
