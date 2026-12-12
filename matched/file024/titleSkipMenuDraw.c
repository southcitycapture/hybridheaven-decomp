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
        msgPrintf(0, 0x7D0, (s16) ((gTitleCursor * 0xA) + 0x76), D_801CEC6C);
        msgPrintf(1, 0x7D0, 0x76, D_801CEC7C);
        msgPrintf(2, 0x7D0, 0x80, D_801CEC8C);
        msgPrintf(3, 0x7D0, 0x8A, D_801CEC9C);
        msgPrintf(4, 0x7D0, 0x94, D_801CECAC);
        if (gExpansionPak == 1) {
            msgPrintf(5, 0x7D0, 0x9E, D_801CECBC);
        } else {
            msgPrintf(5, 0x7D0, 0x9E, D_801CECCC, 6);
        }
        gobjSetMidProc(arg0, titleSkipWaitFade);
    }
}
