#include "context.h"
void efKind12Main();
typedef struct efKind12Init_StructA { u8 pad0[0x30]; u8 *unk30; } efKind12Init_StructA;
typedef struct efKind12Init_StructB { u8 pad0[0x94]; u8 unk94; } efKind12Init_StructB;
typedef struct efKind12Init_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } efKind12Init_StructC;

void efKind12Init(efKind12Init_StructB *arg0, efKind12Init_StructA **arg1) {
    f32 spd;
    efKind12Init_StructC *s0;
    s16 ang;
    u8 sp5D;
    s32 i;

    sp5D = 0;
    if (efSetupDobjs(arg0, (s8 *)&sp5D) != 0) {
        gobjSetMidProc(arg0, (s32)efDestroy);
        return;
    }
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            spd = (f32)((f64)(f32)randInt(0x14) / 20.0 + 4.0);
            ang = randInt(0x2000);
            s0 = (efKind12Init_StructC *)arg1[i]->unk30;
            s0->unk8 += (f64)(f32)randInt(0xB4) / 10.0;
            s0->unk4 += spd * func_8001EB64(ang);
            s0->unkC += spd * func_8001EAD0(ang);
            i = (i + 1) & 0xFF;
        } while (i < arg0->unk94);
    }
    gobjSetMidProc(arg0, (s32)efKind12Main);
}
