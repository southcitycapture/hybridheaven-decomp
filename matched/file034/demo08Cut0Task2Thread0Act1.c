#include "context.h"

typedef struct demo08Cut0Task2Thread0Act1_Q {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    void *unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} demo08Cut0Task2Thread0Act1_Q;

typedef struct demo08Cut0Task2Thread0Act1_P {
    u8 pad0[0x2C];
    demo08Cut0Task2Thread0Act1_Q *unk2C;
} demo08Cut0Task2Thread0Act1_P;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern u8 gModelSetupDlLitFog[];
extern u8 D_8038D840[];
extern s32 gDemoGroundObj;
extern demo08Cut0Task2Thread0Act1_P **gDemoGroundDobjs;

s32 demo08Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoGroundObj, D_8038D840);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x288, 0);
    (*gDemoGroundDobjs)->unk2C->unk4 = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unk8 = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unkC = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unk18 = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk1C = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk20 = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk12 = 0;
    (*gDemoGroundDobjs)->unk2C->unk24 = 0x13;
    (*gDemoGroundDobjs)->unk2C->unk30 = gModelSetupDlLitFog;
    (*gDemoGroundDobjs)->unk2C->unk4C = 0;
    (*gDemoGroundDobjs)->unk2C->unk4D = 0;
    (*gDemoGroundDobjs)->unk2C->unk4E = 0;
    (*gDemoGroundDobjs)->unk2C->unk4F = 0xAD;
    return 2;
}
