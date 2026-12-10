#include "context.h"

extern void obj117Rise();

void obj117Main(void *arg0, s32 arg1) {
    if (func_80133A24(0x146) != 0) {
        func_80020744(0x12B);
        gobjSetMidProc(arg0, obj117Rise);
    }
}
