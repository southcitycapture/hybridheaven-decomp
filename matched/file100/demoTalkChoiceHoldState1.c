#include "context.h"

extern s32 gDemoTalkChoiceHoldState;
extern s32 gDemoTalkChoiceHoldTimer;
extern s32 gDemoTalkChoiceHoldFrames;

s32 demoTalkChoiceHoldState1(void) {
    if (gDemoTalkChoiceHoldFrames < gDemoTalkChoiceHoldTimer) {
        gDemoTalkChoiceHoldState = 2;
    }
    gDemoTalkChoiceHoldTimer += 1;
    return 0;
}
