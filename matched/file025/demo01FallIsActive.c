#include "context.h"

extern s32 gDemo01FallActive;

s32 demo01FallIsActive(void) {
    return gDemo01FallActive == 0xFC84;
}
