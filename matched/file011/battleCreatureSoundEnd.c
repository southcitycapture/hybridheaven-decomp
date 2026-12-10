#include "common.h"

extern void gobjDestroy();

void battleCreatureSoundEnd(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}
