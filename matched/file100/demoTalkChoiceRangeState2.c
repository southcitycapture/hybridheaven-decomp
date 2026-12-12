#include "common.h"

extern s32 demoTalkSetChoice(s32 arg0);
extern s32 gDemoTalkChoiceRangeRunning;

s32 demoTalkChoiceRangeState2(void) {
    gDemoTalkChoiceRangeRunning = 0;
    demoTalkSetChoice(0);
    return 1;
}
