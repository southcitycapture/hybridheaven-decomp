#include "context.h"

extern s32 D_8008EE78;

s32 msgIsDone(void) {
    return D_8008EE78 == 0;
}
