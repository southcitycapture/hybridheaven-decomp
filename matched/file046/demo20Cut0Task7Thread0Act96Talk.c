#include "common.h"

s32 demoTalkUpdate(void);

s32 demo20Cut0Task7Thread0Act96Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x61;
    }
    return 0x60;
}
