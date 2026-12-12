#include "common.h"

extern u8 D_801BBD54;
extern void pakScreenClear();
extern void demoSkipToEnd(void);
extern void gobjSetMidProc(s32, void *);
extern void obj036CutEnd(s32 arg0, s32 arg1);

void obj036SkipWaitFade(s32 arg0, s32 arg1) {
    if (D_801BBD54 == 0) {
        pakScreenClear();
        demoSkipToEnd();
        gobjSetMidProc(arg0, obj036CutEnd);
    }
}
