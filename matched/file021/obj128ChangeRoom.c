#include "common.h"

extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern s16 D_801BBBF6;

void obj128ChangeRoom(s32 arg0, s32 arg1) {
    D_801BBBF6 = 1;
    func_8012FE50(0x1E, 0x54, 6, 1, 1);
}
