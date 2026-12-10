#include "common.h"

s32 demoTalkUpdate(void);

s32 demo07Cut0Task7Thread0Act13Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0xE;
    }
    return 0xD;
}
