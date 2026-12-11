#include "context.h"

extern void gobjDestroy(s32 arg0);
extern s32 gDemo09ScreenTintAlive;

void demo09ScreenTintAuxWait(s32 arg0, s32 arg1) {
    if (gDemo09ScreenTintAlive == 0) {
        gobjDestroy(arg0);
    }
}
