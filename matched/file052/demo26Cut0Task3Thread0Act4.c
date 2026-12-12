#include "context.h"

struct demo26Cut0Task3Thread0Act4_Struct_C {
    u8 pad[0x18];
    f32 unk18;
    f32 unk1C;
};

struct demo26Cut0Task3Thread0Act4_Struct_B {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct demo26Cut0Task3Thread0Act4_Struct_C *unk30;
};

struct demo26Cut0Task3Thread0Act4_Struct_A {
    u8 pad[0x24];
    struct demo26Cut0Task3Thread0Act4_Struct_B *unk24;
};

extern u32 demoFrameTimerGet(s32 a0, s32 a1);
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern struct demo26Cut0Task3Thread0Act4_Struct_A *gDemoMeshDobjs;

s32 demo26Cut0Task3Thread0Act4(s32 arg0, s32 arg1) {
    f32 temp_fv0;

    f32 temp_ft3;

    temp_ft3 = (f32) demoFrameTimerGet(3, 0) / 30.0f;
    temp_fv0 = 30.0f * temp_ft3;
    gDemoMeshDobjs->unk24->unk30->unk18 = temp_fv0;
    gDemoMeshDobjs->unk24->unk30->unk1C = temp_fv0;
    if (demoFrameTimerElapsed(3, 0, 0x1E) != 0) {
        demoFrameTimerStop(3, 0);
        gDemoMeshDobjs->unk24->unk22 = 0;
        return 5;
    }
    return 4;
}
