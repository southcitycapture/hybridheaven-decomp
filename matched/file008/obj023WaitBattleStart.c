#include "context.h"
extern s32 battleIsActive();

void sndPlay(s32 arg0);
extern void obj023WaitBattleEnd();

typedef struct obj023WaitBattleStart_Struct {
    u8 pad0[0x10];
    s16 unk10;
} obj023WaitBattleStart_Struct;

typedef struct obj023WaitBattleStart_Obj {
    u8 pad0[0x24];
    struct {
        u8 pad0[0x30];
        obj023WaitBattleStart_Struct *unk30;
    } *unk24;
} obj023WaitBattleStart_Obj;

void obj023WaitBattleStart(obj023WaitBattleStart_Obj *arg0, s32 arg1) {
    obj023WaitBattleStart_Struct *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk10 = temp_v0->unk10 - 4;
    if (battleIsActive() == 1) {
        sndPlay(0x6B4);
        gobjSetMidProc((s32) arg0, obj023WaitBattleEnd);
    }
}
