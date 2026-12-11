#include "common.h"

extern u8 D_801BBD54;
extern void func_80142570();
extern void demoSkipToEnd(void);
extern void gobjSetMidProc(s32, void *);
extern void obj036CutEnd(s32 arg0, s32 arg1);

void obj036SkipWaitFade(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        func_80142570();
        demoSkipToEnd();
        gobjSetMidProc(arg0, obj036CutEnd);
    }
}
