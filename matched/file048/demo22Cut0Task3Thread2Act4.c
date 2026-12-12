#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern void demoFrameTimerStart(s32, s32);
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

typedef struct demo22Cut0Task3Thread2Act4_StructB {
    u8 pad0[0x30];
    f32 *unk30;
} demo22Cut0Task3Thread2Act4_StructB;

typedef struct demo22Cut0Task3Thread2Act4_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act4_StructB *unkC;
} demo22Cut0Task3Thread2Act4_StructA;

extern f32 D_801EA528;

s32 demo22Cut0Task3Thread2Act4(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 quot;
    u32 temp_v0;

    if (demoFrameTimerElapsed(3, 2, 0x11) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 5;
    }
    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    quot = var_ft1 / 17.0f;
    ((demo22Cut0Task3Thread2Act4_StructA *) gDemoMeshDobjs)->unkC->unk30[1] = (-18.8999996f) * quot;
    return 4;
}
