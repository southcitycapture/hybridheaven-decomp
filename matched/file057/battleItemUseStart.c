#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
extern void *gobjCreateChild(void *, void *);
void gobjSetMidProc(void *arg0, void *arg1);
extern void battleItemUseSelfEnd();
void battleItemUseOnOpponent(void *arg0, s32 arg1);
typedef struct battleItemUseOnOpponent_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
} battleItemUseOnOpponent_Globals;
typedef struct battleShotElement_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
} battleShotElement_Struct;

extern void func_801CC9B0();
extern void battleItemUseSelf();
extern u8 D_80385540[];

void battleItemUseStart(void *arg0)
{
    void *other;
    battleShotElement_Struct *state;
    u8 type;

    if (arg0 != ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC) {
        other = ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC;
    } else {
        other = ((battleItemUseOnOpponent_Globals *) gGameWork)->unkEC;
    }

    if (arg0 == ((battleItemUseOnOpponent_Globals *) gGameWork)->unkDC) {
        state = (battleShotElement_Struct *) D_801BC03C;
    } else {
        state = (battleShotElement_Struct *) D_801BC3D8;
    }
    type = state->unk2D9;
    switch (type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 16:
    case 17:
    case 18:
    case 30:
    case 31:
    case 32:
        func_801CC9B0(arg0);
        return;
    case 13:
    case 14:
    case 15:
    case 33:
    case 34:
        gBattleFxObj = gobjCreateChild(arg0, D_80385540);
        gobjSetMidProc(arg0, battleItemUseSelf);
        break;
    case 19:
    case 35:
    case 36:
    case 37:
        gBattleFxObj = gobjCreateChild(other, D_80385540);
        gobjSetMidProc(arg0, battleItemUseOnOpponent);
        break;
    default:
        gobjSetMidProc(arg0, battleItemUseSelfEnd);
        break;
    }
    gBattleFxObj->unk30 = type;
}
