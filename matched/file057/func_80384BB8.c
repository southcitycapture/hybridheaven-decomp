#include "context.h"
extern void gobjSetMidProc(void *, s32);
void func_80384BF8(s32 arg1, s32 arg2);

s32 func_80126A0C(s32, s32, s32);

void func_80384BB8(s32 arg0, void *arg1) {
    if (func_80126A0C(arg0, 0xC1, 0) != 0) {
        gobjSetMidProc(arg0, &func_80384BF8);
    }
}
