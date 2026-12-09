#include "context.h"

/* GGA: resFreeAddr */
extern s32 resFindAddr(s32);
extern s32 resRemove(s32);
s32 resFreeAddr(s32 arg0) {
    s32 temp_v0;

    temp_v0 = resFindAddr(arg0);
    if (temp_v0 == -1) {
        return 0;
    }
    resRemove(temp_v0);
    return arg0;
}
