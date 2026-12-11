#include "context.h"

typedef struct battleCmdBuildComboEntries_Ent {
    s16 unk0;
    s16 unk2;
    void *unk4;
    u8 unk8;
    u8 pad[3];
} battleCmdBuildComboEntries_Ent;

typedef struct battleCmdBuildComboEntries_Obj {
    u8 pad[0x98];
    s32 unk98;
    u8 pad2[0x6];
    s8 unkA2;
    s8 unkA3;
} battleCmdBuildComboEntries_Obj;

typedef struct battleCmdBuildComboEntries_Tgt {
    u8 pad[0x22];
    u8 unk22;
} battleCmdBuildComboEntries_Tgt;

extern u8 battleComboCanUse(s32, u8);
extern void *battleComboIconString(u8, s32);
extern void battleSetFreeComboLength(s32);
extern const u8 D_80240530[];
extern const u8 D_80240540[];

#define E ((battleCmdBuildComboEntries_Ent *)D_802407E8 + i)

void battleCmdBuildComboEntries(battleCmdBuildComboEntries_Obj *arg0, battleCmdBuildComboEntries_Tgt **arg1) {
    s16 sp76;
    s32 x;
    s16 y;
    u8 i;
    u8 k;
    s32 h;

    h = arg0->unk98;
    battleSetFreeComboLength(h);
    for (i = 0; i < arg0->unkA3; i++) {
        E->unk8 = battleComboCanUse(h, i);
        if (i == 0) {
            E->unk4 = D_80240530;
        } else if (i == 1) {
            E->unk4 = D_80240540;
        } else {
            E->unk4 = battleComboIconString(i - 2, h);
        }
        x = (s16)((arg0->unkA2 * -0x118) + 0xA0);
        y = (arg0->unkA3 * -9) + (i * 0x12) + 0x85;
        E->unk0 = x;
        E->unk2 = y;
        k = gobjCollectDobjs(arg0);
        dobjCreateSprite((s32)arg0, (s8 *)&sp76, 0x26, (s16)x, y, 0x10, 0x10, 0, 0, 0xFF, 0x220, 3);
        arg1[k]->unk22 = 0;
    }
}
