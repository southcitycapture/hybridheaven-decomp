#include "common.h"

extern s32 D_801CD0CC;

s32 vsFlagD0CCIsSet(void) {
    if (D_801CD0CC != 0) {
        return 1;
    }
    return 0;
}
