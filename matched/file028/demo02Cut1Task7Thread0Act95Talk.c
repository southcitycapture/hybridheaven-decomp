#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut1Task7Thread0Act95Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x60;
    }
    return 0x5F;
}
