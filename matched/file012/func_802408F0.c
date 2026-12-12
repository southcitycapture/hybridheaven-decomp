#include "common.h"

extern void motionResetBlend();
extern void gobjSetMidProc(void *a0, void *a1);
extern void func_8024092C();

typedef struct func_802408F0_Struct {
    u8 pad[0x5C];
    void *unk5C;
} func_802408F0_Struct;

void func_802408F0(func_802408F0_Struct *arg0, s32 arg1) {
    void *temp = arg0->unk5C;

    motionResetBlend(arg1, temp, arg1);
    gobjSetMidProc(arg0, func_8024092C);
}
