#include "context.h"
extern s32 gModelSetupDlTexEdge;
extern u8 D_8038D840[];
extern s32 gDemoGroundObj;
extern struct demo19Cut0Task2Thread0Act1_Node *gDemoGroundDobjs;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);

struct demo19Cut1Task2Thread0Act1_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad3[0xC];
    void *unk30;
};

struct demo19Cut1Task2Thread0Act1_Obj {
    u8 pad0[0x2C];
    struct demo19Cut1Task2Thread0Act1_Data *unk2C;
};

struct demo19Cut1Task2Thread0Act1_Node {
    struct demo19Cut1Task2Thread0Act1_Obj *unk0;
};


s32 demo19Cut1Task2Thread0Act1(s32 arg0, s32 arg1) {
    struct demo19Cut1Task2Thread0Act1_Node **v;

    dobjCreate(gDemoGroundObj, D_8038D840);
    gobjCollectDobjs(gDemoGroundObj);
    objSetDobjKindModel(gDemoGroundObj, 0, 0x463, 0);
    v = &gDemoGroundDobjs;
    (*v)->unk0->unk2C->unk4 = 0.0f;
    (*v)->unk0->unk2C->unk8 = 0.0f;
    (*v)->unk0->unk2C->unkC = 0.0f;
    (*v)->unk0->unk2C->unk18 = 1.0f;
    (*v)->unk0->unk2C->unk1C = 1.0f;
    (*v)->unk0->unk2C->unk20 = 1.0f;
    (*v)->unk0->unk2C->unk12 = 0;
    (*v)->unk0->unk2C->unk30 = &gModelSetupDlTexEdge;
    return 2;
}
