#include "common.h"

s32 demoTalkUpdate(void);

s32 demo19Cut1Task7Thread0Act19Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x14;
    }
    return 0x13;
}
