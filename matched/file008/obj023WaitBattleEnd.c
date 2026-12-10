#include "context.h"
extern s32 func_80126944();

typedef struct obj023WaitBattleEnd_Struct30 {
    u8 pad0[0x10];
    s16 unk10;
} obj023WaitBattleEnd_Struct30;

typedef struct obj023WaitBattleEnd_Struct24 {
    u8 pad0[0x30];
    obj023WaitBattleEnd_Struct30 *unk30;
} obj023WaitBattleEnd_Struct24;

typedef struct obj023WaitBattleEnd_Obj {
    u8 pad0[0x24];
    obj023WaitBattleEnd_Struct24 *unk24;
} obj023WaitBattleEnd_Obj;

s32 func_801FC720(s32, s32, s32);
extern void obj023WaitBattleStart(obj023WaitBattleStart_Obj *arg0, s32 arg1);

void obj023WaitBattleEnd(obj023WaitBattleEnd_Obj *arg0, s32 arg1) {
    obj023WaitBattleEnd_Struct30 *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk10 = temp_v0->unk10 - 4;
    if (func_80126944() == 0) {
        func_801FC720(0x1F9, 3, 0);
        gobjSetMidProc((s32) arg0, &obj023WaitBattleStart);
    }
}
