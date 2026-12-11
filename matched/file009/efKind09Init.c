#include "context.h"

typedef struct efKind09Init_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind09Init_StructB;
typedef struct efKind09Init_StructC {
    u8 pad0[0x30];
    efKind09Init_StructB *unk30;
} efKind09Init_StructC;
extern void efKind09Main();

extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
void efKind09Init(efKind02Init_StructOuter *arg0, efKind09Init_StructC **arg1) {
    f64 d;
    s16 k;
    s8 sp75;
    f32 t;
    s32 i;
    s32 n;
    efKind09Init_StructB *p;

    sp75 = 0;
    if (efSetupDobjs(arg0, &sp75) == 0) {
        i = 0;
        n = 0;
        if (arg0->unk94 > 0) {
            do {
                k = n % 20;
                d = (f32)k;
                if (d < 10.0) {
                    d = -(d - 10.0);
                } else {
                    d = d - 10.0;
                }
                p = arg1[i]->unk30;
                efRandomizePosHigh((s32)arg0, (efRandomizePosHigh_Struct *)p);
                t = d / 10.0;
                D_801CD5E0(arg0, p, t);
                D_801CD728(arg0, p, t);
                i = (i + 1) & 0xFF;
                n = i;
                p->unk20 = p->unk20 * (1.0 - t);
                t = p->unk20;
                p->unk1C = t;
                p->unk18 = t;
            } while (i < arg0->unk94);
        }
        gobjSetMidProc(arg0, (s32)efKind09Main);
    }
}
