#include "common.h"

extern s8 D_8017DD92;

extern u8 D_8017DD7E[];
extern u8 D_8017DD84[];

s32 battleModeCountCreatures(u8 arg0)
{
  s32 var_v1;
  s32 var_a0;
  s32 temp_a3;
  s32 var_a2;
  short new_var;
  u8 *var_v0;
  var_v1 = 0;
  if (!arg0)
  {
    var_v0 = D_8017DD7E;
  }
  else
  {
    var_v0 = D_8017DD84;
  }
  var_a0 = 0;
  new_var = var_v0[0];
  var_a2 = 0;
  do
  {
    temp_a3 = 1 << var_a2;
    if (new_var & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (var_v0[1] & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (var_v0[2] & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (var_v0[3] & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    if (var_v0[4] & temp_a3)
    {
      var_v1 = (var_v1 + 1) & 0xFF;
    }
    var_a0 = (var_a0 + 1) & 0xFF;
    var_a2 = var_a0;
  }
  while (var_a0 < 0x10);
  if (var_v0[5] & 1)
  {
    var_v1 = (var_v1 + 1) & 0xFF;
  }
  if ((var_v0[5] & 2) && ((*((u8 *) (&D_8017DD92))) == 0))
  {
    var_v1 = (var_v1 + 1) & 0xFF;
  }
  var_v1 = var_v1 + 2;
  return var_v1 & 0xFF;
}

#define gBattleCreatureTable gBattleCreatureTable__battleModeGetCreature
#define pakSelectedAreaPak1 pakSelectedAreaPak1__battleModeGetCreature
#define pakSelectedAreaPak2 pakSelectedAreaPak2__battleModeGetCreature
extern u16 gBattleCreatureTable;
extern s32 pakSelectedAreaPak1(u8 *);
extern s32 pakSelectedAreaPak2(u8 *);

u16 battleModeGetCreature(u8 arg0, u8 arg1) {
    u8 *ptr;
    u16 *entry;
    u8 count;
    u8 index;

    if (!arg0) {
        ptr = D_8017DD7E;
    } else {
        ptr = D_8017DD84;
    }
    count = 0;
    index = 0;
    if ((!arg0 && pakSelectedAreaPak1(ptr) < 3) ||
        (arg0 && pakSelectedAreaPak2(ptr) < 3)) {
        if (arg1 == 0) return 0x11C;
        if (arg1 == 1) return 0x11B;
    } else {
        if (arg1 == 0) return 0x29;
        if (arg1 == 1) return 0x2B;
    }
    arg1 -= 2;
    while (arg1 >= count) {
        if (index < 8) {
            if (ptr[0] & (1 << index)) count++;
        } else if (index < 16) {
            if (ptr[1] & (1 << (index + 24))) count++;
        } else if (index < 24) {
            if (ptr[2] & (1 << (index + 16))) count++;
        } else if (index < 32) {
            if (ptr[3] & (1 << (index + 8))) count++;
        } else if (index < 40) {
            if (ptr[4] & (1 << index)) count++;
        } else {
            if (ptr[5] & (1 << (index + 24))) count++;
        }
        index++;
    }
    index--;
    entry = (u16 *)((u8 *)&gBattleCreatureTable + index * 12);
    return *entry;
}
#undef gBattleCreatureTable
#undef pakSelectedAreaPak1
#undef pakSelectedAreaPak2


extern s8 D_8017DD8A;
extern s8 D_8017DD8B;

void battleModeAddHandicap(u8 arg0, s8 arg1) {
    s8 *var_v0;

    if (!arg0) {
        var_v0 = &D_8017DD8A;
    } else {
        var_v0 = &D_8017DD8B;
    }
    *var_v0 += arg1;
}

extern u16 gBattleCreatureTable;

typedef struct battleModeGetCreatureName_Struct {
    u16 id;
    u8 pad[2];
    s32 value;
    u8 pad2[4];
} battleModeGetCreatureName_Struct;

s32 battleModeGetCreatureName(u16 arg0) {
    u8 i;

    i = 0;
    while (arg0 != ((battleModeGetCreatureName_Struct *)&gBattleCreatureTable)[i].id && i < 0x2C) {
        i++;
    }
    return ((battleModeGetCreatureName_Struct *)&gBattleCreatureTable)[i].value;
}


extern u8 D_8017DC89;
extern u8 D_8017DD27;

u8 battleModeGetLevel(s32 arg0) {
    s32 *p = &arg0;

    arg0 &= 0xFF;
    if (!arg0) {
        return D_8017DC89;
    }
    return D_8017DD27;
}


extern u8 gBattleModeRecord;
extern u8 D_8017DD7D;

#define gBattleModeRecord gBattleModeRecord__battleModeGetCounter
extern u8 gBattleModeRecord[];



u8 battleModeGetCounter(u8 arg0) {
    u8 var_v1;

    if (arg0 == 0) {
        var_v1 = gBattleModeRecord[0];
    } else {
        var_v1 = D_8017DD7D;
    }
    if ((s32) var_v1 >= 0x64) {
        var_v1 = 0x63;
    }
    return var_v1;
}
#undef gBattleModeRecord


extern s16 D_8017DD8C;
extern s16 D_8017DD8E;




void battleModeSetCreature(u8 arg0, u16 arg1) {
    *(arg0 == 0 ? &D_8017DD8C : &D_8017DD8E) = arg1;
}






void battleModeSetMode(s32 arg0) {
    s32 *p;
    p = &arg0;
    D_8017DD92 = *p + 1;
}



void battleModeSetPlayerCreature(s32 arg0) {
    s32 *p = &arg0;

    arg0 &= 0xFF;
    if (arg0) {
        D_8017DD8C = 0x29;
        return;
    }
    D_8017DD8C = 0x11C;
}


extern s8 D_8017DD93;

void battleModeSetClearFlag(s32 arg0) {
    s32 *p = &arg0;
    D_8017DD93 = arg0;
}


typedef struct battleModePickOpponents_Struct {
    u8 pad0[0x18];
    u16 unk18[5];
} battleModePickOpponents_Struct;

extern s32 randInt(s32 arg0);
#define battleModeGetCreature battleModeGetCreature__decl190
extern u16 battleModeGetCreature(s32 arg0, s32 arg1);

void battleModePickOpponents(void) {
    u8 sp[5];
    u8 v;
    u8 j;
    u8 n;
    u8 t;

    n = 0;
    v = battleModeCountCreatures(0) - 2;
    if (v < 5) {
        ((battleModePickOpponents_Struct *)&gBattleModeRecord)->unk18[2] =
            (((battleModePickOpponents_Struct *)&gBattleModeRecord)->unk18[1] =
                 (((battleModePickOpponents_Struct *)&gBattleModeRecord)->unk18[0] = 0x51, 0x52),
             0x50);
        ((battleModePickOpponents_Struct *)&gBattleModeRecord)->unk18[4] =
            (((battleModePickOpponents_Struct *)&gBattleModeRecord)->unk18[3] = 0x53, 0xF9);
        return;
    }
    do {
        sp[n] = randInt(v) + 2;
        if (!n) {
            n++;
        } else if (n == 1 && sp[1] != sp[0]) {
            n++;
        } else if (n == 2 && sp[2] != sp[1] && sp[2] != sp[0]) {
            n++;
        } else if (n == 3 && sp[3] != sp[2] && sp[3] != sp[1] && sp[3] != sp[0]) {
            n++;
        } else if (n == 4 && sp[4] != sp[3] && sp[4] != sp[2] && sp[4] != sp[1] && sp[4] != sp[0]) {
            n++;
        }
    } while (n < 5);
    for (n = 0; n < 5; n++) {
        for (j = 0; j < 5; j++) {
            if (n < j) {
                if (sp[j] < sp[n]) {
                    t = sp[n];
                    sp[n] = sp[j];
                    sp[j] = t;
                }
            }
        }
    }
    for (n = 0; n < 5; n++) {
        ((battleModePickOpponents_Struct *)&gBattleModeRecord)->unk18[n] = battleModeGetCreature(0, sp[n]);
    }
}
#undef battleModeGetCreature


typedef struct battleModeSetNextOpponent_Struct {
    u8 pad0[0x12];
    u16 unk12;
    u8 pad1[2];
    u8 unk16;
    u8 pad2[1];
    u16 unk18[3];
    u8 pad3[4];
    u8 unk22;
} battleModeSetNextOpponent_Struct;


#define D_STRUCT (*(battleModeSetNextOpponent_Struct *) &gBattleModeRecord)

void battleModeSetNextOpponent(void) {
    if (D_STRUCT.unk16 == 2) {
        if (battleModeCountCreatures(0) < 3) {
            D_STRUCT.unk12 = gBattleCreatureTable;
            return;
        }
        D_STRUCT.unk12 = battleModeGetCreature(0, (D_STRUCT.unk22 + 2) & 0xFF);
        return;
    }
    D_STRUCT.unk12 = D_STRUCT.unk18[D_STRUCT.unk22];
}


u16 battleModeGetOpponentRoom(void) {
    s32 var_v1;
    s32 stride;

    var_v1 = 0;
    stride = 0xC;
    if ((u16)D_8017DD8E != *(u16 *)((u8 *)&gBattleCreatureTable)) {
        do {
            var_v1 = (var_v1 + 1) & 0xFF;
            stride = 0xC;
            if ((u16)D_8017DD8E == *(u16 *)((u8 *)&gBattleCreatureTable + var_v1 * stride)) {
                break;
            }
        } while (var_v1 < 0x29);
    }
    return *(u16 *)((u8 *)&gBattleCreatureTable + var_v1 * stride + 8);
}

