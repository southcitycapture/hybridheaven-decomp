#include "common.h"
extern u8 D_8008DA88[];
extern void gobjSetMidProc(void *arg0, s32 arg1);
extern s32 gobjCollectDobjs(void *);
extern f32 func_8002FC20(f32);
extern void *func_8013A334(void *, void *, void *, u16);
extern void efLerpColor(void *, void *, f32);
extern void efLerpColor2(void *, void *, f32);
typedef struct func_801CE1C8_StructA {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CE1C8_StructA;
void *func_801CE330(func_801CE1C8_StructA *arg0, u8 arg1, f32 arg2, f32 arg3, f32 arg4, u8 a5, u8 a6, u8 a7, u8 a8, u8 a9, u8 a10, u8 a11, u8 a12, u8 a13, u16 a14, f32 a15, u8 a16);
typedef struct efDestroyDobjs_Struct {
    u8 pad[0x94];
    u8 unk94;
} efDestroyDobjs_Struct;
void efDestroyDobjs(efDestroyDobjs_Struct *arg0, s32 *arg1);
extern void efDestroy();
typedef struct efKind27WaitChildren_StructInner {
    u8 pad0[0x4C];
    u16 unk4C;
} efKind27WaitChildren_StructInner;
typedef struct efKind27WaitChildren_StructOuter {
    u8 pad0[0xC];
    efKind27WaitChildren_StructInner *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
} efKind27WaitChildren_StructOuter;
void efKind27WaitChildren(efKind27WaitChildren_StructOuter *arg0, s32 *arg1);

typedef struct efKind27Main_StructIn {
    u8 pad0[0x4C]; u16 unk4C; u8 pad4E[0x2E]; u8 unk7C, unk7D;
    u8 pad7E[0x12]; struct efKind27Main_Target *unk90;
} efKind27Main_StructIn;
typedef struct efKind27Main_Vec {
    u8 pad0[4]; f32 unk4, unk8, unkC;
} efKind27Main_Vec;
typedef struct efKind27Main_Target {
    u8 pad0[0x5C]; efKind27Main_Vec *unk5C;
} efKind27Main_Target;
typedef struct efKind27Main_Elem {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; efKind27Main_Vec *unk30;
} efKind27Main_Elem;
typedef struct efKind27Main_Struct {
    u8 pad0[0xC]; efKind27Main_StructIn *unkC; u8 pad10[0x44];
    f32 unk54, unk58, unk5C; u8 pad60[0x18]; u8 unk78, unk79, unk7A;
    u8 pad7B[0x17]; u16 unk92; u8 unk94;
} efKind27Main_Struct;
extern f32 D_801E3648;

void efKind27Main(efKind27Main_Struct *arg0, efKind27Main_Elem **arg1) {
    f32 fs0, fs1, fs2, fv0, k, blend;
    s32 i;
    s32 m;
    efKind27Main_Elem **p;
    efKind27Main_Vec *s0;
    f32 sp[3];
    f32 distanceSquared;

    if (arg0->unkC->unk7C != 0) {
        s0 = arg0->unkC->unk90->unk5C;
        gobjCollectDobjs(arg0->unkC->unk90);
        func_8013A334(sp, (s32)D_8008DA88, s0, 0x1A);
        arg0->unk54 = sp[0];
        arg0->unk58 = sp[1];
        arg0->unk5C = sp[2];
        gobjCollectDobjs(arg0);
    }
    i = 0;
    p = arg1;
    if (arg0->unk94 > 0) {
        k = 0.100000001f;
        do {
            s0 = (*p)->unk30;
            m = arg0->unk92 % 9;
            blend = (f32)((f64)(f32)((m - 4) < 0 ? -(m - 4) : (m - 4)) * 0.25);
            efLerpColor(arg0, s0, blend);
            efLerpColor2(arg0, s0, blend);
            fs0 = arg0->unk54 - s0->unk4;
            fs1 = arg0->unk58 - s0->unk8;
            fs2 = arg0->unk5C - s0->unkC;
            distanceSquared = fs0 * fs0 + fs1 * fs1 + fs2 * fs2;
            fv0 = func_8002FC20(distanceSquared);
            if (fv0 < 5.0f) {
                arg0->unkC->unk7D = 1;
                (*p)->unk22 = 0;
                s0->unk4 = arg0->unk54;
                s0->unk8 = arg0->unk58;
                s0->unkC = arg0->unk5C;
            } else {
                s0->unk4 = s0->unk4 + 5.0f * fs0 / fv0;
                s0->unk8 = s0->unk8 + 5.0f * fs1 / fv0;
                s0->unkC = s0->unkC + 5.0f * fs2 / fv0;
            }
            if ((arg0->unk92++ % 2) == 1) {
                func_801CE330((void *)arg0, 0x1C, s0->unk4, s0->unk8, s0->unkC, arg0->unk78, arg0->unk79, arg0->unk7A, 0x80, arg0->unk78, arg0->unk79, arg0->unk7A, 0, 1, 0x18, k, 5);
            }
            i++;
            p++;
        } while (i < arg0->unk94);
    }
    if (arg0->unkC->unk4C & 0x8000) {
        arg0->unkC->unk7D = 1;
        efDestroyDobjs((void *)arg0, (s32 *)arg1);
        gobjSetMidProc(arg0, (s32)&efDestroy);
        return;
    }
    if (arg0->unkC->unk7D != 0) {
        gobjSetMidProc(arg0, (s32)&efKind27WaitChildren);
    }
}
