#include "common.h"

s32 demoTalkUpdate(void);

s32 demo02Cut0Task7Thread0Act72Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x49;
    }
    return 0x48;
}
