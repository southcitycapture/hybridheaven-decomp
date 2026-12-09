#include "context.h"

void *gobjFindFrom(s32 a, void *p);
extern u8 D_80089378[];

void *gobjFind(s32 a) {
    return gobjFindFrom(a, D_80089378);
}
