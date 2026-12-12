#include "context.h"

extern s32 D_801EB7D0;
typedef struct demo04Cut0Task3Thread1Act10_StructB { u8 pad[0x4B]; s8 unk4B; } demo04Cut0Task3Thread1Act10_StructB;
typedef struct demo04Cut0Task3Thread1Act10_StructA { u8 pad[0x12]; s16 unk12; } demo04Cut0Task3Thread1Act10_StructA;
typedef struct demo04Cut0Task3Thread1Act10_StructC { u8 pad[0x30]; void *unk30; } demo04Cut0Task3Thread1Act10_StructC;
typedef struct demo04Cut0Task3Thread1Act10_StructD { u8 pad[4]; demo04Cut0Task3Thread1Act10_StructC *unk4; } demo04Cut0Task3Thread1Act10_StructD;
extern demo04Cut0Task3Thread1Act10_StructD *gDemoMeshDobjs_x[];

s32 demo04Cut0Task3Thread1Act10(s32 arg0, s32 arg1) {
    demo04Cut0Task3Thread1Act10_StructD *d = (demo04Cut0Task3Thread1Act10_StructD *)gDemoMeshDobjs;
    demo04Cut0Task3Thread1Act10_StructA *a;
    D_801EB7D0 = D_801EB7D0 + 1;
    if ((u32)D_801EB7D0 >= 0x78U) {
        return 0xB;
    }
    a = (demo04Cut0Task3Thread1Act10_StructA *)((demo04Cut0Task3Thread1Act10_StructD *)gDemoMeshDobjs)->unk4->unk30;
    a->unk12 = a->unk12 + 0x88;
    ((demo04Cut0Task3Thread1Act10_StructB *)((demo04Cut0Task3Thread1Act10_StructD *)gDemoMeshDobjs)->unk4->unk30)->unk4B = (u32)((((f32)D_801EB7D0 * -127.0f) / 120.0f) + 127.0f);
    return 0xA;
}
