#include "context.h"

extern dobjSetPaletteColor_StructA *gProcDobjs[];
extern s32 D_80006214(void *);

void gobjSetLastDobjColors(void *arg0, u8 arg1, u8 arg2) {
    dobjSetPaletteColors(gProcDobjs[(u8)(D_80006214(arg0) - 1)], arg1, arg2);
}
