#include "common.h"

#define obj023Main obj023Main__obj023Init

extern s32 objStructStart(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern u8 objCommonDestruct[];
extern u8 obj023Main[];

void obj023Init(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj023Main);
    }
}
#undef obj023Main

/* Readonly diagnostics, formerly D_8018D780.s. */
const u8 D_8018D780[0x298] =
    "etc1 init come\n\000"
    "\244\275\244\316\244\336\244\336\275\320\244\271\n\000\000\000"
    "\245\307\245\253\241\274\245\353\311\324\306\251\314\300\303\317\267\301\n\000"
    "\245\307\245\253\241\274\245\353\306\251\314\300\303\317\267\301\n\000\000\000"
    "\306\251\314\300\303\317\267\301\n\000\000\000"
    "\245\307\245\253\241\274\245\353FOG\311\324\306\251\314\300\303\317\267\301\n\000\000"
    "\262\363\305\276\312\252\302\316\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\277\315\267\301\245\273\245\303\245\310\n\000\000\000"
    "FOG\244\362\244\253\244\261\244\306\244\275\244\316\244\336\244\336\275\320\244\271\n\000\000\000\000"
    "\245\335\245\270\245\267\245\347\245\363\245\336\241\274\245\253\241\274\245\273\245\303\245\310\n\000\000\000"
    "\305\366\244\277\244\352\310\257\300\270(\245\325\245\351\245\260\244\316\276\365\302\326\244\362\270\253\244\353)\n\000"
    "\310\276\306\251\314\300\262\363\305\276\312\252\302\316\n\000"
    "\305\366\244\277\244\352\310\257\300\270\n\000"
    "\245\307\245\253\241\274\245\353FOG\311\324\306\251\314\300\303\317\267\301(\245\351\245\244\245\310\275\350\315\375\244\312\244\267)\n\000\000"
    "\245\351\245\244\245\310\315\321\245\307\245\253\241\274\245\353\306\251\314\300\303\317\267\301(\243\306\243\317\243\307\314\265\244\267)\n\000\000\000"
    "\245\250\245\352\245\242\243\261\241\274\243\265\244\316\273\365\274\326\n\000"
    "\312\254\263\344\305\276\301\367\245\342\245\307\245\353\244\316\245\273\245\303\245\310\n\000"
    "\277\247\312\344\264\326\306\251\314\300\303\317\267\301\n\000"
    "\304\314\276\357\245\342\245\307\245\353\244\316\306\251\314\300\303\317\267\301\n\000\000\000"
    "\304\314\276\357\245\342\245\307\245\353\244\316\306\251\314\300\303\317\267\301(\245\351\245\244\245\310\314\265\244\267)\n\000\000\000"
    "\305\366\244\277\244\352\310\257\300\270(\260\334\306\260\241\242\300\357\306\256\305\366\244\352\300\332\302\330)\n\000"
    "\244\275\244\316\244\336\244\336\275\320\244\271\244\254\245\351\245\244\245\310&FOG\245\252\245\363\n\000\000\000"
    "\304\314\276\357\245\342\245\307\245\353\244\316\306\251\314\300\303\317\267\301(\306\251\314\300\305\331\312\321\262\275)\n\000\000\000"
    "\306\251\314\300\245\307\245\253\241\274\245\353(\306\251\314\300\305\331\312\321\262\275)\n\000\000\000"
    "\277\247\312\344\264\326\306\251\314\300\303\317\267\301(\260\334\306\260)\n\000\000\000"
    "\277\247\312\344\264\326\306\251\314\300\303\317\267\301(\306\251\314\300\305\331\312\321\271\271)\n\000"
    "\277\247\312\344\264\326\306\251\314\300\303\317\267\301 Y\274\264\262\363\305\276\n";

#define obj023Idle obj023Idle__obj023Main
#define obj023Spin obj023Spin__obj023Main
#define obj023MotionTilt obj023MotionTilt__obj023Main
#define obj023FollowPoint obj023FollowPoint__obj023Main
#define obj023HideByEvtFlag obj023HideByEvtFlag__obj023Main
#define obj023WaitBattleStart obj023WaitBattleStart__obj023Main
#define obj023PickCollision obj023PickCollision__obj023Main
#define obj023PulseAlpha obj023PulseAlpha__obj023Main
#define obj023CycleY obj023CycleY__obj023Main
#define obj023SpinY obj023SpinY__obj023Main
extern u8 gGameWork[];
void obj023Idle(s32 arg0, s32 arg1);
typedef struct obj023Spin_Inner {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x4C - 0x16];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj023Spin_Inner;
typedef struct obj023Spin_Mid {
    u8 pad0[0x30];
    obj023Spin_Inner *unk30;
} obj023Spin_Mid;
typedef struct obj023Spin_Arg0 {
    u8 pad0[0x24];
    obj023Spin_Mid *unk24;
    u8 pad28[0x90 - 0x28];
    s32 unk90;
    s32 unk94;
    s32 unk98;
} obj023Spin_Arg0;
void obj023Spin(obj023Spin_Arg0 *arg0, obj023Spin_Mid **arg1);
typedef struct obj023MotionTilt_StructData {
    u8 pad[0x14];
    s32 unk14;
} obj023MotionTilt_StructData;
typedef struct obj023MotionTilt_StructInner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj023MotionTilt_StructInner;
typedef struct obj023MotionTilt_StructMid {
    u8 pad[0x2C];
    obj023MotionTilt_StructInner *unk2C;
} obj023MotionTilt_StructMid;
typedef struct obj023MotionTilt_StructObj {
    u8 pad[0x24];
    obj023MotionTilt_StructMid *unk24;
    u8 pad28[0x10];
    obj023MotionTilt_StructData *unk38;
    u8 pad3C[0x20];
    s32 unk5C;
} obj023MotionTilt_StructObj;
void obj023MotionTilt(obj023MotionTilt_StructObj *arg0, s32 arg1);
typedef struct obj023FollowPoint_Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj023FollowPoint_Inner;
typedef struct obj023FollowPoint_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj023FollowPoint_Sub;
typedef struct obj023FollowPoint_Mid {
    u8 pad0[0x30];
    obj023FollowPoint_Sub *unk30;
} obj023FollowPoint_Mid;
typedef struct obj023FollowPoint_Obj {
    u8 pad0[0x24];
    obj023FollowPoint_Mid *unk24;
    u8 pad28[0x38 - 0x28];
    obj023FollowPoint_Inner *unk38;
} obj023FollowPoint_Obj;
void obj023FollowPoint(obj023FollowPoint_Obj *arg0, s32 arg1);
typedef struct obj023HideByEvtFlag_Inner {
    u8 pad0[0x14];
    u32 unk14;
} obj023HideByEvtFlag_Inner;
typedef struct obj023HideByEvtFlag_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x38 - 0x30];
    obj023HideByEvtFlag_Inner *unk38;
} obj023HideByEvtFlag_Struct;
void obj023HideByEvtFlag(obj023HideByEvtFlag_Struct *arg0, s32 arg1);
typedef struct obj023WaitBattleStart_Struct {
    u8 pad0[0x10];
    s16 unk10;
} obj023WaitBattleStart_Struct;
typedef struct obj023WaitBattleStart_Obj {
    u8 pad0[0x24];
    struct {
        u8 pad0[0x30];
        obj023WaitBattleStart_Struct *unk30;
    } *unk24;
} obj023WaitBattleStart_Obj;
void obj023WaitBattleStart(obj023WaitBattleStart_Obj *arg0, s32 arg1);
typedef struct obj023PickCollision_Struct {
    u8 pad0[0x14];
    u32 unk14;
} obj023PickCollision_Struct;
typedef struct obj023PickCollision_Obj {
    u8 pad0[0x36];
    u16 unk36;
    obj023PickCollision_Struct *unk38;
    u8 pad3c[0x74 - 0x3C];
    s32 unk74;
} obj023PickCollision_Obj;
void obj023PickCollision(obj023PickCollision_Obj *arg0, s32 arg1);
typedef struct obj023PulseAlpha_StructB { u8 pad0[0x10]; u32 unk10; u32 unk14; } obj023PulseAlpha_StructB;
typedef struct obj023PulseAlpha_StructA { u8 pad0[0x38]; obj023PulseAlpha_StructB *unk38; u8 pad3C[0x5C-0x3C]; s16 unk5C; u16 unk5E; } obj023PulseAlpha_StructA;
typedef struct obj023PulseAlpha_StructC { u8 pad0[0x30]; u8 *unk30; } obj023PulseAlpha_StructC;
void obj023PulseAlpha(obj023PulseAlpha_StructA *arg0, obj023PulseAlpha_StructC **arg1);
typedef struct obj023CycleY_Sub {
    u8 pad0[0x8];
    f32 unk8;
} obj023CycleY_Sub;
typedef struct obj023CycleY_Mid {
    u8 pad0[0x30];
    obj023CycleY_Sub *unk30;
} obj023CycleY_Mid;
typedef struct obj023CycleY_Inner {
    u8 pad0[0x8];
    s16 unk8;
    u8 padA[0x18 - 0xA];
    u32 unk18;
} obj023CycleY_Inner;
typedef struct obj023CycleY_Obj {
    u8 pad0[0x38];
    obj023CycleY_Inner *unk38;
    u8 pad3C[0x5C - 0x3C];
    s16 unk5C;
} obj023CycleY_Obj;
void obj023CycleY(obj023CycleY_Obj *arg0, obj023CycleY_Mid **arg1);
typedef struct obj023SpinY_Sub {
    u8 pad0[0x12];
    s16 unk12;
} obj023SpinY_Sub;
typedef struct obj023SpinY_Node {
    u8 pad0[0x30];
    obj023SpinY_Sub *unk30;
} obj023SpinY_Node;
typedef struct obj023SpinY_Inner {
    u8 pad0[0x18];
    u32 unk18;
} obj023SpinY_Inner;
typedef struct obj023SpinY_Obj {
    u8 pad0[0x38];
    obj023SpinY_Inner *unk38;
} obj023SpinY_Obj;
void obj023SpinY(obj023SpinY_Obj *arg0, obj023SpinY_Node **arg1);

#undef obj023Main

typedef struct obj023Main_StructPair {
    s32 unk0, unk4, unk8, unkC;
} obj023Main_StructPair;

typedef struct obj023Main_StructSub {
    s16 unk0;
    u8 pad2[2];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    void *unk28;
    u8 pad2C[4];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
} obj023Main_StructSub;

typedef struct obj023Main_StructMid {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[4];
    obj023Main_StructSub *unk2C;
    obj023Main_StructSub *unk30;
} obj023Main_StructMid;

typedef struct obj023Main_StructData {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[0xC];
    u32 unk10, unk14, unk18;
} obj023Main_StructData;

typedef struct obj023Main_StructObj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1C[4];
    void *unk20;
    obj023Main_StructMid *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[6];
    u16 unk36;
    obj023Main_StructData *unk38;
    u8 pad3C[0x74 - 0x3C];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84, unk86, unk88;
    u8 pad8A[2];
    void *unk8C;
    s32 unk90, unk94, unk98;
} obj023Main_StructObj;

typedef struct obj023Main_StructTbl {
    u16 *unk0;
    s32 *unk4;
} obj023Main_StructTbl;

typedef struct obj023Main_StructGlob {
    u8 pad0[0x11E];
    s16 unk11E[9];
    s16 unk130[9];
    s16 unk142[9];
    u8 pad154[0xF32 - 0x154];
    u8 unkF32, unkF33, unkF34, unkF35;
    u8 padF36[0x1044 - 0xF36];
    void *unk1044;
} obj023Main_StructGlob;

#define G ((obj023Main_StructGlob *)gGameWork)
extern void gobjSetPausable(void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(s32, s32);
extern void objSetDobjOwnKindModel(s32, s32, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 dobjFlagsToDisplayList(obj023Main_StructMid *);
extern s32 resSegToAddr(u16, s32);
extern obj023Main_StructPair gNdataModelDobjDesc;
extern obj023Main_StructPair gSdataModelDobjDesc;

extern obj023Main_StructTbl *gKindTable[];
extern u8 D_3000210[];
extern u8 D_8017AAB8[];
extern u8 D_8017AB18[];
extern u8 D_8017AB68[];
extern u8 D_8017ABB8[];
extern u8 gModelSetupDlTexEdge[];
extern u8 gModelSetupDlLitFog[];
extern u8 D_8017B0F8[];
extern u8 gRenderFogDecalDl[];
extern u8 D_8017B1A0[];
extern u8 gRenderSilhouetteXluDl[];
extern u8 D_8017B668[];
extern u8 gRenderSilhouetteDecalDl[];
extern u8 gRenderPrimTexDecalFogDl[];
extern u8 objCommonHumanDestruct[];
extern u8 humanoidPre[];
extern u8 humanoidAft[];

void obj023Main(obj023Main_StructObj *arg0, obj023Main_StructMid **arg1) {
    obj023Main_StructPair sp48;
    obj023Main_StructPair sp38;

    gobjSetPausable(arg0);
    sp48 = gNdataModelDobjDesc;
    sp38 = gSdataModelDobjDesc;
    switch (arg0->unk38->unk10 >> 0x18) {
    case 0:
        sp38.unk4 = 0x80000C00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk14 >> 0x10) & 0xFF);
        (*arg1)->unk30->unk30 = (s32)gModelSetupDlTexEdge;
        break;
    case 1:
        sp38.unk4 = 0x80000B00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017B0F8 | 0x40000000);
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        break;
    case 2:
        sp38.unk4 = 0x80000A00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) ((s32) gRenderPrimTexDecalFogDl | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = arg0->unk38->unk10 & 0xFF;
        (*arg1)->unk30->unk49 = arg0->unk38->unk14 >> 0x18;
        (*arg1)->unk30->unk4A = (arg0->unk38->unk14 >> 0x10) & 0xFF;
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk4C = (u8) G->unkF32;
        (*arg1)->unk30->unk4D = (u8) G->unkF33;
        (*arg1)->unk30->unk4E = (u8) G->unkF34;
        (*arg1)->unk30->unk4F = (u8) G->unkF35;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        break;
    case 3:
        G->unk1044 = arg0;
        sp38.unk4 = 0x80000400;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017B668 | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = arg0->unk38->unk10 & 0xFF;
        (*arg1)->unk30->unk49 = arg0->unk38->unk14 >> 0x18;
        (*arg1)->unk30->unk4A = (arg0->unk38->unk14 >> 0x10) & 0xFF;
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk4C = (u8) G->unkF32;
        (*arg1)->unk30->unk4D = (u8) G->unkF33;
        (*arg1)->unk30->unk4E = (u8) G->unkF34;
        (*arg1)->unk30->unk4F = (u8) G->unkF35;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        break;
    case 4:
        sp38.unk4 = 0x80000A00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = (s32) ((s32) gRenderFogDecalDl | 0x40000000);
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        (*arg1)->unk30->unk4C = (u8) G->unkF32;
        (*arg1)->unk30->unk4D = (u8) G->unkF33;
        (*arg1)->unk30->unk4E = (u8) G->unkF34;
        (*arg1)->unk30->unk4F = (u8) G->unkF35;
        break;
    case 5:
        sp38.unk4 = 0x80000C00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk30 = (s32)gModelSetupDlTexEdge;
        if (((arg0->unk38->unk10 >> 8) & 0xFF) == 1) {
            (*arg1)->unk30->unk24 = 0x13;
            (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
            (*arg1)->unk30->unk4C = (u8) G->unkF32;
            (*arg1)->unk30->unk4D = (u8) G->unkF33;
            (*arg1)->unk30->unk4E = (u8) G->unkF34;
            (*arg1)->unk30->unk4F = (u8) G->unkF35;
        }
        arg0->unk90 = (s32) (s16) (arg0->unk38->unk14 >> 0x10);
        arg0->unk94 = (s16) (arg0->unk38->unk14 & 0xFFFF);
        arg0->unk98 = (s32) (s16) (arg0->unk38->unk18 >> 0x10);
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        (*arg1)->unk30->unk20 = 1.0f;
        (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C = (*arg1)->unk30->unk20;
        gobjSetMidProc((s32)arg0, obj023Spin);
        return;
    case 6:
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        arg0->unk8C = objCommonHumanDestruct;
        modelCreate((s32)arg0, arg0->unk38->unk2, 2, 4, obj023MotionTilt);
        return;
    case 7:
        sp38.unk4 = 0x80000C00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk30 = (s32)gModelSetupDlTexEdge;
        if (((arg0->unk38->unk10 >> 8) & 0xFF) == 1) {
            (*arg1)->unk30->unk24 = 0x13;
            (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
            (*arg1)->unk30->unk4C = (u8) G->unkF32;
            (*arg1)->unk30->unk4D = (u8) G->unkF33;
            (*arg1)->unk30->unk4E = (u8) G->unkF34;
            (*arg1)->unk30->unk4F = (u8) G->unkF35;
        }
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        if ((arg0->unk38->unk10 & 0xFF) == 0) {
            (*arg1)->unk30->unk20 = 1.0f;
            (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C = (*arg1)->unk30->unk20;
        } else {
            (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C = (*arg1)->unk30->unk20 = (f32) ((f64) (f32) (arg0->unk38->unk10 & 0xFF) / 100.0);
        }
        break;
    case 8: {
        f32 scale;
        sp38.unk4 = 0x80000C00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        scale = 0.100000001f;
        arg0->unk24->unk30->unk0 = 0x73;
        arg0->unk24->unk30->unk28 = D_3000210;
        arg0->unk24->unk2C->unk4 = G->unk11E[(arg0->unk38->unk10 >> 0x10) & 0xFF];
        arg0->unk24->unk2C->unk8 = G->unk130[(arg0->unk38->unk10 >> 0x10) & 0xFF];
        arg0->unk24->unk2C->unkC = G->unk142[(arg0->unk38->unk10 >> 0x10) & 0xFF];
        (*arg1)->unk30->unk18 = scale;
        (*arg1)->unk30->unk1C = scale;
        (*arg1)->unk30->unk20 = scale;
        gobjSetMidProc((s32)arg0, obj023FollowPoint);
        return;
    }
    case 9:
        dobjCreateWrapper((s32)arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        arg0->unk74 = resSegToAddr(*gKindTable[arg0->unk36]->unk0, gKindTable[arg0->unk36]->unk4[(arg0->unk38->unk10 >> 0x10) & 0xFF]);
        arg0->unk78 = (f32) arg0->unk24->unk2C->unk4;
        arg0->unk7C = (f32) arg0->unk24->unk2C->unk8;
        arg0->unk80 = (f32) arg0->unk24->unk2C->unkC;
        arg0->unk84 = 0;
        arg0->unk86 = (s16) arg0->unk24->unk2C->unk12;
        arg0->unk88 = 0;
        gobjSetMidProc((s32)arg0, obj023HideByEvtFlag);
        return;
    case 10:
        sp38.unk4 = 0x80000400;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk24 = 0x80000600;
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) ((s32) gRenderSilhouetteXluDl | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = arg0->unk38->unk10 & 0xFF;
        (*arg1)->unk30->unk49 = arg0->unk38->unk14 >> 0x18;
        (*arg1)->unk30->unk4A = (arg0->unk38->unk14 >> 0x10) & 0xFF;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        arg0->unk90 = (s8) ((arg0->unk38->unk14 >> 8) & 0xFF);
        arg0->unk94 = (s8) (arg0->unk38->unk14 & 0xFF);
        arg0->unk98 = (s32) (s8) (arg0->unk38->unk18 >> 0x18);
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        (*arg1)->unk30->unk20 = 1.0f;
        (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C = (*arg1)->unk30->unk20;
        gobjSetMidProc((s32)arg0, obj023Spin);
        return;
    case 11:
        dobjCreateWrapper((s32)arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        arg0->unk74 = resSegToAddr(*gKindTable[arg0->unk36]->unk0, gKindTable[arg0->unk36]->unk4[(arg0->unk38->unk10 >> 0x10) & 0xFF]);
        arg0->unk2C = (s32) (arg0->unk2C | 0x800);
        arg0->unk78 = (f32) arg0->unk24->unk30->unk4;
        arg0->unk7C = (f32) arg0->unk24->unk30->unk8;
        arg0->unk80 = (f32) arg0->unk24->unk30->unkC;
        arg0->unk84 = 0;
        arg0->unk86 = (s16) arg0->unk24->unk30->unk12;
        arg0->unk88 = 0;
        break;
    case 12:
        sp38.unk4 = 0x80000A00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017B1A0 | 0x40000000);
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        (*arg1)->unk30->unk4C = (u8) G->unkF32;
        (*arg1)->unk30->unk4D = (u8) G->unkF33;
        (*arg1)->unk30->unk4E = (u8) G->unkF34;
        (*arg1)->unk30->unk4F = (u8) G->unkF35;
        break;
    case 13:
        sp38.unk4 = 0x80000A00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) ((s32) gRenderSilhouetteDecalDl | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = arg0->unk38->unk10 & 0xFF;
        (*arg1)->unk30->unk49 = arg0->unk38->unk14 >> 0x18;
        (*arg1)->unk30->unk4A = (arg0->unk38->unk14 >> 0x10) & 0xFF;
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk4C = (u8) G->unkF32;
        (*arg1)->unk30->unk4D = (u8) G->unkF33;
        (*arg1)->unk30->unk4E = (u8) G->unkF34;
        (*arg1)->unk30->unk4F = (u8) G->unkF35;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        break;
    case 14:
        sp38.unk4 = 0x80000C00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk30 = (s32)gModelSetupDlTexEdge;
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = (u8) G->unkF32;
        (*arg1)->unk30->unk4D = (u8) G->unkF33;
        (*arg1)->unk30->unk4E = (u8) G->unkF34;
        (*arg1)->unk30->unk4F = (u8) G->unkF35;
        objSetDobjOwnKindModel((s32)arg0, 0, 4);
        (*arg1)->unk30->unk20 = 1.0f;
        (*arg1)->unk30->unk18 = (*arg1)->unk30->unk1C = (*arg1)->unk30->unk20;
        gobjSetMidProc((s32)arg0, obj023WaitBattleStart);
        return;
    case 16:
        sp38.unk4 = 0x80000400;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AAB8 | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = arg0->unk38->unk10 & 0xFF;
        (*arg1)->unk30->unk49 = arg0->unk38->unk14 >> 0x18;
        (*arg1)->unk30->unk4A = (arg0->unk38->unk14 >> 0x10) & 0xFF;
        (*arg1)->unk30->unk4C = (arg0->unk38->unk14 >> 8) & 0xFF;
        (*arg1)->unk30->unk4D = arg0->unk38->unk14 & 0xFF;
        (*arg1)->unk30->unk4E = arg0->unk38->unk18 >> 0x18;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        break;
    case 17:
        sp38.unk4 = 0x80000400;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AB18 | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        break;
    case 18:
        sp38.unk4 = 0x80000400;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AB68 | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        break;
    case 19:
        dobjCreateWrapper((s32)arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        arg0->unk74 = resSegToAddr(*gKindTable[arg0->unk36]->unk0, gKindTable[arg0->unk36]->unk4[(arg0->unk38->unk10 >> 0x10) & 0xFF]);
        arg0->unk2C = (s32) (arg0->unk2C | 0x800);
        arg0->unk78 = (f32) arg0->unk24->unk30->unk4;
        arg0->unk7C = (f32) arg0->unk24->unk30->unk8;
        arg0->unk80 = (f32) arg0->unk24->unk30->unkC;
        arg0->unk84 = 0;
        arg0->unk86 = (s16) arg0->unk24->unk30->unk12;
        arg0->unk88 = 0;
        gobjSetMidProc((s32)arg0, obj023PickCollision);
        return;
    case 25:
        sp38.unk4 = 0x80000C00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        (*arg1)->unk30->unk30 = (s32)gModelSetupDlLitFog;
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk4C = (u8) G->unkF32;
        (*arg1)->unk30->unk4D = (u8) G->unkF33;
        (*arg1)->unk30->unk4E = (u8) G->unkF34;
        (*arg1)->unk30->unk4F = (u8) G->unkF35;
        break;
    case 20:
        sp38.unk4 = 0x80000400;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017ABB8 | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = 0xFF;
        (*arg1)->unk30->unk49 = 0xFF;
        (*arg1)->unk30->unk4A = 0xFF;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        gobjSetMidProc((s32)arg0, obj023PulseAlpha);
        return;
    case 21:
        sp38.unk4 = 0x80000A00;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) ((s32) gRenderPrimTexDecalFogDl | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = 0xFF;
        (*arg1)->unk30->unk49 = 0xFF;
        (*arg1)->unk30->unk4A = 0xFF;
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk4C = (u8) G->unkF32;
        (*arg1)->unk30->unk4D = (u8) G->unkF33;
        (*arg1)->unk30->unk4E = (u8) G->unkF34;
        (*arg1)->unk30->unk4F = (u8) G->unkF35;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        gobjSetMidProc((s32)arg0, obj023PulseAlpha);
        return;
    case 22:
        sp38.unk4 = 0x80000400;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AAB8 | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = arg0->unk38->unk10 & 0xFF;
        (*arg1)->unk30->unk49 = arg0->unk38->unk14 >> 0x18;
        (*arg1)->unk30->unk4A = (arg0->unk38->unk14 >> 0x10) & 0xFF;
        (*arg1)->unk30->unk4C = (arg0->unk38->unk14 >> 8) & 0xFF;
        (*arg1)->unk30->unk4D = arg0->unk38->unk14 & 0xFF;
        (*arg1)->unk30->unk4E = arg0->unk38->unk18 >> 0x18;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        gobjSetMidProc((s32)arg0, obj023CycleY);
        return;
    case 23:
        sp38.unk4 = 0x80000500;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AAB8 | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = (arg0->unk38->unk14 >> 0x10) & 0xFF;
        (*arg1)->unk30->unk49 = (arg0->unk38->unk14 >> 8) & 0xFF;
        (*arg1)->unk30->unk4A = arg0->unk38->unk14 & 0xFF;
        (*arg1)->unk30->unk4C = arg0->unk38->unk18 >> 0x18;
        (*arg1)->unk30->unk4D = (arg0->unk38->unk18 >> 0x10) & 0xFF;
        (*arg1)->unk30->unk4E = (arg0->unk38->unk18 >> 8) & 0xFF;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        gobjSetMidProc((s32)arg0, obj023PulseAlpha);
        return;
    case 24:
        sp38.unk4 = 0x80000600;
        dobjCreateWrapper((s32)arg0, &sp38);
        gobjCollectDobjs((s32)arg0);
        objSetDobjFromPlacement((s32)arg0, 0);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_8017AAB8 | 0x40000000);
        (*arg1)->unk30->unk4B = (arg0->unk38->unk10 >> 8) & 0xFF;
        (*arg1)->unk30->unk48 = arg0->unk38->unk10 & 0xFF;
        (*arg1)->unk30->unk49 = arg0->unk38->unk14 >> 0x18;
        (*arg1)->unk30->unk4A = (arg0->unk38->unk14 >> 0x10) & 0xFF;
        (*arg1)->unk30->unk4C = (arg0->unk38->unk14 >> 8) & 0xFF;
        (*arg1)->unk30->unk4D = arg0->unk38->unk14 & 0xFF;
        (*arg1)->unk30->unk4E = arg0->unk38->unk18 >> 0x18;
        objSetDobjOwnKindModel((s32)arg0, 0, (arg0->unk38->unk10 >> 0x10) & 0xFF);
        gobjSetMidProc((s32)arg0, obj023SpinY);
        return;
    }
    gobjSetMidProc((s32)arg0, obj023Idle);
}
#undef obj023Idle
#undef obj023Spin
#undef obj023MotionTilt
#undef obj023FollowPoint
#undef obj023HideByEvtFlag
#undef obj023WaitBattleStart
#undef obj023PickCollision
#undef obj023PulseAlpha
#undef obj023CycleY
#undef obj023SpinY


void obj023Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj023Spin_Arg0 obj023Spin_Arg0__obj023Spin
#define obj023Spin_Inner obj023Spin_Inner__obj023Spin
#define obj023Spin_Mid obj023Spin_Mid__obj023Spin


typedef struct obj023Spin_Inner {
    u8 pad0[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x4C - 0x16];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj023Spin_Inner;

typedef struct obj023Spin_Mid {
    u8 pad0[0x30];
    obj023Spin_Inner *unk30;
} obj023Spin_Mid;

typedef struct obj023Spin_Arg0 {
    u8 pad0[0x24];
    obj023Spin_Mid *unk24;
    u8 pad28[0x90 - 0x28];
    s32 unk90;
    s32 unk94;
    s32 unk98;
} obj023Spin_Arg0;

void obj023Spin(obj023Spin_Arg0 *arg0, obj023Spin_Mid **arg1) {
    obj023Spin_Inner *temp_v0;

    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk10 = (s16) (temp_v0->unk10 + arg0->unk90);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk12 = (s16) (temp_v0->unk12 + arg0->unk94);
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk14 = (s16) (temp_v0->unk14 + arg0->unk98);
}
#undef obj023Spin_Arg0
#undef obj023Spin_Inner
#undef obj023Spin_Mid

#define motionPlay motionPlay__obj023MotionTilt
#define obj023MotionTilt_StructData obj023MotionTilt_StructData__obj023MotionTilt
#define obj023MotionTilt_StructInner obj023MotionTilt_StructInner__obj023MotionTilt
#define obj023MotionTilt_StructMid obj023MotionTilt_StructMid__obj023MotionTilt
#define obj023MotionTilt_StructObj obj023MotionTilt_StructObj__obj023MotionTilt

typedef struct obj023MotionTilt_StructInner {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj023MotionTilt_StructInner;

typedef struct obj023MotionTilt_StructMid {
    u8 pad[0x2C];
    obj023MotionTilt_StructInner *unk2C;
} obj023MotionTilt_StructMid;

typedef struct obj023MotionTilt_StructData {
    u8 pad[0x14];
    s32 unk14;
} obj023MotionTilt_StructData;

typedef struct obj023MotionTilt_StructObj {
    u8 pad[0x24];
    obj023MotionTilt_StructMid *unk24;
    u8 pad28[0x10];
    obj023MotionTilt_StructData *unk38;
    u8 pad3C[0x20];
    s32 unk5C;
} obj023MotionTilt_StructObj;

extern u16 motionPlay();

void obj023MotionTilt(obj023MotionTilt_StructObj *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;
    motionPlay(arg1, temp, arg0, arg1);
    arg0->unk24->unk2C->unk10 = (s16)((u32)arg0->unk38->unk14 >> 16);
    arg0->unk24->unk2C->unk14 = (s16)(arg0->unk38->unk14 & 0xFFFF);
}
#undef motionPlay
#undef obj023MotionTilt_StructData
#undef obj023MotionTilt_StructInner
#undef obj023MotionTilt_StructMid
#undef obj023MotionTilt_StructObj

#define obj023FollowPoint_Inner obj023FollowPoint_Inner__obj023FollowPoint
#define obj023FollowPoint_Mid obj023FollowPoint_Mid__obj023FollowPoint
#define obj023FollowPoint_Obj obj023FollowPoint_Obj__obj023FollowPoint
#define obj023FollowPoint_Sub obj023FollowPoint_Sub__obj023FollowPoint

typedef struct obj023FollowPoint_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj023FollowPoint_Sub;

typedef struct obj023FollowPoint_Mid {
    u8 pad0[0x30];
    obj023FollowPoint_Sub *unk30;
} obj023FollowPoint_Mid;

typedef struct obj023FollowPoint_Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj023FollowPoint_Inner;

typedef struct obj023FollowPoint_Obj {
    u8 pad0[0x24];
    obj023FollowPoint_Mid *unk24;
    u8 pad28[0x38 - 0x28];
    obj023FollowPoint_Inner *unk38;
} obj023FollowPoint_Obj;


void obj023FollowPoint(obj023FollowPoint_Obj *arg0, s32 arg1) {
    arg0->unk24->unk30->unk4 = (f32) *(s16 *) (gGameWork + ((((u32) arg0->unk38->unk10 >> 0x10) & 0xFF) * 2) + 0x11E);
    arg0->unk24->unk30->unk8 = (f32) *(s16 *) (gGameWork + ((((u32) arg0->unk38->unk10 >> 0x10) & 0xFF) * 2) + 0x130);
    arg0->unk24->unk30->unkC = (f32) *(s16 *) (gGameWork + ((((u32) arg0->unk38->unk10 >> 0x10) & 0xFF) * 2) + 0x142);
}
#undef obj023FollowPoint_Inner
#undef obj023FollowPoint_Mid
#undef obj023FollowPoint_Obj
#undef obj023FollowPoint_Sub

#define obj023HideByEvtFlag_Inner obj023HideByEvtFlag_Inner__obj023HideByEvtFlag
#define obj023HideByEvtFlag_Struct obj023HideByEvtFlag_Struct__obj023HideByEvtFlag

typedef struct obj023HideByEvtFlag_Inner {
    u8 pad0[0x14];
    u32 unk14;
} obj023HideByEvtFlag_Inner;

typedef struct obj023HideByEvtFlag_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x38 - 0x30];
    obj023HideByEvtFlag_Inner *unk38;
} obj023HideByEvtFlag_Struct;

extern s32 evtFlagTest();

void obj023HideByEvtFlag(obj023HideByEvtFlag_Struct *arg0, s32 arg1) {
    if (evtFlagTest((u32) arg0->unk38->unk14 >> 0x10, arg0) != 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
        return;
    }
    arg0->unk2C = 0;
}
#undef obj023HideByEvtFlag_Inner
#undef obj023HideByEvtFlag_Struct

#define obj023WaitBattleStart_Obj obj023WaitBattleStart_Obj__obj023WaitBattleStart
#define obj023WaitBattleStart_Struct obj023WaitBattleStart_Struct__obj023WaitBattleStart
#define obj023WaitBattleEnd obj023WaitBattleEnd__obj023WaitBattleStart

void sndPlay(s32 arg0);
extern void obj023WaitBattleEnd();

typedef struct obj023WaitBattleStart_Struct {
    u8 pad0[0x10];
    s16 unk10;
} obj023WaitBattleStart_Struct;

typedef struct obj023WaitBattleStart_Obj {
    u8 pad0[0x24];
    struct {
        u8 pad0[0x30];
        obj023WaitBattleStart_Struct *unk30;
    } *unk24;
} obj023WaitBattleStart_Obj;

extern s32 battleIsActive();
void obj023WaitBattleStart(obj023WaitBattleStart_Obj *arg0, s32 arg1) {
    obj023WaitBattleStart_Struct *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk10 = temp_v0->unk10 - 4;
    if (battleIsActive() == 1) {
        sndPlay(0x6B4);
        gobjSetMidProc((s32) arg0, obj023WaitBattleEnd);
    }
}
#undef obj023WaitBattleStart_Obj
#undef obj023WaitBattleStart_Struct
#undef obj023WaitBattleEnd

#define obj023WaitBattleStart obj023WaitBattleStart__obj023WaitBattleEnd

typedef struct obj023WaitBattleEnd_Struct30 {
    u8 pad0[0x10];
    s16 unk10;
} obj023WaitBattleEnd_Struct30;

typedef struct obj023WaitBattleEnd_Struct24 {
    u8 pad0[0x30];
    obj023WaitBattleEnd_Struct30 *unk30;
} obj023WaitBattleEnd_Struct24;

typedef struct obj023WaitBattleEnd_Obj {
    u8 pad0[0x24];
    obj023WaitBattleEnd_Struct24 *unk24;
} obj023WaitBattleEnd_Obj;

s32 musicTaskSet(s32, s32, s32);
extern void obj023WaitBattleStart(obj023WaitBattleStart_Obj *arg0, s32 arg1);

extern s32 battleIsActive();
void obj023WaitBattleEnd(obj023WaitBattleEnd_Obj *arg0, s32 arg1) {
    obj023WaitBattleEnd_Struct30 *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk10 = temp_v0->unk10 - 4;
    if (battleIsActive() == 0) {
        musicTaskSet(0x1F9, 3, 0);
        gobjSetMidProc((s32) arg0, &obj023WaitBattleStart);
    }
}
#undef obj023WaitBattleStart

#define obj023PickCollision_Obj obj023PickCollision_Obj__obj023PickCollision
#define obj023PickCollision_Struct obj023PickCollision_Struct__obj023PickCollision

typedef struct obj023PickCollision_Struct {
    u8 pad0[0x14];
    u32 unk14;
} obj023PickCollision_Struct;

typedef struct obj023PickCollision_Obj {
    u8 pad0[0x36];
    u16 unk36;
    obj023PickCollision_Struct *unk38;
    u8 pad3c[0x74 - 0x3C];
    s32 unk74;
} obj023PickCollision_Obj;

s32 battleIsActive();                                /* extern */
s32 kindGetAddr(s32, s32);                        /* extern */
extern u8 D_801BCC21;

void obj023PickCollision(obj023PickCollision_Obj *arg0, s32 arg1) {
    s32 var_v0;

    if ((battleIsActive() == 1 && D_801BCC21 == 0xE) || battleIsActive() != 1) {
        var_v0 = kindGetAddr(arg0->unk36 - 1, (arg0->unk38->unk14 >> 16) & 0xFF);
    } else {
        var_v0 = kindGetAddr(arg0->unk36 - 1, (arg0->unk38->unk14 >> 8) & 0xFF);
    }
    arg0->unk74 = var_v0;
}
#undef obj023PickCollision_Obj
#undef obj023PickCollision_Struct

#define obj023PulseAlpha_StructA obj023PulseAlpha_StructA__obj023PulseAlpha
#define obj023PulseAlpha_StructB obj023PulseAlpha_StructB__obj023PulseAlpha
#define obj023PulseAlpha_StructC obj023PulseAlpha_StructC__obj023PulseAlpha

typedef struct obj023PulseAlpha_StructB { u8 pad0[0x10]; u32 unk10; u32 unk14; } obj023PulseAlpha_StructB;
typedef struct obj023PulseAlpha_StructC { u8 pad0[0x30]; u8 *unk30; } obj023PulseAlpha_StructC;
typedef struct obj023PulseAlpha_StructA { u8 pad0[0x38]; obj023PulseAlpha_StructB *unk38; u8 pad3C[0x5C-0x3C]; s16 unk5C; u16 unk5E; } obj023PulseAlpha_StructA;

void obj023PulseAlpha(obj023PulseAlpha_StructA *arg0, obj023PulseAlpha_StructC **arg1) {
    u32 v;
    u32 a;
    u8 c;
    f32 t;
    s16 *p;
    v = (arg0->unk38->unk14 >> 24) & 0xFF;
    a = (arg0->unk38->unk10 >> 8) & 0xFF;
    c = arg0->unk38->unk10 & 0xFF;
    t = ((f64)arg0->unk5C + 1.0) / ((f64)v + 1.0);
    p = &arg0->unk5C;
    (*arg1)->unk30[0x4B] = (u32)((f32)a + ((f32)(u32)c - (f32)a) * t);
    if (arg0->unk5E == 0) {
        *p = *p + 1;
        if (*p >= (s32)v) {
            arg0->unk5E = 1;
            *p = v;
        }
    } else {
        *p = *p - 1;
        if (*p <= 0) {
            arg0->unk5E = 0;
            *p = 0;
        }
    }
}
#undef obj023PulseAlpha_StructA
#undef obj023PulseAlpha_StructB
#undef obj023PulseAlpha_StructC

#define obj023CycleY_Inner obj023CycleY_Inner__obj023CycleY
#define obj023CycleY_Mid obj023CycleY_Mid__obj023CycleY
#define obj023CycleY_Obj obj023CycleY_Obj__obj023CycleY
#define obj023CycleY_Sub obj023CycleY_Sub__obj023CycleY

typedef struct obj023CycleY_Sub {
    u8 pad0[0x8];
    f32 unk8;
} obj023CycleY_Sub;

typedef struct obj023CycleY_Mid {
    u8 pad0[0x30];
    obj023CycleY_Sub *unk30;
} obj023CycleY_Mid;

typedef struct obj023CycleY_Inner {
    u8 pad0[0x8];
    s16 unk8;
    u8 padA[0x18 - 0xA];
    u32 unk18;
} obj023CycleY_Inner;

typedef struct obj023CycleY_Obj {
    u8 pad0[0x38];
    obj023CycleY_Inner *unk38;
    u8 pad3C[0x5C - 0x3C];
    s16 unk5C;
} obj023CycleY_Obj;

void obj023CycleY(obj023CycleY_Obj *arg0, obj023CycleY_Mid **arg1) {
    s32 hi;
    f32 t;
    f32 r;
    f32 base;

    hi = (arg0->unk38->unk18 >> 16) & 0xFF;
    t = (f32)(arg0->unk38->unk18 & 0xFF);
    r = (arg0->unk5C + 1.0) / ((f64)(u32)hi + 1.0);
    base = (f32)arg0->unk38->unk8 / 10.0;
    (*arg1)->unk30->unk8 = (t - base) * r + base;
    arg0->unk5C = arg0->unk5C + 1;
    if (arg0->unk5C >= hi) {
        arg0->unk5C = 0;
    }
}
#undef obj023CycleY_Inner
#undef obj023CycleY_Mid
#undef obj023CycleY_Obj
#undef obj023CycleY_Sub

#define obj023SpinY_Inner obj023SpinY_Inner__obj023SpinY
#define obj023SpinY_Node obj023SpinY_Node__obj023SpinY
#define obj023SpinY_Obj obj023SpinY_Obj__obj023SpinY
#define obj023SpinY_Sub obj023SpinY_Sub__obj023SpinY

typedef struct obj023SpinY_Sub {
    u8 pad0[0x12];
    s16 unk12;
} obj023SpinY_Sub;

typedef struct obj023SpinY_Node {
    u8 pad0[0x30];
    obj023SpinY_Sub *unk30;
} obj023SpinY_Node;

typedef struct obj023SpinY_Inner {
    u8 pad0[0x18];
    u32 unk18;
} obj023SpinY_Inner;

typedef struct obj023SpinY_Obj {
    u8 pad0[0x38];
    obj023SpinY_Inner *unk38;
} obj023SpinY_Obj;

void obj023SpinY(obj023SpinY_Obj *arg0, obj023SpinY_Node **arg1) {
    s32 temp_v0;
    obj023SpinY_Sub *temp_v1;

    temp_v0 = (arg0->unk38->unk18 >> 0x10) & 0xFF;
    if (temp_v0 != 0) {
        temp_v1 = (*arg1)->unk30;
        temp_v1->unk12 = (s16) (temp_v1->unk12 + (0x2000 / temp_v0));
        temp_v1 = (*arg1)->unk30;
        temp_v1->unk12 = (s16) (temp_v1->unk12 & 0x1FFF);
    }
}
#undef obj023SpinY_Inner
#undef obj023SpinY_Node
#undef obj023SpinY_Obj
#undef obj023SpinY_Sub

