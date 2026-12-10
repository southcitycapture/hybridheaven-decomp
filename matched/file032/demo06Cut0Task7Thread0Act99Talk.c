#include "common.h"

s32 demoTalkUpdate(void);

s32 demo06Cut0Task7Thread0Act99Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x64;
    }
    return 0x63;
}
