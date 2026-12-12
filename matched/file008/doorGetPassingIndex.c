#include "context.h"

extern s32 doorIsPassing(void);
extern u16 D_801BBDA0;

s32 doorGetPassingIndex(void) {
    if (doorIsPassing() != 0) {
        return D_801BBDA0;
    }
    return -1;
}
