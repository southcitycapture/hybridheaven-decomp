#include "context.h"

struct demo20Cut0Task3Thread5Act1_StructMid {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct demo20Cut0Task3Thread5Act1_StructInner {
    u8 pad[0x30];
    struct demo20Cut0Task3Thread5Act1_StructMid *unk30;
};

struct demo20Cut0Task3Thread5Act1_StructOuter {
    u8 pad[0x14];
    struct demo20Cut0Task3Thread5Act1_StructInner *unk14;
};

extern f32 D_801EB3A8;
extern f32 D_801EB3AC;

s32 demo20Cut0Task3Thread5Act1(s32 arg0, s32 arg1) {
    ((struct demo20Cut0Task3Thread5Act1_StructOuter *) gDemoMeshDobjs)->unk14->unk30->unk4 = (-43.29999923706055f);
    ((struct demo20Cut0Task3Thread5Act1_StructOuter *) gDemoMeshDobjs)->unk14->unk30->unk8 = 18.0f;
    ((struct demo20Cut0Task3Thread5Act1_StructOuter *) gDemoMeshDobjs)->unk14->unk30->unkC = (208.39999389648438f);
    return 2;
}
