#include "context.h"

extern s8 D_801BBC06;

void doorSetCodeKeyLevel(s32 arg0) {
    s32 *p = &arg0;
    D_801BBC06 = arg0;
}
