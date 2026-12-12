#include "context.h"

typedef struct efKind11Wait_StructC {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind11Wait_StructC;
typedef struct efKind11Wait_Struct {
    u8 pad0[0xC];
    efKind11Wait_StructC *unkC;
    u8 pad10[0x6C - 0x10];
    s32 unk6C;
    u8 pad70[4];
    s32 unk74;
    u8 pad78[0x88 - 0x78];
    f32 unk88;
    u8 pad8C[0x92 - 0x8C];
    u16 unk92;
    u8 unk94;
} efKind11Wait_Struct;
typedef struct efKind11Wait_Elem {
    u8 pad0[0x30];
    s32 unk30;
} efKind11Wait_Elem;
extern void efWanderXZ(s32, s32, s32);
extern void sndPlay(s32);
extern u8 efKind11ShrinkOwner[];
extern u8 efKind11FadeOut[];

void efKind11Wait(efKind11Wait_Struct *arg0, efKind11Wait_Elem **arg1) {
    u16 i;
    s32 v;

    for (i = 0; i < arg0->unk94; i++) {
        efWanderXZ(arg1[i]->unk30, arg0->unk6C, arg0->unk74);
    }
    v = arg0->unkC->unk4C;
    if (v & 0x8000) {
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
        return;
    }
    if (v >= 3) {
        arg0->unk92 = 0;
        if (arg0->unk88 == 1.0f) {
            sndPlay(0x10E);
            gobjSetMidProc(arg0, (s32)efKind11ShrinkOwner);
        } else {
            sndPlay(0x10F);
            gobjSetMidProc(arg0, (s32)efKind11FadeOut);
        }
    }
}
