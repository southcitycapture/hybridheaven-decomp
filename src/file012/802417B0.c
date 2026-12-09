#include "common.h"


extern void func_800058DC(void *, s32);
extern void func_80229500(u8 *);
extern void cpuVsP1Move();

void cpuVsP1MoveInit(s32 arg0, s32 arg1) {
    func_80229500(arg0);
    func_800058DC(arg0, &cpuVsP1Move);
}

#define D_801BBBF0 D_801BBBF0__cpuVsP1Move
#define D_801BBC8C D_801BBC8C__cpuVsP1Move
#define D_801BBCAC D_801BBCAC__cpuVsP1Move
#define D_801BC03C D_801BC03C__cpuVsP1Move
#define D_801BC3D8 D_801BC3D8__cpuVsP1Move
#define D_801BCC21 D_801BCC21__cpuVsP1Move
#define func_8001EAD0 func_8001EAD0__cpuVsP1Move
#define func_8001EB64 func_8001EB64__cpuVsP1Move
#define func_8010843C func_8010843C__cpuVsP1Move
#define func_8012C6B4 func_8012C6B4__cpuVsP1Move
#define func_802242D0 func_802242D0__cpuVsP1Move
#define func_80228C20 func_80228C20__cpuVsP1Move
#define func_80228D90 func_80228D90__cpuVsP1Move
#define func_80228FD0 func_80228FD0__cpuVsP1Move
#define func_802290C8 func_802290C8__cpuVsP1Move
#define func_802291FC func_802291FC__cpuVsP1Move
#define func_80229260 func_80229260__cpuVsP1Move
#define func_80242D80 func_80242D80__cpuVsP1Move
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC21;
extern s32 func_8012C6B4(s32);
extern s32 func_802242D0(s32);


typedef struct cpuVsP1Move_StructInfo {
    s16 unk0, unk2, unk4, unk6, unk8, unkA;
    u8 padC[0x24];
    u32 unk30;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
} Info;
typedef struct cpuVsP1Move_StructActor {
    u8 pad0[0xC];
    struct cpuVsP1Move_StructActor *unkC;
    u8 pad10[0x80];
    u8 unk90, unk91, unk92, unk93, unk94, unk95;
    s16 unk96;
    u8 pad98[2];
    s16 unk9A;
    s32 unk9C;
    u8 unkA0;
} Actor;
typedef struct cpuVsP1Move_StructControl { u16 unk0, unk2, unk4; s16 unk6, unk8; } Control;
typedef struct cpuVsP1Move_StructPos { f32 unk0, unk4, unk8, unkC; } Pos;
typedef struct cpuVsP1Move_StructObj { u8 pad0[0x2C]; Pos *unk2C; } Obj;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s16 func_80228C20(Actor *);
extern s32 func_80228D90(void *);
extern void func_80228FD0(Actor *, Control *, s32);
extern void func_802290C8(Actor *, Control *, s32, f32);
extern s32 func_802291FC(Actor *, Info *, Control *, s32);
extern s32 func_80229260(Actor *, Info *, Control *, s32);
extern void func_80242D80();

#define DIST (*(f32 *)(D_801BC3D8 + 0x3A8))
#undef DIST
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801BCC21
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef func_8012C6B4
#undef func_802242D0
#undef func_80228C20
#undef func_80228D90
#undef func_80228FD0
#undef func_802290C8
#undef func_802291FC
#undef func_80229260
#undef func_80242D80
#define Actor Actor__cpuVsP1Move_bb73ebbd
#define Control Control__cpuVsP1Move_bb73ebbd
#define D_801BBBF0 D_801BBBF0__cpuVsP1Move_bb73ebbd
#define D_801BBC8C D_801BBC8C__cpuVsP1Move_bb73ebbd
#define D_801BBCAC D_801BBCAC__cpuVsP1Move_bb73ebbd
#define D_801BC03C D_801BC03C__cpuVsP1Move_bb73ebbd
#define D_801BC3D8 D_801BC3D8__cpuVsP1Move_bb73ebbd
#define D_801BCC21 D_801BCC21__cpuVsP1Move_bb73ebbd
#define Info Info__cpuVsP1Move_bb73ebbd
#define Obj Obj__cpuVsP1Move_bb73ebbd
#define Pos Pos__cpuVsP1Move_bb73ebbd
#define func_8001EAD0 func_8001EAD0__cpuVsP1Move_bb73ebbd
#define func_8001EB64 func_8001EB64__cpuVsP1Move_bb73ebbd
#define func_8010843C func_8010843C__cpuVsP1Move_bb73ebbd
#define func_8012C6B4 func_8012C6B4__cpuVsP1Move_bb73ebbd
#define func_802242D0 func_802242D0__cpuVsP1Move_bb73ebbd
#define func_80228C20 func_80228C20__cpuVsP1Move_bb73ebbd
#define func_80228D90 func_80228D90__cpuVsP1Move_bb73ebbd
#define func_80228FD0 func_80228FD0__cpuVsP1Move_bb73ebbd
#define func_802290C8 func_802290C8__cpuVsP1Move_bb73ebbd
#define func_802291FC func_802291FC__cpuVsP1Move_bb73ebbd
#define func_80229260 func_80229260__cpuVsP1Move_bb73ebbd
#define cpuVsP1Move_StructActor cpuVsP1Move_StructActor__cpuVsP1Move_bb73ebbd
#define cpuVsP1Move_StructControl cpuVsP1Move_StructControl__cpuVsP1Move_bb73ebbd
#define cpuVsP1Move_StructInfo cpuVsP1Move_StructInfo__cpuVsP1Move_bb73ebbd
#define cpuVsP1Move_StructObj cpuVsP1Move_StructObj__cpuVsP1Move_bb73ebbd
#define cpuVsP1Move_StructPos cpuVsP1Move_StructPos__cpuVsP1Move_bb73ebbd
#define func_80242D80 func_80242D80__cpuVsP1Move_bb73ebbd
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC21;
extern s32 func_8012C6B4(s32);
extern s32 func_802242D0(s32);

typedef struct cpuVsP1Move_StructInfo {
    s16 unk0, unk2, unk4, unk6, unk8, unkA;
    u8 padC[0x24];
    u32 unk30;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
} Info;
typedef struct cpuVsP1Move_StructActor {
    u8 pad0[0xC];
    struct cpuVsP1Move_StructActor *unkC;
    u8 pad10[0x80];
    u8 unk90, unk91, unk92, unk93, unk94, unk95;
    s16 unk96;
    u8 pad98[2];
    s16 unk9A;
    s32 unk9C;
    u8 unkA0;
} Actor;
typedef struct cpuVsP1Move_StructControl { u16 unk0, unk2, unk4; s16 unk6, unk8; } Control;
typedef struct cpuVsP1Move_StructPos { f32 unk0, unk4, unk8, unkC; } Pos;
typedef struct cpuVsP1Move_StructObj { u8 pad0[0x2C]; Pos *unk2C; } Obj;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s16 func_80228C20(Actor *);
extern s32 func_80228D90();
extern void func_80228FD0(Actor *, Control *, s32);
extern void func_802290C8(Actor *, Control *, s32, f32);
extern s32 func_802291FC(Actor *, Info *, Control *, s32);
extern s32 func_80229260(Actor *, Info *, Control *, s32);
extern void func_80242D80(void);

#define DIST (*(f32 *)(D_801BBBF0 + 0xB90))
void cpuVsP1Move(Actor *arg0, s32 arg1) {
    s16 sp46;
    s16 sp44;
    Control *sp40;
    Obj *sp3C;
    Info *a1;
    Info *t0;
    f32 cosine;
    s16 sp2E;
    f32 sp28;
    Pos *pos;
    s32 v;
    s32 cur;
    Info *second = (Info *)D_801BC3D8;

    sp44 = (s16)(0x2800 - *(s16 *)(D_801BBBF0 + 0x232)) & 0x1FFF;
    v = *(s32 *)(D_801BBBF0 + 0xDC);
    cur = (s32)arg0->unkC->unkC;
    sp40 = (v == cur) ? (void *)D_801BBC8C : (void *)D_801BBCAC;
    if (v == cur) sp3C = *(Obj **)(D_801BBBF0 + 0xE0);
    else sp3C = *(Obj **)(D_801BBBF0 + 0xF0);
    if (v == cur) a1 = (Info *)D_801BC03C;
    else a1 = second;
    if (v != cur) t0 = (void *)D_801BC03C;
    else t0 = second;
    func_80242D80();
    arg0->unk91 = 2;
    if ((a1->unk30 << 9 >> 30) == 0) return;
    if ((a1->unk30 << 3 >> 28) == 1 || (a1->unk30 << 3 >> 28) == 4) return;
    if (D_801BCC21 >= 6) { arg0->unk92 = 3; arg0->unk95 = 0; }
    if (D_801BCC21 != 5) return;
    if (func_80229260(arg0, a1, sp40, 5)) return;
    if ((f64)a1->unkA <= (f64)a1->unk8 * 0.3 || arg0->unkC->unk9A == 0x20) {
        if (func_802291FC(arg0, a1, sp40, 10)) return;
    }
    if (((f64)DIST < 20.0 || arg0->unk95 == 1 || a1->unk38 >> 31) &&
        ((f64)a1->unk0 * 0.3 < (f64)a1->unk2 || arg0->unkC->unkA0 == 0)) {
        if (arg0->unk95 == 0) { arg0->unk95 = 1; arg0->unk92 = 3; return; }
        if (!(a1->unk38 >> 31) && ((f64)DIST > 25.0 || ((f64)a1->unk2 <= (f64)a1->unk0 * 0.3 && arg0->unkC->unkA0 != 0) ||
            ((f64)a1->unk0 * 0.7 <= (f64)a1->unk2 && a1->unk6 < 200) || a1->unk6 < 100)) {
            arg0->unk95 = 0; arg0->unk92 = 2; return;
        }
        if (a1->unk2D8 == 11) { arg0->unk95 = 0; arg0->unk92 = 4; }
        if (arg0->unk92 < 3) {
            if (a1->unk38 >> 31) { arg0->unk95 = 1; arg0->unk92 = 3; }
            func_802290C8(arg0, sp40, 30, 0.0f); return;
        }
        if (arg0->unk92 == 3) {
            if ((a1->unk38 >> 31) && (f64)a1->unk8 * 0.3 < (f64)a1->unkA &&
                (!(a1->unk38 << 3 >> 31) || (a1->unk38 << 4 >> 30) == 1)) {
                if (a1->unk6 >= 100) { arg0->unk90 = 0; arg0->unk92 = 4; return; }
                func_80228FD0(arg0, sp40, 4); return;
            }
            if (a1->unk30 << 9 >> 30) {
                if (func_80228D90(arg0, a1)) {
                    if ((f64)a1->unk6 >= 30.0) {
                        if ((((f64)t0->unk2 < (f64)t0->unk0 * 0.1 ||
                              ((t0->unk30 << 11 >> 30) && (f64)DIST <= 19.0) ||
                              (t0->unk30 << 3 >> 28) || (f64)a1->unk2 <= (f64)a1->unk0 * 0.3) && a1->unk6 >= 100) ||
                            (((f64)t0->unk2 < (f64)t0->unk0 * 0.3 || (f64)a1->unk2 < (f64)a1->unk0 * 0.7) && a1->unk6 >= 200) ||
                            a1->unk6 == a1->unk4) {
                            arg0->unk90 = 0;
                            arg0->unk92 = 4;
                            return;
                        }
                        func_80228FD0(arg0, sp40, 4); return;
                    }
                }
            }
            func_80228FD0(arg0, sp40, 4); return;
        }
        if (arg0->unk92 == 4) {
            if ((func_802242D0((s32)arg0->unkC->unkC) &&
                (((a1->unk30 << 9 >> 30) && !(t0->unk30 << 11 >> 30)) ||
                 ((t0->unk30 << 11 >> 30) && (f64)DIST <= 19.0))) ||
                (a1->unk38 >> 31) || a1->unk2D8 == 11) {
                sp40->unk4 = 0x8000;
                arg0->unk91 = 0;
                arg0->unk92 = 5;
            }
        } else if (arg0->unk92 == 5 && D_801BCC21 == 5) arg0->unk92 = 2;
    } else {
        if ((f64)a1->unk2 <= (f64)a1->unk0 * 0.3 && arg0->unkC->unkA0 != 0) {
            if (a1->unk2D8 == 11 && a1->unk6 >= 31) {
                if (DIST > 30.0f) goto attack;
                sp28 = func_8001EB64((s16)((s16)(func_80228C20(arg0) + 0x1000) & 0x1FFF));
                cosine = func_8001EAD0((s16)((s16)(func_80228C20(arg0) + 0x1000) & 0x1FFF));
                pos = sp3C->unk2C;
                if (func_8010843C(pos->unk4, pos->unk8, pos->unkC, sp28 * 20.0f + pos->unk4, pos->unk8, cosine * 20.0f + pos->unkC)) {
attack:
                    sp40->unk4 = 0x8000; arg0->unkC->unkA0--; return;
                }
            }
            arg0->unk9A = 0;
            arg0->unk96 = func_80228C20(arg0) + 0x1000;
            sp46 = (s16)((s16)(arg0->unk96 + sp44) & 0x1FFF);
            goto movement;
        }
        sp28 = func_8001EB64((s16)(func_80228C20(arg0) & 0x1FFF));
        cosine = func_8001EAD0((s16)(func_80228C20(arg0) & 0x1FFF));
        pos = sp3C->unk2C;
        if (func_8010843C(pos->unk4, pos->unk8, pos->unkC, sp28 * 20.0f + pos->unk4, pos->unk8, cosine * 20.0f + pos->unkC) == 0) {
            sp2E = func_80228C20(arg0);
            arg0->unk96 = (s32)(func_8001EAD0((s16)((arg0->unk9C & 0xFF) << 7)) * 1024.0f + (f32)sp2E);
        } else {
            sp28 = func_8001EB64((s16)((s16)(func_80228C20(arg0) + 0x800) & 0x1FFF));
            cosine = func_8001EAD0((s16)((s16)(func_80228C20(arg0) + 0x800) & 0x1FFF));
            pos = sp3C->unk2C;
            if (func_8010843C(pos->unk4, pos->unk8, pos->unkC, sp28 * 60.0f + pos->unk4, pos->unk8, cosine * 60.0f + pos->unkC) == 0)
                arg0->unk96 = func_80228C20(arg0) + 0x800;
            else arg0->unk96 = func_80228C20(arg0) - 0x800;
        }
        sp46 = (s16)((s16)(arg0->unk96 + sp44) & 0x1FFF);
movement:
        {
            s16 energy;
            arg0->unk96 = 0;
            if (DIST > 30.0f) arg0->unk9A = 20;
            energy = arg0->unk9A;
            if (energy > 0) {
                arg0->unk9A = energy - 1;
                sp40->unk2 = 0x2000;
                sp40->unk6 = (s32)(-func_8001EB64(sp46) * 40.0f);
                sp40->unk8 = (s32)(func_8001EAD0(sp46) * 40.0f);
                return;
            }
            if (!(a1->unk38 >> 31) && a1->unk6 >= 200 && (f64)a1->unk8 * 0.3 <= (f64)a1->unkA) {
                if (func_8012C6B4(10) < 3) { sp40->unk2 = 0x10; return; }
            }
            sp40->unk6 = (s32)(-func_8001EB64(sp46) * 80.0f);
            sp40->unk8 = (s32)(func_8001EAD0(sp46) * 80.0f);
        }
    }
}
#undef DIST
#undef Actor
#undef Control
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801BCC21
#undef Info
#undef Obj
#undef Pos
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef func_8012C6B4
#undef func_802242D0
#undef func_80228C20
#undef func_80228D90
#undef func_80228FD0
#undef func_802290C8
#undef func_802291FC
#undef func_80229260
#undef cpuVsP1Move_StructActor
#undef cpuVsP1Move_StructControl
#undef cpuVsP1Move_StructInfo
#undef cpuVsP1Move_StructObj
#undef cpuVsP1Move_StructPos
#undef func_80242D80
#define DIST (*(f32 *)(D_801BC3D8 + 0x3A8))
#define D_801BBBF0 D_801BBBF0__cpuVsP1Move
#define D_801BBC8C D_801BBC8C__cpuVsP1Move
#define D_801BBCAC D_801BBCAC__cpuVsP1Move
#define D_801BC03C D_801BC03C__cpuVsP1Move
#define D_801BC3D8 D_801BC3D8__cpuVsP1Move
#define D_801BCC21 D_801BCC21__cpuVsP1Move
#define func_8001EAD0 func_8001EAD0__cpuVsP1Move
#define func_8001EB64 func_8001EB64__cpuVsP1Move
#define func_8010843C func_8010843C__cpuVsP1Move
#define func_8012C6B4 func_8012C6B4__cpuVsP1Move
#define func_802242D0 func_802242D0__cpuVsP1Move
#define func_80228C20 func_80228C20__cpuVsP1Move
#define func_80228D90 func_80228D90__cpuVsP1Move
#define func_80228FD0 func_80228FD0__cpuVsP1Move
#define func_802290C8 func_802290C8__cpuVsP1Move
#define func_802291FC func_802291FC__cpuVsP1Move
#define func_80229260 func_80229260__cpuVsP1Move
#define func_80242D80 func_80242D80__cpuVsP1Move
#undef DIST
#undef D_801BBBF0
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801BCC21
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8010843C
#undef func_8012C6B4
#undef func_802242D0
#undef func_80228C20
#undef func_80228D90
#undef func_80228FD0
#undef func_802290C8
#undef func_802291FC
#undef func_80229260
#undef func_80242D80


struct cpuVsP1AttackThinkInit_Struct {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    u16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
};

#define cpuVsP1AttackThink cpuVsP1AttackThink__decl379
extern void cpuVsP1AttackThink(void *, s32);

void cpuVsP1AttackThinkInit(struct cpuVsP1AttackThinkInit_Struct *arg0, s32 arg1) {
    arg0->unk92 = 3;
    arg0->unk93 = 0;
    arg0->unk9A = 0;
    arg0->unkA0 = 3;
    func_800058DC(arg0, cpuVsP1AttackThink);
}
#undef cpuVsP1AttackThink

#define D_801BBBF0 D_801BBBF0__cpuVsP1AttackThink
#define D_801BC03C D_801BC03C__cpuVsP1AttackThink
#define D_801BC3D8 D_801BC3D8__cpuVsP1AttackThink
#define D_80248F08 D_80248F08__cpuVsP1AttackThink
#define D_80248F14 D_80248F14__cpuVsP1AttackThink
#define func_8012C6B4 func_8012C6B4__cpuVsP1AttackThink
#define func_80242874 func_80242874__cpuVsP1AttackThink
#define func_80376300 func_80376300__cpuVsP1AttackThink
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 func_8012C6B4(s32);
extern void func_80242874(arg0, arg1);


typedef struct cpuVsP1AttackThink_Obj {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x9A - 0x10];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
} cpuVsP1AttackThink_Obj;

typedef struct cpuVsP1AttackThink_Ent {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[0x30 - 0xC];
    u16 unk30;
    u8 pad32[0x38 - 0x32];
    u32 unk38;
    u8 pad3C[0x2BC - 0x3C];
    s16 unk2BC;
    s16 unk2BE;
    s16 unk2C0;
    s16 unk2C2;
    u8 pad2C4[0x2D8 - 0x2C4];
    u8 unk2D8;
    u8 unk2D9;
} cpuVsP1AttackThink_Ent;

typedef struct cpuVsP1AttackThink_Other {
    u8 pad0[0x30];
    u32 b0 : 11;
    u32 unk30_11 : 2;
    u32 b13 : 19;
} cpuVsP1AttackThink_Other;

typedef struct cpuVsP1AttackThink_Game {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuVsP1AttackThink_Game;

#define GAME ((cpuVsP1AttackThink_Game *)D_801BBBF0)

typedef struct cpuVsP1AttackThink_T9 {
    u8 b[9];
} cpuVsP1AttackThink_T9;

typedef struct cpuVsP1AttackThink_T3 {
    u8 b[3];
} cpuVsP1AttackThink_T3;
extern s32 func_80376300(void *);
extern cpuVsP1AttackThink_T9 D_80248F08;
extern cpuVsP1AttackThink_T3 D_80248F14;

void cpuVsP1AttackThink(cpuVsP1AttackThink_Obj *arg0, s32 arg1) {
    cpuVsP1AttackThink_Ent *a;
    cpuVsP1AttackThink_Other *o;

    a = (arg0->unkC == GAME->unkDC) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    if (arg0->unkC == GAME->unkDC) {
        o = (void *)D_801BC3D8;
    } else {
        o = (void *)D_801BC03C;
    }
    if (!(a->unk30 & 7) && GAME->unk1031 < 6) {
        if ((f64)a->unk2 <= (f64)a->unk0 * 0.3 && arg0->unkA0 != 0 && (a->unk38 >> 31) == 0) {
            a->unk2D8 = 0xB;
            a->unk2D9 = 0xA;
            arg0->unk9A = 0x20;
        } else {
            if (o->unk30_11 != 0) {
                if ((f64)a->unkA <= (f64)a->unk8 * 0.3) {
                    a->unk2D8 = 8;
                    a->unk2D9 = 0x3E;
                } else if (o->unk30_11 == 1) {
                    if (func_80376300(a) != 0) {
                        a->unk2D8 = 5;
                        a->unk2D9 = 0x46;
                    } else {
                        a->unk2D8 = 4;
                        a->unk2D9 = 0x41;
                    }
                } else {
                    if (func_80376300(a) != 0) {
                        a->unk2D8 = 6;
                        a->unk2D9 = 0x44;
                    } else {
                        a->unk2D8 = 7;
                        a->unk2D9 = 0x4C;
                    }
                }
                arg0->unk9A = 8;
            } else {
                if ((a->unk38 >> 31) != 0) {
                    a->unk2D8 = 2;
                    if (((s32)(a->unk38 << 3) >> 31) == 0) {
                        cpuVsP1AttackThink_T9 t = D_80248F08;
                        a->unk2D9 = t.b[func_8012C6B4(9)];
                        arg0->unk9A = 2;
                    } else if (((a->unk38 << 4) >> 30) == 1) {
                        cpuVsP1AttackThink_T3 t = D_80248F14;
                        a->unk2D9 = t.b[func_8012C6B4(3)];
                        arg0->unk9A = 4;
                    }
                } else {
                    if (a->unk6 >= 0xC8 && a->unk2BC >= 0 && a->unk2BE >= 0 && a->unk2C0 >= 0 && a->unk2C2 >= 0) {
                        a->unk2D8 = 0xA;
                        if (a->unk6 == a->unk4) {
                            a->unk2D9 = func_8012C6B4(9) % 6;
                            if (a->unk2D9 == 5) {
                                a->unk2D9 = 2;
                            }
                        } else if (a->unk6 >= 0x190) {
                            a->unk2D9 = func_8012C6B4(7) % 4;
                            if (a->unk2D9 >= 2) {
                                a->unk2D9 = a->unk2D9 + 1;
                            }
                        } else if (a->unk6 >= 0x12C) {
                            a->unk2D9 = func_8012C6B4(3);
                            if (a->unk2D9 == 2) {
                                a->unk2D9 = 4;
                            }
                        } else {
                            a->unk2D9 = func_8012C6B4(2);
                        }
                    } else {
                        if (GAME->unkB90 < 10.0) {
                            if (a->unk2BC >= 0 || a->unk2BE >= 0) {
                                a->unk2D8 = 0;
                            } else {
                                a->unk2D8 = 1;
                            }
                        } else {
                            if (a->unk2C0 >= 0 || a->unk2C2 >= 0) {
                                a->unk2D8 = 1;
                            } else {
                                a->unk2D8 = 0;
                            }
                        }
                        if (a->unk2D8 == 0) {
                            a->unk2D9 = func_8012C6B4(6) + 8;
                            if (a->unk2BC < 0) {
                                a->unk2D9 = a->unk2D9 | 1;
                            } else if (a->unk2BE < 0) {
                                a->unk2D9 = a->unk2D9 & 0xFE;
                            }
                        } else {
                            a->unk2D8 = 1;
                            a->unk2D9 = func_8012C6B4(0x12) + 0xE;
                            if (a->unk2C0 < 0) {
                                a->unk2D9 = a->unk2D9 | 1;
                            } else if (a->unk2C2 < 0) {
                                a->unk2D9 = a->unk2D9 & 0xFE;
                            }
                        }
                    }
                }
            }
        }
        arg0->unkA1 = a->unk2D8;
        arg0->unkA2 = a->unk2D9;
        if (arg0->unk9A != 8) {
            func_800058DC((s32)arg0, func_80242874);
        }
    }
}
#undef GAME
#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef D_80248F08
#undef D_80248F14
#undef func_8012C6B4
#undef func_80242874
#undef func_80376300

#define D_801BBBF0 D_801BBBF0__func_80242874
#define D_801BC03C D_801BC03C__func_80242874
#define D_801BC3D8 D_801BC3D8__func_80242874
#define D_801BCC21 D_801BCC21__func_80242874
#define D_80242874 D_80242874__func_80242874
#define D_802491E0 D_802491E0__func_80242874
#define func_8012C6B4 func_8012C6B4__func_80242874
#define func_8022AB58 func_8022AB58__func_80242874
#define func_8022B3E0 func_8022B3E0__func_80242874
extern u8 D_801BC3D8[];


struct func_80242874_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[3];
    void *unkAC;
    void *unkB0;
};
struct func_80242874_StructInfo {
    s16 unk0;
    s16 unk2;
};
struct func_80242874_StructInfo2 {
    u8 pad0[0x30];
    u32 unk30;
};
struct func_80242874_StructInfo3 {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x38 - 8];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
};
extern u8 D_801BCC21;
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_80242874[];
extern f64 D_802491E0;
extern u8 func_8022B3E0[];
extern s32 func_8022AB58(void *, void *);
extern s32 func_8012C6B4(s32);

#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801BCC21
#undef D_80242874
#undef func_8012C6B4
#undef func_8022AB58
#undef func_8022B3E0
#define D_801BBBF0 D_801BBBF0__func_80242874_3d8c4cb1
#define D_801BC03C D_801BC03C__func_80242874_3d8c4cb1
#define D_801BC3D8 D_801BC3D8__func_80242874_3d8c4cb1
#define D_801BCC21 D_801BCC21__func_80242874_3d8c4cb1
#define D_80242874 D_80242874__func_80242874_3d8c4cb1
#define func_8012C6B4 func_8012C6B4__func_80242874_3d8c4cb1
#define func_8022AB58 func_8022AB58__func_80242874_3d8c4cb1
#define func_8022B3E0 func_8022B3E0__func_80242874_3d8c4cb1
#define func_80242874_Struct func_80242874_Struct__func_80242874_3d8c4cb1
#define func_80242874_StructInfo func_80242874_StructInfo__func_80242874_3d8c4cb1
#define func_80242874_StructInfo2 func_80242874_StructInfo2__func_80242874_3d8c4cb1
#define func_80242874_StructInfo3 func_80242874_StructInfo3__func_80242874_3d8c4cb1
extern u8 D_801BC3D8[];


struct func_80242874_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[3];
    void *unkAC;
    void *unkB0;
};
struct func_80242874_StructInfo {
    s16 unk0;
    s16 unk2;
};
struct func_80242874_StructInfo2 {
    u8 pad0[0x30];
    u32 unk30;
};
struct func_80242874_StructInfo3 {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x38 - 8];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
};
extern u8 D_801BCC21;
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_80242874[];
extern u8 func_8022B3E0[];
extern s32 func_8022AB58(void *, void *);
extern s32 func_8012C6B4(s32);

#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801BCC21
#undef D_80242874
#undef func_8012C6B4
#undef func_8022AB58
#undef func_8022B3E0
#undef func_80242874_Struct
#undef func_80242874_StructInfo
#undef func_80242874_StructInfo2
#undef func_80242874_StructInfo3
#define D_801BBBF0 D_801BBBF0__func_80242874_5fc14322
#define D_801BC03C D_801BC03C__func_80242874_5fc14322
#define D_801BC3D8 D_801BC3D8__func_80242874_5fc14322
#define D_801BCC21 D_801BCC21__func_80242874_5fc14322
#define D_80242874 D_80242874__func_80242874_5fc14322
#define func_8012C6B4 func_8012C6B4__func_80242874_5fc14322
#define func_8022AB58 func_8022AB58__func_80242874_5fc14322
#define func_8022B3E0 func_8022B3E0__func_80242874_5fc14322
#define func_80242874_Struct func_80242874_Struct__func_80242874_5fc14322
#define func_80242874_StructInfo func_80242874_StructInfo__func_80242874_5fc14322
#define func_80242874_StructInfo2 func_80242874_StructInfo2__func_80242874_5fc14322
#define func_80242874_StructInfo3 func_80242874_StructInfo3__func_80242874_5fc14322

extern u8 D_801BC3D8[];


struct func_80242874_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[3];
    void *unkAC;
    void *unkB0;
};
struct func_80242874_StructInfo {
    s16 unk0;
    s16 unk2;
};
struct func_80242874_StructInfo2 {
    u8 pad0[0x30];
    u32 unk30;
};
struct func_80242874_StructInfo3 {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[0x38 - 8];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
};
extern u8 D_801BCC21;
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_80242874[];
extern u8 func_8022B3E0[];
extern s32 func_8022AB58(void *, void *);
extern s32 func_8012C6B4(s32);

void func_80242874(arg0, arg1)
struct func_80242874_Struct *arg0;
u8 arg1;
{
    struct func_80242874_StructInfo3 *a1;
    struct func_80242874_StructInfo2 *a3;
    u32 bits;
    s32 v;
    s32 cur;
    s32 busy;

    cur = arg0->unkC;
    v = *(s32 *)((u8 *)&D_801BBBF0 + 0xDC);
    a1 = (v == cur) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    if (v == cur) {
        a3 = (void *)D_801BC3D8;
    } else {
        a3 = (void *)D_801BC03C;
    }
    if (D_801BBBF0[0x1031] != 6) {
        busy = arg0->unkA8;
        if (busy != 0) {
            arg0->unkA8 = 0;
        }
    }
    if (D_801BBBF0[0x1031] == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (D_801BBBF0[0x1031] == 7) {
        arg0->unkAC = D_80242874;
        arg0->unkB0 = (void *)cpuVsP1AttackThink;
        func_800058DC((s32)arg0, func_8022B3E0);
        return;
    }
    if ((f64)((struct func_80242874_StructInfo *)a1)->unk2 <= (f64)((struct func_80242874_StructInfo *)a1)->unk0 * (0.3) && !(arg0->unk9A & 0x20) && arg0->unkA0 != 0) {
        func_800058DC((s32)arg0, (void *)cpuVsP1AttackThink);
        return;
    }
    if (func_8022AB58(arg0, a1) != 0) {
        arg0->unk91 = 0;
        func_800058DC((s32)arg0, (void *)cpuVsP1AttackThink);
        return;
    }
    v = a1->unk38;
    bits = (u32)v >> 31;
    if (bits != 0 && !(arg0->unk9A & 2)) {
        func_800058DC((s32)arg0, (void *)cpuVsP1AttackThink);
        return;
    }
    if (bits != 0 && (((u32)v << 3) >> 31) &&!(arg0->unk9A & 4)) {
        func_800058DC((s32)arg0, (void *)cpuVsP1AttackThink);
        return;
    }
    {
        u32 f = (a3->unk30 << 11) >> 30;
        if (f != 0) {
            func_800058DC((s32)arg0, (void *)cpuVsP1AttackThink);
            return;
        }
        if (bits == 0 && f == 0 && arg0->unk9A != 0) {
            arg0->unk9A = 0;
            arg0->unk92 = arg0->unk93;
            func_800058DC((s32)arg0, (void *)cpuVsP1AttackThink);
            return;
        }
    }
    if (arg0->unk9A == 0) {
        if (a1->unk6 == a1->unk4) {
            if (a1->unk2D8 != 0xA) {
                func_800058DC((s32)arg0, (void *)cpuVsP1AttackThink);
                return;
            }
        }
        if (a1->unk6 == 0xC8 && func_8012C6B4(4) <= 0) {
            func_800058DC((s32)arg0, (void *)cpuVsP1AttackThink);
        }
    }
}
#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801BCC21
#undef D_80242874
#undef func_8012C6B4
#undef func_8022AB58
#undef func_8022B3E0
#undef func_80242874_Struct
#undef func_80242874_StructInfo
#undef func_80242874_StructInfo2
#undef func_80242874_StructInfo3
#define D_801BBBF0 D_801BBBF0__func_80242874_3d8c4cb1
#define D_801BC03C D_801BC03C__func_80242874_3d8c4cb1
#define D_801BC3D8 D_801BC3D8__func_80242874_3d8c4cb1
#define D_801BCC21 D_801BCC21__func_80242874_3d8c4cb1
#define D_80242874 D_80242874__func_80242874_3d8c4cb1
#define func_8012C6B4 func_8012C6B4__func_80242874_3d8c4cb1
#define func_8022AB58 func_8022AB58__func_80242874_3d8c4cb1
#define func_8022B3E0 func_8022B3E0__func_80242874_3d8c4cb1
#define func_80242874_Struct func_80242874_Struct__func_80242874_3d8c4cb1
#define func_80242874_StructInfo func_80242874_StructInfo__func_80242874_3d8c4cb1
#define func_80242874_StructInfo2 func_80242874_StructInfo2__func_80242874_3d8c4cb1
#define func_80242874_StructInfo3 func_80242874_StructInfo3__func_80242874_3d8c4cb1
#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801BCC21
#undef D_80242874
#undef func_8012C6B4
#undef func_8022AB58
#undef func_8022B3E0
#undef func_80242874_Struct
#undef func_80242874_StructInfo
#undef func_80242874_StructInfo2
#undef func_80242874_StructInfo3
#define D_801BBBF0 D_801BBBF0__func_80242874
#define D_801BC03C D_801BC03C__func_80242874
#define D_801BC3D8 D_801BC3D8__func_80242874
#define D_801BCC21 D_801BCC21__func_80242874
#define D_80242874 D_80242874__func_80242874
#define func_8012C6B4 func_8012C6B4__func_80242874
#define func_8022AB58 func_8022AB58__func_80242874
#define func_8022B3E0 func_8022B3E0__func_80242874
#undef D_801BBBF0
#undef D_801BC03C
#undef D_801BC3D8
#undef D_801BCC21
#undef D_80242874
#undef D_802491E0
#undef func_8012C6B4
#undef func_8022AB58
#undef func_8022B3E0

extern u8 D_801BC3D8[];

typedef struct func_80242B2C_StructA {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x95];
    u8 unkA5;
} func_80242B2C_StructA;

typedef struct func_80242B2C_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[0x28];
    u32 unk30_0 : 3;
    u32 unk30_3 : 4;
    u32 unk30_7 : 2;
    u32 unk30_9 : 2;
    u32 unk30_11 : 2;
    u32 unk30_13 : 19;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0x29D];
    u8 unk2D9;
} func_80242B2C_StructB;

typedef struct func_80242B2C_StructC {
    u8 pad0[0x33];
    u8 b7 : 1;
} func_80242B2C_StructC;

extern s32 func_802242D0(s32);
extern void func_8022AAA8(void *, void *);
extern f64 D_802491E8;

#define func_80242B2C_StructA func_80242B2C_StructA__func_80242B2C
#define func_80242B2C_StructB func_80242B2C_StructB__func_80242B2C
#define func_80242B2C_StructC func_80242B2C_StructC__func_80242B2C

typedef struct func_80242B2C_StructA {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x95];
    u8 unkA5;
} func_80242B2C_StructA;

typedef struct func_80242B2C_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[0x28];
    u32 unk30_0 : 3;
    u32 unk30_3 : 4;
    u32 unk30_7 : 2;
    u32 unk30_9 : 2;
    u32 unk30_11 : 2;
    u32 unk30_13 : 19;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0x29D];
    u8 unk2D9;
} func_80242B2C_StructB;

typedef struct func_80242B2C_StructC {
    u8 pad0[0x33];
    u8 b7 : 1;
} func_80242B2C_StructC;

void func_80242B2C(func_80242B2C_StructA *arg0, func_80242B2C_StructB *arg1) {
    f64 b;

    if ((arg1->unk38 >> 31) != 0) {
        if ((f64)arg1->unk2 < (f64)arg1->unk0 * 0.5) {
            arg0->unkA5 = 0;
            return;
        }
        if (arg1->unk6 >= 100) {
            arg0->unkA5 = 1;
            return;
        }
        arg0->unkA5 = 2;
        return;
    }
    if (arg1->unk30_11 != 0) {
        if (((f64)arg1->unk2 < (f64)arg1->unk0 * 0.5) && (arg1->unk6 >= 100)) {
            arg0->unkA5 = 1;
            return;
        }
        arg0->unkA5 = 2;
        return;
    }
    if (((s32)arg1->unk30_3 == 1) || ((s32)arg1->unk30_3 == 4) || (((func_80242B2C_StructC *)arg1)->b7 == 1) || (func_802242D0(arg0->unkC) == 0)) {
        arg0->unkA5 = 2;
        arg1->unk2D9 = 0;
    }
    if (((f64)arg1->unk2 < (f64)arg1->unk0 * 0.7) && (arg1->unk6 >= 100) && (arg1->unk30_9 != 0)) {
        arg0->unkA5 = 1;
        return;
    }
    if ((f64)arg1->unk2 < (f64)arg1->unk0 * 0.5) {
        arg0->unkA5 = 0;
        return;
    }
    arg0->unkA5 = 2;
    b = (f64) * (f32 *)(D_801BC3D8 + 0x3A8);
    if (b < 15.0) {
        arg1->unk2D9 = 0;
        return;
    }
    if (b < 22.0) {
        arg1->unk2D9 = 4;
        return;
    }
    func_8022AAA8(arg0, arg1);
}
#undef func_80242B2C_StructA
#undef func_80242B2C_StructB
#undef func_80242B2C_StructC





/* Readonly diagnostics, formerly D_80249020.s. */
const u8 D_80249020[0x15C] =
    "\243\303\243\320\243\325(\302\320\300\357\315\321\243\320\243\261\303\313:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000\000\000"
    "CPU_STEP %d\n\000\000\000\000"
    "PUSH  TRG A !!\n\000"
    "PUSH  TRG A ITEM %d!!\n\000\000"
    "\261\246\261\252\262\363\244\267\244\336\244\271\n\000\000\000"
    "\272\270\261\252\262\363\244\267\244\336\244\271\n\000\000\000"
    "PUSH  TRG Z RUN !! %d\n\000\000"
    "\243\303\243\320\243\325(\302\320\300\357\315\321\243\320\243\261\303\313)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000"
    "\271\266\267\342\265\273\267\350\304\352\241\252\241\252 STEP %d\n\000"
    "\274\241\244\317\245\242\245\244\245\306\245\340\244\307\244\316\262\363\311\374\n\000\000\000"
    "\273\327\271\315\272\306\263\253\241\252\241\252\n\000\000\000"
    "\245\273\245\354\245\257\245\310\303\346\273\327\271\315\304\344\273\337\241\252\241\252\n\000"
    "\245\342\241\274\245\267\245\347\245\363\263\253\273\317\n\000"
    "\302\316\316\3173\263\344\244\352\260\312\262\274\n\000\000"
    "\306\315\301\263\262\277\275\350\244\253\311\351\275\375\244\267\244\277\n";

/* Readonly diagnostics, formerly D_8024917C.s. */
const u8 D_8024917C[0xC] =
    "DEMO PLAY\000\000";

/* Readonly diagnostics, formerly frozen rodata_802417B0. */
const u8 D_80249188[0x8] =
    "\000\000\000\000"
    "\000\000\000";
/* hh-owned-pool cpuVsP1Move 80249190 802491D8 */
/* hh-owned-pool func_80242874 802491E0 802491E8 */
/* hh-owned-pool func_80242B2C 802491E8 802491F0 */
