#include "context.h"

typedef struct obj114CamLine5AE_StructB {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine5AE_StructB;
typedef struct obj114CamLine5AE_StructV {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} obj114CamLine5AE_StructV;
typedef struct obj114CamLine5AE_StructG {
    u8 pad0[0x2C];
    obj114CamLine5AE_StructV *unk2C;
} obj114CamLine5AE_StructG;
typedef struct obj114CamLine5AE_StructP {
    u8 pad0[0x24];
    struct obj114CamLine5AE_StructP2 *unk24;
    s32 unk28;
    s32 unk2C;
    u8 pad30[0x2C];
    obj114CamLine5AE_StructB *unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine5AE_StructP;
typedef struct obj114CamLine5AE_StructQ {
    u8 pad0[0x2C];
    struct { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; } *unk2C;
} obj114CamLine5AE_StructQ;
extern obj114CamLine5AE_StructG *D_801BBCD8;
extern obj114BlendMotion16_StructGlobal gObj114Motion0E;
extern const u8 D_8025C468[];
extern f32 D_8025C5D8;
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern u8 obj114CamLine5C9[];

void obj114CamLine5AE(obj114CamLine5AE_StructP *arg0, s32 arg1) {
    obj114CamLine5AE_StructB *sp5C;
    obj114CamLine5AE_StructV *v;
    f32 a, b;
    s16 t;

    sp5C = arg0->unk5C;
    arg0->unk2C |= 0x80;
    v = D_801BBCD8->unk2C;
    if (v->unk30 < gObj114Node6X) {
        a = -(v->unk30 - gObj114Node6X);
    } else {
        a = v->unk30 - gObj114Node6X;
    }
    if (v->unk38 < gObj114Node6Z) {
        b = -(v->unk38 - gObj114Node6Z);
    } else {
        b = v->unk38 - gObj114Node6Z;
    }
    if (b + a > 50.0f) {
        camera_changeEX(&D_8025C468, 0x5AE, arg0, 0, 1, 4.0f, v->unk30, v->unk34, v->unk38, 4294967296.0f, gObj114Node6X, gObj114Node6Y, gObj114Node6Z, 0.0f, 35.0f, -1, -1);
    }
    if (obj114FightUpdate(arg0) == 0 && objMotionStep(arg1, sp5C, gObj114Motion0E, 0xA) == 0) {
        motionPlay(arg1, sp5C);
        t = arg0->unk90;
        arg0->unk90 = t - 1;
        if (t == 0) {
            sp5C->unk78 = 1;
            arg0->unk2C &= ~0x80;
            arg0->unk90 = 0x28;
            sndPlayPositional(((obj114CamLine5AE_StructQ *)arg0->unk24)->unk2C->unk4, ((obj114CamLine5AE_StructQ *)arg0->unk24)->unk2C->unk8, ((obj114CamLine5AE_StructQ *)arg0->unk24)->unk2C->unkC, 0x6C9, 1.79999995f, 1.0f);
            gobjSetMidProc(arg0, obj114CamLine5C9);
        }
    }
}
