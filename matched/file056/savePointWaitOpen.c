#include "common.h"


extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern void motionResetBlend(s32, s32);
extern s32 motionClearLoop(s32 *, u16 *);
extern s32 itemObjBoxIsMoving(u16);
extern u16 D_801BBBF8;
extern void savePointWalkTo();

void savePointWaitOpen(struct savePointWaitOpen_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    motionPlay(arg1, temp_a1);
    if (itemObjBoxIsMoving(D_801BBBF8) == 0) {
        arg0->unk2C &= ~0x80;
        motionClearLoop(arg1, temp_a1 + 0x22);
        motionResetBlend(arg1, temp_a1);
        gobjSetMidProc(arg0, savePointWalkTo);
    }
}
