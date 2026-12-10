#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut4Task7Thread0Act59Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x3C;
    }
    return 0x3B;
}
