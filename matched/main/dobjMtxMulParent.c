#include "context.h"

extern void mathMtxMulAffine(s32, void *);
extern void mathMtxLToF(s32, void *);

void dobjMtxMulParent(s32 arg0, s32 *arg1) {
    s32 sp18[0x40 / 4];

    mathMtxLToF(arg1[7], sp18);
    mathMtxMulAffine(arg0, sp18);
}
