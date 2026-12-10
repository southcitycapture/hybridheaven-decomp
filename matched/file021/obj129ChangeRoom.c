#include "common.h"

extern void func_80020744(s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);

void obj129ChangeRoom(s32 arg0, s32 arg1) {
    func_80020744(7);
    func_8012FE50(0xF, 0x5A, 6, 2, 2);
}
