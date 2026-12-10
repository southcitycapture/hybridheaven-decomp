#include "common.h"
extern void *D_801CC8A0;
extern s32 D_801CC8A4;
extern s32 gobjDestroy(s32);


s32 func_801C12B0(void) {
    s32 b;

    if ((s32)D_801CC8A0 != 0) {
        b = D_801CC8A4;
        if (b != 0) {
            gobjDestroy(b);
        }
        gobjDestroy((s32)D_801CC8A0);
        return 1;
    }
    return 0;
}
