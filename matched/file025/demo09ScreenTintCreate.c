#include "context.h"
extern void *gobjCreateChild(s32, void *);
extern u8 func_8038D8B8[];

extern u8 D_801DA61C[];
extern u8 D_801DA630[];
extern s32 gDemo09ScreenTintAlive;
extern s32 gDemo09ScreenTintVisible;

s32 demo09ScreenTintCreate(void) {
    if (gobjCreateChild(*(s32 *)(func_8038D8B8 + 0x14), D_801DA61C) == 0) {
        return 0;
    }
    if (gobjCreateChild(*(s32 *)(func_8038D8B8 + 0x14), D_801DA630) == 0) {
        return 0;
    }
    gDemo09ScreenTintAlive = 1;
    gDemo09ScreenTintVisible = 1;
    return 1;
}
