#include "common.h"

extern s32 demoTaskInit(s32);
extern s32 demoTalkInitHook(s32 arg0, s32 arg1);
extern s32 D_8038DB8C;
extern s32 D_8038DB90;
extern s32 D_8038DB94;
extern s32 D_8038E110;

void demoTalkInit(void) {
    D_8038E110 = 0;
    demoTalkInitHook(D_8038DB90, D_8038DB94);
    demoTaskInit(7);
    D_8038E110 = 1;
    D_8038DB8C = 0;
}
