#include "common.h"

s32 demoTalkUpdate(void);

s32 demo04Cut0Task7Thread0Act34Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x23;
    }
    return 0x22;
}
