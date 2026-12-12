#include "common.h"

extern s32 demoTalkSetChoice(s32 arg0);
extern s32 D_8038DBB8;

s32 demoTalkChoiceRangeState2(void) {
    D_8038DBB8 = 0;
    demoTalkSetChoice(0);
    return 1;
}
