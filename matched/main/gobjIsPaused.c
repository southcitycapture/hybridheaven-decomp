#include "context.h"

extern s32 D_8008D54C;

s32 gobjIsPaused(void) {

    return (D_8008D54C & 1) ? 1 : 0;
}
