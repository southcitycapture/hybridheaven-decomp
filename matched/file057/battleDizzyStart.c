#include "context.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(s32, void *);
extern void motionResetBlend(s32 arg0, void *arg1);
extern void battleFighterSetCamFollow(s32, s32);

typedef struct battleDizzyStart_StructArg {
    u8 pad[0x5C];
    void *unk5C;
} battleDizzyStart_StructArg;

extern void battleDizzyBlend();

void battleDizzyStart(battleDizzyStart_StructArg *arg0, s32 arg1) {
    void *temp_a3;
    u8 *var_v0;

    temp_a3 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        var_v0 = (u8 *)&D_801BC03C;
    } else {
        var_v0 = (u8 *)&D_801BC3D8;
    }
    battleFighterSetCamFollow(arg0, 0);
    var_v0[0x30] &= ~0x80;
    var_v0[0x30] &= 0xFE;
    var_v0[0x31] &= ~0x80;
    var_v0[0x38] &= ~0x80;
    var_v0[0x38] &= 0xEF;
    var_v0[0x38] &= 0x9F;
    var_v0[0x2F1] = 0;
    var_v0[0x391] = 0;
    var_v0[0x393] = 0;
    motionResetBlend(arg1, temp_a3);
    gobjSetMidProc((s32)arg0, (void *)battleDizzyBlend);
}
