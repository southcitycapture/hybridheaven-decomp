#include "common.h"
extern u8 gProcDobjs[];
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern s32 gobjCollectDobjs(void *);
extern void objTexAnimStep(void);
void efFadeColorsByAge(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();

extern void D_801D3060(f32 *, void *, void *);

typedef struct efKind33Main_StructC {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} efKind33Main_StructC;
typedef struct efKind33Main_StructA {
    u8 pad0[0xC];
    efKind33Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind33Main_StructA;
typedef struct efKind33Main_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
} efKind33Main_StructE;
typedef struct efKind33Main_StructD {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    efKind33Main_StructE *unk30;
} efKind33Main_StructD;

void efKind33Main(efKind33Main_StructA *arg0, efKind33Main_StructD **arg1) {
    void *s6;
    efKind33Main_StructE *s0;
    f32 sp7C[3];
    s32 i;
    u8 m;

    s6 = arg0->unkC->unkC;
    objTexAnimStep();
    efFadeColorsByAge(arg0, (void **)arg1);
    if (arg0->unkC->unk3E == 1) {
        arg0->unk92 = 1;
    }
    for (i = 0; i < arg0->unk94; i++) {
        efKind33Main_StructD *d;
        m = (arg0->unk92 + i / 2) % 20;
        d = arg1[i];
        s0 = d->unk30;
        if (m == 0) {
            d->unk22 = 1;
            gobjCollectDobjs(s6);
            D_801D3060(sp7C, s6, gProcDobjs);
            gobjCollectDobjs(arg0);
            ((f32 *)s0)[1] = sp7C[0];
            ((f32 *)s0)[2] = sp7C[1];
            ((f32 *)s0)[3] = sp7C[2];
        }
        if (m < 10) {
            f64 t = (u32)m / 20.0;
            f32 scale = arg0->unk60 * 0.5 * (1.0 + t);
            s0->unk20 = scale;
            s0->unk1C = scale;
            s0->unk18 = scale;
        }
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
