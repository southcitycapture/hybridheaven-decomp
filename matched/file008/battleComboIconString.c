#include "common.h"
typedef struct battleComboFindMatch_Struct {
    u8 value;
    u8 data[6];
} battleComboFindMatch_Struct;
extern battleComboFindMatch_Struct gCustomCombosP1[];
extern battleComboFindMatch_Struct gCustomCombosP2[];
extern u8 D_801BBBF0[];
u8 *battleTechIconChar(s32 arg0);


extern u8 gComboIconStrings[][6];

u8 *battleComboIconString(u8 arg0, u8 *arg1) {
    u8 *p;
    u8 i;

    if (arg1 == D_801BBBF0 + 0x44C) {
        p = (u8 *)&gCustomCombosP1[arg0];
    } else {
        p = (u8 *)&gCustomCombosP2[arg0];
    }
    for (i = 0; i < *p; i++) {
        gComboIconStrings[arg0][i] = *battleTechIconChar(p[i + 1]);
    }
    gComboIconStrings[arg0][i] = 0;
    return gComboIconStrings[arg0];
}
