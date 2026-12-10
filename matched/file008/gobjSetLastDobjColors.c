#include "context.h"

extern dobjSetPaletteColor_StructA *D_8008DA88[];
extern s32 D_80006214(void *);

void gobjSetLastDobjColors(void *arg0, u8 arg1, u8 arg2) {
    dobjSetPaletteColors(D_8008DA88[(u8)(D_80006214(arg0) - 1)], arg1, arg2);
}
