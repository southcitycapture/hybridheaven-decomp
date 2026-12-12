#include "common.h"

extern u8 D_80175D78;
extern u8 D_80175D7C;
extern u8 D_80175D80;
extern u8 D_80175D84;
extern u8 D_80175D88;
extern u8 D_80175D8C;
extern u8 D_80175D90;
extern u8 D_80175D94;

void fxResetStateBytes(void) {
    D_80175D78 = 0xFF;
    D_80175D7C = 0xFF;
    D_80175D80 = 0xFF;
    D_80175D84 = 0xFF;
    D_80175D88 = 0xFF;
    D_80175D8C = 0xFF;
    D_80175D90 = 0xFF;
    D_80175D94 = 0;
}
