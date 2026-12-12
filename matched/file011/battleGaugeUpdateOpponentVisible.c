#include "context.h"

s32 battleIsActive();                                /* extern */
extern u16 D_801BBC1C;
extern u8 D_802407DA;

void battleGaugeUpdateOpponentVisible(void) {
    if (battleIsActive() == 1) {
        D_802407DA = 0;
    }
    if ((D_801BBC1C == 0xA) || (D_801BBC1C == 0xB)) {
        D_802407DA = 1;
    }
}
