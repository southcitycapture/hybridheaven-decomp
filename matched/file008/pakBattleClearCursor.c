#include "common.h"

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern const u8 D_8018ED4C[];
extern const u8 D_8018ED50[];

void pakBattleClearCursor(u8 arg0) {
    if (!arg0) {
        func_8001B204(0xF, 0, 0, D_8018ED4C);
        return;
    }
    func_8001B204(0x13, 0, 0, D_8018ED50);
}
