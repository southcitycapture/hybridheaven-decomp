#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut0Task7Thread0Act162Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA3;
    }
    return 0xA2;
}
