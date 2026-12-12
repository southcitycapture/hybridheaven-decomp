#include "common.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(s32, void *);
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
extern f32 D_8018DA80;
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
