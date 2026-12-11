#include "common.h"
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern f32 func_8002FC20(f32);
extern s32 randInt(s32);
s32 efSetupDobjs(void *arg0, s8 *a1);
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
void efKind15Main(efKind15Main_StructA *arg0, efKind15Main_StructD **arg1);


void efKind15Init(efKind15Main_StructA *arg0, efKind15Main_StructD **arg1) {
    f32 x, y, z, d;
    efKind15Main_StructC *p;
    f32 r;
    s8 sp7F;
    u8 i;

    sp7F = 0;
    if (efSetupDobjs(arg0, &sp7F) == 0) {
        x = ((f32 *)arg0->unkC)[0x7C / 4];
        y = ((f32 *)arg0->unkC)[0x80 / 4];
        z = ((f32 *)arg0->unkC)[0xA0 / 4];
        d = func_8002FC20(x * x + y * y + z * z);
        if ((f64)d <= 0.0) {
            d = 0.01f;
        }
        x /= d;
        y /= d;
        z /= d;
        for (i = 0; i < arg0->unk94; i++) {
            p = arg1[i]->unk30;
            r = (f32)randInt(100) / 100.0 + 0.1;
            p->unk4 += (x + (f32)(randInt(200) - 100) / 1000.0) * r;
            p->unk8 += (y + (f32)(randInt(200) - 100) / 1000.0) * r;
            p->unkC += (z + (f32)(randInt(200) - 100) / 1000.0) * r;
        }
        gobjSetMidProc(arg0, (s32)efKind15Main);
    }
}
