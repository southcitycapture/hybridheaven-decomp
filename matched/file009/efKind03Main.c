#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern void efLerpColor(void *, void *, f32);
extern void efLerpColor2(void *, void *, f32);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efRandomizePosHigh_Struct {
    u8 pad0[0x8];
    f32 unk8;
} efRandomizePosHigh_Struct;
void efRandomizePos(s32 arg0, struct efRandomizePosHigh_Struct *arg1);
extern void efDestroy();


typedef struct efKind03Main_StructE {
    u8 pad0[8];
    f32 unk8;
    u8 padC[8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind03Main_StructE;
typedef struct efKind03Main_StructI {
    u8 pad0[0x30];
    efKind03Main_StructE *unk30;
} efKind03Main_StructI;
typedef struct efKind03Main_StructQ {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind03Main_StructQ;
typedef struct efKind03Main_StructP {
    u8 pad0[0xC];
    efKind03Main_StructQ *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind03Main_StructP;

void efKind03Main(efKind03Main_StructP *arg0, efKind03Main_StructI **arg1) {
    f32 t;
    f32 v;
    u8 i;
    efKind03Main_StructE *e;

    for (i = 0; i < arg0->unk94; i++) {
        t = (f64)((arg0->unk92 + i) % 10) / 10.0;
        e = arg1[i]->unk30;
        if ((f64)t < 0.1) {
            efRandomizePos((s32)arg0, (void *)e);
        }
        e->unk8 = (f64)e->unk8 + 0.5;
        e->unk14 = (f64)e->unk14 + 256.0 * ((f64)(i - arg0->unk94 / 2) - 0.5);
        e->unk14 = e->unk14 & 0x1FFF;
        efLerpColor((void *)arg0, (void *)e, t);
        efLerpColor2((void *)arg0, (void *)e, t);
        v = (f64)arg0->unk60 * (1.0 - (f64)t);
        e->unk20 = v;
        e->unk1C = v;
        e->unk18 = v;
    }
    {
        s32 c = arg0->unk90 < arg0->unk92++;
        if (c || (arg0->unkC->unk4C & 0x8000)) {
            efDestroyDobjs((void *)arg0, (void *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}
