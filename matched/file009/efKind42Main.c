#include "context.h"

typedef struct efKind42Main_StructB {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[4];
    s16 unk14;
} efKind42Main_StructB;
typedef struct efKind42Main_StructC {
    u8 pad0[0x30];
    efKind42Main_StructB *unk30;
} efKind42Main_StructC;
typedef struct efKind42Main_StructD {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind42Main_StructD;
typedef struct efKind42Main_Struct {
    u8 pad0[0xC];
    efKind42Main_StructD *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind42Main_Struct;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

void efKind42Main(efKind42Main_Struct *arg0, efKind42Main_StructC **arg1) {
    s32 i;
    s32 j;
    s16 ang;
    efKind42Main_StructB *p;

    {
        extern void efFadeColorsByAge();
        efFadeColorsByAge();
    }
    i = 0;
    j = 0;
    if (arg0->unk94 > 0) {
        do {
            ang = arg0->unk92 * 0x180 + (j << 13) / arg0->unk94;
            p = arg1[i]->unk30;
            p->unk4 = mathSinTbl13(ang) * 5.0 + arg0->unk6C;
            p->unkC = mathCosTbl13(ang) * 5.0 + arg0->unk74;
            i = (i + 1) & 0xFF;
            p->unk14 = p->unk14 + 4096.0 * ((j - arg0->unk94 / 2) - 0.5);
            j = i;
            p->unk14 = p->unk14 & 0x1FFF;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
