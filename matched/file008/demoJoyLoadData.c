#include "context.h"
extern s32 func_80005204(s32);
extern s32 resFindFile(u16);
extern u16 fileEnsureLoaded(u16);
extern u16 gDemoJoyFiles[];
extern u16 D_80183378[];
extern s32 D_801BBD60;
extern s32 D_801BBD64;

s32 demoJoyLoadData(void) {
    s32 v;
    u16 a;

    v = demoGetNextMode();
    if ((v != 2) && (v != 4)) {
        return 0;
    }
    if (v != 2) {
        if (v == 4) {
            a = D_80183378[demoGetIndex()];
            fileEnsureLoaded(a);
            if (resFindFile(a) == -1) {
                return 0;
            }
            D_801BBD64 = (func_80005204(a) + 0x80000000) | 0x80000000;
        } else {
            goto fail;
        }
    }
    a = gDemoJoyFiles[demoGetIndex()];
    fileEnsureLoaded(a);
    if (resFindFile(a) == -1) {
        return 0;
    }
    D_801BBD60 = (func_80005204(a) + 0x80000000) | 0x80000000;
    goto ok;
fail:
    return 0;
ok:
    return 1;
}
