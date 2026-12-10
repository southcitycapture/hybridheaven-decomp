#include "common.h"

s32 demoTalkUpdate(void);

s32 demo19Cut1Task7Thread0Act35Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x24;
    }
    return 0x23;
}
