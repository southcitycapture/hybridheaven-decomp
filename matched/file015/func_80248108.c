#include "context.h"

s32 func_800178E8();
void func_800179B0(void *);
extern u8 D_80252DEC[];
void obj059WaitMessage();

void func_80248108(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_800179B0(D_80252DEC);
        gobjSetMidProc(arg0, obj059WaitMessage);
    }
}
