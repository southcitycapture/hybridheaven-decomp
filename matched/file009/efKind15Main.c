#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
void efFadeColorsByAge(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind15Main_StructB {
    u8 pad0[0x4C];
    u16 unk4C;
    u8 pad4E[0x1E];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind15Main_StructB;
typedef struct efKind15Main_StructA {
    u8 pad0[0xC];
    efKind15Main_StructB *unkC;
    u8 pad10[0x80];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind15Main_StructA;
typedef struct efKind15Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} efKind15Main_StructC;
typedef struct efKind15Main_StructD {
    u8 pad0[0x30];
    efKind15Main_StructC *unk30;
} efKind15Main_StructD;


void efKind15Main(efKind15Main_StructA *arg0, efKind15Main_StructD **arg1) {
    efKind15Main_StructB *b = arg0->unkC;
    f32 x = b->unk6C;
    f32 y = b->unk70;
    f32 z = b->unk74;
    u8 i;
    efKind15Main_StructC *p;

    efFadeColorsByAge(arg0, (void **)arg1);
    i = 0;
    if (arg0->unk94 > 0) do {
        p = arg1[i]->unk30;
        p->unk4 = p->unk4 + ((p->unk4 - x) / ((u32)arg0->unk92 + 1.0)) * 0.8;
        p->unk8 = p->unk8 + ((p->unk8 - y) / ((u32)arg0->unk92 + 1.0)) * 0.8;
        p->unkC = p->unkC + ((p->unkC - z) / ((u32)arg0->unk92 + 1.0)) * 0.8;
        i++;
    } while (i < arg0->unk94);
    if (arg0->unk90 < arg0->unk92++ || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
