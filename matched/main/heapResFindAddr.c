#include "context.h"

extern s32 resGetAddr(s32 arg0);

s32 heapResFindAddr(s32 arg0) {
    s32 i;

    for (i = 0; i != 0x100; i++) {
        if (resGetAddr(i) == arg0) {
            return i;
        }
    }
    return -1;
}
