#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut4Task7Thread0Act51Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x34;
    }
    return 0x33;
}
