#include "context.h"

extern s32 D_801D8CF8;
extern s32 D_801D8D00;

void func_801BF9B0(s32 arg0);
void func_801C0058(void);
extern void func_801BF388(s32 arg0, s32 arg1);
extern void func_801BF604(s32 arg0, s32 arg1);

void func_801BF598(s32 arg0, s32 arg1) {
    if (D_801D8CF8 != 0) {
        func_801C0058();
        gobjSetMidProc(arg0, (void *) func_801BF604);
        return;
    }
    func_801BF9B0(arg0);
    D_801D8D00 = 0;
    gobjSetMidProc(arg0, (void *) func_801BF388);
}
