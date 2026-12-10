#include "common.h"

extern u8 D_80089378[];
extern s32 gobjAlloc(void *, s32);
extern void gobjSetup();

s32 gobjCreate(s32 arg0) {
    s32 var;
    s32 temp_v0;

    temp_v0 = gobjAlloc(D_80089378, ((s32 *)arg0)[1]);
    var = temp_v0;
    if (temp_v0 != 0) {
        gobjSetup(var, arg0);
    }
    return var;
}
