#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern void demoFrameTimerStart(s32, s32);
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

typedef struct demo22Cut0Task3Thread2Act5_StructC {
    f32 unk0;
    f32 unk4;
} demo22Cut0Task3Thread2Act5_StructC;

typedef struct demo22Cut0Task3Thread2Act5_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act5_StructC *unk30;
} demo22Cut0Task3Thread2Act5_StructB;

typedef struct demo22Cut0Task3Thread2Act5_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act5_StructB *unkC;
} demo22Cut0Task3Thread2Act5_StructA;

extern f32 D_801EA52C;
extern f32 D_801EA530;

s32 demo22Cut0Task3Thread2Act5(s32 arg0, s32 arg1) {
    f32 var_ft1;
    u32 temp_v0;
    f32 quot;

    if (demoFrameTimerElapsed(3, 2, 5) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 6;
    }
    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    quot = var_ft1 / 5.0f;
    ((demo22Cut0Task3Thread2Act5_StructA *) gDemoMeshDobjs)->unkC->unk30->unk4 = (0.199998856f * quot) + (-18.8999996f);
    return 5;
}
