#include "context.h"
void func_803748C0(s32 arg0);
extern void gobjSetMidProc(s32, void (*)(void));
void func_80374B74(u64 arg0);

void func_80374960(s32 arg0, s32 arg1) {
    func_803748C0(arg0);
    gobjSetMidProc(arg0, &func_80374B74);
}
