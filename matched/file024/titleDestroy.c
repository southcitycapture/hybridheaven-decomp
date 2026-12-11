#include "common.h"
extern void *gTitleObj;
extern s32 gTitleFadeObj;
extern s32 gobjDestroy(s32);


s32 titleDestroy(void) {
    s32 b;

    if ((s32)gTitleObj != 0) {
        b = gTitleFadeObj;
        if (b != 0) {
            gobjDestroy(b);
        }
        gobjDestroy((s32)gTitleObj);
        return 1;
    }
    return 0;
}
