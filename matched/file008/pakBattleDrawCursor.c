#include "common.h"

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern const u8 D_8018ED3C[];
extern const u8 D_8018ED44[];

void pakBattleDrawCursor(u8 arg0, u8 arg1) {
    if (arg0 == 0) {
        func_8001B204(0xF, 0x22, (s16) ((arg1 * 0xD) + 0xA7), D_8018ED3C, 4);
        return;
    }
    func_8001B204(0x13, 0xA8, (s16) ((arg1 * 0xD) + 0xA7), D_8018ED44, 4);
}
