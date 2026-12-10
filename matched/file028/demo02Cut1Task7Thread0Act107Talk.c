#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut1Task7Thread0Act107Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x6C;
    }
    return 0x6B;
}
