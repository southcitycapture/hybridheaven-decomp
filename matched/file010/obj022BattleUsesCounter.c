#include "common.h"

extern s32 D_8021B0C4;

s32 obj022BattleUsesCounter(void) {
    if (D_8021B0C4 != 0) {
        return 1;
    }
    return 0;
}
