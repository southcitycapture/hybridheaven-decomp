#include "common.h"

s32 demoTalkUpdate(void);

s32 demo06Cut0Task7Thread0Act139Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x8C;
    }
    return 0x8B;
}
