#include "common.h"

extern void gobjSetMidProc();
extern u8 D_801BBBF0[];
extern void demoSelectMenu();

void demoSelectWaitRoom(s32 arg0, s32 arg1) {
    if (D_801BBBF0[0x164] == 0 && D_801BBBF0[0x17E] == 8) {
        gobjSetMidProc(arg0, demoSelectMenu);
    }
}
