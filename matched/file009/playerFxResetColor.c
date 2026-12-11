#include "common.h"

extern u8 D_801E20F8;
extern u8 D_801E20FC;
extern u8 D_801E2100;
extern u8 D_801E2104;
extern u8 D_801E2108;
extern u8 D_801E210C;
extern u8 D_801E2110;
extern u8 D_801E2114;

void playerFxResetColor(void) {
    D_801E20F8 = 0xFF;
    D_801E20FC = 0xFF;
    D_801E2100 = 0xFF;
    D_801E2104 = 0xFF;
    D_801E2108 = 0xFF;
    D_801E210C = 0xFF;
    D_801E2110 = 0xFF;
    D_801E2114 = 0;
}
