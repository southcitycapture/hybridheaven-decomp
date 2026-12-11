#include "context.h"

typedef struct efKind19Main_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x24];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} efKind19Main_StructB;
typedef struct efKind19Main_StructC {
    u8 pad0[0x30];
    efKind19Main_StructB *unk30;
} efKind19Main_StructC;
typedef struct efKind19Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind19Main_StructD;
typedef struct efKind19Main_Struct {
    u8 pad0[0xC];
    efKind19Main_StructD *unkC;
    u8 pad10[0x6B];
    u8 unk7B;
    u8 unk7C;
    u8 unk7D;
    u8 unk7E;
    u8 unk7F;
    u8 pad80[0x10];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind19Main_Struct;
extern f64 D_801E3600;
extern u8 D_801CD500(s32, u8, f32);

void efKind19Main(efKind19Main_Struct *arg0, efKind19Main_StructC **arg1) {
    u8 temp_v0;
    u8 i;
    efKind19Main_StructB *v1;
    f32 f;
    f32 r;

    r = ((f64)(u32)arg0->unk92 + 1.0) / ((f64)(u32)arg0->unk90 + 1.0);
    temp_v0 = D_801CD500(arg0->unk7B, arg0->unk7F, r);
    i = 0;
    if (i < arg0->unk94) {
        do {
        v1 = arg1[i]->unk30;
        i++;
        v1->unk48 = arg0->unk7C;
        v1->unk49 = arg0->unk7D;
        v1->unk4A = arg0->unk7E;
        v1->unk4B = temp_v0;
        v1->unk20 = (f32)((f64)v1->unk20 * 0.8);
        f = v1->unk20;
        v1->unk1C = f;
        v1->unk18 = f;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
