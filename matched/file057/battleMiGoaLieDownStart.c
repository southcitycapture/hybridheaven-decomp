#include "context.h"
typedef struct battleMiGoaProneEnter_Vec {
    s32 x;
    s32 y;
    f32 z;
} battleMiGoaProneEnter_Vec;
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void humanoidSetAllMotion();
void gobjSetMidProc(s32, void *);

typedef struct battleMiGoaLieDownStart_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x31 - 0x14];
    u8 unk31;
} battleMiGoaLieDownStart_Struct;

extern u8 D_80387B70[];
extern void battleMiGoaLieDownWait();

typedef struct battleMiGoaLieDownStart_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
} battleMiGoaLieDownStart_Arg0;

void battleMiGoaLieDownStart(battleMiGoaLieDownStart_Arg0 *arg0, s32 arg1) {
    battleMiGoaLieDownStart_Struct *var_v0;
    battleMiGoaProneEnter_Vec sp18;

    if ((s32) arg0 == D_801BBCCC) {
        var_v0 = (battleMiGoaLieDownStart_Struct *) D_801BC03C;
    } else {
        var_v0 = (battleMiGoaLieDownStart_Struct *) D_801BC3D8;
    }
    sp18 = *(battleMiGoaProneEnter_Vec *) D_80387B70;
    if (arg0->unk36 == 0x11D) {
        sp18.z = var_v0->unk10;
        var_v0->unk31 = (var_v0->unk31 & 0xFF9F) | 0x40;
        humanoidSetAllMotion(arg1, sp18);
        gobjSetMidProc((s32) arg0, battleMiGoaLieDownWait);
    }
}
