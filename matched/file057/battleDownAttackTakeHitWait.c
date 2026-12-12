#include "common.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(s32, void *);                    /* extern */
extern s32 motionPlay();
extern u8 battleFighterDownWaitEnd[];
extern void battleGetUpStart(void *, s32);
extern void battleFighterRumbleStop(void *);

typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b80 : 1;
    u32 b60 : 2;
    u32 pad1 : 4;
    u32 b01 : 1;
    u8 pad31[0x2D8 - 0x31];
    u8 unk2D8;
} battleDownAttackTakeHitWait_Struct;

typedef struct {
    u8 pad[0x5C];
    s32 unk5C;
} battleDownAttackTakeHitWait_Obj;

void battleDownAttackTakeHitWait(battleDownAttackTakeHitWait_Obj *arg0, s32 arg1) {
    battleDownAttackTakeHitWait_Struct *var_v1;
    battleDownAttackTakeHitWait_Struct *var_a2;
    s32 temp;

    if ((s32)arg0 == D_801BBCCC) {
        var_v1 = (battleDownAttackTakeHitWait_Struct *)D_801BC03C;
    } else {
        var_v1 = (battleDownAttackTakeHitWait_Struct *)D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        var_a2 = (battleDownAttackTakeHitWait_Struct *)D_801BC03C;
    } else {
        var_a2 = (battleDownAttackTakeHitWait_Struct *)D_801BC3D8;
    }
    temp = arg0->unk5C;
    var_v1->b01 = 1;
    var_v1->b80 = 1;
    if (motionPlay(arg1, temp, var_a2, arg0) != 0) {
        if (var_a2->unk2D8 != 0xC && var_a2->unk2D8 != 0x13) {
            battleFighterRumbleStop(arg0);
        }
        var_v1->b01 = 0;
        if (var_v1->unk2 <= 0 || var_v1->b60 != 0) {
            if (var_v1->b60 == 0) {
                var_v1->b60 = 1;
            }
            gobjSetMidProc((s32)arg0, battleFighterDownWaitEnd);
            return;
        }
        var_v1->b80 = 0;
        battleGetUpStart(arg0, arg1);
    }
}
