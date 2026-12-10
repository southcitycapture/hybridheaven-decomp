#include "common.h"

s32 demoTalkUpdate(void);

s32 demo18Cut0Task7Thread0Act55Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x38;
    }
    return 0x37;
}
