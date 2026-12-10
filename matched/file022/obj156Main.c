#include "common.h"

extern s32 func_80133A24(s32);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void obj156Rise();

void obj156Main(s32 arg0, s32 arg1) {
    if (func_80133A24(493) != 0) {
        gobjSetMidProc(arg0, obj156Rise);
    }
}
