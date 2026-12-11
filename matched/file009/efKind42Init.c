#include "context.h"

typedef struct efKind42Init_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind42Init_StructB;
typedef struct efKind42Init_StructA {
    u8 pad0[0x30];
    efKind42Init_StructB *unk30;
} efKind42Init_StructA;

void efKind42Init(u8 *arg0, efKind42Init_StructA **arg1) {
    efKind42Init_StructB *p;
    s16 ang;
    s8 sp59;
    u8 i;
    extern void efKind42Main();

    sp59 = 0;
    if (efSetupDobjs(arg0, &sp59) == 0) {
        for (i = 0; i < arg0[0x94]; i++) {
            ang = (i << 13) / arg0[0x94];
            p = arg1[i]->unk30;
            p->unk4 += func_8001EAD0(ang) * 5.0;
            p->unkC += func_8001EB64(ang) * 5.0;
            p->unk8 += randInt(200) / 10.0;
            p->unk20 *= randInt(2) + 1.0;
            p->unk1C = p->unk20;
            p->unk18 = p->unk20;
        }
        gobjSetMidProc(arg0, (s32)efKind42Main);
    }
}
