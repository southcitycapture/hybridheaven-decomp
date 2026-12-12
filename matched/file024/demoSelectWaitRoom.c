#include "common.h"

extern void gobjSetMidProc();
extern u8 gGameWork[];
extern void demoSelectMenu();

void demoSelectWaitRoom(s32 arg0, s32 arg1) {
    if (gGameWork[0x164] == 0 && gGameWork[0x17E] == 8) {
        gobjSetMidProc(arg0, demoSelectMenu);
    }
}
