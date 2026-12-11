#include "common.h"


struct savePointWaitClose_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};
extern s32 itemObjBoxIsMoving(u16);
extern void gobjSetMidProc(void *, void *);
extern u16 D_801BBBF8;
extern void savePointStepOff();

void savePointWaitClose(struct savePointWaitClose_Struct *arg0, s32 arg1) {
    if (itemObjBoxIsMoving(D_801BBBF8) == 0) {
        arg0->unk2C = arg0->unk2C & ~0x80;
        gobjSetMidProc(arg0, savePointStepOff);
    }
}
