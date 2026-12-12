#include "context.h"
typedef struct battleShotItemAim_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
    u16 unk82;
} battleShotItemAim_Inner;
typedef struct battleShotItemAim_Obj {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    battleShotItemAim_Inner *unk5C;
} battleShotItemAim_Obj;
void battleShotItemAim(battleShotItemAim_Obj *arg0, s32 arg1);
extern s32 battleFighterRotateToOpponent();

typedef struct battleShotItemStart_StructInner {
    u8 pad[0x22];
    u16 unk22;
} battleShotItemStart_StructInner;

typedef struct battleShotItemStart_StructArg {
    u8 pad[0x5C];
    battleShotItemStart_StructInner *unk5C;
} battleShotItemStart_StructArg;

typedef struct battleShotItemStart_StructFlags {
    u8 pad[0x30];
    u8 high30 : 1;
    u8 rest30 : 6;
    u8 low30 : 1;
    u8 high31 : 1;
    u8 rest31 : 4;
    u8 low31 : 3;
} battleShotItemStart_StructFlags;

void battleShotItemStart(battleShotItemStart_StructArg *arg0, void *arg1) {
    battleShotItemStart_StructInner *inner;
    battleShotItemStart_StructFlags *flags;

    inner = arg0->unk5C;
    if (arg0 == (void *)D_801BBCCC) {
        flags = (battleShotItemStart_StructFlags *)D_801BC03C;
    } else {
        flags = (battleShotItemStart_StructFlags *)D_801BC3D8;
    }
    battleFighterRotateToOpponent(arg0, 0);
    D_801BCC25 = 0;
    flags->low31 = 0;
    flags->high30 = 1;
    flags->low30 = 1;
    flags->high31 = 1;
    gBattleFxObj = NULL;
    gBattleShotHitFxObj = 0;
    {
        extern void motionResetBlend();
        motionResetBlend(arg1, inner);
    }
    if (inner->unk22 & 1) {
        motionClearHold(arg1, &inner->unk22);
    }
    gobjSetMidProc(arg0, (void *)battleShotItemAim);
}
