#include "context.h"
void obj037RunTask1(s32 arg0, s32 arg1);

extern void demoLightSpinReset();
extern s32 demoIsRunning();

void obj037Main(s32 arg0, s32 arg1) {
    D_801E0C38 = 1;
    demoLightSpinReset();
    if (demoIsRunning() != 0) {
        gobjSetMidProc(arg0, &obj037RunTask1);
    }
}
