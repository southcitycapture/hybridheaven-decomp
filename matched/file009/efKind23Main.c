#include "common.h"
extern u8 D_801CD500(s32, u8, f32);
extern void gobjSetMidProc(void *arg0, s32 arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
typedef struct efKind01Main_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind01Main_StructC;
typedef struct efKind01Main_StructInner {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} efKind01Main_StructInner;
typedef struct efKind01Main_StructOuter {
    u8 pad0[0x30];
    efKind01Main_StructInner *unk30;
} efKind01Main_StructOuter;


typedef struct efKind23Main_Struct {
    u8 pad0[0xC];
    efKind01Main_StructC *unkC;
    u8 pad10[0x7B - 0x10];
    u8 unk7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
    u8 pad80[0x10];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind23Main_Struct;

extern f64 D_801E3608;
extern void efDestroy();

void efKind23Main(efKind23Main_Struct *arg0, efKind01Main_StructOuter **arg1) {
    f32 r;
    u8 v;
    s32 i;
    efKind01Main_StructInner *p;

    r = (f64)(arg0->unk92 + 1.0) / (f64)(arg0->unk90 + 1.0);
    v = D_801CD500(arg0->unk7B, arg0->unk7F, r);
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            p = arg1[i]->unk30;
            i = (i + 1) & 0xFF;
            p->unk48 = arg0->unk7C;
            p->unk49 = arg0->unk7D;
            p->unk4A = arg0->unk7E;
            p->unk4B = v;
            ((f32 *)p)[8] = ((f32 *)p)[8] * 0.8;
            ((f32 *)p)[7] = ((f32 *)p)[8];
            ((f32 *)p)[6] = ((f32 *)p)[8];
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
