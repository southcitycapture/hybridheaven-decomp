#include "common.h"
extern void *gDemoMeshDobjs;
typedef struct demo25Cut0Task3Thread0Act1_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo25Cut0Task3Thread0Act1_Struct2;
typedef struct demo25Cut0Task3Thread0Act1_Struct1 {
    u8 pad0[0x30];
    demo25Cut0Task3Thread0Act1_Struct2 *unk30;
} demo25Cut0Task3Thread0Act1_Struct1;
#define O(i) (((demo25Cut0Task3Thread0Act1_Struct1 **)gDemoMeshDobjs)[i]->unk30)

extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern u32 demoFrameTimerGet(s32, s32);

s32 demo25Cut0Task3Thread1Act8(s32 arg0, s32 arg1) {
    f32 temp_fv0;

    temp_fv0 = (f32) demoFrameTimerGet(3, 1) / 10.0f;
    O(2)->unk4 = (-15.0f * temp_fv0) + 15.0f, O(3)->unk4 = ((0.0f - -15.0f) * temp_fv0) + -15.0f;
    if (demoFrameTimerElapsed(3, 1, 10) != 0) {
        demoFrameTimerStop(3, 1);
        return 9;
    }
    return 8;
}
