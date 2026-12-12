#include "common.h"
struct demo27Cut0Task3Thread0Act9_Struct2 {
    u8 pad0[4];
    f32 unk4;
};
struct demo27Cut0Task3Thread0Act9_Struct1 {
    u8 pad0[0x30];
    struct demo27Cut0Task3Thread0Act9_Struct2 *unk30;
};
struct demo27Cut0Task3Thread0Act9_Struct0 {
    u8 pad0[0x24];
    struct demo27Cut0Task3Thread0Act9_Struct1 *unk24;
};
extern struct demo27Cut0Task3Thread0Act9_Struct0 *gDemoMeshDobjs;
s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
void demoFrameTimerStop(s32 a0, s32 a1);
s32 demoFrameTimerGet(s32 a0, s32 a1);


struct demo27Cut0Task3Thread0Act3_Struct1 {
    u8 pad0[0x30];
    struct demo27Cut0Task3Thread0Act3_Struct2 *unk30;
};
struct demo27Cut0Task3Thread0Act3_Struct2 {
    u8 pad0[4];
    f32 unk4;
};
struct demo27Cut0Task3Thread0Act3_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task3Thread0Act3_Struct1 *unk8;
    struct demo27Cut0Task3Thread0Act3_Struct1 *unkC;
};

s32 demo27Cut0Task3Thread0Act3(s32 arg0, s32 arg1) {
    f32 t;

    t = (f32)(u32)demoFrameTimerGet(3, 0) / 10.0f;
    ((struct demo27Cut0Task3Thread0Act3_Struct0 *)gDemoMeshDobjs)->unk8->unk30->unk4 = 15.0f * t;
    ((struct demo27Cut0Task3Thread0Act3_Struct0 *)gDemoMeshDobjs)->unkC->unk30->unk4 = -15.0f * t;
    if (demoFrameTimerElapsed(3, 0, 10) != 0) {
        demoFrameTimerStop(3, 0);
        return 4;
    }
    return 3;
}
