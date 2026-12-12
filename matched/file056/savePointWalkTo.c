#include "common.h"
extern u16 D_801BBBF8;
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern void motionResetBlend(s32, s32);
typedef struct savePointStepOff_Glob {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} savePointStepOff_Glob;

extern s32 itemObjGetPos(u16, void *);
extern savePointStepOff_Glob D_80388778;
extern u16 motionBlendToAll(s32, s32, savePointStepOff_Glob, s32);
extern void func_801C4908(void *, s32, s32, s32);
extern s32 objIsFartherXZ(void *, s32, s32, f32);
extern void savePointCamSet();
extern struct savePointStepOff_Glob gPlayerIdleMotionReq;

struct savePointWalkTo_Obj {
    u8 pad0[0x1C];
    s32 unk1C;
};
struct savePointWalkTo_Struct {
    u8 pad0[0x5C];
    struct savePointWalkTo_Obj *unk5C;
};

void savePointWalkTo(struct savePointWalkTo_Struct *arg0, s32 arg1) {
    f32 sp2C[7];
    struct savePointWalkTo_Obj *temp_s0;

    temp_s0 = arg0->unk5C;
    itemObjGetPos(D_801BBBF8, sp2C);
    func_801C4908(arg0, *(s32 *)&sp2C[0], *(s32 *)&sp2C[2], 0x80);
    if (objIsFartherXZ(arg0, *(s32 *)&sp2C[0], *(s32 *)&sp2C[2], 3.0f) == 0) {
        motionResetBlend(arg1, (s32)temp_s0);
        motionBlendToAll(arg1, temp_s0, gPlayerIdleMotionReq, 5);
        gobjSetMidProc(arg0, &savePointCamSet);
    }
    if (temp_s0->unk1C == 0x0168003E) {
        motionPlay(arg1, temp_s0);
        return;
    }
    motionBlendToAll(arg1, temp_s0, D_80388778, 0xA);
}
