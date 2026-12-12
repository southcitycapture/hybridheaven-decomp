#include "context.h"

struct demo03Cut0Task2Thread0Act1_Struct3 { u8 pad[0x4]; f32 f4; f32 f8; f32 fC; u8 pad2[0x2]; s16 s12; u8 pad3[4]; f32 f18; f32 f1C; f32 f20; u8 pad4[0xC]; void *p30; };
struct demo03Cut0Task2Thread0Act1_Struct2 { u8 pad[0x2C]; struct demo03Cut0Task2Thread0Act1_Struct3 *u2C; };
struct demo03Cut0Task2Thread0Act1_Struct1 { struct demo03Cut0Task2Thread0Act1_Struct2 *u0; struct demo03Cut0Task2Thread0Act1_Struct2 *u4; };
struct demo03Cut0Task2Thread0Act1_V { s32 a[4]; };
extern u8 D_8038D840[];
extern s32 gDemoGroundObj;
extern struct demo03Cut0Task2Thread0Act1_Struct1 *gDemoGroundDobjs;
extern struct demo03Cut0Task2Thread0Act1_V D_801E615C;
extern u8 gModelSetupDlTexEdge[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);

s32 demo03Cut0Task2Thread0Act1(s32 arg0, s32 arg1) {
    struct demo03Cut0Task2Thread0Act1_V sp18;
    sp18 = D_801E615C;
    dobjCreate(gDemoGroundObj, D_8038D840);
    dobjCreate(gDemoGroundObj, &sp18);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x2DB, 0);
    objSetDobjKindModel(gDemoGroundObj, 1, 0x2DB, 1);
    gDemoGroundDobjs->u0->u2C->f4 = 0.0f;
    gDemoGroundDobjs->u0->u2C->f8 = 0.0f;
    gDemoGroundDobjs->u0->u2C->fC = 0.0f;
    gDemoGroundDobjs->u0->u2C->f18 = 1.0f;
    gDemoGroundDobjs->u0->u2C->f1C = 1.0f;
    gDemoGroundDobjs->u0->u2C->f20 = 1.0f;
    gDemoGroundDobjs->u0->u2C->s12 = 0;
    gDemoGroundDobjs->u0->u2C->p30 = gModelSetupDlTexEdge;
    gDemoGroundDobjs->u4->u2C->f4 = 0.0f;
    gDemoGroundDobjs->u4->u2C->f8 = 0.0f;
    gDemoGroundDobjs->u4->u2C->fC = 0.0f;
    gDemoGroundDobjs->u4->u2C->f18 = 1.0f;
    gDemoGroundDobjs->u4->u2C->f1C = 1.0f;
    gDemoGroundDobjs->u4->u2C->f20 = 1.0f;
    gDemoGroundDobjs->u4->u2C->s12 = 0;
    gDemoGroundDobjs->u4->u2C->p30 = gModelSetupDlTexEdge;
    return 2;
}
