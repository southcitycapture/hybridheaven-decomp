#include "common.h"
extern void D_801CD5E0(void *, void *, f32);
extern void D_801CD728(void *, void *, f32);
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 randInt(s32);
extern void func_8012D7A8(void);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();


typedef struct efKind41Main_StructE {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x3B - 0x10];
    u8 unk3B, unk3C;
} efKind41Main_StructE;
typedef struct efKind41Main_StructD {
    u8 pad0[0x30];
    efKind41Main_StructE *unk30;
} efKind41Main_StructD;
typedef struct efKind41Main_StructI {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind41Main_StructI;
typedef struct efKind41Main_StructA {
    u8 pad0[0xC];
    efKind41Main_StructI *unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C, unk70, unk74;
    u8 pad78[0x90 - 0x78];
    u16 unk90, unk92;
    u8 unk94;
} efKind41Main_StructA;

void efKind41Main(efKind41Main_StructA *arg0, efKind41Main_StructD **arg1) {
    f32 f;
    s32 i;
    u16 a;
    s32 c;
    efKind41Main_StructE *s;

    func_8012D7A8();
    i = 0;
    if (arg0->unk94 > 0) {
        do {
            s = arg1[i]->unk30;
            if (s->unk3B == 0 && s->unk3C != 0) {
                a = randInt(0x2000);
                s->unk4 = func_8001EAD0(a) * 5.0 + arg0->unk6C;
                s->unkC = func_8001EB64(a) * 5.0 + arg0->unk74;
                s->unk8 = randInt(0xC8) / 10.0 + arg0->unk70;
                s->unk3B = randInt(3);
            }
            f = (u32)s->unk3B * 0.125;
            D_801CD5E0(arg0, s, f);
            D_801CD728(arg0, s, f);
            i = (i + 1) & 0xFF;
        } while (i < arg0->unk94);
    }
    c = arg0->unk90 < arg0->unk92++;
    if (c || (arg0->unkC->unk4C & 0x8000)) {
        efDestroyDobjs((void *)arg0, (void *)arg1);
        gobjSetMidProc(arg0, (s32)efDestroy);
    }
}
