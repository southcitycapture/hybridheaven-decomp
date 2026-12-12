#include "context.h"

extern s8 D_801BC3D8[];

void playerDemoCamSetReturnFlag(u8 arg0) {
    D_801BC3D8[0x3BB] = arg0;
}
