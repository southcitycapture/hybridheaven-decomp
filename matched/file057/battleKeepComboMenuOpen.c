#include "context.h"

extern void *gobjCreateChild(void *, void *);
extern u8 D_801BBCCC[];
extern u8 D_80389780[];

void battleKeepComboMenuOpen(s32 arg0) {
    u8 *p;

    p = gobjCreateChild(*(void **)D_801BBCCC, D_80389780);
    *(s32 *)(p + 0x94) = arg0;
}
