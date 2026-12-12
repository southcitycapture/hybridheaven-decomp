#include "context.h"

typedef struct efKind36Main_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} efKind36Main_Struct2;
typedef struct efKind36Main_Struct1 {
    u8 pad0[0x30];
    efKind36Main_Struct2 *unk30;
} efKind36Main_Struct1;
typedef struct efKind36Main_Struct0 {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x6B];
    u8 unk7B;
    u8 pad7C[0x14];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind36Main_Struct0;

void efKind36Main(efKind36Main_Struct0 *arg0, efKind36Main_Struct1 **arg1) {
    s32 i;
    f64 t;
    f64 d;
    s32 c;
    efKind36Main_Struct2 *o;

    efFadeColorsByAge(arg0, (void **)arg1);
    i = 0;
    if (arg0->unk94 > 0) do {
        o = arg1[i]->unk30;
        d = (2.0 * (f64)(f32)(u32)arg0->unk92) / (f64)(u32)arg0->unk90;
        if (d < 1.0) {
            t = -(d - 1.0);
        } else {
            t = d - 1.0;
        }
        o->unk4B = (u32)((1.0 - t) * (f64)(u32)arg0->unk7B);
        i = (i + 1) & 0xFF;
    } while (i < arg0->unk94);
    {
        i = arg0->unk92;
        c = arg0->unk90 < i;
        arg0->unk92 = i + 1;
        if (c || (((u16 *)arg0->unkC)[0x4C / 2] & 0x8000)) {
            efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
            gobjSetMidProc(arg0, (s32)efDestroy);
        }
    }
}
