#include "common.h"


typedef struct resultTotalBattles_Struct {
    u8 pad[0x8E];
    u16 unk8E;
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
    u16 unk98;
    u16 unk9A;
} resultTotalBattles_Struct;

extern resultTotalBattles_Struct gPlayerParams;

s32 resultTotalBattles(void) {
    resultTotalBattles_Struct *p = &gPlayerParams;
    return (p->unk9A + p->unk8E + p->unk90 + p->unk92 + p->unk94 + p->unk96 + p->unk98) & 0xFFFF;
}


extern u16 D_8017DCDC;
extern u16 gPlayerBattleStats;

s32 resultSumDCDCAndDDA4(void) {
    return (D_8017DCDC + gPlayerBattleStats) & 0xFFFF;
}


extern u16 D_8017DCCE[];

u16 resultRankCount(s32 arg0) {
    s32 *p = &arg0;
    arg0 &= 0xFF;
    return D_8017DCCE[arg0];
}


typedef struct resultFavoriteFinisher_Struct {
    u8 pad[4];
    u8 value;
    u8 pad5;
} resultFavoriteFinisher_Struct;

extern resultFavoriteFinisher_Struct gTechSkillTables[];
extern s32 gTechNames[];

s32 resultFavoriteFinisher(void) {
    u8 best;
    u8 selected;
    u8 i;
    u8 value;

    best = 0;
    for (i = 0; i < 0x55; i++) {
        value = gTechSkillTables[i].value;
        if (value >= best) {
            selected = i;
            best = value;
        }
    }
    return gTechNames[selected];
}


extern u16 D_8017DCA6;

u16 resultGetDCA6(void) {
    return D_8017DCA6;
}


extern u16 D_8017DCC2;

u16 resultGetDCC2(void) {
    return D_8017DCC2;
}


extern u8 D_8017DCC6;

u8 resultOffenseRate(void) {
    return D_8017DCC6;
}

