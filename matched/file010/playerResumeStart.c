#include "common.h"

typedef struct playerResumeStart_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x5C - 0x30];
    s32 unk5C;
} playerResumeStart_Struct;

extern void gobjSetMidProc(void *, s32);
extern void motionResetBlend();
extern u8 D_801BBE1A[];
extern s16 D_80216C10;
extern void playerResumeWait();

void playerResumeStart(playerResumeStart_Struct *arg0, void *arg1) {
    s32 temp;

    temp = arg0->unk5C;
    arg0->unk2C &= ~0x80;
    D_80216C10 = 0;
    motionResetBlend(arg1, temp, arg0, arg1);
    D_801BBE1A[6] = 1;
    gobjSetMidProc(arg0, playerResumeWait);
}
