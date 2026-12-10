#include "context.h"

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_801FBBD0[];
extern u8 D_801FBBD4[];

s32 demo00Cut0Task7Thread0Act2(s32 arg0, s32 arg1) {
    func_8001B204(0, 0, 0, D_801FBBD0);
    func_8001B204(1, 0, 0, D_801FBBD4);
    return 2;
}
