#include "common.h"
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
extern void gobjSetMidProc(void *arg0, s32 arg1);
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
typedef struct efKind01Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind01Main_StructC;


typedef struct efKind02Main_StructB {
    u8 pad0[8];
    f32 unk8;
    u8 pad0C[8];
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind02Main_StructB;
typedef struct efKind02Main_StructA {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x30 - 0x10];
    efKind02Main_StructB *unk30;
} efKind02Main_StructA;
typedef struct efKind02Main_Struct {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind02Main_Struct;
extern f64 D_801E3580;

void efKind02Main(efKind02Main_Struct *arg0, efKind02Main_StructA **arg1) {
    f32 t;
    f32 v;
    u8 i;
    s32 old;
    s32 c;
    efKind02Main_StructB *s;

    i = 0;
    if (arg0->unk94 > 0) {
        do {
            t = (f64)((arg0->unk92 + i) % 20) / 20.0;
            s = arg1[i]->unk30;
            if (t < 0.1) {
                efRandomizePos((s32)arg0, (void *)s);
            }
            s->unk8 = (f64)s->unk8 + 0.5;
            s->unk14 = (f64)s->unk14 + 4096.0 * ((f64)(i - arg0->unk94 / 2) - 0.5);
            s->unk14 = s->unk14 & 0x1FFF;
            D_801CD5E0(arg0, s, t);
            D_801CD728(arg0, s, t);
            v = (f64)arg0->unk60 * (1.0 - (f64)t);
            s->unk20 = v;
            s->unk1C = v;
            s->unk18 = v;
            i++;
        } while (i < arg0->unk94);
    }
    old = arg0->unk92;
    c = arg0->unk90 < old;
    arg0->unk92 = old + 1;
    if (c || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
