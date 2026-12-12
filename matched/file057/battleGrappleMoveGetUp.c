#include "context.h"

typedef struct battleGrappleMoveGetUp_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 unk30;
    u8 pad34[0x2FA - 0x34];
    u8 unk2FA;
} battleGrappleMoveGetUp_Struct;

extern void battleFighterRumbleStop();
extern void gobjSetMidProc(s32, void *);
extern void battleGetUpStart(s32, s32);
extern void battleFighterDownWaitEnd();
extern void battleStandUp();

void battleGrappleMoveGetUp(s32 arg0, s32 arg1) {
    battleGrappleMoveGetUp_Struct *var_v0;
    battleGrappleMoveGetUp_Struct *var_v1;

    if (arg0 == D_801BBCCC) {
        var_v0 = (battleGrappleMoveGetUp_Struct *) &D_801BC03C;
    } else {
        var_v0 = (battleGrappleMoveGetUp_Struct *) &D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        var_v1 = (battleGrappleMoveGetUp_Struct *) &D_801BC03C;
    } else {
        var_v1 = (battleGrappleMoveGetUp_Struct *) &D_801BC3D8;
    }
    battleFighterRumbleStop();
    if ((var_v0->unk2 <= 0) || (((var_v0->unk30 * 2) >> 0x1E) != 0)) {
        if (((var_v0->unk30 * 2) >> 0x1E) == 0) {
            *(u8 *) &var_v0->unk30 = (u8) ((*(u8 *) &var_v0->unk30 & 0xFF9F) | 0x20);
        }
        gobjSetMidProc(arg0, &battleFighterDownWaitEnd);
        return;
    }
    var_v0->unk2FA = 0;
    *(u8 *) &var_v0->unk30 = (u8) (*(u8 *) &var_v0->unk30 & 0xFFFE);
    if ((var_v1->unk2 <= 0) || (((var_v1->unk30 * 2) >> 0x1E) != 0)) {
        gobjSetMidProc(arg0, &battleStandUp);
        return;
    }
    battleGetUpStart(arg0, arg1);
}
