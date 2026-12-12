#include "context.h"

extern u8 D_8017DCC8;
extern u8 D_8017DCC9;
extern struct battleAwardStatBonus_Struct D_8017DDA4;

void battleAwardStatBonus(void) {
    if ((gGameWork[0x748] - gGameWork[0xAE4]) >= 0xA) {
        if ((D_8017DCC8 + D_8017DDA4.unk2) < 5) {
            D_8017DDA4.unk2 = D_8017DDA4.unk2 + 1;
        }
    } else if (((gGameWork[0xAE4] - gGameWork[0x748]) >= 0xA) && ((D_8017DCC9 + D_8017DDA4.unk3) < 2)) {
        D_8017DDA4.unk3 = D_8017DDA4.unk3 + 1;
    }
}
