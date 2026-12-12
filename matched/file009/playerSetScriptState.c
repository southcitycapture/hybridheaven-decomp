#include "common.h"


extern s16 D_801BBD7E;

void playerSetScriptState(s32 arg0) {
    s32 *p;
    p = &arg0;
    D_801BBD7E = *p;
}
