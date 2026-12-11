#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern void efLerpColor(void *, void *, f32);
extern void efLerpColor2(void *, void *, f32);
s32 efSetupDobjs(void *arg0, s8 *a1);
typedef struct efKind01Init_StructD {
    u8 pad0[0x12];
    s16 unk12;
} efKind01Init_StructD;
typedef struct efKind01Init_StructC {
    u8 pad0[0x2C];
    efKind01Init_StructD *unk2C;
} efKind01Init_StructC;
typedef struct efKind01Init_StructB {
    u8 pad0[0x24];
    efKind01Init_StructC *unk24;
} efKind01Init_StructB;
typedef struct efKind01Init_StructA {
    u8 pad0[0xC];
    efKind01Init_StructB *unkC;
} efKind01Init_StructA;
typedef struct efKind01Init_StructTop {
    u8 pad0[0xC];
    efKind01Init_StructA *unkC;
    u8 pad10[0x94 - 0x10];
    u8 unk94;
} efKind01Init_StructTop;
typedef struct efKind50Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind50Main_StructC;
typedef struct efKind50Main_Struct {
    u8 pad0[0xC];
    efKind50Main_StructC *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind50Main_Struct;
typedef struct efKind50Main_StructObj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Main_StructObj;
void efKind50Main(efKind50Main_Struct *arg0, efKind50Main_StructObj **arg1);


typedef struct efKind50Init_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind50Init_StructB;
typedef struct efKind50Init_StructE {
    u8 pad0[0x30];
    efKind50Init_StructB *unk30;
} efKind50Init_StructE;

void efKind50Init(efKind50Main_Struct *arg0, efKind50Init_StructE **arg1) {
    f32 t;
    f32 v;
    s32 i;
    efKind50Init_StructE **p;
    s8 sp50[8];
    efKind50Init_StructB *s;
    efKind01Init_StructD *s4;

    sp50[7] = 0;
    if (efSetupDobjs(arg0, &sp50[7]) == 0) {
        i = 0;
        p = arg1;
        s4 = ((efKind01Init_StructTop *)arg0)->unkC->unkC->unk24->unk2C;
        if (arg0->unk94 > 0) {
            do {
                t = (f32)i / (f32)(u32)arg0->unk94;
                s = (*p)->unk30;
                s->unk10 = 0x800;
                s->unk12 = s4->unk12;
                v = (f32)((f64)arg0->unk60 * (1.0 - (f64)t));
                s->unk20 = v;
                s->unk1C = v;
                s->unk18 = v;
                efLerpColor(arg0, s, t);
                efLerpColor2(arg0, s, t);
                i += 1;
                p += 1;
                s->unk4 = arg0->unkC->unk6C;
                s->unk8 = arg0->unkC->unk70;
                s->unkC = arg0->unkC->unk74;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind50Main);
    }
}
