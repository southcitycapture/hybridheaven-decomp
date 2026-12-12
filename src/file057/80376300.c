#include "common.h"

#define gGameWork gGameWork__battleOpponentYawNearLine
extern u8 gGameWork[];

struct battleOpponentYawNearLine_Struct2 { u8 pad[0x12]; s16 unk12; };
struct battleOpponentYawNearLine_Struct1 { u8 pad[0x2C]; struct battleOpponentYawNearLine_Struct2 *unk2C; };
struct battleOpponentYawNearLine_Struct0 { u8 pad[0x24]; struct battleOpponentYawNearLine_Struct1 *unk24; };
struct battleOpponentYawNearLine_Struct {
    u8 pad[0xDC];
    struct battleOpponentYawNearLine_Struct0 *unkDC;
    u8 pad2[0xEC - 0xE0];
    struct battleOpponentYawNearLine_Struct0 *unkEC;
    u8 pad3[0xB98 - 0xF0];
    s16 unkB98;
};

#define G ((struct battleOpponentYawNearLine_Struct *)base)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

s32 battleOpponentYawNearLine(s32 arg0) {
    u32 p;
    u32 base;
    s16 b, a, d;
    b = (p = arg0 - 0x7E8, base = (u32)gGameWork, base == p) ? G->unkDC->unk24->unk2C->unk12 : G->unkEC->unk24->unk2C->unk12;
    a = (p == base) ? G->unkB98 : G->unkB98 + 0x1000;
    d = a - b;
    if (ABS(WRAP(d)) < 0x800) {
        return 1;
    }
    return 0;
}
#undef G
#undef WRAP
#undef ABS
#undef gGameWork

extern u8 gTechTable[];

typedef struct battleListPunchTechs_StructEntry {
    u8 pad[9];
    u8 kind;
    u8 padA[0x12];
} battleListPunchTechs_StructEntry;

typedef struct battleListPunchTechs_StructOutput {
    u8 enabled;
    u8 pad[3];
    battleListPunchTechs_StructEntry *entry;
} battleListPunchTechs_StructOutput;

typedef struct battleListPunchTechs_StructArg {
    u8 pad[0xA8];
    u8 flags[0x214];
    s16 value0;
    s16 value1;
} battleListPunchTechs_StructArg;

extern u8 D_8038CD70;
extern battleListPunchTechs_StructOutput D_8038CD74[];

void battleListPunchTechs(arg0)
    battleListPunchTechs_StructArg *arg0;
{
    battleListPunchTechs_StructOutput *out;
    battleListPunchTechs_StructEntry *entries[13];
    s32 i;
    s32 count;
    s32 n;

    count = 0;
    for (i = 0; i < 14; i = (i + 1) & 0xFF) {
        if (arg0->flags[i * 6] == 1) {
            entries[count] = &(*(battleListPunchTechs_StructEntry (*)[14])gTechTable)[i];
            count = (count + 1) & 0xFF;
        }
    }
    D_8038CD70 = count;
    out = D_8038CD74;
    for (i = 0, n = count; i < n; i = (i + 1) & 0xFF) {
        out->entry = entries[i];
        if ((entries[i]->kind == 0 && arg0->value0 >= 0) ||
            (entries[i]->kind == 1 && arg0->value1 >= 0)) {
            out->enabled = 1;
        } else {
            out->enabled = 0;
        }
        out++;
    }
}


typedef struct battleListKickTechs_StructEntry {
    u8 pad[9];
    u8 type;
} battleListKickTechs_StructEntry;

typedef struct battleListKickTechs_StructOutput {
    u8 enabled;
    u8 pad[3];
    battleListKickTechs_StructEntry *entry;
} battleListKickTechs_StructOutput;

extern u8 D_8038CE18;
extern struct battleListDownAttackTechs_StructOutput D_8038CE1C[];

typedef struct battleListKickTechs_Arg0 {
    u8 pad0[0x2C0];
    s16 unk2C0;
    s16 unk2C2;
} battleListKickTechs_Arg0;
void battleListKickTechs(battleListKickTechs_Arg0 *arg0) {
    battleListKickTechs_StructEntry *entries[20];
    battleListKickTechs_StructOutput *out;
    u8 i;
    u8 count;

    count = 0;
    for (i = 0; i < 20; i++) {
        if (*((u8 *)arg0 + i * 6 + 0xFC) == 1) {
            entries[count++] = (battleListKickTechs_StructEntry *)(gTechTable + i * 0x1C + 0x188);
        }
    }
    D_8038CE18 = count;
    out = (battleListKickTechs_StructOutput *)D_8038CE1C;
    for (i = 0; i < count; i++) {
        out->entry = entries[i];
        if ((entries[i]->type == 2 && arg0->unk2C0 >= 0) ||
            (entries[i]->type == 3 && arg0->unk2C2 >= 0)) {
            out->enabled = 1;
        } else {
            out->enabled = 0;
        }
        out++;
    }
}

#define D_80388400 D_80388400__battleListThrowTechs
#define gBattleTechList gBattleTechList__battleListThrowTechs
#define D_8038CEC4 D_8038CEC4__battleListThrowTechs


typedef struct { s32 a; s32 b; } battleListThrowTechs_S8;
typedef struct { u8 flag; u8 pad[3]; u8 *p; } battleListThrowTechs_E;
typedef struct {
    u8 pad0[0xA];
    s16 value;
    u8 padC[0x2C];
    u32 : 3;
    u32 f : 1;
    u32 : 28;
    u8 pad3C[0x14A];
    u8 flags[20 * 6];
} battleListThrowTechs_A;

extern battleListThrowTechs_S8 D_80388400;
extern u8 gBattleTechList;
extern battleListThrowTechs_E D_8038CEC4[];

#define OUT ((battleListThrowTechs_E *)p)

void battleListThrowTechs(battleListThrowTechs_A *arg0) {
    s32 count;
    s32 n;
    u8 *entries[18];
    u8 *p;
    u8 i;
    u8 want;
    battleListThrowTechs_S8 sp10;

    sp10 = D_80388400;
    count = 0;
    if (arg0->f == 1) {
        want = 1;
    } else {
        want = 0;
    }
    for (i = 0; i < 20; i++) {
        if (want == gTechTable[i * 0x1C + 0x41C] && arg0->flags[i * 6] == 1) {
            p = &gTechTable[i * 0x1C];
            entries[count] = p + 0x40C;
            count = (count + 1) & 0xFF;
        }
    }
    if (count != 0) {
        gBattleTechList = count;
        p = (u8 *)D_8038CEC4;
        for (i = 0, n = count; i < n; i++) {
            OUT->p = entries[i];
            if (arg0->value >= entries[i][6]) {
                OUT->flag = 1;
            } else {
                OUT->flag = 0;
            }
            p += sizeof(battleListThrowTechs_E);
        }
    }
}
#undef OUT
#undef D_80388400
#undef gBattleTechList
#undef D_8038CEC4

#define gBattleTechList gBattleTechList__battleListReversalTechs
#define D_8038CEC4 D_8038CEC4__battleListReversalTechs
#define battleListThrowTechs_E battleListThrowTechs_E__battleListReversalTechs
extern u8 gBattleTechList;
typedef struct { u8 flag; u8 pad[3]; u8 *p; } battleListThrowTechs_E;
extern battleListThrowTechs_E D_8038CEC4[];


typedef struct battleListReversalTechs_StructEntry {
    u8 pad[6];
    u8 unk6;
} battleListReversalTechs_StructEntry;

typedef struct battleListReversalTechs_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x1FE - 0xC];
    u8 flags[30];
} battleListReversalTechs_StructArg;

void battleListReversalTechs(arg0)
    battleListReversalTechs_StructArg *arg0;
{
    s32 count;
    battleListReversalTechs_StructEntry *entries[19];
    battleListThrowTechs_E *out;
    u8 i;
    s32 n;

    count = 0;
    for (i = 0; i < 5; i++) {
        if (arg0->flags[i * 6] == 1) {
            entries[count] = (battleListReversalTechs_StructEntry *)(gTechTable + i * 0x1C + 0x63C);
            count = (count + 1) & 0xFF;
        }
    }
    if (count != 0) {
        gBattleTechList = count;
        for (out = D_8038CEC4, i = 0, n = count;i < n; i++, out++) {
            out->p = (u8 *)entries[i];
            if (arg0->value >= entries[i]->unk6) {
                out->flag = 1;
            } else {
                out->flag = 0;
            }
        }
    }
}
#undef gBattleTechList
#undef D_8038CEC4
#undef battleListThrowTechs_E

extern u8 gGameWork[];

typedef struct battleListDownAttackTechs_StructEntry {
    u8 pad[6];
    u8 value;
} battleListDownAttackTechs_StructEntry;

typedef struct battleListDownAttackTechs_StructOutput {
    u8 enabled;
    u8 pad[3];
    battleListDownAttackTechs_StructEntry *entry;
} battleListDownAttackTechs_StructOutput;

typedef struct battleListDownAttackTechs_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x210];
    u8 flags[18];
} battleListDownAttackTechs_StructArg;


void battleListDownAttackTechs(arg0)
    battleListDownAttackTechs_StructArg *arg0;
{
    battleListDownAttackTechs_StructEntry *entries[3];
    battleListDownAttackTechs_StructOutput *out;
    u8 i;
    u8 count;

    count = 0;
    for (i = 0; i < 3; i++) {
        if (arg0->flags[i * 6] == 1) {
            entries[count++] = (battleListDownAttackTechs_StructEntry *)(gTechTable + i * 0x1C + 0x6C8);
        }
    }
    D_8038CE18 = count;
    out = D_8038CE1C;
    for (i = 0; i < count; i++) {
        out->entry = entries[i];
        if (arg0->value >= entries[i]->value && *(f32 *)((u8 *)&gGameWork + 0xB94) < 20.0f) {
            out->enabled = 1;
        } else {
            out->enabled = 0;
        }
        out++;
    }
}

#define D_801BC03C D_801BC03C__battleListHoldTechs
#define D_801BC3D8 D_801BC3D8__battleListHoldTechs
#define gBattleTechList gBattleTechList__battleListHoldTechs
#define D_8038CEC4 D_8038CEC4__battleListHoldTechs
#define battleOpponentYawNearLine battleOpponentYawNearLine__battleListHoldTechs
#define battleOpponentYawNearLine_Struct battleOpponentYawNearLine_Struct__battleListHoldTechs
#define battleOpponentYawNearLine_Struct0 battleOpponentYawNearLine_Struct0__battleListHoldTechs
#define battleOpponentYawNearLine_Struct1 battleOpponentYawNearLine_Struct1__battleListHoldTechs
#define battleOpponentYawNearLine_Struct2 battleOpponentYawNearLine_Struct2__battleListHoldTechs
#define battleListDownAttackTechs_StructEntry battleListDownAttackTechs_StructEntry__battleListHoldTechs
#define battleListDownAttackTechs_StructOutput battleListDownAttackTechs_StructOutput__battleListHoldTechs
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
s32 battleOpponentYawNearLine(s32 arg0);
struct battleOpponentYawNearLine_Struct2 { u8 pad[0x12]; s16 unk12; };
struct battleOpponentYawNearLine_Struct1 { u8 pad[0x2C]; struct battleOpponentYawNearLine_Struct2 *unk2C; };
struct battleOpponentYawNearLine_Struct0 { u8 pad[0x24]; struct battleOpponentYawNearLine_Struct1 *unk24; };
struct battleOpponentYawNearLine_Struct {
    u8 pad[0xDC];
    struct battleOpponentYawNearLine_Struct0 *unkDC;
    u8 pad2[0xEC - 0xE0];
    struct battleOpponentYawNearLine_Struct0 *unkEC;
    u8 pad3[0xB98 - 0xF0];
    s16 unkB98;
};
typedef struct battleListDownAttackTechs_StructEntry {
    u8 pad[6];
    u8 value;
} battleListDownAttackTechs_StructEntry;
typedef struct battleListDownAttackTechs_StructOutput {
    u8 enabled;
    u8 pad[3];
    battleListDownAttackTechs_StructEntry *entry;
} battleListDownAttackTechs_StructOutput;

extern u8 gBattleTechList;
extern battleListDownAttackTechs_StructOutput D_8038CEC4[];

typedef struct battleListHoldTechs_StructArg {
    u8 pad[0xA];
    s16 value;
    u8 padC[0x222];
    u8 flags[0xAA];
    u8 unk2D8;
} battleListHoldTechs_StructArg;

typedef struct battleListHoldTechs_StructBf {     /* a fighter (D_801BC03C / D_801BC3D8): the stance bits of its flag word */
    u8 pad0[0x30];
    u32 pad : 11;
    u32 mode : 2;
    u32 rest : 19;
} battleListHoldTechs_StructBf;

typedef struct battleListHoldTechs_StructArray {
    battleListDownAttackTechs_StructEntry *items[12];
} battleListHoldTechs_StructArray;

void battleListHoldTechs(void *a0) {
    battleListHoldTechs_StructArray entries;
    battleListHoldTechs_StructArg *arg0 = a0;
    u8 i;
    u8 count;
    battleListDownAttackTechs_StructOutput *out;
    u8 *self;
    u8 *ra;
    u8 type;
    s32 n;

    count = 0;
    self = (u8 *)arg0 - 0x44C;
    if (self == gGameWork) {
        ra = (u8 *)((struct battleOpponentYawNearLine_Struct *)gGameWork)->unkEC;
    } else {
        ra = (u8 *)((struct battleOpponentYawNearLine_Struct *)gGameWork)->unkDC;
    }
    out = (battleListDownAttackTechs_StructOutput *)((self == gGameWork) ? &D_801BC3D8 : &D_801BC03C);
    if (((battleListHoldTechs_StructBf *)out)->mode == 1) {
        if (battleOpponentYawNearLine((s32)arg0) != 0) {
            type = 9;
            arg0->unk2D8 = 5;
        } else {
            type = 7;
            arg0->unk2D8 = 4;
        }
    } else {
        if (battleOpponentYawNearLine((s32)arg0) != 0) {
            type = 8;
            arg0->unk2D8 = 6;
        } else {
            type = 10;
            arg0->unk2D8 = 7;
        }
    }
    for (i = 0; i < 12; i++) {
        if ((gTechTable + i * 0x1C)[0x72C] == type) {
            if (1 != arg0->flags[6 * i]) continue;
            n = count;
            entries.items[n] = (battleListDownAttackTechs_StructEntry *)(gTechTable + i * 0x1C + 0x71C);
            count = n + 1;
        }
    }
    if (count != 0) {
        gBattleTechList = count;
        for (i = 0, n = count, out = D_8038CEC4; i < n; i++) {
            out->entry = entries.items[i];
            if (arg0->value >= entries.items[i]->value && *(f32 *)(gGameWork + 0xB94) < 20.0f && *(u16 *)(ra + 0x36) != 0xF4 && *(u16 *)(ra + 0x36) != 0xF5 && *(u16 *)(ra + 0x36) != 0xF6) {
                out->enabled = 1;
            } else {
                out->enabled = 0;
            }
            out++;
        }
    }
}
#undef D_801BC03C
#undef D_801BC3D8
#undef gBattleTechList
#undef D_8038CEC4
#undef battleOpponentYawNearLine
#undef battleOpponentYawNearLine_Struct
#undef battleOpponentYawNearLine_Struct0
#undef battleOpponentYawNearLine_Struct1
#undef battleOpponentYawNearLine_Struct2
#undef battleListDownAttackTechs_StructEntry
#undef battleListDownAttackTechs_StructOutput


#define battleListThrowTechs battleListThrowTechs__decl188
extern void battleListThrowTechs();
extern void battleListReversalTechs();
extern void battleListHoldTechs(void *);
extern u8 D_801BC03C;
extern u8 D_801BC3D8;

typedef struct battleBuildTechList_Arg0 {
    u8 pad0[0x38];
    u32 unk38;
} battleBuildTechList_Arg0;
void battleBuildTechList(battleBuildTechList_Arg0 *arg0) {
    u8 *var_v0;
    u32 temp_v1;

    if ((u32) arg0 == (u32) &gGameWork + 0x44C) {
        var_v0 = &D_801BC3D8;
    } else {
        var_v0 = &D_801BC03C;
    }
    temp_v1 = arg0->unk38;
    if ((temp_v1 >> 0x1F) == 0) {
        if (((u32) (*(u32 *) (var_v0 + 0x30) << 0xB) >> 0x1E) != 0) {
            battleListDownAttackTechs();
            battleListHoldTechs(arg0);
            return;
        }
        battleListPunchTechs();
        battleListKickTechs(arg0);
        return;
    }
    if (((u32) (temp_v1 * 8) >> 0x1F) == 1) {
        battleListReversalTechs();
        return;
    }
    battleListThrowTechs();
}
#undef battleListThrowTechs


struct battleSetCommandFromTech_Struct {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
extern u8 D_801842B0[];

void battleSetCommandFromTech(struct battleSetCommandFromTech_Struct *arg0)
{
  u8 temp_v1;
  if (arg0->unk2D9 < 0xE)
  {
    arg0->unk2D8 = 0;
    return;
  }
  if (arg0->unk2D9 < 0x22)
  {
    arg0->unk2D8 = 1;
    return;
  }
  if (arg0->unk2D9 < 0x25)
  {
    arg0->unk2D8 = 3;
    return;
  }
  if (arg0->unk2D9 < 0x3E)
  {
    arg0->unk2D8 = 2;
    return;
  }
  if (arg0->unk2D9 < 0x41)
  {
    arg0->unk2D8 = 8;
    return;
  }
  if (arg0->unk2D9 < 0x4E)
  {
    temp_v1 = D_801842B0[((unsigned int) arg0->unk2D9) * 0x1C];
    if (temp_v1 == 7)
    {
      goto case7;
    }
    if (temp_v1 == 8)
    {
      goto case8;
    }
    if (temp_v1 == 9)
    {
      goto case9;
    }
    if (temp_v1 == 10)
    {
      goto case10;
    }
    arg0->unk2D8 = 4;
    return;
    case7:
    arg0->unk2D8 = 4;

    return;
    case8:
    arg0->unk2D8 = 6;

    return;
    case9:
    arg0->unk2D8 = 5;

    return;
    case10:
    arg0->unk2D8 = 7;

  }
}


struct battleSetItemCommand_Struct {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

void battleSetItemCommand(struct battleSetItemCommand_Struct *arg0) {
    if (arg0->unk2D9 < 0x14) {
        arg0->unk2D8 = 0xB;
        return;
    }
    if (arg0->unk2D9 < 0x1E) {
        arg0->unk2D8 = 0xC;
        return;
    }
    arg0->unk2D8 = 0xB;
}

