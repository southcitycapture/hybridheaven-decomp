#include "common.h"

s32 demoTalkUpdate(void);

s32 demo27Cut0Task7Thread0Act3Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x4;
    }
    return 0x3;
}
