#include "context.h"
typedef struct demo23Cut0Task3Thread1Act4_StructC {
    u8 pad[0xC];
    f32 unkC;
} demo23Cut0Task3Thread1Act4_StructC;
typedef struct demo23Cut0Task3Thread1Act4_StructB {
    u8 pad[0x30];
    demo23Cut0Task3Thread1Act4_StructC *unk30;
} demo23Cut0Task3Thread1Act4_StructB;
typedef struct demo23Cut0Task3Thread1Act4_StructA {
    u8 pad[0xC];
    demo23Cut0Task3Thread1Act4_StructB *unkC;
} demo23Cut0Task3Thread1Act4_StructA;
extern demo23Cut0Task3Thread1Act4_StructA *gDemoMeshDobjs;

typedef struct demo23Cut0Task3Thread0Act2_StructC {
    u8 pad[0x12];
    s16 unk12;
} demo23Cut0Task3Thread0Act2_StructC;

typedef struct demo23Cut0Task3Thread0Act2_StructB {
    u8 pad[0x30];
    demo23Cut0Task3Thread0Act2_StructC *unk30;
} demo23Cut0Task3Thread0Act2_StructB;

typedef struct demo23Cut0Task3Thread0Act2_StructA {
    u8 pad[0x18];
    demo23Cut0Task3Thread0Act2_StructB *unk18;
} demo23Cut0Task3Thread0Act2_StructA;

s32 demo23Cut0Task3Thread0Act2(s32 arg0, s32 arg1) {
    demo23Cut0Task3Thread0Act2_StructC *temp_v1;

    temp_v1 = ((demo23Cut0Task3Thread0Act2_StructA *) gDemoMeshDobjs)->unk18->unk30;
    temp_v1->unk12 = (s16) (temp_v1->unk12 + 0x22);
    return 3;
}
