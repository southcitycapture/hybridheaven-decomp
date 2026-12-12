#include "context.h"
typedef struct { s32 a[39]; u16 h; } paramInitKiosk_StructA;
extern paramInitAll_S9E gParamKioskDefault;
extern paramInitAll_S15 D_80183884;
extern paramInitAll_S204 D_8018389C;
extern paramInitAll_S28 D_80183AA0;

void paramInitKiosk(void) {
    paramInitAll_S9E a;
    paramInitAll_S15 b;
    paramInitAll_S204 c;
    paramInitAll_S28 d;
    u8 i;
    a = gParamKioskDefault;
    b = D_80183884;
    c = D_8018389C;
    d = D_80183AA0;
    gPlayerParams[0] = a;
    for (i = 0; i < 0x25; i++) {
        ((paramInitAll_SE004 *)gItemInventory)[i].f = (i % 4) + 1;
    }
    for (i = 0; i < 3; i++) {
        gCustomCombosP1[i] = b.e[i];
    }
    for (i = 0; i < 0x56; i++) {
        gTechSkillTables[0][i] = c.e[i];
        gTechSkillGrowth[i] = 0;
    }
    gBattleModeRecord = d;
}
