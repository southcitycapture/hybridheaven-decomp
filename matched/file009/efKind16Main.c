#include "context.h"

typedef struct efKind16Main_Vec {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind16Main_Vec;

typedef struct efKind16Main_Obj {
    u8 pad0[0x30];
    efKind16Main_Vec *unk30;
} efKind16Main_Obj;

typedef struct efKind16Main_Inner {
    u8 pad[0x4C];
    u16 unk4C;
} efKind16Main_Inner;

typedef struct efKind16Main_Struct {
    u8 pad0[0xC];
    efKind16Main_Inner *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind16Main_Struct;

void efKind16Main(efKind16Main_Struct *arg0, efKind16Main_Obj **arg1) {
    s32 i;
    efKind16Main_Vec *v;
    f32 f;
    u32 t;

    efFadeColorsByAge(arg0, (void **)arg1);
    if (arg0->unk92 >= 0x15) {
        i = 0;
        if (arg0->unk94 > 0) {
            do {
                v = arg1[i]->unk30;
                t = arg0->unk90;
                f = ((f64)(s32)(t - arg0->unk92) / ((f64)t - 20.0)) * arg0->unk60;
                i = (i + 1) & 0xFF;
                v->unk20 = f;
                v->unk1C = f;
                v->unk18 = f;
            } while (i < arg0->unk94);
        }
    }
    if (arg0->unk90 < arg0->unk92++ ||(arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
