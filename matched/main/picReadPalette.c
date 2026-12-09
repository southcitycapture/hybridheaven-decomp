#include "context.h"

typedef struct picReadPalette_Struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[8];
    u16 *unk20;
} picReadPalette_Struct;

/* GGA: picReadPalette */
extern s32 picReadBits(s32);
void picReadPalette(s32 arg0, picReadPalette_Struct *arg1) {
    s32 r;
    s32 g;
    s32 b;
    s32 a;
    s32 c;
    s32 i;

    for (i = 0; i < arg0; i++) {
        r = picReadBits(5);
        g = picReadBits(5);
        b = picReadBits(5);
        a = picReadBits(1);
        c = (g << 11) | (r << 6) | (b << 1);
        arg1->unk20[i] = a | c;
        if (arg1->unk14 != 0x80000000 && arg1->unk14 == (arg1->unk20[i] & 0xFFFE)) {
            arg1->unk20[i] &= 0xFFFE;
        }
    }
}
