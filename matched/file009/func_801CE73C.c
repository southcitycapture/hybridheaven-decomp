#include "common.h"

extern void gobjSetMidProc(void *arg0, s32 arg1);

typedef struct func_801CE73C_Struct {
    u8 pad[0x8C];
    s32 unk8C;
} func_801CE73C_Struct;

void func_801CE73C(func_801CE73C_Struct *arg0, s32 arg1) {
    gobjSetMidProc(arg0, arg0->unk8C);
}
