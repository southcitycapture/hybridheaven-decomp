#include "context.h"

extern void guMtxIdentF(void *p);
extern void guMtxF2L(void *p, s32 arg1);

void guMtxIdent(s32 arg0) {
    s32 sp18[16];

    guMtxIdentF(sp18);
    guMtxF2L(sp18, arg0);
}
