#include "common.h"

extern s32 fileRelease(s32);

s32 pauseReleaseLeftPage(void) {
    if (fileRelease(0x123) != 0) {
        return 1;
    }
    return 0;
}
