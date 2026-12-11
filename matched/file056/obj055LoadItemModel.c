#include "common.h"

extern void gobjDestroy(void *);
extern s32 itemLoadModel(u8);
extern u8 D_80389EE0;

void obj055LoadItemModel(s32 arg0, s32 arg1) {
    if (itemLoadModel(D_80389EE0) != 0) {
        gobjDestroy(arg0);
    }
}
