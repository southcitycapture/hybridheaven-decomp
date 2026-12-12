#include "context.h"

typedef struct battleGrappleMoveAttempt_Struct {
    u8 pad0[0x1C];
    u8 unk1C[4];
    u16 unk20;
    u8 unk22[2];
} battleGrappleMoveAttempt_Struct;
extern s32 func_801DB6B8();
extern s32 motionGetLength(void *);
extern s32 motionScaleFrames(s32);
extern void motionSetReverse(s32, void *);
extern void battleGrappleMoveResolve();

void battleGrappleMoveAttempt(s32 arg0, s32 arg1) {
    battleGrappleMoveAttempt_Struct *sp24;
    battleGrappleMoveLandByTech_Struct *a3;
    s32 v1;
    u16 a0;

    sp24 = (battleGrappleMoveAttempt_Struct *)((battleGrappleMoveWaitStep_Struct *)arg0)->unk5C;
    if (arg0 == D_801BBCCC) {
        a3 = &D_801BC03C;
    } else {
        a3 = &D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        v1 = (s32)&D_801BC03C;
    } else {
        v1 = (s32)&D_801BC3D8;
    }
    func_801DB6B8(arg0, arg1, 0, a3);
    if (((battleGrappleMoveGetUp_Struct *)a3)->unk30 << 19 >> 31 == 1) {
        a0 = ((battleGrappleMoveLandByTech_Struct *)v1)->unk2D9;
    } else {
        a0 = a3->unk2D9;
    }
    if (a0 == 0x3C || a0 == 0x3B || a0 == 0x3D) {
        v1 = 0;
    } else if (a0 == 0x2B) {
        v1 = motionScaleFrames(10) & 0xFFFF;
    } else {
        v1 = (u32)((f64)(u32)motionGetLength(sp24->unk1C) * (0.15)) & 0xFFFF;
    }
    if (v1 < sp24->unk20) {
        motionSetReverse(arg1, sp24->unk22);
        gobjSetMidProc(arg0, battleGrappleMoveResolve);
    }
}
