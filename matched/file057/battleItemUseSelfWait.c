#include "context.h"

extern s32 func_801DB6B8(s32, s32, u8);
extern s8 D_801BCC25;
extern u8 D_801E4070[];
extern void battleItemUseSelfEnd();

typedef struct battleItemUseSelfWait_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleItemUseSelfWait_Arg0;

typedef struct battleItemUseSelfWait_gBattleFxObj {
    u8 pad0[0x4C];
    u16 unk4C;
} battleItemUseSelfWait_gBattleFxObj;

void battleItemUseSelfWait(battleItemUseSelfWait_Arg0 *arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = arg0->unk5C;
    func_801DB6B8(arg0, arg1, 0);
    if (((u8 *)D_801E4070 == *(u8 **)(temp_v0 + 0x7C)) && (*(u16 *)(temp_v0 + 0x80) == 0)) {
        ((battleItemUseSelfWait_gBattleFxObj *)gBattleFxObj)->unk4C = ((battleItemUseSelfWait_gBattleFxObj *)gBattleFxObj)->unk4C | 0x8000;
        D_801BCC25 = 0;
        gobjSetMidProc(arg0, battleItemUseSelfEnd);
    }
}
