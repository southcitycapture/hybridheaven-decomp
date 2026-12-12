#include "context.h"

extern s32 gDemoTalkChoiceHoldState;
extern s32 gDemoTalkChoiceHoldTimer;

s32 demoTalkChoiceHoldState0(void) {
    gDemoTalkChoiceHoldTimer = 0;
    gDemoTalkChoiceHoldState = 1;
    return 0;
}
