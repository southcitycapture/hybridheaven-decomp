#include "common.h"

s32 demoCrossFadeBoardCreate(void);

s32 demo09Cut0Task6Thread0Act6(s32 arg0, s32 arg1) {
    if (demoCrossFadeBoardCreate() != 0) {
        return 0x7;
    }
    return 0x6;
}
