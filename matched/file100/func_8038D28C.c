#include "common.h"

extern void sndPlay(s32);

void func_8038D28C(s32 arg0) {
    s32 *p = &arg0;
    sndPlay(arg0 & 0xFFFF);
}
