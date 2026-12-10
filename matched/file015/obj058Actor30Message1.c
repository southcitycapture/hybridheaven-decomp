#include "context.h"

typedef struct obj058Actor30Message1_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30Message1_Struct;

extern void func_800179B0(void *);
extern u8 D_80252134[];
extern void obj058Actor30Message2();

void obj058Actor30Message1(obj058Actor30Message1_Struct *arg0, s32 arg1) {
    s32 temp;

    temp = arg0->unk5C;
    if (func_80010550(arg1, temp, arg1) != 0) {
        func_800179B0(D_80252134);
        gobjSetMidProc(arg0, obj058Actor30Message2);
    }
}
