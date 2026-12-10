#include "common.h"
extern u8 D_8008DA88[];
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern s32 gobjCollectDobjs(void *);
extern void func_8012D7A8(void);
void func_801CD878(void *arg0, void **arg1);
typedef struct func_801CE5B0_Struct {
    u8 pad[0x94];
    u8 unk94;
} func_801CE5B0_Struct;
void func_801CE5B0(func_801CE5B0_Struct *arg0, s32 *arg1);
extern void func_801CE898();

extern void D_801D3060(f32 *, void *, void *);

typedef struct func_801D337C_StructC {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x2E];
    u16 unk3E;
    u8 pad40[0xC];
    u16 unk4C;
} func_801D337C_StructC;
typedef struct func_801D337C_StructA {
    u8 pad0[0xC];
    func_801D337C_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} func_801D337C_StructA;
typedef struct func_801D337C_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
} func_801D337C_StructE;
typedef struct func_801D337C_StructD {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_801D337C_StructE *unk30;
} func_801D337C_StructD;

void func_801D337C(func_801D337C_StructA *arg0, func_801D337C_StructD **arg1) {
    void *s6;
    func_801D337C_StructE *s0;
    f32 sp7C[3];
    s32 i;
    u8 m;

    s6 = arg0->unkC->unkC;
    func_8012D7A8();
    func_801CD878(arg0, (void **)arg1);
    if (arg0->unkC->unk3E == 1) {
        arg0->unk92 = 1;
    }
    for (i = 0; i < arg0->unk94; i++) {
        func_801D337C_StructD *d;
        m = (arg0->unk92 + i / 2) % 20;
        d = arg1[i];
        s0 = d->unk30;
        if (m == 0) {
            d->unk22 = 1;
            gobjCollectDobjs(s6);
            D_801D3060(sp7C, s6, D_8008DA88);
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
        func_801CE5B0((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)func_801CE898);
    }
}
