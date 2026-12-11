#include "context.h"

void titleSkipWaitFade();
extern const u8 D_801CEC6C[];
extern const u8 D_801CEC7C[];
extern const u8 D_801CEC8C[];
extern const u8 D_801CEC9C[];
extern const u8 D_801CECAC[];
extern const u8 D_801CECBC[];
extern const u8 D_801CECCC[];

void titleSkipMenuDraw(s32 arg0, s32 arg1) {
    u16 *p = (u16 *)&D_801CC8D0;

    *p = *p + 1;
    if (*p >= 0x1E) {
        func_8001B204(0, 0x7D0, (s16) ((gTitleCursor * 0xA) + 0x76), D_801CEC6C);
        func_8001B204(1, 0x7D0, 0x76, D_801CEC7C);
        func_8001B204(2, 0x7D0, 0x80, D_801CEC8C);
        func_8001B204(3, 0x7D0, 0x8A, D_801CEC9C);
        func_8001B204(4, 0x7D0, 0x94, D_801CECAC);
        if (gExpansionPak == 1) {
            func_8001B204(5, 0x7D0, 0x9E, D_801CECBC);
        } else {
            func_8001B204(5, 0x7D0, 0x9E, D_801CECCC, 6);
        }
        gobjSetMidProc(arg0, titleSkipWaitFade);
    }
}
