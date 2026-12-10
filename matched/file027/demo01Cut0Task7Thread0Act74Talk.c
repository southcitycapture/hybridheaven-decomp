#include "common.h"

extern s32 demoTalkUpdate(void);

s32 demo01Cut0Task7Thread0Act74Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4B;
    }
    return 0x4A;
}
