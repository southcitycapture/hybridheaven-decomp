#include "context.h"

extern u8 D_801BCC25[];
extern void battleMotionCamRestore();

struct battleMotionCamHold_Struct {
    u8 pad0[0x42];
    s16 unk42;
    u8 pad44[0x18];
    u16 unk5C;
    u16 unk5E;
};

void battleMotionCamHold(s32 arg0, s32 arg1) {
    struct battleMotionCamHold_Struct *ptr;

    ptr = (struct battleMotionCamHold_Struct *)D_801BCC24.unkE4;
    if (ptr->unk42 == 0 && (s32)ptr->unk5E++ < (s32)ptr->unk5C) {
    } else {
        gobjSetMidProc(arg0, battleMotionCamRestore);
    }
}
