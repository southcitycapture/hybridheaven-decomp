#include "context.h"
extern demo23Cut0Task3Thread1Act4_StructA *gDemoMeshDobjs;
extern void demoFrameTimerStart(s32, s32);
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern s32 demoFrameTimerGet(s32 a0, s32 a1);

typedef struct demo23Cut0Task3Thread1Act2_StructC { u8 pad[4]; f32 unk4; } demo23Cut0Task3Thread1Act2_StructC;
typedef struct demo23Cut0Task3Thread1Act2_StructB { u8 pad[0x30]; demo23Cut0Task3Thread1Act2_StructC *unk30; } demo23Cut0Task3Thread1Act2_StructB;
typedef struct demo23Cut0Task3Thread1Act2_StructA { u8 pad[0xC]; demo23Cut0Task3Thread1Act2_StructB *unkC; } demo23Cut0Task3Thread1Act2_StructA;

s32 demo23Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    u32 v = demoFrameTimerGet(3, 1);
    f32 q = (f32)v / 17.0f;
    ((demo23Cut0Task3Thread1Act2_StructA *)gDemoMeshDobjs)->unkC->unk30->unk4 = 19.0f * q + -19.0f;
    if (demoFrameTimerElapsed(3, 1, 0x11) != 0) {
        demoFrameTimerStop(3, 1);
        demoFrameTimerStart(3, 1);
        return 3;
    }
    return 2;
}
