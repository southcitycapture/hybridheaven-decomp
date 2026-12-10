#include "common.h"


typedef struct itemGetModelKind_Struct {
    u8 pad[0x5C];
} itemGetModelKind_Struct;

extern itemGetModelKind_Struct gItemModelKinds;

s32 itemGetModelKind(s32 arg0) {
    itemGetModelKind_Struct sp4;
    s32 *p;

    p = &arg0;
    arg0 = arg0 & 0xFF;
    sp4 = gItemModelKinds;
    return ((u16 *) &sp4)[*p];
}
