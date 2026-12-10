#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut1Task7Thread0Act151Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x98;
    }
    return 0x97;
}
