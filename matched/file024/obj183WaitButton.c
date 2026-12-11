#include "context.h"

extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern u16 D_80089474[];

void obj183WaitButton(s32 arg0, s32 arg1) {
    if (D_80089474[2] & 0xB000) {
        func_8012FE50(0x17, 0x73, 1, 1, 0);
    }
}
