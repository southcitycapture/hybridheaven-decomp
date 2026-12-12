#include "context.h"

typedef struct demo12Cut0Task3Thread3Act11Wait_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo12Cut0Task3Thread3Act11Wait_Struct2;

typedef struct demo12Cut0Task3Thread3Act11Wait_Struct1 {
    u8 pad0[0x30];
    demo12Cut0Task3Thread3Act11Wait_Struct2 *unk30;
} demo12Cut0Task3Thread3Act11Wait_Struct1;

typedef struct demo12Cut0Task3Thread3Act11Wait_Struct0 {
    u8 pad0[0xC];
    demo12Cut0Task3Thread3Act11Wait_Struct1 *unkC;
} demo12Cut0Task3Thread3Act11Wait_Struct0;

s32 demo12Cut0Task3Thread3Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6E5F35) != 0) {
        ((demo12Cut0Task3Thread3Act11Wait_Struct0 *)gDemoMeshDobjs)->unkC->unk30->unk4 = 49.0f;
        ((demo12Cut0Task3Thread3Act11Wait_Struct0 *)gDemoMeshDobjs)->unkC->unk30->unk8 = -116.0f;
        ((demo12Cut0Task3Thread3Act11Wait_Struct0 *)gDemoMeshDobjs)->unkC->unk30->unkC = 49.0f;
        ((demo12Cut0Task3Thread3Act11Wait_Struct0 *)gDemoMeshDobjs)->unkC->unk30->unk12 = 0x1800;
        return 0xC;
    }
    return 0xB;
}
