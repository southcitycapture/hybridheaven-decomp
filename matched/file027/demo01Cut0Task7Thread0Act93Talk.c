#include "common.h"

extern s32 demoTalkUpdate(void);

s32 demo01Cut0Task7Thread0Act93Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x5E;
    }
    return 0x5D;
}
