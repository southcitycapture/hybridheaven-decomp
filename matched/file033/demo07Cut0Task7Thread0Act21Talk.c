#include "common.h"

s32 demoTalkUpdate(void);

s32 demo07Cut0Task7Thread0Act21Talk(s32 arg0, s32 arg1) {
    if (demoTalkUpdate() != 0) {
        return 0x16;
    }
    return 0x15;
}
