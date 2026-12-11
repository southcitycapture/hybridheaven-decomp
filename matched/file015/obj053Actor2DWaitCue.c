#include "context.h"
void obj053Actor2DMotion(void *arg0, s32 arg1);

extern s32 func_80133A24(s32);
extern void func_801339D0(s32);

void obj053Actor2DWaitCue(void *arg0, s32 arg1) {
    if (func_80133A24(0x77) != 0) {
        func_801339D0(0x77);
        gobjSetMidProc(arg0, obj053Actor2DMotion);
    }
}
