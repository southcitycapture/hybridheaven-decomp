#include "context.h"

typedef struct battleItemFxDrainerHit_StructArg {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
    u8 pad1[0x6C - 0x50];
    s32 unk6C;
    s32 unk70;
    f32 unk74;
} battleItemFxDrainerHit_StructArg;
struct battleItemFxDrainerEnd_Struct;
extern void battleItemFxDrainerEnd(struct battleItemFxDrainerEnd_Struct *arg0, s32 arg1);

void battleItemFxDrainerHit(battleItemFxDrainerHit_StructArg *arg0, s32 arg1) {
    if (arg0->unk4C >= arg0->unk4E + 1) {
        func_801CE330(arg0, 9, arg0->unk6C, arg0->unk70, arg0->unk74,
            ((u8 *)gBattleFxObj)[0x34], ((u8 *)gBattleFxObj)[0x35], ((u8 *)gBattleFxObj)[0x36],
            0xFF, ((u8 *)gBattleFxObj)[0x34], ((u8 *)gBattleFxObj)[0x35], ((u8 *)gBattleFxObj)[0x36],
            0, 0x14, 0x1E, (0.01f), 9);
        func_801CE330(arg0, 10, arg0->unk6C, arg0->unk70, arg0->unk74,
            ((u8 *)gBattleFxObj)[0x34], ((u8 *)gBattleFxObj)[0x35], ((u8 *)gBattleFxObj)[0x36],
            0xFF, ((u8 *)gBattleFxObj)[0x34], ((u8 *)gBattleFxObj)[0x35], ((u8 *)gBattleFxObj)[0x36],
            0, 0x14, 0x1E, (0.01f), 9);
        gobjSetMidProc(arg0, battleItemFxDrainerEnd);
    }
}
