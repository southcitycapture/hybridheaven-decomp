#include "context.h"

extern s32 gDemoTalkChoiceRangeState;
extern s32 gDemoTalkChoiceRangeTimer;

s32 demoTalkChoiceRangeState0(void) {
    gDemoTalkChoiceRangeTimer = 0;
    gDemoTalkChoiceRangeState = 1;
    return 0;
}
