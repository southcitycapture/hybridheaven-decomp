#include "context.h"
extern struct demo04Cut0Task3Thread3Act13_StructC *gDemoMeshDobjs;
extern void demoTimerStart(s32, s32);

typedef struct demo04Cut0Task3Thread1Act11Wait_Struct3 {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} demo04Cut0Task3Thread1Act11Wait_Struct3;

typedef struct demo04Cut0Task3Thread1Act11Wait_Struct2 {
    u8 pad0[0x30];
    demo04Cut0Task3Thread1Act11Wait_Struct3 *unk30;
} demo04Cut0Task3Thread1Act11Wait_Struct2;

typedef struct demo04Cut0Task3Thread1Act11Wait_Struct1 {
    u8 pad0[0x4];
    demo04Cut0Task3Thread1Act11Wait_Struct2 *unk4;
} demo04Cut0Task3Thread1Act11Wait_Struct1;

s32 demo04Cut0Task3Thread1Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xFBC520) != 0) {
        ((demo04Cut0Task3Thread1Act11Wait_Struct1 *) gDemoMeshDobjs)->unk4->unk30->unk48 = 0xFF;
        ((demo04Cut0Task3Thread1Act11Wait_Struct1 *) gDemoMeshDobjs)->unk4->unk30->unk49 = 0xFF;
        ((demo04Cut0Task3Thread1Act11Wait_Struct1 *) gDemoMeshDobjs)->unk4->unk30->unk4A = 0;
        demoTimerStart(3, 1);
        return 0xC;
    }
    return 0xB;
}
