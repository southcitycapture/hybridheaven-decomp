#include "context.h"

typedef struct {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo24Cut0Task3Thread1Act1_Struct2;

typedef struct {
    u8 pad0[0x30];
    demo24Cut0Task3Thread1Act1_Struct2 *unk30;
} demo24Cut0Task3Thread1Act1_Struct1;

typedef struct {
    u8 pad0[0x20];
    demo24Cut0Task3Thread1Act1_Struct1 *unk20[14];
} demo24Cut0Task3Thread1Act1_Struct0;

extern void demo24AnimSlotsClear();

s32 demo24Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < 6; i++) {
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk10 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk12 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk14 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk18 = 1.0f;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk1C = 1.0f;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk20 = 1.0f;
    }
    for (i = 6; i < 14; i++) {
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk10 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk12 = 0;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk14 = 0x1800;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk18 = 0.5f;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk1C = 0.5f;
        ((demo24Cut0Task3Thread1Act1_Struct0 *)gDemoMeshDobjs)->unk20[i]->unk30->unk20 = 1.0f;
    }
    demo24AnimSlotsClear();
    return 2;
}
