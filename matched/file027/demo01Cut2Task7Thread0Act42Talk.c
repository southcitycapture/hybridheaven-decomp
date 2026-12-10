#include "common.h"

extern s32 demoTalkUpdate(void);

s32 demo01Cut2Task7Thread0Act42Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x2B;
    }
    return 0x2A;
}
