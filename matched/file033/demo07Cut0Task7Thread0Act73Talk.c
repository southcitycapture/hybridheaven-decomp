#include "common.h"

s32 demoTalkUpdate(void);

s32 demo07Cut0Task7Thread0Act73Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4A;
    }
    return 0x49;
}
