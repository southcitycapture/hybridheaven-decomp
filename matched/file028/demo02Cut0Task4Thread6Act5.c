#include "common.h"

s32 demo02Actor30IsFadeDone(void);

s32 demo02Cut0Task4Thread6Act5(s32 arg0, s32 arg1) {
    if (demo02Actor30IsFadeDone() != 0) {
        return 0x6;
    }
    return 0x5;
}
