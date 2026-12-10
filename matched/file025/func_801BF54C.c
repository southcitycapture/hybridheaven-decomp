#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern s32 func_801BFFCC(void);
extern void func_801BF598(s32 arg0, s32 arg1);
extern s32 D_801D8CF4;
extern s32 D_801D8CF8;

void func_801BF54C(s32 arg0, s32 arg1) {
    if (D_801D8CF8 == 0) {
        func_801BFFCC();
    }
    D_801D8CF4 = 0;
    gobjSetMidProc(arg0, func_801BF598);
}
