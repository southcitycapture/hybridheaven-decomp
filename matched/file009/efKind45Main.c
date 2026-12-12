#include "context.h"

typedef struct efKind45Main_StructB {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind45Main_StructB;
typedef struct efKind45Main_StructC {
    u8 pad0[0x30];
    efKind45Main_StructB *unk30;
} efKind45Main_StructC;
typedef struct efKind45Main_StructA {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x50];
    f32 unk60;
    u8 pad64[0x2C];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind45Main_StructA;
extern f64 D_801E36A0;

void efKind45Main(efKind45Main_StructA *arg0, efKind45Main_StructC **arg1) {
    efKind45Main_StructB *p;
    s32 i;
    extern void efFadeColorsByAge();

    efFadeColorsByAge();
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            p = arg1[i]->unk30;
            i = (i + 1) & 0xFF;
            p->unk20 = (f32)((f64)p->unk20 + (f64)arg0->unk60 * 0.1);
            p->unk12 = p->unk12 + 0x80;
            p->unk12 = p->unk12 & 0x1FFF;
            p->unk1C = p->unk20;
            p->unk18 = p->unk20;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (*(u16 *)(arg0->unkC + 0x4C) & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
