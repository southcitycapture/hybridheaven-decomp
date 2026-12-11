#include "context.h"

extern s32 D_801CFDB8[];

s32 vsSelectBothConfirmed(void) {
    if (D_801CFDB8[0] == 1 && D_801CFDB8[1] == 1) {
        return 1;
    }
    return 0;
}
