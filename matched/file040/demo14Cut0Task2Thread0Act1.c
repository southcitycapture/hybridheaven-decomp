#include "context.h"

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern u8 gModelSetupDlTexEdge[];
extern u8 D_8038D840[];
extern s32 gDemoGroundObj;
extern struct demo14Cut0Task2Thread0Act1_Struct_Q **gDemoGroundDobjs;

struct demo14Cut0Task2Thread0Act1_Struct_R {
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
    u8 pad24[0xC];
    u8 *unk30;
};

struct demo14Cut0Task2Thread0Act1_Struct_Q {
    u8 pad0[0x2C];
    struct demo14Cut0Task2Thread0Act1_Struct_R *unk2C;
};

s32 demo14Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    dobjCreate(gDemoGroundObj, D_8038D840);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x443, 0);
    (*gDemoGroundDobjs)->unk2C->unk4 = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unk8 = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unkC = 0.0f;
    (*gDemoGroundDobjs)->unk2C->unk18 = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk1C = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk20 = 1.0f;
    (*gDemoGroundDobjs)->unk2C->unk12 = 0;
    (*gDemoGroundDobjs)->unk2C->unk30 = gModelSetupDlTexEdge;
    return 2;
}
