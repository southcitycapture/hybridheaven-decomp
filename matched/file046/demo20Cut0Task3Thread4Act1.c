#include "context.h"

typedef struct demo20Cut0Task3Thread4Act1_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo20Cut0Task3Thread4Act1_Inner;

typedef struct demo20Cut0Task3Thread4Act1_Mid {
    u8 pad0[0x30];
    demo20Cut0Task3Thread4Act1_Inner *unk30;
} demo20Cut0Task3Thread4Act1_Mid;

typedef struct demo20Cut0Task3Thread4Act1_Outer {
    u8 pad0[0x10];
    demo20Cut0Task3Thread4Act1_Mid *unk10;
} demo20Cut0Task3Thread4Act1_Outer;

extern f32 D_801EB3A0;
extern f32 D_801EB3A4;

s32 demo20Cut0Task3Thread4Act1(s32 arg0, s32 arg1) {
    ((demo20Cut0Task3Thread4Act1_Outer *) gDemoMeshDobjs)->unk10->unk30->unk4 = (-33.20000076293945f);
    ((demo20Cut0Task3Thread4Act1_Outer *) gDemoMeshDobjs)->unk10->unk30->unk8 = 18.0f;
    ((demo20Cut0Task3Thread4Act1_Outer *) gDemoMeshDobjs)->unk10->unk30->unkC = (208.60000610351562f);
    return 2;
}
