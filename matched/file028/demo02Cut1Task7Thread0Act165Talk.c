#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut1Task7Thread0Act165Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA6;
    }
    return 0xA5;
}
