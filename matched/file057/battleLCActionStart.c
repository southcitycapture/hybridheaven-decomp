#include "context.h"
void battleLCActionBlend(void *arg0, s32 arg1);

typedef struct battleLCActionStart_StructA {
    u8 pad0[0x2];
    u16 unk2;
} battleLCActionStart_StructA;

typedef struct battleLCActionStart_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x5C - 0x38];
    s32 unk5C;
    u8 pad2[0x68 - 0x60];
    battleLCActionStart_StructA *unk68;
} battleLCActionStart_Struct;

extern void motionResetBlend();
void battleLCActionStart(battleLCActionStart_Struct *arg0, s32 arg1) {
    s32 sp24;
    battleLCActionStart_StructA *temp_a3;
    u8 *var_v0;
    s32 temp_v1;

    sp24 = arg0->unk5C;
    temp_a3 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    if (arg0->unk36 == 0x11D) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFFC) | 2;
        var_v0[0x32] = var_v0[0x32] & 0x1F;
        var_v0[0x32] = var_v0[0x32] & 0xF3;
        gobjSetMidProc(arg0, battleFighterEndAction);
        return;
    }
    var_v0[0x328] = 0;
    var_v0[0x2E8] = 0;
    var_v0[0x2DE] = 0;
    *(f32 *)(var_v0 + 0x2EC) = 1.0f;
    battleStrikeClearHitNodes((s32)arg0, arg1);
    temp_v1 = temp_a3->unk2;
    if (temp_v1 & 1) {
        var_v0[0x32] = var_v0[0x32] & 0xFFF3;
    } else if (temp_v1 & 8) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFF3) | 4;
    } else if (temp_v1 & 4) {
        var_v0[0x32] = (var_v0[0x32] & 0xFFF3) | 8;
    } else {
        var_v0[0x32] = (var_v0[0x32] & 0xFF) | 0xC;
    }
    motionResetBlend((void *)arg1, sp24, arg0, (s32)temp_a3);
    gobjSetMidProc(arg0, battleLCActionBlend);
}
