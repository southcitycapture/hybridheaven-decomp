#include "common.h"
#ifndef battleShockwaveStart
extern void motionClearLoop__f528();
#endif
void battleShockwaveStart(void *arg0, void *arg1);
typedef struct battleMiGoaProneEnter_Vec {
    s32 x;
    s32 y;
    f32 z;
} battleMiGoaProneEnter_Vec;


typedef struct battleMiGoaProneEnter_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x33 - 0x14];
    u8 unk33;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} battleMiGoaProneEnter_Struct;


typedef struct battleMiGoaProneEnter_Frame {
    s32 head;
    battleMiGoaProneEnter_Vec v;
    s32 tail;
} battleMiGoaProneEnter_Frame;
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern battleMiGoaProneEnter_Vec D_80387B7C;
extern void humanoidSetAllMotion();
void gobjSetMidProc(s32, void *);
extern void battleMiGoaProne();

void battleMiGoaProneEnter(s32 arg0, s32 arg1) {
    battleMiGoaProneEnter_Struct *var_v0;
    battleMiGoaProneEnter_Frame fr;

    if (arg0 == D_801BBCCC) {
        var_v0 = (battleMiGoaProneEnter_Struct *) D_801BC03C;
    } else {
        var_v0 = (battleMiGoaProneEnter_Struct *) D_801BC3D8;
    }
    fr.v = D_80387B7C;
    fr.v.z = var_v0->unk10;
    humanoidSetAllMotion(arg1, fr.v);
    var_v0->unk390 = 2;
    var_v0->unk33 = (u8) ((var_v0->unk33 & 0xFFE7) | 0x10);
    gobjSetMidProc(arg0, &battleMiGoaProne);
}
