#include "context.h"

typedef struct efKind49Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind49Main_StructC;
typedef struct efKind49Main_StructA {
    u8 pad0[0xC];
    efKind49Main_StructC *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind49Main_StructA;
typedef struct efKind49Main_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2B];
    u8 unk3B;
} efKind49Main_StructB;
typedef struct efKind49Main_StructE {
    u8 pad0[0x30];
    efKind49Main_StructB *unk30;
} efKind49Main_StructE;
extern void dobjTexAnimStep(void *, s32);
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);

void efKind49Main(efKind49Main_StructA *arg0, efKind49Main_StructE **arg1) {
    s32 i;
    s32 t;
    s32 c;
    f32 sc;
    efKind49Main_StructB *s;

    if (D_801BCC21 != 6) {
        efFadeColorsByAge(arg0, (void **)arg1);
        for (i = 0; i < arg0->unk94; i = (i + 1) & 0xFF) {
            s = arg1[i]->unk30;
            s->unk4 = arg0->unkC->unk6C;
            s->unk8 = arg0->unkC->unk70;
            s->unkC = arg0->unkC->unk74;
            sc = (u32)s->unk3B * 0.125;
            D_801CD5E0(arg0, s, sc);
            D_801CD728(arg0, s, sc);
            dobjTexAnimStep(arg0, i & 0xFF);
        }
        t = arg0->unk92;
        c = arg0->unk90 < t;
        arg0->unk92 = t + 1;
        if (c) {
            arg0->unk92 = 0;
        }
        if (arg0->unkC->unk4C & 0x8000) {
            efDestroyDobjs((void *)arg0, (s32 *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}
