#include "common.h"

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32, s16);
extern u8 gGfxFrameBufs[];
extern s16 D_801BBE22;

typedef struct modelDebugStickMove_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} modelDebugStickMove_Struct;

typedef struct modelDebugStickMove_Struct2 {
    u8 pad0[0x1CA];
    s16 unk1CA;
    s16 unk1CC;
} modelDebugStickMove_Struct2;

void modelDebugStickMove(s32 arg0, u16 arg1) {
    modelDebugStickMove_Struct *v1;
    f32 fa0;
    f32 fa1;
    f32 s;
    f32 x;
    f32 y;
    s16 a2;
    f32 fv0;
    modelDebugStickMove_Struct2 *p;

    v1 = *(modelDebugStickMove_Struct **)((u8 *)*(void **)arg0 + 0x2C);
    a2 = (s16)(0x2800 - D_801BBE22) & 0x1FFF;
    p = (modelDebugStickMove_Struct2 *)((arg1 << 5) + 0x20000 + gGfxFrameBufs);
    fa0 = -p->unk1CA / 20;
    fa1 = p->unk1CC / 20;
    if (((fa0 < 0.0f) ? -fa0 : fa0) >= 1.0 || ((fa1 < 0.0f) ? -fa1 : fa1) >= 1.0) {
    v1->unk12 = mathAtan2Tbl13(fa0, fa1, a2);
    v1->unk12 = v1->unk12 + a2;
    s = mathSinTbl13(a2);
    fv0 = mathCosTbl13(a2);
    x = (fa1 * s + fa0 * fv0) / 1.0f;
    y = (fa1 * fv0 - fa0 * s) / 1.0f;
    v1->unk4 = v1->unk4 + x;
    v1->unkC = v1->unkC + y;
    }
}
