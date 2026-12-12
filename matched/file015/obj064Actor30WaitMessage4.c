#include "context.h"

struct obj064Actor30WaitMessage4_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    s16 unk90;
};

extern s32 doorGetByIndex(s32);
extern void func_801C3B7C(s32);
extern void obj064Actor30CamLine456();
extern obj064Actor30Place_Vec D_80254AE8;

void obj064Actor30WaitMessage4(struct obj064Actor30WaitMessage4_Struct *arg0, void **arg1, void **arg2) {
    s32 f;

    f = arg0->unk5C;
    if (motionPlay(arg1, f, arg2) != 0 && msgIsDone() != 0) {
        func_801C3B7C(doorGetByIndex(8));
        humanoidSetNodesMotion(arg1, D_80254AE8, 0xFFFFFF);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30CamLine456);
    }
}
