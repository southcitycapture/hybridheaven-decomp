#include "context.h"

extern s32 func_802039B0();
extern void func_800208C4(s32);
extern void obj072End();

void obj072ScriptRun(s32 arg0) {
    if (func_802039B0() != 0) {
        func_800208C4(0x4A);
        gobjSetMidProc(arg0, obj072End);
    }
}
