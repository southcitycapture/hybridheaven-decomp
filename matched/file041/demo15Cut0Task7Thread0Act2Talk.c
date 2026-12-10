#include "common.h"

s32 demoTalkUpdate(void);

s32 demo15Cut0Task7Thread0Act2Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3;
    }
    return 0x2;
}
