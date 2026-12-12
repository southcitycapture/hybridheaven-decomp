#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern void demoFrameTimerStart(s32, s32);
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

typedef struct demo22Cut0Task3Thread2Act8_StructC {
    u8 pad0[4];
    f32 unk4;
} demo22Cut0Task3Thread2Act8_StructC;

typedef struct demo22Cut0Task3Thread2Act8_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act8_StructC *unk30;
} demo22Cut0Task3Thread2Act8_StructB;

typedef struct demo22Cut0Task3Thread2Act8_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act8_StructB *unkC;
} demo22Cut0Task3Thread2Act8_StructA;

s32 demo22Cut0Task3Thread2Act8(s32 arg0, s32 arg1) {
    u32 temp_v0;
    f32 var_ft1;
    f32 temp_ft4;

    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    temp_ft4 = var_ft1 / 12.0f;
    ((demo22Cut0Task3Thread2Act8_StructA *) gDemoMeshDobjs)->unkC->unk30->unk4 = (f32) ((19.0f * temp_ft4) + -19.0f);
    if (demoFrameTimerElapsed(3, 2, 0xC) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 9;
    }
    return 8;
}
