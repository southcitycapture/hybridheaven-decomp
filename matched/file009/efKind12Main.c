#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
void efFadeColorsByAge(void *arg0, void **arg1);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind12Main_Inner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind12Main_Inner;

typedef struct efKind12Main_Obj {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind12Main_Obj;

typedef struct efKind12Main_Struct {
    u8 pad0[0xC];
    efKind12Main_Inner *unkC;
    u8 pad10[0x5C];
    f32 unk6C;
    u8 pad70[4];
    f32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
    u8 unk94;
} efKind12Main_Struct;

extern f64 D_801E3638;
extern f64 D_801E3640;

void efKind12Main(efKind12Main_Struct *arg0, s32 **arg1) {
    s32 i;
    efKind12Main_Obj *o;
    f64 k1;
    f32 x;
    f32 z;

    efFadeColorsByAge(arg0, arg1);
    i = 0;
    if (arg0->unk94 > 0) {
        k1 = 0.1;
        do {
            o = *(efKind12Main_Obj **)((u8 *)arg1[i] + 0x30);
            i = (i + 1) & 0xFF;
            x = o->unk4;
            z = o->unkC;
            goto l;
        l:
            o->unk4 = x + (x - arg0->unk6C) * k1;
            o->unkC = z + (z - arg0->unk74) * k1;
            o->unk20 = o->unk20 * 0.9;
            o->unk1C = o->unk20;
            goto m;
        m:
            o->unk18 = o->unk20;
        } while (i < arg0->unk94);
    }
    if (arg0->unk90 < arg0->unk92++ ||(arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((efDestroyDobjs_Struct *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)&efDestroy);
    }
}
