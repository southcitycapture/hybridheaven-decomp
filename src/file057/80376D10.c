#include "common.h"


extern u8 D_801BBC0D;

s32 battleLevelCapByDifficulty(void) {
    if (D_801BBC0D == 0) {
        return 0x4F;
    }
    if (D_801BBC0D == 1) {
        return 0x59;
    }
    return 0x63;
}

#define gPlayerParams gPlayerParams__battleAwardWinStatExp
#define gGameWork gGameWork__battleAwardWinStatExp
#define D_801BC3D8 D_801BC3D8__battleAwardWinStatExp
#define D_801BC3E0 D_801BC3E0__battleAwardWinStatExp
#define D_801BC42A D_801BC42A__battleAwardWinStatExp
#define D_801BC430 D_801BC430__battleAwardWinStatExp
#define D_801BC432 D_801BC432__battleAwardWinStatExp
#define D_801BC434 D_801BC434__battleAwardWinStatExp
#define D_801BC70C D_801BC70C__battleAwardWinStatExp
#define gBattleStatExpTables gBattleStatExpTables__battleAwardWinStatExp
#define battleLevelCapByDifficulty battleLevelCapByDifficulty__battleAwardWinStatExp
#define battleRaisePlayerLevel_Struct battleRaisePlayerLevel_Struct__battleAwardWinStatExp
struct battleRaisePlayerLevel_Struct {
    u8 pad4[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x3D];
    u16 unk48;
    u8 pad4A[8];
    u8 unk52;
    u8 unk53;
    u8 unk54;
    u8 unk55;
};
extern struct battleRaisePlayerLevel_Struct gPlayerParams;
extern u8 gGameWork[];
extern u8 D_801BC3D8[];
extern u8 gBattleStatExpTables[];
s32 battleLevelCapByDifficulty(void);


struct battleAwardWinStatExp_Player {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 pad5;
    u16 unk6;
    u16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u8 padE[0x32];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u16 unk4A;
    u16 unk4C;
    u16 unk4E;
    u16 unk50;
    u8 unk52;
    u8 unk53;
    u8 unk54;
    u8 unk55;
};

struct battleAwardWinStatExp_Stats {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
};

extern struct battleAwardWinStatExp_Stats *D_801BC70C;
extern s16 D_801BC3E0;
extern u16 D_801BC42A;
extern u16 D_801BC430;
extern u16 D_801BC432;
extern u16 D_801BC434;

struct battleAwardWinStatExp_Global {
    u8 pad0[0x44C];
    s16 unk44C;
    s16 unk44E;
    u8 pad450[0x398];
    s16 unk7E8;
    u8 pad7EA[0x332];
    struct battleAwardWinStatExp_Stats *unkB1C;
};

struct battleAwardWinStatExp_Battle {
    u8 pad0[8];
    s16 unk8;
    u8 padA[0x48];
    u16 unk52;
    u8 pad54[4];
    u16 unk58;
    u16 unk5A;
    u16 unk5C;
    u8 pad5E[0x2D6];
    struct battleAwardWinStatExp_Stats *unk334;
};

struct battleAwardWinStatExp_Tables {
    u16 unk0[99];
    u16 unkC6[99];
    u16 unk18C[99];
    u16 unk252[99];
    u16 unk318[99];
    u16 unk3DE[99];
    u16 unk4A4[99];
    u16 unk56A[99];
    u16 unk630[99];
    u16 unk6F6[99];
    u16 unk7BC[99];
    u16 unk882[99];
};

#define P (*(struct battleAwardWinStatExp_Player *)&gPlayerParams)
#define G (*(struct battleAwardWinStatExp_Global *)gGameWork)
#define B (*(struct battleAwardWinStatExp_Battle *)D_801BC3D8)
#define T (*(struct battleAwardWinStatExp_Tables *)gBattleStatExpTables)

u8 battleAwardWinStatExp(void) {
    u8 result;
    u16 gain;
    s32 initialGain;
    u16 sum;
    s32 experienceGain;
    u16 statSum;

    result = 0;
    initialGain = (u16)(u32)(((f32)(u32)G.unkB1C->unk8 * (f32)G.unk7E8 / (f32)(u32)P.unk0) + 0.5);
    if (initialGain == 0) {
        initialGain = 1;
    }
    if (initialGain + P.unk6 >= 0x10000U) {
        initialGain = (u16)(0xFFFF - P.unk6);
    }
    sum = initialGain + P.unk6;
    P.unk6 = sum;
    while (P.unk6 >= T.unk630[P.unk4] && P.unk4 < battleLevelCapByDifficulty()) {
        result = 1;
        if (T.unk6F6[P.unk4] == 0) {
            gain = 1;
        } else {
            gain = T.unk6F6[P.unk4];
        }
        if (P.unk0 + gain >= 10000) {
            gain = (u16)(9999 - P.unk0);
        }
        P.unk2 += gain;
        statSum = P.unk0 + gain;
        P.unk0 = statSum;
        G.unk44C += gain;
        G.unk44E += gain;
        P.unk4++;
    }

    experienceGain = (u16)(u32)(((f32)(u32)D_801BC70C->unkA * (f32)D_801BC3E0 / (f32)(u32)P.unk8) + 0.5);
    if (experienceGain == 0) {
        experienceGain = 1;
    }
    if (P.unkC + experienceGain >= 0x10000U) {
        experienceGain = (u16)(0xFFFF - P.unkC);
    }
    sum = P.unkC + experienceGain;
    P.unkC = sum;
    while (P.unkC >= T.unk7BC[P.unkA] && P.unkA < battleLevelCapByDifficulty()) {
        if (T.unk7BC[P.unkA] == 0) {
            gain = 1;
        } else {
            gain = T.unk882[P.unkA];
        }
        if (P.unk8 + gain >= 10000U) {
            gain = 9999 - P.unk8;
        }
        P.unk8 += gain;
        P.unkA++;
        result |= 2;
    }

    experienceGain = (u16)(u32)(((f32)(u32)D_801BC70C->unk0 * (f32)(u32)D_801BC430 / (f32)(u32)P.unk40) + 0.5);
    if (experienceGain == 0) {
        experienceGain = 1;
    }
    if (P.unk4A + experienceGain >= 0x10000U) {
        experienceGain = (u16)(0xFFFF - P.unk4A);
    }
    sum = P.unk4A + experienceGain;
    P.unk4A = sum;
    while (P.unk4A >= T.unk0[P.unk52] && P.unk52 < battleLevelCapByDifficulty()) {
        if (T.unkC6[P.unk52] == 0) {
            gain = 1;
        } else {
            gain = T.unkC6[P.unk52];
        }
        if (P.unk40 + gain >= 10000U) {
            gain = 9999 - P.unk40;
        }
        P.unk40 += gain;
        P.unk52++;
        result |= 4;
    }

    experienceGain = (u16)(u32)(((f32)(u32)D_801BC70C->unk2 * (f32)(u32)D_801BC432 / (f32)(u32)P.unk42) + 0.5);
    if (experienceGain == 0) {
        experienceGain = 1;
    }
    if (P.unk4C + experienceGain >= 0x10000U) {
        experienceGain = (u16)(0xFFFF - P.unk4C);
    }
    sum = P.unk4C + experienceGain;
    P.unk4C = sum;
    while (P.unk4C >= T.unk18C[P.unk53] && P.unk53 < battleLevelCapByDifficulty()) {
        if (T.unk252[P.unk53] == 0) {
            gain = 1;
        } else {
            gain = T.unk252[P.unk53];
        }
        if (P.unk42 + gain >= 10000U) {
            gain = 9999 - P.unk42;
        }
        P.unk42 += gain;
        P.unk53++;
        result |= 8;
    }

    experienceGain = (u16)(u32)(((f32)(u32)D_801BC70C->unk6 * (f32)(u32)D_801BC434 / (f32)(u32)P.unk46) + 0.5);
    if (experienceGain == 0) {
        experienceGain = 1;
    }
    if (P.unk50 + experienceGain >= 0x10000U) {
        experienceGain = (u16)(0xFFFF - P.unk50);
    }
    sum = P.unk50 + experienceGain;
    P.unk50 = sum;
    while (P.unk50 >= T.unk4A4[P.unk55] && P.unk55 < battleLevelCapByDifficulty()) {
        if (T.unk56A[P.unk55] == 0) {
            gain = 1;
        } else {
            gain = T.unk56A[P.unk55];
        }
        if (P.unk46 + gain >= 10000U) {
            gain = 9999 - P.unk46;
        }
        P.unk46 += gain;
        P.unk55++;
        result |= 0x10;
    }

    experienceGain = (u16)(u32)(((f32)(u32)D_801BC70C->unk4 * (f32)(u32)D_801BC42A / (f32)(u32)P.unk44) + 0.5);
    if (experienceGain == 0) {
        experienceGain = 1;
    }
    if (P.unk4E + experienceGain >= 0x10000U) {
        experienceGain = (u16)(0xFFFF - P.unk4E);
    }
    sum = P.unk4E + experienceGain;
    P.unk4E = sum;
    while (P.unk4E >= T.unk318[P.unk54] && P.unk54 < battleLevelCapByDifficulty()) {
        if (T.unk3DE[P.unk54] == 0) {
            gain = 1;
        } else {
            gain = T.unk3DE[P.unk54];
        }
        if (P.unk44 + gain >= 10000U) {
            gain = 9999 - P.unk44;
        }
        P.unk44 += gain;
        P.unk54++;
        result |= 0x20;
    }
    return result;
}
#undef P
#undef G
#undef B
#undef T
#undef gPlayerParams
#undef gGameWork
#undef D_801BC3D8
#undef D_801BC3E0
#undef D_801BC42A
#undef D_801BC430
#undef D_801BC432
#undef D_801BC434
#undef D_801BC70C
#undef gBattleStatExpTables
#undef battleLevelCapByDifficulty
#undef battleRaisePlayerLevel_Struct

#define gGameWork gGameWork__battleGainAttackPartExp
#define D_801BC03C D_801BC03C__battleGainAttackPartExp
#define D_801BC3D8 D_801BC3D8__battleGainAttackPartExp
#define gBattleGrowthLog gBattleGrowthLog__battleGainAttackPartExp
#define D_80388D56 D_80388D56__battleGainAttackPartExp
#define D_80388E1C D_80388E1C__battleGainAttackPartExp
#define D_80388EE2 D_80388EE2__battleGainAttackPartExp
#define D_80388FA8 D_80388FA8__battleGainAttackPartExp
#define D_8038906E D_8038906E__battleGainAttackPartExp
#define D_80389134 D_80389134__battleGainAttackPartExp
#define battleLevelCapByDifficulty battleLevelCapByDifficulty__battleGainAttackPartExp
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

u16 battleLevelCapByDifficulty();

extern u8 gBattleGrowthLog[];
extern u16 D_80388D56[];
extern u16 D_80388E1C[];
extern u16 D_80388EE2[];
extern u16 D_80388FA8[];
extern u16 D_8038906E[];
extern u16 D_80389134[];

struct battleGainAttackPartExp_StructItem {
    u8 pad[0xB];
    u8 mask;
};

struct battleGainAttackPartExp_StructActor {
    u8 pad00[0x30];
    u32 flags;
    u8 pad34[0x36];
    u16 exp[6];
    u8 pad76[0xC];
    u16 level[6];
    u8 pad8E[0x246];
    struct battleGainAttackPartExp_StructItem *item;
    u8 state;
    u8 kind;
    u8 pad2DA[0x26];
    u16 count;
    u8 pad302[0x95];
    u8 locked;
};

struct battleGainAttackPartExp_StructResult {
    u8 before[3];
    u8 value;
    u8 after[8];
};

struct battleGainAttackPartExp_StructStats {
    u8 pad00[0x14];
    u8 counts[6];
    u8 pad1A[7];
    u8 total;
};

#define STATS ((struct battleGainAttackPartExp_StructStats *)gBattleGrowthLog)
#define BYTE(p, o) (*(u8 *)((u8 *)(p) + (o)))
#define HALF(p, o) (*(u16 *)((u8 *)(p) + (o)))
#define WORD(p, o) (*(u32 *)((u8 *)(p) + (o)))
#undef BYTE
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleGrowthLog
#undef D_80388D56
#undef D_80388E1C
#undef D_80388EE2
#undef D_80388FA8
#undef D_8038906E
#undef D_80389134
#undef HALF
#undef STATS
#undef battleLevelCapByDifficulty
#define gGameWork gGameWork__battleGainAttackPartExp_83c0ae83
#define D_801BC03C D_801BC03C__battleGainAttackPartExp_83c0ae83
#define D_801BC3D8 D_801BC3D8__battleGainAttackPartExp_83c0ae83
#define gBattleGrowthLog gBattleGrowthLog__battleGainAttackPartExp_83c0ae83
#define D_80388D56 D_80388D56__battleGainAttackPartExp_83c0ae83
#define D_80388E1C D_80388E1C__battleGainAttackPartExp_83c0ae83
#define D_80388EE2 D_80388EE2__battleGainAttackPartExp_83c0ae83
#define D_80388FA8 D_80388FA8__battleGainAttackPartExp_83c0ae83
#define D_8038906E D_8038906E__battleGainAttackPartExp_83c0ae83
#define D_80389134 D_80389134__battleGainAttackPartExp_83c0ae83
#define battleLevelCapByDifficulty battleLevelCapByDifficulty__battleGainAttackPartExp_83c0ae83
#define battleGainAttackPartExp_StructActor battleGainAttackPartExp_StructActor__battleGainAttackPartExp_83c0ae83
#define battleGainAttackPartExp_StructItem battleGainAttackPartExp_StructItem__battleGainAttackPartExp_83c0ae83
#define battleGainAttackPartExp_StructResult battleGainAttackPartExp_StructResult__battleGainAttackPartExp_83c0ae83
#define battleGainAttackPartExp_StructStats battleGainAttackPartExp_StructStats__battleGainAttackPartExp_83c0ae83

extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

u16 battleLevelCapByDifficulty();

extern u8 gBattleGrowthLog[];
extern u16 D_80388D56[];
extern u16 D_80388E1C[];
extern u16 D_80388EE2[];
extern u16 D_80388FA8[];
extern u16 D_8038906E[];
extern u16 D_80389134[];

struct battleGainAttackPartExp_StructItem {
    u8 pad[0xB];
    u8 mask;
};

struct battleGainAttackPartExp_StructActor {
    u8 pad00[0x30];
    u32 flags;
    u8 pad34[0x36];
    u16 exp[6];
    u8 pad76[0xC];
    u16 level[6];
    u8 pad8E[0x246];
    struct battleGainAttackPartExp_StructItem *item;
    u8 state;
    u8 kind;
    u8 pad2DA[0x26];
    u16 count;
    u8 pad302[0x95];
    u8 locked;
};

struct battleGainAttackPartExp_StructResult {
    u8 before[3];
    u8 value;
    u8 after[8];
};

struct battleGainAttackPartExp_StructStats {
    u8 pad00[0x14];
    u8 counts[6];
    u8 pad1A[7];
    u8 total;
};

#define STATS ((struct battleGainAttackPartExp_StructStats *)gBattleGrowthLog)
#define BYTE(p, o) (*(u8 *)((u8 *)(p) + (o)))
#define HALF(p, o) (*(u16 *)((u8 *)(p) + (o)))
u8 battleGainAttackPartExp(struct battleGainAttackPartExp_StructActor *arg0)
{
    struct battleGainAttackPartExp_StructActor **argp = &arg0;
    struct battleGainAttackPartExp_StructResult result;
    u8 *other;
    u16 increment;
    u16 i;
    u8 mask[0x10];
    u8 *base = (u8 *)*argp - 0x44C;
    u16 *level;
    u16 *exp;
    u32 bits;
    u8 active;

    result.value = 0;
    if (base == gGameWork) other = (u8 *)&D_801BC3D8;
    else other = (u8 *)&D_801BC03C;
    if (HALF(gGameWork, 0x2C) == 10 || HALF(gGameWork, 0x2C) == 15 || HALF(gGameWork, 0x2C) == 11) return 0;
    if ((*argp)->count >= 80 || (*argp)->state == 10) {
        if (BYTE(other, 0x2DB) || BYTE(other, 0x2F8) == 1) increment = 1;
        else increment = 2;
    } else return 0;
    if (arg0 == (struct battleGainAttackPartExp_StructActor *)((u32)gGameWork + 0x7E8)) increment <<= 1;
    if ((*argp)->kind == 0x3E || (*argp)->kind == 0x3F || (*argp)->kind == 0x52 || (*argp)->kind == 0x54 || (*argp)->kind == 0x55) {
        bits = ((*argp)->flags << 9) >> 30;
        if (bits == 2) mask[7] = (*argp)->item->mask;
        else if (bits == 3) mask[7] = (*argp)->item->mask << 1;
    } else if ((*argp)->kind == 0x53) {
        bits = ((*argp)->flags << 9) >> 30;
        if (bits == 2) mask[7] = 0x20;
        else if (bits == 3) mask[7] = 0x10;
    } else mask[7] = (*argp)->item->mask;
    exp = (*argp)->exp;
    active = mask[7];
    for (i = 0; i < 6; i++) {
        if ((active & (1 << i)) && !((*argp)->locked & (1 << i))) {
            switch (i) {
            case 0: if (exp[0] < 0xFFFD) exp[0] += increment; break;
            case 1: if (exp[1] < 0xFFFD) exp[1] += increment; break;
            case 2: if (exp[2] < 0xFFFD) exp[2] += increment; break;
            case 3: if (exp[3] < 0xFFFD) exp[3] += increment; break;
            case 4: if (exp[4] < 0xFFFD) exp[4] += increment; break;
            case 5: if (exp[5] < 0xFFFD) exp[5] += increment; break;
            }
        }
    }
    level = (*argp)->level;
    if (exp[0] >= D_80388D56[level[0]] && level[0] < battleLevelCapByDifficulty() + 1) {
        result.value = 1;
        level[0]++;
        if (base == gGameWork) {
            STATS->counts[0]++;
            STATS->total++;
        }
        goto check1;
    }
check1:
    if (exp[1] >= D_80388E1C[level[1]] && !((*argp)->locked & 0x2) && level[1] < battleLevelCapByDifficulty() + 1) {
        result.value |= 0x2;
        level[1]++;
        if (base == gGameWork) {
            STATS->counts[1]++;
            STATS->total++;
        }
        goto check2;
    }
check2:
    if (exp[2] >= D_80388EE2[level[2]] && !((*argp)->locked & 0x4) && level[2] < battleLevelCapByDifficulty() + 1) {
        result.value |= 0x4;
        level[2]++;
        if (base == gGameWork) {
            STATS->counts[2]++;
            STATS->total++;
        }
        goto check3;
    }
check3:
    if (exp[3] >= D_80388FA8[level[3]] && !((*argp)->locked & 0x8) && level[3] < battleLevelCapByDifficulty() + 1) {
        result.value |= 0x8;
        level[3]++;
        if (base == gGameWork) {
            STATS->counts[3]++;
            STATS->total++;
        }
        goto check4;
    }
check4:
    if (exp[4] >= D_8038906E[level[4]] && !((*argp)->locked & 0x10) && level[4] < battleLevelCapByDifficulty() + 1) {
        result.value |= 0x10;
        level[4]++;
        if (base == gGameWork) {
            STATS->counts[4]++;
            STATS->total++;
        }
        goto check5;
    }
check5:
    if (exp[5] >= D_80389134[level[5]] && !((*argp)->locked & 0x20)) {
        s32 maximum = battleLevelCapByDifficulty() + 1;
        if (level[5] < maximum) {
            result.value |= 0x20;
            level[5]++;
            if (base == gGameWork) {
                STATS->counts[5]++;
                STATS->total++;
            }
        }
    }
    return result.value;
}
#undef STATS
#undef BYTE
#undef HALF
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleGrowthLog
#undef D_80388D56
#undef D_80388E1C
#undef D_80388EE2
#undef D_80388FA8
#undef D_8038906E
#undef D_80389134
#undef battleLevelCapByDifficulty
#undef battleGainAttackPartExp_StructActor
#undef battleGainAttackPartExp_StructItem
#undef battleGainAttackPartExp_StructResult
#undef battleGainAttackPartExp_StructStats
#define BYTE(p, o) (*(u8 *)((u8 *)(p) + (o)))
#define gGameWork gGameWork__battleGainAttackPartExp
#define D_801BC03C D_801BC03C__battleGainAttackPartExp
#define D_801BC3D8 D_801BC3D8__battleGainAttackPartExp
#define gBattleGrowthLog gBattleGrowthLog__battleGainAttackPartExp
#define D_80388D56 D_80388D56__battleGainAttackPartExp
#define D_80388E1C D_80388E1C__battleGainAttackPartExp
#define D_80388EE2 D_80388EE2__battleGainAttackPartExp
#define D_80388FA8 D_80388FA8__battleGainAttackPartExp
#define D_8038906E D_8038906E__battleGainAttackPartExp
#define D_80389134 D_80389134__battleGainAttackPartExp
#define HALF(p, o) (*(u16 *)((u8 *)(p) + (o)))
#define STATS ((struct battleGainAttackPartExp_StructStats *)gBattleGrowthLog)
#define battleLevelCapByDifficulty battleLevelCapByDifficulty__battleGainAttackPartExp
#undef STATS
#undef BYTE
#undef HALF
#undef WORD
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleGrowthLog
#undef D_80388D56
#undef D_80388E1C
#undef D_80388EE2
#undef D_80388FA8
#undef D_8038906E
#undef D_80389134
#undef battleLevelCapByDifficulty

#define gGameWork gGameWork__battleGainDefensePartExp
#define D_801BC03C D_801BC03C__battleGainDefensePartExp
#define D_801BC3D8 D_801BC3D8__battleGainDefensePartExp
#define gBattleGrowthLog gBattleGrowthLog__battleGainDefensePartExp
#define D_803891FA D_803891FA__battleGainDefensePartExp
#define D_803892C0 D_803892C0__battleGainDefensePartExp
#define D_80389386 D_80389386__battleGainDefensePartExp
#define D_8038944C D_8038944C__battleGainDefensePartExp
#define D_80389512 D_80389512__battleGainDefensePartExp
#define D_803895D8 D_803895D8__battleGainDefensePartExp
#define battleLevelCapByDifficulty battleLevelCapByDifficulty__battleGainDefensePartExp
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];


struct battleGainDefensePartExp_Struct {
    u8 pad0[0x76];
    u16 unk76;
    u16 unk78;
    u16 unk7A;
    u16 unk7C;
    u16 unk7E;
    u16 unk80;
    u8 pad82[0xC];
    u16 unk8E;
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u16 unk96;
    u16 unk98;
    u8 pad9A[0x238];
    void *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[3];
    u8 unk2DF;
    u8 unk2E0[1];
};

extern u8 gBattleGrowthLog[];
extern u16 D_803891FA[];
extern u16 D_803892C0[];
extern u16 D_80389386[];
extern u16 D_8038944C[];
extern u16 D_80389512[];
extern u16 D_803895D8[];
u16 battleLevelCapByDifficulty();

u8 battleGainDefensePartExp(void) {
    struct battleGainDefensePartExp_Struct *self;
    struct battleGainDefensePartExp_Struct *other;
    s32 limit;
    u8 result;
    u8 flag;
    u16 a3;
    u16 t0;
    u16 t1;
    u16 t2;
    u16 t3;
    u16 t4;
    u16 i;
    s32 var_v0;
    u16 *levels;
    u16 *points;

    a3 = 0;
    t0 = 0;
    t1 = 0;
    t2 = 0;
    t3 = 0;
    t4 = 0;
    result = 0;
    if (gGameWork[0x1030] == 0) {
        self = (struct battleGainDefensePartExp_Struct *)&D_801BC03C;
    } else {
        self = (struct battleGainDefensePartExp_Struct *)&D_801BC3D8;
    }
    if (gGameWork[0x1030] == 0) {
        other = (struct battleGainDefensePartExp_Struct *)&D_801BC3D8;
    } else {
        other = (struct battleGainDefensePartExp_Struct *)&D_801BC03C;
    }
    if (*(u16 *)&gGameWork[0x2C] == 10) {
        return 0;
    }
    if (*(u16 *)&gGameWork[0x2C] == 11) {
        return 0;
    }
    if (other->unk2D8 == 13) {
        if (other->unk2DB != 0) {
            flag = 0;
        } else {
            flag = 1;
        }
    } else if (other->unk2D8 == 18) {
        if (other->unk2DA != 0) {
            flag = 0;
        } else {
            flag = 1;
        }
    } else if (other->unk2D8 == 15) {
        flag = 1;
    } else if (other->unk2D8 == 14) {
        flag = 1;
    } else if (other->unk2D8 == 17) {
        flag = 1;
    } else if (other->unk2D8 == 16) {
        if (other->unk2DA != 0) {
            flag = 1;
        } else {
            flag = 0;
        }
    } else {
        return 0;
    }
    if (self->unk2D8 < 2 || self->unk2D8 == 10) {
        var_v0 = 2 - flag;
        for (i = 0; i < self->unk2DF; i++) {
            if (self->unk2E0[i] < 6) {
                t0 = var_v0;
            } else if (self->unk2E0[i] == 6) {
                a3 = var_v0;
            } else if (self->unk2E0[i] < 10) {
                t2 = var_v0;
            } else if (self->unk2E0[i] < 13) {
                t1 = var_v0;
            } else if (self->unk2E0[i] < 16) {
                t4 = var_v0;
            } else {
                t3 = var_v0;
            }
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (((u8 *)self->unk2D4)[0xC] & (1 << i)) {
                switch (i) {
                case 0: a3 = 2 - flag; break;
                case 1: t0 = 2 - flag; break;
                case 2: t1 = 2 - flag; break;
                case 3: t2 = 2 - flag; break;
                case 4: t3 = 2 - flag; break;
                case 5: t4 = 2 - flag; break;
                }
            }
        }
    }
    levels = &other->unk8E;
    points = &other->unk76;
    if (points[0] < 0xFFFD) {
        points[0] = points[0] + a3;
    }
    if (points[1] < 0xFFFD) { points[1] = points[1] + t0; }
    if (points[2] < 0xFFFD) { points[2] = points[2] + t1; }
    if (points[3] < 0xFFFD) { points[3] = points[3] + t2; }
    if (points[4] < 0xFFFD) { points[4] = points[4] + t3; }
    if (points[5] < 0xFFFD) { points[5] = points[5] + t4; }
    if (points[0] >= D_803891FA[levels[0]] && levels[0] < battleLevelCapByDifficulty() + 1) {
        {
            result = 1;
            levels[0]++;
            gBattleGrowthLog[0x1A]++;
            gBattleGrowthLog[0x22]++;
        }
    } else { skip0:; }
    if (points[1]>= D_803892C0[levels[1]] && levels[1] < battleLevelCapByDifficulty() + 1) {
        {
            result |= 2;
            levels[1]++;
            gBattleGrowthLog[0x1B]++;
            gBattleGrowthLog[0x22]++;
        }
    } else { skip1:; }
    if (points[2]>= D_80389386[levels[2]] && levels[2] < battleLevelCapByDifficulty() + 1) {
        {
            result |= 4;
            levels[2]++;
            gBattleGrowthLog[0x1C]++;
            gBattleGrowthLog[0x22]++;
        }
    } else { skip2:; }
    if (points[3]>= D_8038944C[levels[3]] && levels[3] < battleLevelCapByDifficulty() + 1) {
        {
            result |= 8;
            levels[3]++;
            gBattleGrowthLog[0x1D]++;
            gBattleGrowthLog[0x22]++;
        }
    } else { skip3:; }
    if (points[4]>= D_80389512[levels[4]] && levels[4] < battleLevelCapByDifficulty() + 1) {
        {
            result |= 0x10;
            levels[4]++;
            gBattleGrowthLog[0x1E]++;
            gBattleGrowthLog[0x22]++;
        }
    } else { skip4:; }
    if (points[5]>= D_803895D8[levels[5]]) {
        limit = battleLevelCapByDifficulty(points, levels) + 1;
        if (levels[5] < limit) {
            result |= 0x20;
            levels[5]++;
            gBattleGrowthLog[0x1F]++;
            gBattleGrowthLog[0x22]++;
        }
    }
    return result;
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleGrowthLog
#undef D_803891FA
#undef D_803892C0
#undef D_80389386
#undef D_8038944C
#undef D_80389512
#undef D_803895D8
#undef battleLevelCapByDifficulty


struct battleRaisePlayerLevel_Struct {
    u8 pad4[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x3D];
    u16 unk48;
    u8 pad4A[8];
    u8 unk52;
    u8 unk53;
    u8 unk54;
    u8 unk55;
};
extern struct battleRaisePlayerLevel_Struct gPlayerParams;

void battleRaisePlayerLevel(void) {
    u8 v;

    v = (u32) ((f64) ((f32) (gPlayerParams.unkA + gPlayerParams.unk52 + gPlayerParams.unk53 + gPlayerParams.unk54 + gPlayerParams.unk55 + gPlayerParams.unk4 + 6) / 6.0f) + 0.5);
    if (gPlayerParams.unk48 < v) {
        gPlayerParams.unk48 = v;
    }
}

#define gGameWork gGameWork__battleLearnOpponentTechnique
#define D_801BC03C D_801BC03C__battleLearnOpponentTechnique
#define gBattleGrowthLog gBattleGrowthLog__battleLearnOpponentTechnique
extern u8 gGameWork[];
extern u8 D_801BC03C[];


extern u8 gBattleGrowthLog[];

typedef struct battleLearnOpponentTechnique_StructEnt {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 pad4[2];
} battleLearnOpponentTechnique_StructEnt;

typedef struct battleLearnOpponentTechnique_StructObj {
    u8 pad0[0xA];
    u8 unkA;
    u8 pad1[3];
    u8 unkE;
    u8 pad2[5];
    u8 unk14;
    u8 pad3[7];
} battleLearnOpponentTechnique_StructObj;

typedef struct battleLearnOpponentTechnique_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x26];
    u16 unk2C;
    u8 pad2E[0x41A];
    u8 *unk448;
    u8 pad44C[0x385];
    u8 unk7D1;
    u8 pad7D2[2];
    u8 unk7D4;
    u8 pad7D5[2];
    u8 unk7D7;
    u8 pad7D8[0x2E4];
    battleLearnOpponentTechnique_StructObj *unkABC;
    u8 padAC0[0x570];
    u8 unk1030;
} battleLearnOpponentTechnique_Struct;

#define g ((battleLearnOpponentTechnique_Struct *)gGameWork)
#define ENT(i) ((battleLearnOpponentTechnique_StructEnt *)((u8 *)tab + (i) * sizeof(battleLearnOpponentTechnique_StructEnt)))

s32 battleLearnOpponentTechnique(void) {
    battleLearnOpponentTechnique_StructEnt *tab = (battleLearnOpponentTechnique_StructEnt *)((u8 *)&D_801BC03C + 0xA8);
    battleLearnOpponentTechnique_StructObj *p = g->unkABC;
    s32 a0;
    battleLearnOpponentTechnique_StructEnt *e;
    s32 lo;
    u32 lv;
    s32 sum;

    if (g->unk2C == 10 || g->unk2C == 11) {
        return 0;
    }
    if ((u32)p->unkA == 0x23 || (u32)p->unkA == 0x24) {
        return 0;
    }
    if (g->unk1030 != 0 && g->unk448[0x74] == 3) {
        if (ENT(p->unkA)->unk0 == 0) {
            if (g->unk2C == 5) {
                a0 = 1;
            } else {
                lv = p[(u32)p->unkA].unk14;
                lo = g->unk4 / 10;
                if ((s32)lv >= lo) {
                    a0 = 1;
                } else {
                    a0 = ((lo - lv) + 1) & 0xFF;
                }
            }
            sum = ENT(p->unkA)->unk2 + a0;
            if (sum < 0x100) {
                ENT(p->unkA)->unk2 = sum;
            } else {
                ENT(p->unkA)->unk2 = 0xFF;
            }
            e = ENT(p->unkA);
            if (e->unk2 >= p->unkE) {
                lv = (u32)p->unkA;
                if ((s32)lv < 0x22) {
                    a0 = 2;
                    ENT(p->unkA)->unk0 = a0;
                    tab[p->unkA ^ 1].unk0 = a0;
                    gBattleGrowthLog[gBattleGrowthLog[0x20]] = p->unkA;
                    gBattleGrowthLog[gBattleGrowthLog[0x20] + 1] = p->unkA ^ 1;
                    gBattleGrowthLog[0x20] = gBattleGrowthLog[0x20] + 2;
                    lv = p->unkA;
                    if ((s32)lv < 0xE) {
                        g->unk7D1 = g->unk7D1 + 2;
                        return 1;
                    }
                    if ((s32)lv < 0x22) {
                        g->unk7D4 = g->unk7D4 + 2;
                    }
                ret1:
                    return 1;
                }
                if ((s32)lv < 0x52) {
                    a0 = 2;
                    ENT(p->unkA)->unk0 = a0;
                    gBattleGrowthLog[gBattleGrowthLog[0x20]] = p->unkA;
                    gBattleGrowthLog[0x20]++;
                    g->unk7D7++;
                    goto ret1;
                }
                return 0;
            }
        }
    }
    return 0;
}
#undef g
#undef ENT
#undef gGameWork
#undef D_801BC03C
#undef gBattleGrowthLog



typedef struct {
    u8 pad[0xAA];
    Vec3s e[77];
} battleTechSkillGrowthAllowed_Struct;

#define battleTechSkillGrowthAllowed_Struct battleTechSkillGrowthAllowed_Struct__battleTechSkillGrowthAllowed



typedef struct {
    u8 pad[0xAA];
    Vec3s e[77];
} battleTechSkillGrowthAllowed_Struct;

s32 battleTechSkillGrowthAllowed(void *arg0, u8 arg1) {
    battleTechSkillGrowthAllowed_Struct *p = arg0;
    u16 s0, s1, s2;
    u16 i;

    s0 = 0; s1 = 0; s2 = 0;
    for (i = 0; i < 14; i++) {
        s0 += p->e[i].x;
    }
    for (i = 0; i < 20; i++) {
        s1 += p->e[i + 14].x;
    }
    for (i = 0; i < 40; i++) {
        s2 += p->e[i + 37].x;
    }
    if ((arg1 < 0xE && (p->e[arg1].x - (u16)(s0 / 14)) >= 0x15)
        || (arg1 >= 0xE && arg1 < 0x22 && (p->e[arg1].x - (u16)(s1 / 20)) >= 0x15)
        || (arg1 >= 0x25 && (p->e[arg1].x - (u16)(s2 / 40)) >= 0x15)) {
        return 0;
    }
    if ((p->e[arg1].x -(u16)((u16)(s0 + s1 + s2) / 74)) >= 0x33) {
        return 0;
    }
    return 1;
}
#undef battleTechSkillGrowthAllowed_Struct

extern u8 gTechSkillGrowth[];
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

struct battleGrowTechSkillOnUse_Ent {
    s16 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
};
struct battleGrowTechSkillOnUse_Struct {
    u8 pad0[0xAA];
    struct battleGrowTechSkillOnUse_Ent ent[1];
};

void battleGrowTechSkillOnUse(void) {
    struct battleGrowTechSkillOnUse_Struct *p;
    u8 *P;
    u8 i;

    if (gGameWork[0x1030] == 0) {
        p = (struct battleGrowTechSkillOnUse_Struct *)&D_801BC03C;
    } else {
        p = (struct battleGrowTechSkillOnUse_Struct *)&D_801BC3D8;
    }
    P = (u8 *)p;
    if (*(u16 *)(gGameWork + 0x2C) != 0xA && *(u16 *)(gGameWork + 0x2C) != 0xB && *(u16 *)(gGameWork + 0x2C) != 0xF) {
        i = P[0x2D9];
        if (p->ent[i].a < 0xFF) {
            if (battleTechSkillGrowthAllowed(p, i)) {
                if (P == gGameWork + 0x7E8) {
                    p->ent[P[0x2D9]].a++;
                } else if (P[0x2D9] >= 0x52) {
                    p->ent[P[0x2D9]].a++;
                } else if (*(u16 *)(P + 0x300) >= 0x64) {
                    p->ent[P[0x2D9]].a++;
                } else {
                    gTechSkillGrowth[P[0x2D9]] += *(u16 *)(P + 0x300);
                    if (gTechSkillGrowth[P[0x2D9]] >= 0x64) {
                        gTechSkillGrowth[P[0x2D9]] -= 0x64;
                        p->ent[P[0x2D9]].a++;
                    }
                }
            }
        }
        if (P[0x2D8] != 0xA && P[0x2D8] != 9) {
            if (p->ent[P[0x2D9]].b < 0xFF) {
                p->ent[P[0x2D9]].b++;
            }
        }
    }
}

#define D_801BC03C D_801BC03C__battleSavedTechSkillAddHalf
#define D_801BC3D8 D_801BC3D8__battleSavedTechSkillAddHalf

struct battleSavedTechSkillAddHalf_Struct {
    u8 pad[0x2D9];
    u8 unk2D9;
};

struct battleSavedTechSkillAddHalf_Entry {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

extern struct battleSavedTechSkillAddHalf_Struct D_801BC03C;
extern struct battleSavedTechSkillAddHalf_Struct D_801BC3D8;
extern u8 D_801BCC20;
extern struct battleSavedTechSkillAddHalf_Entry gTechSkillTables[];

void battleSavedTechSkillAddHalf(void) {
    struct battleSavedTechSkillAddHalf_Struct *var_v0;
    u8 *temp_v1;
    s32 temp_a0;
    struct battleSavedTechSkillAddHalf_Entry *temp_a1;
    s16 temp_a2;

    if (D_801BCC20 == 0) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    temp_v1 = &gTechSkillGrowth[var_v0->unk2D9];
    *temp_v1 += 0x32;
    temp_v1 = &gTechSkillGrowth[var_v0->unk2D9];
    temp_a0 = *temp_v1;
    if (temp_a0 >= 0x64) {
        *temp_v1 = temp_a0 - 0x64;
        temp_a1 = &gTechSkillTables[var_v0->unk2D9];
        temp_a2 = temp_a1->unk2;
        if (temp_a2 < 0xFF) {
            temp_a1->unk2 = temp_a2 + 1;
        }
    }
}
#undef D_801BC03C
#undef D_801BC3D8

#define D_8017DC44 D_8017DC44__battleGetStatLevelShown
#define D_8017DC4A D_8017DC4A__battleGetStatLevelShown
#define D_8017DC92 D_8017DC92__battleGetStatLevelShown
#define D_8017DC93 D_8017DC93__battleGetStatLevelShown
#define D_8017DC94 D_8017DC94__battleGetStatLevelShown
#define D_8017DC95 D_8017DC95__battleGetStatLevelShown


extern u8 D_8017DC44;
extern u8 D_8017DC4A;
extern u8 D_8017DC92;
extern u8 D_8017DC93;
extern u8 D_8017DC94;
extern u8 D_8017DC95;

u8 battleGetStatLevelShown(u8 arg0) {
    switch (arg0) {
    case 0:
        return D_8017DC44 + 1;
    case 1:
        return D_8017DC4A + 1;
    case 2:
        return D_8017DC92 + 1;
    case 3:
        return D_8017DC93 + 1;
    case 4:
        return D_8017DC95 + 1;
    case 5:
        return D_8017DC94 + 1;
    default:
        return D_8017DC44 + 1;
    }
}
#undef D_8017DC44
#undef D_8017DC4A
#undef D_8017DC92
#undef D_8017DC93
#undef D_8017DC94
#undef D_8017DC95

#define gPlayerParams gPlayerParams__battleGetStatValue
#define battleAwardWinStatExp_Player battleAwardWinStatExp_Player__battleGetStatValue
#define battleRaisePlayerLevel_Struct battleRaisePlayerLevel_Struct__battleGetStatValue
#define P (*(struct battleAwardWinStatExp_Player *)&gPlayerParams)
struct battleRaisePlayerLevel_Struct {
    u8 pad4[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x3D];
    u16 unk48;
    u8 pad4A[8];
    u8 unk52;
    u8 unk53;
    u8 unk54;
    u8 unk55;
};
extern struct battleRaisePlayerLevel_Struct gPlayerParams;
struct battleAwardWinStatExp_Player {
    u16 unk0;
    u16 unk2;
    u8 unk4;
    u8 pad5;
    u16 unk6;
    u16 unk8;
    u8 unkA;
    u8 padB;
    u16 unkC;
    u8 padE[0x32];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
    u16 unk48;
    u16 unk4A;
    u16 unk4C;
    u16 unk4E;
    u16 unk50;
    u8 unk52;
    u8 unk53;
    u8 unk54;
    u8 unk55;
};
#define P (*(struct battleAwardWinStatExp_Player *)&gPlayerParams)


u16 battleGetStatValue(s32 arg0) {
    s32 *p = &arg0;
    arg0 &= 0xFF;
    switch (arg0) {
    case 0:
        return P.unk0;
    case 1:
        return P.unk8;
    case 2:
        return P.unk40;
    case 3:
        return P.unk42;
    case 4:
        return P.unk46;
    case 5:
        return P.unk44;
    default:
        return P.unk0;
    }
}
#undef P
#undef gPlayerParams
#undef battleAwardWinStatExp_Player
#undef battleRaisePlayerLevel_Struct

extern u8 gBattleStatExpTables[];

struct battleLevelFromStat52_Struct {
    u8 pad[0x52];
    u16 unk52;
};

s32 battleLevelFromStat52(struct battleLevelFromStat52_Struct *arg0) {
    struct {
        u16 value;
        u16 pad;
    } total;
    u8 i;

    i = 0;
    total.value = 100;
    if (arg0->unk52 > 100) {
        while (i < battleLevelCapByDifficulty()) {
            total.value += ((u16 *)(gBattleStatExpTables + 0x3DE))[i];
            i++;
            if (total.value >= arg0->unk52) {
                break;
            }
        }
    }
    return i;
}



void battleSetAttackPartExpForLevel(u8 *arg0) {
    s32 temp_v0;

    temp_v0 = *(u16 *)(arg0 + 0x82);
    if (temp_v0 - 1) {
        *(u16 *)(arg0 + 0x6A) = *(u16 *)(gBattleStatExpTables + (temp_v0 << 1) + 0x944);
    } else {
        *(u16 *)(arg0 + 0x6A) = 0;
    }
    temp_v0 = *(u16 *)(arg0 + 0x84);
    if (temp_v0 - 1) {
        *(u16 *)(arg0 + 0x6C) = *(u16 *)(gBattleStatExpTables + (temp_v0 << 1) + 0xA0A);
    } else {
        *(u16 *)(arg0 + 0x6C) = 0;
    }
    temp_v0 = *(u16 *)(arg0 + 0x86);
    if (temp_v0 - 1) {
        *(u16 *)(arg0 + 0x6E) = *(u16 *)(gBattleStatExpTables + (temp_v0 << 1) + 0xAD0);
    } else {
        *(u16 *)(arg0 + 0x6E) = 0;
    }
    temp_v0 = *(u16 *)(arg0 + 0x88);
    if (temp_v0 - 1) {
        *(u16 *)(arg0 + 0x70) = *(u16 *)(gBattleStatExpTables + (temp_v0 << 1) + 0xB96);
    } else {
        *(u16 *)(arg0 + 0x70) = 0;
    }
    temp_v0 = *(u16 *)(arg0 + 0x8A);
    if (temp_v0 - 1) {
        *(u16 *)(arg0 + 0x72) = *(u16 *)(gBattleStatExpTables + (temp_v0 << 1) + 0xC5C);
    } else {
        *(u16 *)(arg0 + 0x72) = 0;
    }
    temp_v0 = *(u16 *)(arg0 + 0x8C);
    if (temp_v0 - 1) {
        *(u16 *)(arg0 + 0x74) = *(u16 *)(gBattleStatExpTables + (temp_v0 << 1) + 0xD22);
        return;
    }
    *(u16 *)(arg0 + 0x74) = 0;
}



void battleLowerItemVulnerability(u8 *arg0) {
    u8 *var_v0;
    u8 temp_a1;
    u8 temp_v1;

    if (arg0 == gGameWork + 0x44C) {
        var_v0 = (u8 *) &D_801BC3D8;
    } else {
        var_v0 = (u8 *) &D_801BC03C;
    }
    if ((arg0 == gGameWork + 0x7E8) && (*(u16 *) (gGameWork + 0x2C) != 0xA) && (*(u16 *) (gGameWork + 0x2C) != 0xB) && (*(u16 *) (gGameWork + 0x2C) != 0xF)) {
        if (arg0[0x2D8] == 0xC) {
            if ((arg0[0x2D9] == 0x14) || (arg0[0x2D9] == 0x15)) {
                temp_a1 = var_v0[0xA2];
                if ((s32) temp_a1 >= 0x1F) {
                    var_v0[0xA2] = (u8) (temp_a1 - 1);
                }
            }
            if ((arg0[0x2D9] == 0x16) || (arg0[0x2D9] == 0x17)) {
                temp_a1 = var_v0[0xA3];
                if ((s32) temp_a1 >= 0x1F) {
                    var_v0[0xA3] = (u8) (temp_a1 - 1);
                }
            }
            if ((arg0[0x2D9] == 0x18) || (arg0[0x2D9] == 0x19)) {
                temp_a1 = var_v0[0xA4];
                if ((s32) temp_a1 >= 0x1F) {
                    var_v0[0xA4] = (u8) (temp_a1 - 1);
                }
            }
            if ((arg0[0x2D9] == 0x1A) || (arg0[0x2D9] == 0x1B)) {
                temp_v1 = var_v0[0xA5];
                if ((s32) temp_v1 >= 0x1F) {
                    var_v0[0xA5] = (u8) (temp_v1 - 1);
                }
            }
        } else if (arg0[0x2D8] == 0x13) {
            if ((arg0[0x2D9] == 0) || (arg0[0x2D9] == 5)) {
                temp_a1 = var_v0[0xA2];
                if ((s32) temp_a1 >= 0x1F) {
                    var_v0[0xA2] = (u8) (temp_a1 - 1);
                }
            }
            if ((arg0[0x2D9] == 1) || (arg0[0x2D9] == 6)) {
                temp_a1 = var_v0[0xA3];
                if ((s32) temp_a1 >= 0x1F) {
                    var_v0[0xA3] = (u8) (temp_a1 - 1);
                }
            }
            if ((arg0[0x2D9] == 2) || (arg0[0x2D9] == 7)) {
                temp_a1 = var_v0[0xA4];
                if ((s32) temp_a1 >= 0x1F) {
                    var_v0[0xA4] = (u8) (temp_a1 - 1);
                }
            }
            if (arg0[0x2D9] == 3) {
                temp_v1 = var_v0[0xA5];
                if ((s32) temp_v1 >= 0x1F) {
                    var_v0[0xA5] = (u8) (temp_v1 - 1);
                }
            }
        }
    }
}





/* hh-owned-pool battleGetStatLevelShown 8038B96C 8038B984 */
/* hh-owned-pool battleGetStatValue 8038B984 8038B9A0 */


/* Readonly diagnostics, formerly D_8038B850.s. */
const u8 D_8038B850[0xC] =
    "\300\265\314\314\304\317\244\337\000\000\000";

/* Readonly diagnostics, formerly D_8038B85C.s. */
const u8 D_8038B85C[0xE0] =
    "\307\330\270\345\304\317\244\337\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375\241\375 Attrnsion!! \260\354\313\334\303\313\276\365\302\326\244\313\244\312\244\303\244\306\244\244\244\353 %x\n\000"
    "\245\321\245\357\241\274\244\254\316\257\244\303\244\306\244\244\244\312\244\244\276\354\271\347 %d (\243\270\243\260\241\363\260\312\262\274)\241\242\267\320\270\263\303\315\243\260\n\000"
    "\271\266\267\342\245\242\245\244\245\306\245\340\304\361\271\263\316\317\244\316\245\242\245\303\245\327\n\000"
    "\245\271\245\332\245\267\245\343\245\353\244\316\304\361\271\263\316\317\244\316\245\242\245\303\245\327\n";
