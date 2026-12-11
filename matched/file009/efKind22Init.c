#include "context.h"

typedef struct efKind22Init_StructA {
    u8 pad0[0x94];
    u8 unk94;
} efKind22Init_StructA;
typedef struct efKind22Init_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind22Init_StructC;
typedef struct efKind22Init_StructB {
    u8 pad0[0x30];
    efKind22Init_StructC *unk30;
} efKind22Init_StructB;

extern f32 func_8001EB64(s16);
extern f32 func_8001EAD0(s16);
extern s16 D_801BBE22;

void efKind22Init(efKind22Init_StructA *arg0, efKind22Init_StructB **arg1) {
    f32 temp_fs1;
    f32 temp_fs3;
    f32 temp_fs4;
    s16 temp_s0;
    s32 i;
    s8 sp5B;
    efKind22Init_StructC *p;

    temp_s0 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    temp_fs3 = func_8001EB64(temp_s0);
    temp_fs4 = func_8001EAD0(temp_s0);
    sp5B = 0;
    if (efSetupDobjs(arg0, &sp5B) == 0) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                temp_fs1 = randInt(0x14) / 20.0;
                p = arg1[i]->unk30;
                p->unk4 += temp_fs3 * temp_fs1 + randInt(0x14) / 20.0;
                p->unkC += temp_fs4 * temp_fs1 + randInt(0x14) / 20.0;
                p->unk8 += randInt(0x14) / 20.0;
                p->unk20 *= randInt(8) + 2.0;
                i = (i + 1) & 0xFF;
                p->unk1C = p->unk20;
                p->unk18 = p->unk20;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKindGenericMain);
    }
}
