#include "context.h"

extern void func_8001F74C();
extern s32 func_80203830(void *, s32);
extern s32 func_8020394C(void);
extern s32 D_801BCC78;
extern u8 D_8024732C[];
extern void obj062Run();

void obj062Setup(s32 arg0, s32 arg1) {
    func_8001F74C();
    func_80203830(arg0, D_8024732C);
    D_801BCC78 = arg0;
    func_8020394C();
    gobjSetMidProc((void *)arg0, obj062Run);
}
