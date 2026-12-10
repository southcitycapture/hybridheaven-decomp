#include "context.h"
extern void *gobjCreateChild(void *, void *);

extern u8 D_801E0D24[];

void func_801CD3FC(s32 a) {
    gobjCreateChild(a, D_801E0D24);
}
