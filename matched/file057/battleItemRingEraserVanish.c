#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern u8 D_801BCC21;
extern void func_80127014();

void battleItemRingEraserVanish(s32 arg1, s32 arg2) {
    if (D_801BCC21 == 14) {
        gobjSetMidProc(arg1, func_80127014);
    }
}
