#include "common.h"

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} demo00Cut3Task3Thread3Act4Wait_Struct3;

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct2 {
    u8 pad0[0x30];
    demo00Cut3Task3Thread3Act4Wait_Struct3 *unk30;
} demo00Cut3Task3Thread3Act4Wait_Struct2;

typedef struct demo00Cut3Task3Thread3Act4Wait_Struct1 {
    u8 pad0[0xC];
    demo00Cut3Task3Thread3Act4Wait_Struct2 *unkC;
} demo00Cut3Task3Thread3Act4Wait_Struct1;

extern demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

s32 demo00Cut3Task3Thread3Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x43440D5) != 0) {
        gDemoMeshDobjs->unkC->unk30->unk4 = 5120.0f;
        return 5;
    }
    gDemoMeshDobjs->unkC->unk30->unk4 = 0.0f;
    gDemoMeshDobjs->unkC->unk30->unk8 = 0.0f;
    gDemoMeshDobjs->unkC->unk30->unkC = 0.0f;
    gDemoMeshDobjs->unkC->unk30->unk12 = 0;
    return 4;
}
