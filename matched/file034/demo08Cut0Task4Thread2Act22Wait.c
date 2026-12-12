#include "context.h"

extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);
extern s32 D_801E8E98;
typedef struct demo08Cut0Task4Thread2Act22Wait_StructLeaf {
    u8 pad[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} demo08Cut0Task4Thread2Act22Wait_StructLeaf;

typedef struct demo08Cut0Task4Thread2Act22Wait_StructB {
    u8 pad[0x2C];
    demo08Cut0Task4Thread2Act22Wait_StructLeaf *unk2C;
} demo08Cut0Task4Thread2Act22Wait_StructB;

typedef struct demo08Cut0Task4Thread2Act22Wait_StructA {
    u8 pad[8];
    struct demo08Cut0Task4Thread2Act22Wait_StructA *unk8;
    u8 padC[0x18];
    demo08Cut0Task4Thread2Act22Wait_StructB *unk24;
} demo08Cut0Task4Thread2Act22Wait_StructA;

s32 demo08Cut0Task4Thread2Act22Wait(s32 arg0, s32 arg1) {
    f32 temp_fv0;

    if (demoTimeElapsed(0xC042C0) != 0) {
        demoFrameTimerStop(4, 2);
        D_801E8E98 = 0;
        return 0x17;
    }
    temp_fv0 = (f32) demoFrameTimerGet(4, 2) / 138.0f;
    ((demo08Cut0Task4Thread2Act22Wait_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk4 = (-6.5999985f) * temp_fv0 + -56.0f;
    ((demo08Cut0Task4Thread2Act22Wait_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (5.799988f) * temp_fv0 + (298.7f);
    return 0x16;
}
