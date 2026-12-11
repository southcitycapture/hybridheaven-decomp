#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern s32 itemObjBoxIsMoving(u16);
extern u8 D_801BBE22[];
extern void playerItemTake(s32 arg0, s32 arg1);

void playerItemWaitBox(s32 arg0, s32 arg1) {
    if (itemObjBoxIsMoving(*(u16 *)&D_801BBE22[0x12]) == 0) {
        gobjSetMidProc(arg0, playerItemTake);
    }
}
