#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void pakPromptConnect(void);
extern void func_801C3BD8();

void func_801C3BA4(s32 arg0, s32 arg1) {
    pakPromptConnect();
    gobjSetMidProc(arg0, &func_801C3BD8);
}
