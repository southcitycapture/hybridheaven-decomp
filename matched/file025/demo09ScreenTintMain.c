#include "context.h"

extern s32 gDemo09ScreenTintAlive;
extern s32 gDemo09ScreenTintVisible;

void demo09ScreenTintMain(s32 arg0, void **arg1) {
    if (gDemo09ScreenTintVisible != 0) {
        ((u8 *)*arg1)[0x22] = 1;
    } else {
        ((u8 *)*arg1)[0x22] = 0;
    }
    if (gDemo09ScreenTintAlive == 0) {
        gobjDestroy(arg0);
    }
}
