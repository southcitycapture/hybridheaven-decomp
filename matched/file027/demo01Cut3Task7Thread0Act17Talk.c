#include "common.h"

extern s32 demoTalkUpdate(void);

s32 demo01Cut3Task7Thread0Act17Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x12;
    }
    return 0x11;
}
