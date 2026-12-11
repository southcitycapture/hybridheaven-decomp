#include "context.h"
extern u8 D_80216F24;
extern void (*D_80216D10[])(void *, s32);


void obj022FlagSet(s32 arg0) {
    s32 *p = &arg0;
    D_80216F24 = arg0;
}
