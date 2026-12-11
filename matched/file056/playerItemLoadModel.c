#include "common.h"

extern void gobjDestroy(void *);
extern s32 itemLoadModel(u8);
extern u8 D_8038A90A;

void playerItemLoadModel(s32 arg0, s32 arg1) {
    if (itemLoadModel(D_8038A90A) != 0) {
        gobjDestroy(arg0);
    }
}
