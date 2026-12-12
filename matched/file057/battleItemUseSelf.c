#include "common.h"
extern u8 D_801E4070[];
typedef struct battleItemFxRestorer_StructA {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x4C - 0x31];
    s16 unk4C;
} battleItemFxRestorer_StructA;
extern battleItemFxRestorer_StructA *gBattleFxObj;
void gobjSetMidProc(void *arg0, void *arg1);
extern void motionResetBlend(void *, void *);
extern s32 motionClearHold(s32 *, u16 *);
extern void func_801CBE04(void *arg0, void *arg1);
typedef struct battleItemSaveMotion_StructInner {
    u8 pad0[0x7C];
    s32 unk7C;
    u16 unk80;
    u16 unk82;
    u8 pad1[0x94 - 0x84];
    s32 unk94;
    u16 unk98;
    u16 unk9A;
} battleItemSaveMotion_StructInner;
typedef struct battleItemSaveMotion_StructOuter {
    u8 pad0[0x5C];
    battleItemSaveMotion_StructInner *unk5C;
} battleItemSaveMotion_StructOuter;
void battleItemSaveMotion(battleItemSaveMotion_StructOuter *arg0, s32 arg1);
void battleItemUseSelfWait(void *arg0, s32 arg1);
typedef struct battleItemUseOnOpponent_Inner {
    u8 pad0[0x1C];
    s32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 pad1[0x7C - 0x24];
    void *unk7C;
    s16 unk80;
    s16 unk82;
    u8 pad2[0x9C - 0x84];
    u8 unk9C;
} battleItemUseOnOpponent_Inner;
typedef struct battleItemUseOnOpponent_Out4070 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    u16 unkC;
} battleItemUseOnOpponent_Out4070;


extern u8 D_801E0D10[];
extern u8 D_801E0D68[];

void battleItemUseSelf(battleItemSaveMotion_StructOuter *arg0, void *arg1) {
extern void motionResetBlend();
    battleItemUseOnOpponent_Inner *inner = (battleItemUseOnOpponent_Inner *)arg0->unk5C;
    battleItemUseOnOpponent_Out4070 *out;
    func_801CBE04(arg0, arg1);
    if (*(u16 *)&gBattleFxObj->unk4C != 0) {
        battleItemSaveMotion(arg0, (s32)arg1);
        out = (battleItemUseOnOpponent_Out4070 *) D_801E4070;
        out->unk0 = inner->unk1C;
        out->unk4 = inner->unk22 | 1;
        out->unkC = inner->unk20;
        out->unk6 = inner->unk1C;
        out->unk8 = 0;
        motionResetBlend(arg1, (s32)inner);
        if (inner->unk22 & 1) {
            motionClearHold(arg1, &inner->unk22);
        }
        switch (gBattleFxObj->unk30) {
        case 13:
        case 14:
        case 15:
            inner->unk7C = D_801E0D10 + 0x38;
            break;
        case 33:
        case 34:
            inner->unk7C = D_801E0D68;
            break;
        default:
            inner->unk7C = D_801E0D10 + 0x38;
            break;
        }
        inner->unk82 = 3;
        inner->unk80 = 3;
        gobjSetMidProc(arg0, (void *) battleItemUseSelfWait);
    }
}
