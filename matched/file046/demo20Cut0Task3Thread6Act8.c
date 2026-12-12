#include "context.h"
extern struct demo20Cut0Task3Thread3Act2_StructOuter *gDemoMeshDobjs;
extern void demoFrameTimerStart(s32, s32);

extern s32 D_801EA824[];

struct demo20Cut0Task3Thread6Act8_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x3B];
    u8 unk4B;
};

struct demo20Cut0Task3Thread6Act8_StructB {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct demo20Cut0Task3Thread6Act8_StructC *unk30;
};

struct demo20Cut0Task3Thread6Act8_StructA {
    u8 pad0[0x18];
    struct demo20Cut0Task3Thread6Act8_StructB *unk18;
};

s32 demo20Cut0Task3Thread6Act8(s32 arg0, s32 arg1) {
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk30->unk4 = 0.0f;
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk30->unk8 = 0.0f;
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk30->unkC = 100.0f;
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk30->unk4B = 0;
    ((struct demo20Cut0Task3Thread6Act8_StructA *)gDemoMeshDobjs)->unk18->unk22 = 1;
    D_801EA824[0] = 0;
    D_801EA824[1] = 0;
    D_801EA824[2] = 0x1F;
    D_801EA824[3] = 0x1F;
    demoFrameTimerStart(3, 6);
    return 9;
}
