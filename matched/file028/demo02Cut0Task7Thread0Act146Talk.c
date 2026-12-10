#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut0Task7Thread0Act146Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x93;
    }
    return 0x92;
}
