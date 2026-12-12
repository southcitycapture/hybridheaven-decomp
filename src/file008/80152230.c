#include "common.h"


void debugSelectHook(void) {
}

void func_80152238(void) {
}


typedef struct { s16 b[0x4F]; } paramInitAll_S9E;
typedef struct { u8 b[7]; } paramInitAll_S7;
typedef struct { s16 b[3]; } paramInitAll_S6;
typedef struct { paramInitAll_S7 e[3]; } paramInitAll_S15;
typedef struct { paramInitAll_S6 e[0x56]; } paramInitAll_S204;
typedef struct { s32 a[10]; } paramInitAll_S28;
typedef struct { s32 a; u16 b; } paramInitAll_S8;
typedef struct { u8 b[6]; } paramInitAll_SA4;

extern paramInitAll_S9E gParamDefault;
extern paramInitAll_S15 D_80183598;
extern paramInitAll_S204 D_801835B0;
extern paramInitAll_S28 D_801837B4;
extern paramInitAll_SA4 D_801837DC;
extern paramInitAll_S9E D_8017DCDE[];
extern paramInitAll_S9E gPlayerParams[];
typedef struct { u8 p[4]; u8 f; u8 q[3]; } paramInitAll_SE004;
extern u8 gItemInventory[];
extern paramInitAll_S7 gCustomCombosP1[];
extern paramInitAll_S7 gCustomCombosP2[];
extern paramInitAll_S6 gTechSkillTables[2][0x56];
extern u8 gTechSkillGrowth[];
extern paramInitAll_S28 gBattleModeRecord;
extern paramInitAll_SA4 gPlayerBattleStats;

void paramInitAll(void) {
    paramInitAll_S9E sp2F0;
    paramInitAll_S15 sp2D8;
    paramInitAll_S204 spD4;
    paramInitAll_S28 spAC;
    paramInitAll_SA4 spA4;
    u8 i;

    sp2F0 = gParamDefault;
    sp2D8 = D_80183598;
    spD4 = D_801835B0;
    spAC = D_801837B4;
    spA4 = D_801837DC;
    gPlayerParams[0] = D_8017DCDE[0] = sp2F0;
    for (i = 0; i < 0x2D; i++) {
        if (i == 0x27 || i == 0x28) {
            ((paramInitAll_SE004 *)gItemInventory)[i].f = 1;
        } else {
            ((paramInitAll_SE004 *)gItemInventory)[i].f = 0;
        }
    }
    for (i = 0; i < 3; i++) {
        gCustomCombosP1[i] = gCustomCombosP2[i] = sp2D8.e[i];
    }
    for (i = 0; i < 0x56; i++) {
        gTechSkillTables[0][i] = gTechSkillTables[1][i] = spD4.e[i];
        gTechSkillGrowth[i] = 0;
    }
    gBattleModeRecord = spAC;
    gPlayerBattleStats = spA4;
}

#define gParamKioskDefault gParamKioskDefault__paramInitKiosk
#define D_80183884 D_80183884__paramInitKiosk
#define D_8018389C D_8018389C__paramInitKiosk
#define D_80183AA0 D_80183AA0__paramInitKiosk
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
#undef gParamKioskDefault
#undef D_80183884
#undef D_8018389C
#undef D_80183AA0

