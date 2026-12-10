#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut0Task7Thread0Act47Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x30;
    }
    return 0x2F;
}
