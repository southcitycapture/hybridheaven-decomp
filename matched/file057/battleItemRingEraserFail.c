#include "common.h"
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;

extern u8 gProcDobjs[];
extern u8 gGameWork[];
extern u8 D_801E4070[];
extern battleItemFxRestorer_StructA *gBattleFxObj;
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 gobjCollectDobjs(void *);
extern s32 func_801DB6B8(s32, s32, u8);
void battleItemUseWaitFx(void *arg0, s32 arg1);

typedef struct battleItemRingEraserFail_Base {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemRingEraserFail_Base;

typedef struct battleItemRingEraserFail_Obj {
    u8 pad0[0x20];
    u16 unk20;
    u8 pad1[0x5C - 0x22];
    void *unk5C;
    u8 pad2[0x7C - 0x60];
    s32 unk7C;
    u16 unk80;
} battleItemRingEraserFail_Obj;

typedef struct battleItemRingEraserFail_Hw {
    u8 pad0[0x4C];
    u16 unk4C;
} battleItemRingEraserFail_Hw;

extern u8 D_80385590[];
extern u16 motionScaleFrames(s32);
extern void modelPlayVoiceResetExtra(void *, void *, s32);
extern void battleItemRestoreMotion(void *, void *);

void battleItemRingEraserFail(void *arg0, s32 arg1) {
    void *var_s0;
    void *temp_v1;

    if (arg0 != ((battleItemRingEraserFail_Base *)gGameWork)->unkDC) {
        var_s0 = ((battleItemRingEraserFail_Base *)gGameWork)->unkDC;
    } else {
        var_s0 = ((battleItemRingEraserFail_Base *)gGameWork)->unkEC;
    }
    temp_v1 = ((battleItemRingEraserFail_Obj *)var_s0)->unk5C;
    gobjCollectDobjs(var_s0);
    if (((battleItemRingEraserFail_Obj *)temp_v1)->unk80 == 0) {
        if (((battleItemRingEraserFail_Obj *)temp_v1)->unk20 == 0) {
            modelPlayVoiceResetExtra(var_s0, gProcDobjs, 0);
        } else if (((battleItemRingEraserFail_Obj *)temp_v1)->unk7C == (s32)D_80385590) {
            if (((battleItemRingEraserFail_Obj *)temp_v1)->unk20 == motionScaleFrames(3)) {
                ((battleItemRingEraserFail_Hw *)gBattleFxObj)->unk4C++;
            }
        } else {
            if (((battleItemRingEraserFail_Obj *)temp_v1)->unk20 == motionScaleFrames(0x27)) {
                ((battleItemRingEraserFail_Hw *)gBattleFxObj)->unk4C++;
            }
        }
    }
    func_801DB6B8(var_s0, (s32)gProcDobjs, 0);
    if (((battleItemRingEraserFail_Obj *)temp_v1)->unk7C == (s32)D_801E4070 && ((battleItemRingEraserFail_Obj *)temp_v1)->unk80 == 0) {
        battleItemRestoreMotion(var_s0, gProcDobjs);
        gobjSetMidProc(arg0, battleItemUseWaitFx);
    }
    gobjCollectDobjs(arg0);
}
