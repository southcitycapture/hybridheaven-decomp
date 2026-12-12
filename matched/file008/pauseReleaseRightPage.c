#include "common.h"

extern s32 fileRelease(s32);

s32 pauseReleaseRightPage(void) {
    if (fileRelease(0x122) != 0) {
        return 1;
    }
    return 0;
}
