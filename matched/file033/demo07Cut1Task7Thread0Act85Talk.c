#include "common.h"

s32 demoTalkUpdate(void);

s32 demo07Cut1Task7Thread0Act85Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x56;
    }
    return 0x55;
}
