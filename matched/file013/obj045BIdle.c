#include "context.h"

typedef struct obj045BIdle_StructV { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } obj045BIdle_StructV;
typedef struct obj045BIdle_StructC { u8 pad0[0x2C]; obj045BIdle_StructV *unk2C; } obj045BIdle_StructC;
typedef struct obj045BIdle_Struct {
    u8 pad0[0x24];
    obj045BIdle_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Retreat_StructE *unk5C;
    u8 pad60[0x92 - 0x60];
    u8 unk92;
    u8 pad93;
    u8 unk94;
} obj045BIdle_Struct;
extern s32 randInt();
extern s32 motionPlay();
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern void obj045BAct();
extern obj045Settle_V D_80246C94;
extern f32 D_80246CA8;
extern s32 objMotionStep();
void obj045BIdle(obj045BIdle_Struct *arg0, s32 arg1) {
    obj045Retreat_StructE *sp2C;
    obj045BIdle_StructV *v;
    s32 c;

    sp2C = arg0->unk5C;
    if (objMotionStep(arg1, (s32)sp2C, D_80246C94, 0x14) == 0) {
        motionPlay(arg1, sp2C);
        arg0->unk24->unk2C->unkC = -30.0f;
        c = arg0->unk94;
        if ((c % 70) == 0x23) {
            v = arg0->unk24->unk2C;
            sndPlayPositional(v->unk4, v->unk8, *(s32 *)&v->unkC, 0x65F, (1.2f), 1.0f);
            c = arg0->unk94;
        }
        arg0->unk94 = c - 1;
        if ((obj045PlayerNear((void *)arg0) != 0) && (randInt(0x50) == 0)) {
            arg0->unk92 = randInt(0x78) + 0x3C;
            sp2C->unk78 = 1;
            D_80246CA8 = (0.66f);
            gobjSetMidProc(arg0, obj045BAct);
        }
    }
}
