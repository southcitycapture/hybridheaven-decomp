#include "common.h"

extern struct battleCpuThinkAft_StructBase gGameWork;

typedef struct battleAngleToOpponent_StructPos {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[4];
    f32 unkC;
} battleAngleToOpponent_StructPos;

typedef struct battleAngleToOpponent_StructObj {
    u8 pad0[0x2C];
    battleAngleToOpponent_StructPos *unk2C;
} battleAngleToOpponent_StructObj;

typedef struct battleAngleToOpponent_StructMid {
    u8 pad0[0x24];
    battleAngleToOpponent_StructObj *unk24;
} battleAngleToOpponent_StructMid;

typedef struct battleAngleToOpponent_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    battleAngleToOpponent_StructObj *unkE0;
    u8 pad1[0x448 - 0xE4];
    battleAngleToOpponent_StructMid **unk448;
} battleAngleToOpponent_StructGlobal;

typedef struct battleAngleToOpponent_StructArgC {
    u8 pad0[0xC];
    s32 unkC;
} battleAngleToOpponent_StructArgC;

typedef struct battleAngleToOpponent_StructArg {
    u8 pad0[0xC];
    battleAngleToOpponent_StructArgC *unkC;
} battleAngleToOpponent_StructArg;

s16 mathAtan2Tbl13(f32, f32);

s32 battleAngleToOpponent(arg0)
battleAngleToOpponent_StructArg *arg0;
{
    battleAngleToOpponent_StructPos *temp_v0;
    battleAngleToOpponent_StructPos *temp_v1;

    if (arg0->unkC->unkC == ((battleAngleToOpponent_StructGlobal *)&gGameWork)->unkDC) {
        temp_v0 = (*((battleAngleToOpponent_StructGlobal *)&gGameWork)->unk448)->unk24->unk2C;
        temp_v1 = ((battleAngleToOpponent_StructGlobal *)&gGameWork)->unkE0->unk2C;
        return mathAtan2Tbl13(temp_v0->unkC - temp_v1->unkC, temp_v0->unk4 - temp_v1->unk4);
    } else {
        temp_v1 = ((battleAngleToOpponent_StructGlobal *)&gGameWork)->unkE0->unk2C;
        temp_v0 = (*((battleAngleToOpponent_StructGlobal *)&gGameWork)->unk448)->unk24->unk2C;
        return mathAtan2Tbl13(temp_v1->unkC - temp_v0->unkC, temp_v1->unk4 - temp_v0->unk4);
    }
}


void battleAngleToOpponentOffset(battleAngleToOpponent_StructArg *arg0, f32 arg1, f32 arg2)
{
  battleAngleToOpponent_StructPos *v0;
  battleAngleToOpponent_StructPos *v1;
  if (arg0->unkC->unkC == ((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unkDC)
  {
    ;
    v0 = (*((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unk448)->unk24->unk2C;
    mathAtan2Tbl13((v0->unkC - ((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unkE0->unk2C->unkC) + arg2, (v0->unk4 - ((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unkE0->unk2C->unk4) + arg1);
  }
  else
  {
    v1 = ((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unkE0->unk2C;
    v0 = (*((battleAngleToOpponent_StructGlobal *) (&gGameWork))->unk448)->unk24->unk2C;
    mathAtan2Tbl13((v1->unkC - v0->unkC) + arg2, (v1->unk4 - v0->unk4) + arg1);
  }
}

typedef struct battleCpuThinkAft_StructBase {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleCpuThinkAft_StructBase;


typedef struct battleCpuFacingOpponent_StructAngle {
    u8 pad[0x12];
    s16 angle;
} battleCpuFacingOpponent_StructAngle;
typedef struct battleCpuFacingOpponent_StructObj {
    u8 pad[0x2C];
    battleCpuFacingOpponent_StructAngle *unk2C;
} battleCpuFacingOpponent_StructObj;
typedef struct battleCpuFacingOpponent_StructMid {
    u8 pad[0x24];
    battleCpuFacingOpponent_StructObj *unk24;
} battleCpuFacingOpponent_StructMid;
typedef struct battleCpuFacingOpponent_StructInner {
    u8 pad[0xC];
    battleCpuFacingOpponent_StructMid *unkC;
} battleCpuFacingOpponent_StructInner;
typedef struct battleCpuFacingOpponent_StructArg {
    u8 pad[0xC];
    battleCpuFacingOpponent_StructInner *unkC;
} battleCpuFacingOpponent_StructArg;
typedef struct battleCpuFacingOpponent_StructGlobal {
    u8 pad[0xDC];
    battleCpuFacingOpponent_StructMid *unkDC;
    u8 pad1[0x75C - 0xE0];
    s16 unk75C;
    u8 pad2[0xAF8 - 0x75E];
    s16 unkAF8;
    u8 pad3[0xB98 - 0xAFA];
    s16 unkB98;
} battleCpuFacingOpponent_StructGlobal;

s32 battleCpuFacingOpponent(battleCpuFacingOpponent_StructArg *arg0) {
    s16 temp_a1;
    s16 var_a0;
    s16 var_v1;
    s16 angle;
    s32 var_v1_3;

    angle = arg0->unkC->unkC->unk24->unk2C->angle;
    var_a0 = (arg0->unkC->unkC == ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkDC) ? ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unk75C : ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkAF8;
    var_v1 = (arg0->unkC->unkC == ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkDC) ? ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkB98 : ((battleCpuFacingOpponent_StructGlobal *)&gGameWork)->unkB98 + 0x1000;
    temp_a1 = var_v1 - angle;
#define ANGLE_DIFF(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
    var_v1_3 = ANGLE_DIFF(temp_a1) < 0 ? -ANGLE_DIFF(temp_a1) : ANGLE_DIFF(temp_a1);
    if (var_v1_3 < var_a0) {
        return 1;
    }
    return 0;
}


typedef struct battleCpuStickBackThenForward_Struct {
    u8 pad0[0xA4];
    u8 unkA4;
} battleCpuStickBackThenForward_Struct;

typedef struct battleCpuStickBackThenForward_StructArg1 {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
} battleCpuStickBackThenForward_StructArg1;

f32 mathSinTbl13(s32);
f32 mathCosTbl13(s32);
extern s16 D_801BBE22;
extern s32 D_80228C20(battleAngleToOpponent_StructArg *);

void battleCpuStickBackThenForward(arg0, arg1, arg2)
battleCpuStickBackThenForward_Struct *arg0;
battleCpuStickBackThenForward_StructArg1 *arg1;
u8 arg2;
{
    s16 sp1E;
    s16 a3;
    s32 v0;

    a3 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    v0 = arg0->unkA4;
    if (v0 < arg2) {
        sp1E = D_80228C20((battleAngleToOpponent_StructArg *)arg0) + a3 + 0x1000;
        sp1E = sp1E & 0x1FFF;
        arg1->unk6 = -mathCosTbl13(sp1E) * 40.0f;
        arg1->unk8 = mathSinTbl13(sp1E) * 40.0f;
        return;
    }
    if ((v0 < arg2) || (v0 >= arg2 * 3)) {
        if (v0 < arg2 * 4) {
            sp1E = D_80228C20((battleAngleToOpponent_StructArg *)arg0) + a3;
            sp1E = sp1E & 0x1FFF;
            arg1->unk6 = -mathCosTbl13(sp1E) * 40.0f;
            arg1->unk8 = mathSinTbl13(sp1E) * 40.0f;
            return;
        }
        arg0->unkA4 = 0;
    }
}

#define battleAngleToOpponent battleAngleToOpponent__battleCpuStickSideways

typedef struct battleCpuStickSideways_Struct {
    u8 pad0[0x9C];
    s32 unk9C;
} battleCpuStickSideways_Struct;

typedef struct battleCpuStickSideways_StructArg1 {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
} battleCpuStickSideways_StructArg1;

s32 battleAngleToOpponent();                                /* extern */

void battleCpuStickSideways(battleCpuStickSideways_Struct *arg0, battleCpuStickSideways_StructArg1 *arg1, u8 arg2) {
    s16 sp1E;
    s16 sp1C;

    arg2 = arg2 & 0xFF;
    sp1C = (s16) (0x2800 - D_801BBE22) & 0x1FFF;
    if (arg0->unk9C & arg2) {
        sp1E = (s16) (battleAngleToOpponent() + sp1C + 0x800) & 0x1FFF;
    } else {
        sp1E = (s16) ((battleAngleToOpponent() + sp1C) - 0x800) & 0x1FFF;
    }
    arg1->unk6 = (s16) (s32) (-mathCosTbl13(sp1E) * 40.0f);
    arg1->unk8 = (s16) (s32) (mathSinTbl13(sp1E) * 40.0f);
}
#undef battleAngleToOpponent



typedef struct battleCpuStickSidewaysByDist_Struct {
    u8 pad0[0x9C];
    s32 unk9C;
} battleCpuStickSidewaysByDist_Struct;
typedef struct battleCpuStickSidewaysByDist_StructOut {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
} battleCpuStickSidewaysByDist_StructOut;
typedef struct battleCpuStickSidewaysByDist_StructG {
    u8 pad0[0x232];
    s16 unk232;
    u8 pad1[0xB94 - 0x234];
    f32 unkB94;
} battleCpuStickSidewaysByDist_StructG;

void battleCpuStickSidewaysByDist(battleCpuStickSidewaysByDist_Struct *arg0, battleCpuStickSidewaysByDist_StructOut *arg1, u8 arg2, f32 arg3) {
    s16 a0;
    s16 a3;
    s16 v1;

    a3 = (s16)(0x2800 - ((battleCpuStickSidewaysByDist_StructG *)&gGameWork)->unk232) & 0x1FFF;
    if (((battleCpuStickSidewaysByDist_StructG *)&gGameWork)->unkB94 < arg3) {
        v1 = 0x1000;
    } else {
        v1 = 0;
    }
    if (arg0->unk9C & arg2) {
        a0 = (s16)(D_80228C20((battleAngleToOpponent_StructArg *)arg0) + v1 + a3 + 0x800) & 0x1FFF;
    } else {
        a0 = (s16)(D_80228C20((battleAngleToOpponent_StructArg *)arg0) + v1 + a3 - 0x800) & 0x1FFF;
    }
    arg1->unk6 = -mathCosTbl13(a0) * 40.0f;
    arg1->unk8 = mathSinTbl13(a0) * 40.0f;
}


typedef struct battleCpuMashRInGrab_Struct0 {
    u8 pad[0x94];
    u8 unk94;
} battleCpuMashRInGrab_Struct0;

typedef struct battleCpuMashRInGrab_Struct1 {
    u8 pad[0x38];
    u32 unk38;
} battleCpuMashRInGrab_Struct1;

typedef struct battleCpuMashRInGrab_Struct2 {
    u8 pad[0x4];
    s16 unk4;
} battleCpuMashRInGrab_Struct2;

s32 battleCpuMashRInGrab(void *arg0, void *arg1, void *arg2, u8 arg3)
{
  battleCpuMashRInGrab_Struct0 *s0 = arg0;
  int new_var;
  battleCpuMashRInGrab_Struct1 *s1 = arg1;
  battleCpuMashRInGrab_Struct2 *s2 = arg2;
  u32 temp_v0;
  u8 temp_v1;
  temp_v0 = s1->unk38;
  if (((temp_v0 >> 0x1F) != 0) && ((((u32) (temp_v0 * 2)) >> 0x1E) == 0))
  {
    temp_v1 = s0->unk94;
    new_var = arg3 < s0->unk94;
    s0->unk94 = (u8) (temp_v1 + 1);
    if (new_var)
    {
      s2->unk4 = 0x10;
      s0->unk94 = 0;
      return 2;
    }
    return 1;
  }
  s0->unk94 = 0;
  return 0;
}


typedef struct battleCpuMashRWhenGrabbed_StructB {
    u8 pad0[0x38];
    u32 a : 1;
    u32 pad : 2;
    u32 b : 1;
    u32 c : 2;
} battleCpuMashRWhenGrabbed_StructB;

s32 battleCpuMashRWhenGrabbed(arg0, arg1, arg2, arg3)
u8 *arg0;
battleCpuMashRWhenGrabbed_StructB *arg1;
s16 *arg2;
u8 arg3;
{
    if (arg1->a && arg1->b && arg1->c == 2) {
        if (arg3 < arg0[0xA8]) {
            arg2[2] = 0x10;
            arg0[0xA8] = 0;
        } else {
            arg0[0xA8]++;
        }
        return 1;
    }
    arg0[0xA8] = 0;
    return 0;
}



typedef struct battleCpuPadHoldTechButtons_StructArg0 {
    u8 pad0[2];
    u16 unk2;
} battleCpuPadHoldTechButtons_StructArg0;

typedef struct battleCpuPadHoldTechButtons_StructArg1 {
    u8 pad0[0x2D9];
    u8 unk2D9;
    u8 pad1[0x332 - 0x2DA];
    u8 unk332;
} battleCpuPadHoldTechButtons_StructArg1;

typedef struct battleCpuPadHoldTechButtons_StructRecord { u8 value; u8 pad[27]; } battleCpuPadHoldTechButtons_StructRecord;
extern battleCpuPadHoldTechButtons_StructRecord D_801842A9[];

void battleCpuPadHoldTechButtons(battleCpuPadHoldTechButtons_StructArg0 *arg0, battleCpuPadHoldTechButtons_StructArg1 *arg1) {
    u8 raw;
    s32 k;
    s32 t;
    u32 b;
    u32 a;

    a = 0;
    b = 0;
    raw = arg1->unk2D9;
    k = raw;
    if (k < 0x25) {
        if (k >= 0xE) {
            b = 1;
        }
        if (D_801842A9[raw].value == 1 || D_801842A9[raw].value == 3) {
            a = 1;
        }
        t = arg1->unk332;
        switch (t) {
            case 0:
                break;
            case 1:
                a = (a ^ 1) & 0xFF;
                break;
            case 2:
                b = (b ^ 1) & 0xFF;
                break;
            case 3:
                a ^= 1;
                b = (b ^ 1) & 0xFF;
                a &= 0xFF;
                break;
        }
        arg0->unk2 = 0x20;
        if (a != 0 && b == 0) {
            arg0->unk2 |= 8;
            return;
        }
        if (a == 0 && b == 0) {
            arg0->unk2 |= 1;
            return;
        }
        if (a != 0 && b != 0) {
            arg0->unk2 |= 2;
            return;
        }
        if (a == 0 && b != 0) {
            arg0->unk2 |= 4;
        }
    }
}


/* Forward tags and externs matching context.h (no typedef copies, so no redeclaration). */
struct battleCpuThinkAft_StructBase;
struct battleCpuThinkAft_StructEntry;
extern struct battleCpuThinkAft_StructEntry D_801BC03C;
extern struct battleCpuThinkAft_StructEntry D_801BC3D8;

typedef struct battleCpuPickTechByFacing_StructSub {
    u8 pad0[0x7F];
    u8 unk7F;
    u8 unk80;
    u8 unk81;
    u8 unk82;
} battleCpuPickTechByFacing_StructSub;

typedef struct battleCpuPickTechByFacing_Struct {
    u8 pad0[0x2D9];
    u8 unk2D9;
    u8 pad1[0x334 - 0x2DA];
    battleCpuPickTechByFacing_StructSub *unk334;
} battleCpuPickTechByFacing_Struct;

s32 battleOpponentYawNearLine();
void battleSetCommandFromTech(void *);

void battleCpuPickTechByFacing(BattleFighter *arg0) {
    BattleFighter *other;

    if (arg0 == (BattleFighter *) ((u8 *) &gGameWork + 0x44C)) {
        other = (BattleFighter *) &D_801BC3D8;
    } else {
        other = (BattleFighter *) &D_801BC03C;
    }
    if (((other->unk30 << 0xB) >> 0x1E) == 1) {
        if (battleOpponentYawNearLine() != 0) {
            arg0->tech = arg0->enemyData[0x81];
        } else {
            arg0->tech = arg0->enemyData[0x7F];
        }
    } else if (battleOpponentYawNearLine() != 0) {
        arg0->tech = arg0->enemyData[0x80];
    } else {
        arg0->tech = arg0->enemyData[0x82];
    }
    battleSetCommandFromTech(arg0);
}


typedef struct battleCpuPickCommand8Tech_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad1[0x334 - 0x2DA];
    s32 unk334;
    u8 pad2[0x38F - 0x338];
    u8 unk38F;
} battleCpuPickCommand8Tech_Struct;

extern s32 battleRand();

void battleCpuPickCommand8Tech(BattleFighter *arg0) {
    s32 idx;

    arg0->command = 8;
    idx = battleRand(arg0->techGroupCount[10], arg0);
    arg0->tech = arg0->enemyData[idx + 0x7F];
}


void battleCpuMoveReset(u8 *arg0) {
    *(u8 *)(arg0 + 0x95) = 0;
    *(u8 *)(arg0 + 0x92) = 0;
    *(u16 *)(arg0 + 0x96) = 0;
    *(u32 *)(arg0 + 0x9C) = 0;
    *(u16 *)(arg0 + 0x9A) = 0;
    *(u16 *)(arg0 + 0x98) = 0;
    *(u8 *)(arg0 + 0x94) = 0;
    *(u8 *)(arg0 + 0x93) = 0;
}

/* Readonly diagnostics, formerly D_8023F0A0.s. */
const u8 D_8023F0A0[0xBC] =
    "\267\350\244\341\245\321\245\363\245\301\n\000"
    "\262\277\244\342\267\350\244\341\244\353\245\321\245\363\245\301\244\254\244\312\244\244\n\000"
    "\267\350\244\341\245\255\245\303\245\257\n\000"
    "\262\277\244\342\267\350\244\341\244\353\245\255\245\303\245\257\244\254\244\312\244\244\n\000"
    "\267\350\244\341\265\273\n\000"
    "\262\277\244\342\267\350\244\341\244\353\265\273\244\254\244\312\244\244\n\000"
    "\272\270\274\352\302\255\271\266\267\342 %d\n\000\000"
    "\261\246\274\352\302\255\271\266\267\342 %d\n\000\000"
    "free %x\n\000\000\000\000"
    "segSizeA %x\n\000\000\000\000"
    "romAdr %x\n\000\000"
    "\305\276\301\367\244\252\244\357\244\352 %x\n\000";

typedef struct battleCreateCpuObjects_Struct {
    u8 pad0[0x36];
    u16 unk36;
} battleCreateCpuObjects_Struct;

void *gobjCreateChild();

extern u8 obj049WaitCueCamLine208[];
extern u8 D_8023E2E0[];
extern u8 D_8038D8F4[];
extern u8 D_8038D8E0[];
extern u8 D_8038D994[];
extern u8 D_8038D984[];
extern u8 D_8038D980[];
extern u8 D_8038D9C4[];
extern u8 D_8038D9B0[];
extern u8 D_8038DA30[];
extern u8 D_8038DA34[];
extern u8 D_8038DA70[];
extern u8 D_8038DA84[];
extern u8 D_8038DAA4[];
extern u8 D_8038DAC0[];
extern u8 D_8038DAD4[];
extern u8 D_8038DAE4[];
extern u8 D_8038DAD0[];
extern u8 D_8038DB20[];
extern u8 D_8038DC10[];
extern u8 D_8038DC70[];
extern u8 D_8038DC84[];
extern u8 D_8038DCD4[];
extern u8 D_8038E044[];
extern u8 D_8038D9D0[];
extern u8 D_8038DA20[];
extern u8 D_8038DA90[];
extern u8 D_8038DB40[];
extern u8 D_8038DBC0[];
extern u8 D_8038DBD4[];
extern u8 D_8038DBF0[];
extern u8 D_8038DC30[];
extern u8 D_8038DCB0[];
extern u8 D_8038DCC0[];
extern u8 D_8038DD30[];
extern u8 D_8038DE20[];
extern u8 D_8038E030[];
extern u8 D_8038E090[];
extern u8 D_8038E120[];
extern u8 D_8038E134[];
extern u8 D_8038D670[];
extern u8 D_8038D684[];
extern u8 D_8038D720[];
extern u8 D_8038D734[];
extern u8 D_8038D7D0[];
extern u8 D_8038D7E4[];
extern u8 D_8038D7F0[];
extern u8 D_8038D800[];
extern u8 D_8038D804[];
extern u8 D_8038D814[];
extern u8 D_8038D950[];
extern u8 D_8038D960[];
extern u8 D_8038D964[];
extern u8 D_8038D970[];
extern u8 D_8038D974[];
extern u8 D_8038D9E4[];
extern u8 D_8038D9F0[];
extern u8 D_8038DA04[];
extern u8 D_8038DA44[];
extern u8 D_8038DB34[];
extern u8 D_8038DB54[];
extern u8 D_8038DC04[];
extern u8 D_8038DC20[];
extern u8 D_8038DC24[];
extern u8 D_8038DC34[];
extern u8 D_8038DC44[];
extern u8 D_8038DCC4[];
extern u8 D_8038DD44[];
extern u8 D_8038DE34[];
extern u8 D_8038E0A4[];

#define PAIR(a, b) gobjCreateChild(gobjCreateChild(arg0, a), b)

void battleCreateCpuObjects(battleCreateCpuObjects_Struct *arg0) {
    switch (arg0->unk36) {
    case 0x50:
        gobjCreateChild(gobjCreateChild(arg0, D_8038DC44), D_8038DC30);
        gobjCreateChild(arg0, D_8023E2E0);
        break;
    case 0x51:
        PAIR(D_8038D974, D_8038D960);
        break;
    case 0x52:
        PAIR(D_8038D814, D_8038D800);
        break;
    case 0x53:
        PAIR(D_8038D9C4, D_8038D9B0);
        break;
    case 0x143:
        PAIR(D_8038DE34, D_8038DE20);
        break;
    case 0x58:
        PAIR(D_8038DCC4, D_8038DCB0);
        break;
    case 0x11A:
        PAIR(D_8038DB54, D_8038DB40);
        break;
    case 0x144:
        PAIR(D_8038D994, D_8038D980);
        break;
    case 0x119:
        PAIR(D_8038DC24, D_8038DC10);
        break;
    case 0x55:
        PAIR(D_8038D9E4, D_8038D9D0);
        break;
    case 0x59:
        PAIR(D_8038DCD4, D_8038DCC0);
        break;
    case 0x54:
        PAIR(D_8038DAE4, D_8038DAD0);
        break;
    case 0x145:
        PAIR(D_8038DD44, D_8038DD30);
        break;
    case 0x57:
        PAIR(D_8038DB34, D_8038DB20);
        break;
    case 0x146:
        PAIR(D_8038D984, D_8038D970);
        break;
    case 0x149:
        PAIR(D_8038E044, D_8038E030);
        break;
    case 0xF9:
        PAIR(D_8038DA84, D_8038DA70);
        break;
    case 0xF4:
        PAIR(D_8038DAA4, D_8038DA90);
        break;
    case 0xF5:
        PAIR(D_8038D814, D_8038D800);
        break;
    case 0xF6:
        PAIR(D_8038D734, D_8038D720);
        break;
    case 0x5A:
        PAIR(D_8038DA44, D_8038DA30);
        break;
    case 0x5B:
        PAIR(D_8038DC84, D_8038DC70);
        break;
    case 0x5D:
        PAIR(D_8038DA44, D_8038DA30);
        break;
    case 0xF3:
        PAIR(D_8038DA34, D_8038DA20);
        break;
    case 0xFA:
        PAIR(D_8038D7E4, D_8038D7D0);
        break;
    case 0xFB:
        PAIR(D_8038D804, D_8038D7F0);
        break;
    case 0x147:
        PAIR(D_8038DAD4, D_8038DAC0);
        break;
    case 0xF0:
        PAIR(D_8038DC44, D_8038DC30);
        break;
    case 0xF1:
        PAIR(D_8038DBD4, D_8038DBC0);
        break;
    case 0x56:
        PAIR(D_8038DC04, D_8038DBF0);
        break;
    case 0x5C:
        PAIR(D_8038DA34, D_8038DA20);
        break;
    case 0xF2:
        PAIR(D_8038DA04, D_8038D9F0);
        break;
    case 0xFC:
        PAIR(D_8038D984, D_8038D970);
        break;
    case 0xFD:
        PAIR(D_8038D8F4, D_8038D8E0);
        break;
    case 0x2E:
        PAIR(D_8038E0A4, D_8038E090);
        break;
    case 0x29:
        PAIR(obj049WaitCueCamLine208 + 0xDC, obj049WaitCueCamLine208 + 0xC8);
        break;
    case 0x32:
        PAIR(D_8038DBD4, D_8038DBC0);
        break;
    case 0x31:
        PAIR(D_8038E134, D_8038E120);
        break;
    case 0x148:
        PAIR(D_8038D964, D_8038D950);
        break;
    case 0x11B:
        PAIR(D_8038DC34, D_8038DC20);
        break;
    case 0x11D:
        PAIR(D_8038D684, D_8038D670);
        break;
    case 0x11E:
        PAIR(D_8038DC84, D_8038DC70);
        break;
    case 0xF7:
    case 0xF8:
    case 0x11C:
    default:
        PAIR(D_8038DB54, D_8038DB40);
        break;
    }
}

#define gGameWork gGameWork__battleCpuPickTechnique
#define battleCpuThinkAft_StructBase battleCpuThinkAft_StructBase__battleCpuPickTechnique
typedef struct battleCpuThinkAft_StructBase {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleCpuThinkAft_StructBase;
extern struct battleCpuThinkAft_StructBase gGameWork;
typedef struct battleCpuThinkAft_StructEntry {
    u8 pad0[0x30];
    u32 unk30;
} battleCpuThinkAft_StructEntry;


extern u8 D_801842AA[];
extern u8 D_80184432[];
extern u8 D_801846D2[];
typedef struct battleCpuPickTechnique_Struct {
    u8 pad0[0x30];
    struct { u32 padbits:9; u32 mode:2; u32 rest:21; } b30;
    u8 pad34[4];
    u32 flag:1;
    u32 skip:2;
    u32 flag2:1;
    u32 rest38:28;
    u8 pad3c[0x86-0x3c];
    u16 a,b,c,d;
    u8 pad8e[0x2bc-0x8e];
    s16 limb0,limb1,limb2,limb3;
    u8 pad2c4[0x2d8-0x2c4];
    u8 state,choice;
    u8 pad2da[0x2fc-0x2da];
    u8 flags;
    u8 pad2fd[0x334-0x2fd];
    u8 *data;
    u8 pad338[0x385-0x338];
    u8 n0,n1,n2,n3,n4,n5,n6,n7,n8,n9;
} battleCpuPickTechnique_Struct;
#define RAND(x) battleRand(x, arg1)
void battleCpuPickTechnique(s16 *arg0, battleCpuPickTechnique_Struct *arg1, u8 arg2)
{
    s16 *stats;
    u8 *list;
    u8 count;
    u8 roll;
    u8 side;
    u8 bad;
    s32 idx;

    stats = (arg1 == (battleCpuPickTechnique_Struct *)((u8 *)&gGameWork + 0x44c)) ? (s16 *)&D_801BC3D8 : (s16 *)&D_801BC03C;
    count = 0;
    bad = 0;
    if (arg1->state == 2 && arg1->flag && arg1->flag2) {
        idx = RAND(arg1->n9);
        arg1->choice = arg1->data[idx + 0x7d];
        arg0[0x4d] |= 4;
        return;
    }
    if (arg1->state != 2) {
        if (arg1->limb0 < 0 && arg1->limb1 < 0) arg1->state = 1;
        if (arg1->limb2 < 0 && arg1->limb3 < 0) arg1->state = 0;
        if (arg1->state == 0) {
            if ((stats[1] < stats[0]/5 && arg1->n2) || arg2 == 2) { count=arg1->n2; list=arg1->data+0x6c; }
            else if (arg2 == 1 && arg1->n1) { count=arg1->n1; list=arg1->data+0x69; }
            else if (!arg2 && arg1->n0) { count=arg1->n0; list=arg1->data+0x66; }
            else if (arg1->n1) { count=arg1->n1; list=arg1->data+0x69; }
            else if (arg1->n0) { count=arg1->n0; list=arg1->data+0x66; }
            else { count=1; list=D_801842AA; }
        } else if (arg1->state == 1) {
            if ((stats[1] < stats[0]/5 && arg1->n5) || arg2 == 2) { count=arg1->n5; list=arg1->data+0x76; }
            else if (arg2 == 1 && arg1->n4) { count=arg1->n4; list=arg1->data+0x72; }
            else if (!arg2 && arg1->n3) { count=arg1->n3; list=arg1->data+0x6d; }
            else if (arg1->n4) { count=arg1->n4; list=arg1->data+0x72; }
            else if (arg1->n3) { count=arg1->n3; list=arg1->data+0x6d; }
            else { count=1; list=D_80184432; }
        }
    } else {
        if ((stats[1] < stats[0]/5 && arg1->n8) || arg2 == 2) { count=arg1->n8; list=arg1->data+0x7c; }
        else if (arg2 == 1 && arg1->n7) { count=arg1->n7; list=arg1->data+0x7a; }
        else if (!arg2 && arg1->n6) { count=arg1->n6; list=arg1->data+0x77; }
        else if (arg1->n7) { count=arg1->n7; list=arg1->data+0x7a; }
        else if (arg1->n6) { count=arg1->n6; list=arg1->data+0x77; }
        else { count=1; list=D_801846D2; }
    }
    roll = RAND(100);
    switch (count) {
    case 1:
        arg1->choice = list[0];
        break;
    case 2:
        if (roll < 67) arg1->choice = list[0];
        else arg1->choice = list[1];
        break;
    case 3:
        if (roll < 50) arg1->choice = list[0];
        else if (roll < 84) arg1->choice = list[1];
        else arg1->choice = list[2];
        break;
    case 4:
        if (roll < 40) arg1->choice = list[0];
        else if (roll < 70) arg1->choice = list[1];
        else if (roll < 90) arg1->choice = list[2];
        else arg1->choice = list[3];
        break;
    case 5:
        if (roll < 33) arg1->choice = list[0];
        else if (roll < 60) arg1->choice = list[1];
        else if (roll < 80) arg1->choice = list[2];
        else if (roll < 93) arg1->choice = list[3];
        else arg1->choice = list[4];
        break;
    case 6:
        if (roll < 50) arg1->choice = list[0];
        else if (roll < 70) arg1->choice = list[1];
        else if (roll < 80) arg1->choice = list[2];
        else if (roll < 88) arg1->choice = list[3];
        else if (roll < 95) arg1->choice = list[4];
        else arg1->choice = list[5];
        break;
    case 7:
        if (roll < 25) arg1->choice = list[0];
        else if (roll < 46) arg1->choice = list[1];
        else if (roll < 64) arg1->choice = list[2];
        else if (roll < 78) arg1->choice = list[3];
        else if (roll < 89) arg1->choice = list[4];
        else if (roll < 96) arg1->choice = list[5];
        else arg1->choice = list[6];
        break;
    case 8:
        if (roll < 22) arg1->choice = list[0];
        else if (roll < 41) arg1->choice = list[1];
        else if (roll < 58) arg1->choice = list[2];
        else if (roll < 72) arg1->choice = list[3];
        else if (roll < 83) arg1->choice = list[4];
        else if (roll < 91) arg1->choice = list[5];
        else if (roll < 97) arg1->choice = list[6];
        else arg1->choice = list[7];
        break;
    case 9:
        if (roll < 20) arg1->choice = list[0];
        else if (roll < 38) arg1->choice = list[1];
        else if (roll < 54) arg1->choice = list[2];
        else if (roll < 67) arg1->choice = list[3];
        else if (roll < 78) arg1->choice = list[4];
        else if (roll < 87) arg1->choice = list[5];
        else if (roll < 94) arg1->choice = list[6];
        else if (roll < 98) arg1->choice = list[7];
        else arg1->choice = list[8];
        break;
    case 10:
        if (roll < 18) arg1->choice = list[0];
        else if (roll < 34) arg1->choice = list[1];
        else if (roll < 49) arg1->choice = list[2];
        else if (roll < 62) arg1->choice = list[3];
        else if (roll < 73) arg1->choice = list[4];
        else if (roll < 82) arg1->choice = list[5];
        else if (roll < 89) arg1->choice = list[6];
        else if (roll < 94) arg1->choice = list[7];
        else if (roll < 98) arg1->choice = list[8];
        else arg1->choice = list[9];
        break;
    }
    if (arg1->state == 0 || arg1->state == 1) {
        if (arg1->state == 0) {
            if (arg1->limb0 < 0) bad = 1;
            else if (arg1->limb1 < 0) bad = 2;
            else if (arg1->a >= arg1->b) side = 0;
            else side = 1;
        } else {
            if (arg1->limb2 < 0) bad = 1;
            else if (arg1->limb3 < 0) bad = 2;
            else if (arg1->c >= arg1->d) side = 0;
            else side = 1;
        }
        if (bad) {
            if (bad == 1) {
                arg1->choice++;
            }
        } else {
            switch (arg1->data[0x4c]) {
            case 0:
                arg1->choice += side;
                break;
            case 1:
                if (RAND(4) < 3) arg1->choice += side;
                else arg1->choice += side ^ 1;
                break;
            case 2:
                if (RAND(5) < 3) arg1->choice += side;
                else arg1->choice += side ^ 1;
                break;
            case 3:
                if (RAND(5) < 4) arg1->choice += side;
                else arg1->choice += side ^ 1;
                break;
            case 4:
                if (arg1->flags & 1) arg1->choice++;
                break;
            case 5:
                if (RAND(2)) arg1->choice++;
                break;
            case 6:
                if (arg1->b30.mode == 2) {
                    arg1->choice |= 1;
                    bad = 0;
                }
                if (3 == arg1->b30.mode) {
                    arg1->choice &= 0xffe;
                }
                break;
            }
        }
    }
}
#undef gGameWork
#undef battleCpuThinkAft_StructBase


typedef struct battleCpuPickDefenseEntry1_Struct {
    u8 pad[0xA5];
    u8 unkA5;
} battleCpuPickDefenseEntry1_Struct;

void battleCpuPickDefenseEntry1(battleCpuPickDefenseEntry1_Struct *arg0, s32 arg1) {
    arg0->unkA5 = 1;
}


typedef struct battleCpuPickEvadeDir_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} battleCpuPickEvadeDir_StructPos;
typedef struct battleCpuPickEvadeDir_StructObj {
    u8 pad0[0x2C];
    battleCpuPickEvadeDir_StructPos *unk2C;
} battleCpuPickEvadeDir_StructObj;
typedef struct battleCpuPickEvadeDir_StructMid {
    u8 pad0[0x24];
    battleCpuPickEvadeDir_StructObj *unk24;
} battleCpuPickEvadeDir_StructMid;
typedef struct battleCpuPickEvadeDir_StructG {
    u8 pad0[0x448];
    battleCpuPickEvadeDir_StructMid **unk448;
} battleCpuPickEvadeDir_StructG;
typedef struct battleCpuPickEvadeDir_StructA0 {
    u8 pad0[0xA5];
    u8 unkA5;
} battleCpuPickEvadeDir_StructA0;
typedef struct battleCpuPickEvadeDir_StructA1 {
    u8 pad0[0x2D9];
    u8 unk2D9;
} battleCpuPickEvadeDir_StructA1;
extern s32 D_8022B640(s32);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);

#define G ((battleCpuPickEvadeDir_StructG *)&gGameWork)
#define P (*G->unk448)->unk24->unk2C

void battleCpuPickEvadeDir(battleCpuPickEvadeDir_StructA0 *arg0, battleCpuPickEvadeDir_StructA1 *arg1) {
    f32 s, c;
    battleCpuPickEvadeDir_StructPos *p;

    arg0->unkA5 = 2;
    s = mathCosTbl13((s16)((s16)(P->unk12 + 0x1000) & 0x1FFF));
    c = mathSinTbl13((s16)((s16)(P->unk12 + 0x1000) & 0x1FFF));
    p = P;
    if (colLineTest(p->unk4, p->unk8, p->unkC, s * 20.0f + p->unk4, p->unk8, c * 20.0f + p->unkC)) {
        s = mathCosTbl13((s16)((s16)(P->unk12 + 0x800) & 0x1FFF));
        c = mathSinTbl13((s16)((s16)(P->unk12 + 0x800) & 0x1FFF));
        p = P;
        if (!colLineTest(p->unk4, p->unk8, p->unkC, s * 20.0f + p->unk4, p->unk8, c * 20.0f + p->unkC)) {
            arg1->unk2D9 = 2;
        } else {
            s = mathCosTbl13((s16)((s16)(P->unk12 + 0x1800) & 0x1FFF));
            c = mathSinTbl13((s16)((s16)(P->unk12 + 0x1800) & 0x1FFF));
            p = P;
            if (!colLineTest(p->unk4, p->unk8, p->unkC, s * 20.0f + p->unk4, p->unk8, c * 20.0f + p->unkC)) {
                arg1->unk2D9 = 6;
            }
        }
    } else {
        arg1->unk2D9 = D_8022B640(8);
    }
}


typedef struct battleCpuPickEvadeDirByArms_StructStats {
    u8 pad[0x86];
    u16 unk86;
    u16 unk88;
} battleCpuPickEvadeDirByArms_StructStats;

typedef struct battleCpuPickEvadeDirByArms_StructArg0 {
    u8 pad[0xA5];
    u8 unkA5;
} battleCpuPickEvadeDirByArms_StructArg0;

typedef struct battleCpuPickEvadeDirByArms_StructArg1 {
    u8 pad[0x2D9];
    u8 unk2D9;
} battleCpuPickEvadeDirByArms_StructArg1;

void battleCpuPickEvadeDirByArms(battleCpuPickEvadeDirByArms_StructArg0 *arg0, battleCpuPickEvadeDirByArms_StructArg1 *arg1) {
    battleCpuPickEvadeDirByArms_StructStats *var_v0;

    if ((s32)arg1 == (s32)&gGameWork + 0x44C) {
        var_v0 = (battleCpuPickEvadeDirByArms_StructStats *)&D_801BC3D8;
    } else {
        var_v0 = (battleCpuPickEvadeDirByArms_StructStats *)&D_801BC03C;
    }
    arg0->unkA5 = 2;
    if (var_v0->unk88 < var_v0->unk86) {
        arg1->unk2D9 = D_8022B640(3) + 1;
        return;
    }
    if (var_v0->unk86 < var_v0->unk88) {
        arg1->unk2D9 = D_8022B640(3) + 5;
        return;
    }
    arg1->unk2D9 = D_8022B640(8);
}


typedef struct battleCpuLimbBreakChanged_Struct0 {
    u8 pad[0xA3];
    u8 unkA3;
} battleCpuLimbBreakChanged_Struct0;

typedef struct battleCpuLimbBreakChanged_Struct1 {
    u8 pad[0x2BC];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
} battleCpuLimbBreakChanged_Struct1;

s32 battleCpuLimbBreakChanged(battleCpuLimbBreakChanged_Struct0 *arg0, battleCpuLimbBreakChanged_Struct1 *arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1->unk2BC < 0) {
        var_v1 = 1;
    }
    if (arg1->unk2BE < 0) {
        var_v1 = (var_v1 | 2) & 0xFF;
    }
    if (arg1->unk2C0 < 0) {
        var_v1 = (var_v1 | 4) & 0xFF;
    }
    if (arg1->unk2C2 < 0) {
        var_v1 = (var_v1 | 8) & 0xFF;
    }
    if ((var_v1 == arg0->unkA3) || (var_v1 == 0)) {
        arg0->unkA3 = var_v1;
        return 0;
    }
    arg0->unkA3 = var_v1;
    return 1;
}

#define gGameWork gGameWork__battleCallCpuOverlay
#define battleCpuThinkAft_StructBase battleCpuThinkAft_StructBase__battleCallCpuOverlay
typedef struct battleCpuThinkAft_StructBase {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleCpuThinkAft_StructBase;
extern struct battleCpuThinkAft_StructBase gGameWork;


typedef struct battleCallCpuOverlay_StructT {
    u8 pad0[0x36];
    u16 unk36;
} battleCallCpuOverlay_StructT;

extern void func_8038D8E0(s32);
extern void func_8038DBA4(s32);
extern void func_8038DBC4(s32);
extern void func_80242B2C(s32);
extern void func_8038D584(s32);
extern void func_8038D6F4(s32);
extern void func_8038D7A4(s32);
extern void func_8038D7B4(s32);
extern void func_8038D7B8(s32);
extern void demoSoundInitHook(s32);
extern void func_8038D8BC(s32);
extern void func_8038D8EC(s32);
extern void func_8038D900(s32);
extern void func_8038D92C(s32);
extern void func_8038D93C(s32);
extern void func_8038D940(s32);
extern void func_8038D950(s32);
extern void func_8038D9D8(s32);
extern void func_8038D9E4(s32);
extern void func_8038D9F0(s32);
extern void func_8038D9FC(s32);
extern void func_8038DA40(s32);
extern void func_8038DA4C(s32);
extern void func_8038DA6C(s32);
extern void func_8038DA80(s32);
extern void func_8038DA84(s32);
extern void func_8038DAAC(s32);
extern void func_8038DB74(s32);
extern void func_8038DBA0(s32);
extern void func_8038DBF4(s32);
extern void func_8038DC0C(s32);
extern void func_8038DC20(s32);
extern void func_8038DC28(s32);
extern void func_8038DC2C(s32);
extern void func_8038DC3C(s32);
extern void func_8038DC98(s32);
extern void func_8038DDD4(s32);
extern void func_8038DFA0(s32);
extern void func_8038DFDC(s32);
extern void func_8038E100(s32);

void battleCallCpuOverlay(arg0, arg1)
s32 arg1;
{
    s32 var_v0;
    battleCallCpuOverlay_StructT *var_v1;
    s32 temp_v0;

    var_v0 = (s32)&gGameWork;
    if (arg1 == var_v0 + 0x44C) {
        var_v1 = *(battleCallCpuOverlay_StructT **)(var_v0 + 0xDC);
    } else {
        var_v1 = *(battleCallCpuOverlay_StructT **)(var_v0 + 0xEC);
    }
    temp_v0 = var_v1->unk36;
    switch (temp_v0) {
    case 0x50:
        func_8038DBA4(arg0);
        return;
    case 0x51:
        func_8038D93C(arg0);
        return;
    case 0x52:
        func_8038D7B8(arg0);
        return;
    case 0x53:
        func_8038D900(arg0);
        return;
    case 0x143:
        func_8038DDD4(arg0);
        return;
    case 0x58:
        func_8038DC20(arg0);
        return;
    case 0x11A:
        func_8038DAAC(arg0);
        return;
    case 0x144:
        func_8038D8EC(arg0);
        return;
    case 0x119:
        func_8038DB74(arg0);
        return;
    case 0x55:
        func_8038D940(arg0);
        return;
    case 0x59:
        func_8038DC28(arg0);
        return;
    case 0x54:
        func_8038DA40(arg0);
        return;
    case 0x145:
        func_8038DC98(arg0);
        return;
    case 0x57:
        func_8038DA84(arg0);
        return;
    case 0x146:
        func_8038D8E0(arg0);
        return;
    case 0x149:
        func_8038DFA0(arg0);
        return;
    case 0xF9:
        func_8038DA4C(arg0);
        return;
    case 0xF4:
        func_8038DA6C(arg0);
        return;
    case 0xF5:
        demoSoundInitHook(arg0);
        return;
    case 0xF6:
        func_8038D6F4(arg0);
        return;
    case 0x5A:
        func_8038D9D8(arg0);
        return;
    case 0x5B:
        func_8038DC2C(arg0);
        return;
    case 0x5D:
        func_8038D9F0(arg0);
        return;
    case 0xF3:
        func_8038D9FC(arg0);
        return;
    case 0xFA:
        func_8038D7A4(arg0);
        return;
    case 0xFB:
        func_8038D7B4(arg0);
        return;
    case 0x147:
        func_8038DA80(arg0);
        return;
    case 0xF0:
        func_8038DC0C(arg0);
        return;
    case 0xF1:
        func_8038DBA0(arg0);
        return;
    case 0x56:
        func_8038DBC4(arg0);
        return;
    case 0x5C:
        func_8038D9D8(arg0);
        return;
    case 0xF2:
        func_8038D9E4(arg0);
        return;
    case 0xFC:
        func_8038D950(arg0);
        return;
    case 0xFD:
        func_8038D8BC(arg0);
        return;
    case 0x2E:
        func_8038DFDC(arg0);
        return;
    case 0x29:
        func_80242B2C(arg0);
        return;
    case 0x32:
        func_8038DBA0(arg0);
        return;
    case 0x31:
        func_8038E100(arg0);
        return;
    case 0x148:
        func_8038D92C(arg0);
        return;
    case 0x11B:
        func_8038DBF4(arg0);
        return;
    case 0x11D:
        func_8038D584(arg0);
        return;
    case 0x11E:
        func_8038DC3C(arg0);
        return;
    default:
        func_8038D93C(arg0);
        return;
    }
}
#undef gGameWork
#undef battleCpuThinkAft_StructBase



typedef struct battleLoadCpuOverlay_StructArg {
    u8 pad0[0x36];
    u16 unk36;
} battleLoadCpuOverlay_StructArg;

typedef struct battleLoadCpuOverlay_StructG {
    u8 pad0[0x1C0];
    s32 unk1C0;
    s32 unk1C4;
} battleLoadCpuOverlay_StructG;

extern battleLoadCpuOverlay_StructG gFileRamRangeTable;
extern s32 D_801BBC10;
extern s32 fileLoad(s32, s32);

void battleLoadCpuOverlay(battleLoadCpuOverlay_StructArg *arg0) {
    s32 temp_a1;
    s32 temp_v0;

    temp_a1 = gFileRamRangeTable.unk1C4 - gFileRamRangeTable.unk1C0 + D_801BBC10;
    temp_v0 = arg0->unk36;
    switch (temp_v0) {
    case 0x50:
        fileLoad(0x3A, temp_a1);
        break;
    case 0x51:
        fileLoad(0x3B, temp_a1);
        break;
    case 0x52:
        fileLoad(0x3C, temp_a1);
        break;
    case 0x53:
        fileLoad(0x3D, temp_a1);
        break;
    case 0x143:
        fileLoad(0x57, temp_a1);
        break;
    case 0x58:
        fileLoad(0x43, temp_a1);
        break;
    case 0x11A:
        fileLoad(0x55, temp_a1);
        break;
    case 0x144:
        fileLoad(0x58, temp_a1);
        break;
    case 0x119:
        fileLoad(0x54, temp_a1);
        break;
    case 0x55:
        fileLoad(0x3F, temp_a1);
        break;
    case 0x59:
        fileLoad(0x44, temp_a1);
        break;
    case 0x54:
        fileLoad(0x3E, temp_a1);
        break;
    case 0x145:
        fileLoad(0x59, temp_a1);
        break;
    case 0x57:
        fileLoad(0x42, temp_a1);
        break;
    case 0x146:
        fileLoad(0x5A, temp_a1);
        break;
    case 0x149:
        fileLoad(0x5D, temp_a1);
        break;
    case 0xF9:
        fileLoad(0x4F, temp_a1);
        break;
    case 0xF4:
        fileLoad(0x4D, temp_a1);
        break;
    case 0xF5:
        fileLoad(0x4E, temp_a1);
        break;
    case 0xF6:
        fileLoad(0x41, temp_a1);
        break;
    case 0x5A:
        fileLoad(0x45, temp_a1);
        break;
    case 0x5B:
        fileLoad(0x46, temp_a1);
        break;
    case 0x5D:
        fileLoad(0x48, temp_a1);
        break;
    case 0xF3:
        fileLoad(0x4C, temp_a1);
        break;
    case 0xFA:
        fileLoad(0x50, temp_a1);
        break;
    case 0xFB:
        fileLoad(0x51, temp_a1);
        break;
    case 0x147:
        fileLoad(0x5B, temp_a1);
        break;
    case 0xF0:
        fileLoad(0x49, temp_a1);
        break;
    case 0xF1:
        fileLoad(0x4A, temp_a1);
        break;
    case 0x56:
        fileLoad(0x40, temp_a1);
        break;
    case 0x5C:
        fileLoad(0x47, temp_a1);
        break;
    case 0xF2:
        fileLoad(0x4B, temp_a1);
        break;
    case 0xFC:
        fileLoad(0x52, temp_a1);
        break;
    case 0xFD:
        fileLoad(0x53, temp_a1);
        break;
    case 0x2E:
        fileLoad(0x5E, temp_a1);
        break;
    case 0x32:
        fileLoad(0x60, temp_a1);
        break;
    case 0x31:
        fileLoad(0x5F, temp_a1);
        break;
    case 0x148:
        fileLoad(0x5C, temp_a1);
        break;
    case 0x11B:
        fileLoad(0x56, temp_a1);
        break;
    case 0x11D:
        fileLoad(0x61, temp_a1);
        break;
    case 0x11E:
        fileLoad(0x62, temp_a1);
        break;
    default:
        fileLoad(0x3A, temp_a1);
        break;
    }
}


typedef struct battleCpuClearPad_Entry {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
} battleCpuClearPad_Entry;

typedef struct battleCpuClearPad_StructInner {
    u8 pad0[0xC];
    s32 unkC;
} battleCpuClearPad_StructInner;

typedef struct battleCpuClearPad_StructOuter {
    u8 pad0[0xC];
    battleCpuClearPad_StructInner *unkC;
} battleCpuClearPad_StructOuter;

extern battleCpuClearPad_Entry D_801BBC8C;
extern battleCpuClearPad_Entry D_801BBCAC;
extern s32 D_801BBCCC;

void battleCpuClearPad(battleCpuClearPad_StructOuter *arg0, s32 arg1) {
    battleCpuClearPad_Entry *var_v0;

    if (D_801BBCCC == arg0->unkC->unkC) {
        var_v0 = &D_801BBC8C;
    } else {
        var_v0 = &D_801BBCAC;
    }
    var_v0->unk6 = 0;
    var_v0->unk8 = 0;
    var_v0->unk4 = 0;
    var_v0->unk2 = 0;
}


extern u8 D_801BCC21[];

typedef struct battleCpuMoveCountFrames_Struct {
    u8 pad[0x9C];
    s32 unk9C;
} battleCpuMoveCountFrames_Struct;

void battleCpuMoveCountFrames(battleCpuMoveCountFrames_Struct *arg0, s32 arg1) {
    if (D_801BCC21[0] == 5) {
        arg0->unk9C = arg0->unk9C + 1;
    }
}


extern void gobjDestroy();

void battleCpuDestroyProc(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}

#define gGameWork gGameWork__battleCpuThinkCommitAtMain
#define D_801BC03C D_801BC03C__battleCpuThinkCommitAtMain
#define D_801BC3D8 D_801BC3D8__battleCpuThinkCommitAtMain
#define battleCpuThinkAft_StructBase battleCpuThinkAft_StructBase__battleCpuThinkCommitAtMain
#define battleCpuThinkAft_StructEntry battleCpuThinkAft_StructEntry__battleCpuThinkCommitAtMain
typedef struct battleCpuThinkAft_StructBase {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleCpuThinkAft_StructBase;
extern struct battleCpuThinkAft_StructBase gGameWork;
typedef struct battleCpuThinkAft_StructEntry {
    u8 pad0[0x30];
    u32 unk30;
} battleCpuThinkAft_StructEntry;
extern struct battleCpuThinkAft_StructEntry D_801BC03C;
extern struct battleCpuThinkAft_StructEntry D_801BC3D8;


typedef struct battleCpuThinkCommitAtMain_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
} battleCpuThinkCommitAtMain_StructG;

typedef struct battleCpuThinkCommitAtMain_StructE {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad1[3];
    u8 unk2DD;
} battleCpuThinkCommitAtMain_StructE;

typedef struct battleCpuThinkCommitAtMain_StructArg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x9A - 0x10];
    s16 unk9A;
    u8 pad2[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
    u8 pad3[0xA8 - 0xA3];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
} battleCpuThinkCommitAtMain_StructArg;
extern void gobjSetMidProc(void *arg0, void *arg1);

#define GG ((battleCpuThinkCommitAtMain_StructG *)&gGameWork)

void battleCpuThinkCommitAtMain(battleCpuThinkCommitAtMain_StructArg *arg0, s32 arg1) {
    battleCpuThinkCommitAtMain_StructE *a;
    battleCpuThinkCommitAtMain_StructE *b;
    s32 d;
    s32 c;

    c = arg0->unkC;
    d = GG->unkDC;
    a = (d == c) ? (battleCpuThinkCommitAtMain_StructE *)&D_801BC03C : (battleCpuThinkCommitAtMain_StructE *)&D_801BC3D8;
    b = (d == c) ? (battleCpuThinkCommitAtMain_StructE *)&D_801BC3D8 : (battleCpuThinkCommitAtMain_StructE *)&D_801BC03C;
    d = d == c ? 0 : 1;
    if (GG->unk1031 == 5) {
        if (d != GG->unk1030 && b->unk2DD == 0) {
            a->unk2D8 = arg0->unkA1;
            a->unk2D9 = arg0->unkA2;
            arg0->unkA8 = 0;
        } else {
            arg0->unkA8 = 2;
            arg0->unk9A = 0;
        }
        gobjSetMidProc(arg0, arg0->unkB0);
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleCpuThinkAft_StructBase
#undef battleCpuThinkAft_StructEntry

#define gGameWork gGameWork__battleCpuThinkAft
#define D_801BC03C D_801BC03C__battleCpuThinkAft
#define D_801BC3D8 D_801BC3D8__battleCpuThinkAft
#define battleCpuThinkAft_StructBase battleCpuThinkAft_StructBase__battleCpuThinkAft
#define battleCpuThinkAft_StructEntry battleCpuThinkAft_StructEntry__battleCpuThinkAft

typedef struct battleCpuThinkAft_StructArg {
    u8 pad0[0xC];
    s32 unkC;
} battleCpuThinkAft_StructArg;

typedef struct battleCpuThinkAft_StructBase {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleCpuThinkAft_StructBase;

typedef struct battleCpuThinkAft_StructEntry {
    u8 pad0[0x30];
    u32 unk30;
} battleCpuThinkAft_StructEntry;

extern battleCpuThinkAft_StructBase gGameWork;
extern battleCpuThinkAft_StructEntry D_801BC03C;
extern battleCpuThinkAft_StructEntry D_801BC3D8;

void battleCpuThinkAft(battleCpuThinkAft_StructArg *arg0, s32 arg1) {
    battleCpuThinkAft_StructEntry *var_v0;

    if (gGameWork.unkDC == arg0->unkC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    if ((((var_v0->unk30 * 2) >> 0x1E) != 0) || (gGameWork.unk1031 == 0xE)) {
        gobjDestroy();
    }
}
#undef gGameWork
#undef D_801BC03C
#undef D_801BC3D8
#undef battleCpuThinkAft_StructBase
#undef battleCpuThinkAft_StructEntry

#define battleItemManDropItems battleItemManDropItems__battleItemManDropInit

typedef struct battleItemManDropInit_Struct {
    u8 pad[0x90];
    u8 unk90;
} battleItemManDropInit_Struct;

extern void battleItemManDropItems();

void battleItemManDropInit(battleItemManDropInit_Struct *arg0, s32 arg1) {
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, battleItemManDropItems);
}
#undef battleItemManDropItems

typedef struct battleItemManDropItems_Struct {
    u8 pad0[0x448];
    battleAngleToOpponent_StructMid **unk448;
    s16 unk44C;
    u8 pad1[0x818 - 0x44E];
    u32 unk818_0 : 1;
    u32 unk818_1 : 2;
    u32 unk818_3 : 29;
    u8 pad2[0xAE0 - 0x81C];
    u8 unkAE0;
    u8 pad3[0x1030 - 0xAE1];
    u8 unk1030;
    u8 unk1031;
} battleItemManDropItems_Struct;
typedef struct battleItemManDropItems_Obj {
    u8 pad0[0x90];
    u8 unk90;
} battleItemManDropItems_Obj;
typedef struct battleItemManDropItems_P {
    u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; u8 pad1[2]; s16 unk12;
} battleItemManDropItems_P;
extern s32 itemObjSpawn(f32, f32, s32, s16, s32, s32, s32);
extern s32 itemObjMarkRemove(s32);
#define GS ((battleItemManDropItems_Struct *)&gGameWork)

void battleItemManDropItems(battleItemManDropItems_Obj *arg0, s32 arg1)
{
    s32 v;
    battleItemManDropItems_P *p;
    extern void gobjDestroy();
    if (GS->unk1030 == 0 && GS->unkAE0 >= 3 && GS->unk1031 == 9 && arg0->unk90 < 3) {
        v = ((GS->unk44C >= 0x259) + 1) ? 1 : 0;
        p = (battleItemManDropItems_P *)GS->unk448[0]->unk24->unk2C;
        itemObjMarkRemove(itemObjSpawn(p->unk4, p->unk8, p->unkC, p->unk12, 0, v, 0) & 0xFF);
        arg0->unk90 = arg0->unk90 + 1;
    }
    if (GS->unk818_1 != 0) {
        gobjDestroy(arg0, GS);
    }
}

