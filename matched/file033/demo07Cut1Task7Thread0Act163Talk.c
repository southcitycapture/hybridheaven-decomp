#include "common.h"

s32 demoTalkUpdate(void);

s32 demo07Cut1Task7Thread0Act163Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xA4;
    }
    return 0xA3;
}
