#include "common.h"

s32 demoTalkUpdate(void);

s32 demo18Cut0Task7Thread0Act25Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x1A;
    }
    return 0x19;
}
