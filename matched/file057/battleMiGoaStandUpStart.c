#include "context.h"
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void gobjSetMidProc(s32, void *);
extern void humanoidSetAllMotion();
void battleMiGoaStandUpWait(void *arg0, s32 arg1);

typedef struct battleMiGoaStandUpStart_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x31 - 0x14];
    u8 unk31;
} battleMiGoaStandUpStart_Struct;

extern u8 D_80387B88[];

typedef struct battleMiGoaStandUpStart_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
} battleMiGoaStandUpStart_Arg0;

void battleMiGoaStandUpStart(battleMiGoaStandUpStart_Arg0 *arg0, s32 arg1) {
    battleMiGoaStandUpStart_Struct *var_v0;
    battleMiGoaProneEnter_Vec sp18;

    if ((s32) arg0 == D_801BBCCC) {
        var_v0 = (battleMiGoaStandUpStart_Struct *) D_801BC03C;
    } else {
        var_v0 = (battleMiGoaStandUpStart_Struct *) D_801BC3D8;
    }
    sp18 = *(battleMiGoaProneEnter_Vec *) D_80387B88;
    if (arg0->unk36 == 0x11D) {
        sp18.z = var_v0->unk10;
        var_v0->unk31 = (var_v0->unk31 & 0xFF9F) | 0x40;
        humanoidSetAllMotion(arg1, sp18);
        gobjSetMidProc((s32) arg0, battleMiGoaStandUpWait);
    }
}
