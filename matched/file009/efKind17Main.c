#include "context.h"

typedef struct efKind17Main_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} efKind17Main_StructB;
typedef struct efKind17Main_StructC {
    u8 pad0[0x30];
    efKind17Main_StructB *unk30;
} efKind17Main_StructC;
typedef struct efKind17Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind17Main_StructD;
typedef struct efKind17Main_Struct {
    u8 pad0[0xC];
    efKind17Main_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind17Main_Struct;

void efKind17Main(efKind17Main_Struct *arg0, efKind17Main_StructC **arg1) {
    u8 i;
    f32 x, y, z;
    efKind17Main_StructB *v0;

    x = arg0->unk6C;
    y = arg0->unk70;
    z = arg0->unk74;
    efFadeColorsByAge(arg0, (void **)arg1);
    for (i = 0; i < arg0->unk94;) {
        v0 = arg1[i]->unk30;
        v0->unk4 = v0->unk4 + (v0->unk4 - x) / ((f64)arg0->unk92 + 1.0);
        v0->unk8 = v0->unk8 + (v0->unk8 - y) / ((f64)arg0->unk92 + 1.0);
        v0->unkC = v0->unkC + (v0->unkC - z) / ((f64)arg0->unk92 + 1.0);
        v0->unk14 += (s16)((f32)((f64)(i++ % 8) - 3.5) * 16.0f);
        v0->unk14 = v0->unk14 & 0x1FFF;
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
