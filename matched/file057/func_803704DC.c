#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern u8 D_80387B94[];

void func_803704DC(s32 a) {
    gobjCreateChild(a, D_80387B94);
}
