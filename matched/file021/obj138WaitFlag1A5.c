#include "context.h"

extern void obj138Rise();

void obj138WaitFlag1A5(s32 arg0, s32 arg1) {
    if (func_80133A24(0x1A5) != 0) {
        func_80020744(0x1A1);
        gobjSetMidProc(arg0, (void *)obj138Rise);
    }
}
