#include "common.h"

extern s32 gDemoGroundObj;
extern s32 gDemoGroundDobjs;
extern u8 D_8038D88C[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
typedef struct demo10Cut0Task2Thread0Act1_Struct30 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
    u8 pad2[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} demo10Cut0Task2Thread0Act1_Struct30;
typedef struct demo10Cut0Task2Thread0Act1_StructQ {
    u8 pad0[0x30];
    demo10Cut0Task2Thread0Act1_Struct30 *unk30;
} demo10Cut0Task2Thread0Act1_StructQ;
s32 demo10Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    demo10Cut0Task2Thread0Act1_StructQ ***pp;

    dobjCreate(gDemoGroundObj, D_8038D88C);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0xA1, 0);
    pp = (demo10Cut0Task2Thread0Act1_StructQ ***)&gDemoGroundDobjs;
    (**pp)->unk30->unk4 = 0.0f;
    (**pp)->unk30->unk8 = (-53.2999992f);
    (**pp)->unk30->unkC = (-1191.30005f);
    (**pp)->unk30->unk18 = 1.0f;
    (**pp)->unk30->unk1C = 1.0f;
    (**pp)->unk30->unk20 = 1.0f;
    (**pp)->unk30->unk12 = 0;
    return 2;
}
