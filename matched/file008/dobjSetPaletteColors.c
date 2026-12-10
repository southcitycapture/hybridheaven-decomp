#include "context.h"

extern void dobjSetPaletteColor2(s32 arg0, u8 arg1);

void dobjSetPaletteColors(dobjSetPaletteColor_StructA *arg0, u8 arg1, u8 arg2) {
    dobjSetPaletteColor(arg0, arg1);
    dobjSetPaletteColor2((s32)arg0, arg2);
}
