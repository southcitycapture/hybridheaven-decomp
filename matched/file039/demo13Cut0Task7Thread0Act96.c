#include "common.h"

s32 demoTalkChoiceHoldStep(void);

s32 demo13Cut0Task7Thread0Act96(s32 arg0, s32 arg1) {
    if (demoTalkChoiceHoldStep() != 0) {
        return 0x61;
    }
    return 0x60;
}
