#include "context.h"

extern u8 D_801BEBAC[];

s32 pakSelectedSlotEmpty(void) {
    if (*(u8 *)&gPakSelected == 1 && D_801BEB84[*(u8 *)&gPakCursorLeft * 8] == 1) {
        return 0;
    }
    if (*(u8 *)&gPakSelected == 2 && D_801BEBAC[*(u8 *)&gPakCursorLeft * 8] == 1) {
        return 0;
    }
    return 1;
}
