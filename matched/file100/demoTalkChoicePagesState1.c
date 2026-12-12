#include "common.h"
s32 msgChoiceMatches();                                /* extern */
extern s32 gDemoTalkChoicePagesState;
extern s32 D_8038DBE4;
extern s32 D_8038DBE8;

s32 demoTalkChoicePagesState1(void) {
    if (msgChoiceMatches() != 0) {
        if (D_8038DBE8 < ++D_8038DBE4) {
            gDemoTalkChoicePagesState = 2;
            return 0;
        }
        gDemoTalkChoicePagesState = 0;
    }
    return 0;
}
