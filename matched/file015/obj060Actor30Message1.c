#include "context.h"


s32 func_80133A24(s32);
extern void obj060Actor30Message2();

extern obj060Actor30Message1_Struct D_802534A0;
extern u8 D_80253524[];

void obj060Actor30Message1(s32 arg0, s32 arg1) {
    if (func_80133A24(0x73) != 0) {
        func_801339D0(0x73);
        func_8013A1B4(arg1, D_802534A0, 0xFFFFFF);
        func_800179B0(D_80253524);
        gobjSetMidProc((void *) arg0, (void *) obj060Actor30Message2);
    }
}
