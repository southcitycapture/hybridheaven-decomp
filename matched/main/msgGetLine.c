#include "context.h"

extern u8 D_8008EF70[];

void *msgGetLine(s32 arg0) {
    if (arg0 < 0x1C) {
        return D_8008EF70 + arg0 * 0x11A;
    }
    return NULL;
}
