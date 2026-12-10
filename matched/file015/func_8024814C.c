#include "context.h"

extern s32 func_800178E8();
extern void sndPlay(s32);
extern void func_80248190();

void func_8024814C(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        sndPlay(7);
        gobjSetMidProc(arg0, func_80248190);
    }
}
