#include "common.h"

s32 demoCrossFadeBoardIsDone(void);

s32 demo09Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if (demoCrossFadeBoardIsDone() != 0) {
        return 0x8;
    }
    return 0x7;
}
