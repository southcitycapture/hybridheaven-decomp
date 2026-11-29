#include "common.h"


extern u8 D_802407DC[];




s32 func_80226980(u8 arg0) {
    if (D_802407DC[arg0] != 0) {
        return 1;
    }
    return 0;
}


extern s8 D_8023C920;

void func_802269B0(s32 arg0) {
    s32 *p = &arg0;
    D_8023C920 = arg0;
}

#define D_8023C920 D_8023C920__func_802269C0

extern u8 D_8023C920;

u8 func_802269C0(void) {
    return D_8023C920;
}
#undef D_8023C920


extern u8 D_802407DA;

u8 func_802269CC(void) {
    return D_802407DA;
}


s32 func_80126944();                                /* extern */
extern u16 D_801BBC1C;

void func_802269D8(void) {
    if (func_80126944() == 1) {
        D_802407DA = 0;
    }
    if ((D_801BBC1C == 0xA) || (D_801BBC1C == 0xB)) {
        D_802407DA = 1;
    }
}


struct func_80226A2C_StructState {
    u8 pad[0x1E];
    u8 start;
    u8 end;
};

struct func_80226A2C_StructEntry {
    u8 pad[0x22];
    u8 value;
};

extern struct func_8022811C_Glob D_801BEC68;

#define STATE ((struct func_80226A2C_StructState *)&D_801BEC68)

void func_80226A2C(s32 arg0) {
    u8 i;

    for (i = STATE->start; i < STATE->end; i++) {
        ((struct func_80226A2C_StructEntry **)arg0)[i]->value = func_802269CC();
    }
}

#pragma GLOBAL_ASM("asm/nonmatchings/file011/80226980/D_8023F070.s")

extern u8 D_801BBBF0[];

extern u8 func_80006214(s32);
extern void func_801451C0(void *, s32);
extern void func_80145310(void *, s32, s32);
extern s32 func_80146178(s32, u8 *, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_80146208(s32, u8 *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_801465A0(s32, s32, u16, s32, s32);
extern s32 func_80146894(s32, s32, u8 *, s32, f32, s32);

struct func_80226AA4_Struct { u8 pad[0x28]; s16 unk28; };


#define D_8023F090 D_8023F090__func_80226AA4
#define func_80147598 func_80147598__func_80226AA4
#define func_80226AA4_Struct func_80226AA4_Struct__func_80226AA4
extern s32 func_80147598();
extern f32 D_8023F090;

struct func_80226AA4_Struct { u8 pad[0x28]; s16 unk28; };

u8 func_80226AA4(void *arg0p, s32 arg1p, s8 *arg2p) {
#define arg0 ((s32)arg0p)
#define arg1 ((s32 *)arg1p)
#define arg2 ((u8 *)arg2p)
#define g ((u8 *)&D_801BEC68)
#define O(x) ((struct func_80226AA4_Struct *)(x))
    u32 s1;
#define k2 s1
#define k3 s1
#define k4 s1
    u8 s2;
#define t s1
#define t2 s1
    s8 i;

    s2 = 0;
    g[0] = *arg2;
    for (i = 0; i < 3; i++) {
        s1 = func_80006214(arg0) & 0xFF;
        if (func_80147598() != 0) {
            s2 += (func_80146208(arg0, arg2, 0x66, (s16)((i << 6) + 0x144), 0x17, 0x40, 0x20, 0, 0, 0xFF, 0x20C, i + 2));
        } else {
            s2 += (func_80146208(arg0, arg2, 0x66, (s16)((i << 6) + 0x144), 0x17, 0x40, 0x20, 0, 0, 0xFF, 0x20A, i));
        }
        func_80145310((void *)arg1[s1], 1, 0);
    }
    g[5] = *arg2;
    s2 += (func_80146178(arg0, arg2, 0x16C, 0x22, 0x50, 4, 2, 0, 0, 0xFF, 0x80));
    g[4] = *arg2;
    s2 += (func_80146208(arg0, arg2, 0x66, 0x16C, 0x22, 0x20, 4, 0, 0, 0xFF, 0x209, 4));
    func_80145310((void *)arg1[g[4]], 5, 3);
    g[1] = *arg2;
    s2 += (func_80146178(arg0, arg2, 0x16C, 0x18, 0x77, 3, 2, 0xFA, 0x14, 0xA, 0xA0));
    g[2] = *arg2;
    s2 += (func_80146178(arg0, arg2, 0x16C, 0x18, 0x77, 3, 2, 0x80, 0x80, 0, 0x80));
    i = 0;
    g[0x1C] = *arg2;
    do {
        t = func_80146178(arg0, arg2, (s16)(i * 0x1E + 0x16C), 0x1C, 0x1C, 2, 0, 0, 0, 0x80, 0xFF);
        i += 1;
        s2 = (s2 + t) & 0xFF;
    } while (i < 4);
    i = 0;
    g[0x1A] = *arg2;
    do {
        t = func_80146178(arg0, arg2, (s16)(i * 0x1E + 0x16C), 0x1C, 0x1C, 2, 0, 0xFF, 0, 0, 0xFF);
        i += 1;
        s2 = (s2 + t) & 0xFF;
    } while (i < 4);
    if (func_80147598() == 0) {
        g[6] = *arg2;
        func_801465A0(arg0, arg1p, *(u16 *)(D_801BBBF0 + 0x44E), 0x193, 0x2D);
        *arg2 = *arg2 + 4;
        g[7] = *arg2;
        func_801465A0(arg0, arg1p, *(u16 *)(D_801BBBF0 + 0x44C), 0x1BB, 0x2D);
        *arg2 += 4;
    }
    if (func_80147598() != 0) {
        g[0xA] = *arg2;
        k2 = func_80006214(arg0) & 0xFF;
        s2 += (func_80146208(arg0, arg2, 0x26, 0x147, 0x13, 0x20, 0x20, 0, 0, 0xFF, 0x209, 0));
        O(arg1[k2])->unk28 = 0x800;
        func_801451C0((void *)arg1[k2], 0);
        g[0xB] = *arg2;
        s2 += (func_80146894(arg0, 1, arg2, 0x43AB0000, 35.0f, 0xB));
        g[0xC] = *arg2;
        s2 += (func_80146208(arg0, arg2, 4, 0x147, 0x13, 0x20, 0x20, 0, 0, 0xFF, 0x209, 2));
    }
    i = 0;
    g[0x1E] = *arg2;
    g[0xD] = *arg2;
    do {
        k3 = func_80006214(arg0) & 0xFF;
        s2 += (func_80146208(arg0, arg2, 0x66, (s16)((i << 6) - 0xC4), 0xB9, 0x40, 0x20, 0, 0, 0xFF, 0x20C, i + 5));
        func_80145310((void *)arg1[k3], 1, 0);
        i += 1;
    } while (i < 3);
    g[0x12] = *arg2;
    s2 += (func_80146178(arg0, arg2, -0x7C, 0xCA, 0x50, 4, 2, 0, 0, 0xFF, 0x80));
    g[0x11] = *arg2;
    s2 += (func_80146208(arg0, arg2, 0xE6, -0x7C, 0xCA, 0x20, 4, 0x20, 0, 0xFF, 0x209, 4));
    func_80145310((void *)arg1[g[0x11]], 5, 3);
    g[0xE] = *arg2;
    s2 += (func_80146178(arg0, arg2, -0xA3, 0xD2, 0x77, 3, 2, 0xFA, 0x14, 0xA, 0xA0));
    g[0xF] = *arg2;
    s2 += (func_80146178(arg0, arg2, -0xA3, 0xD2, 0x77, 3, 2, 0x80, 0x80, 0, 0x80));
    i = 0;
    g[0x1D] = *arg2;
    do {
        t2 = func_80146178(arg0, arg2, (s16)(-0x48 - i * 0x1E), 0xD6, 0x1C, 2, 0, 0, 0, 0x80, 0xFF);
        i += 1;
        s2 = (s2 + t2) & 0xFF;
    } while (i < 4);
    i = 0;
    g[0x1B] = *arg2;
    do {
        t2 = func_80146178(arg0, arg2, (s16)(-0x48 - i * 0x1E), 0xD6, 0x1C, 2, 0, 0xFF, 0, 0, 0xFF);
        i += 1;
        s2 = (s2 + t2) & 0xFF;
    } while (i < 4);
    g[0x17] = *arg2;
    k4 = func_80006214(arg0) & 0xFF;
    s2 += (func_80146208(arg0, arg2, 0x26, -0x27, 0xBB, 0x20, 0x20, 0, 0, 0xFF, 0x209, 0));
    O(arg1[k4])->unk28 = 0x800;
    func_801451C0((void *)arg1[k4], 0);
    g[0x18] = *arg2;
    s2 += (func_80146894(arg0, 1, arg2, 0xC1C40000, D_8023F090, 0x18));
    g[0x19] = *arg2;
    s2 += (func_80146208(arg0, arg2, 4, -0x27, 0xBB, 0x20, 0x20, 0, 0, 0xFF, 0x209, 2));
    g[0x1F] = *arg2;
    func_80006214(arg0);
    return s2;
#undef arg0
#undef arg1
#undef arg2
#undef g
#undef O
#undef k2
#undef k3
#undef k4
#undef t
#undef t2
}
#undef D_8023F090
#undef func_80147598
#undef func_80226AA4_Struct

#define func_801451C0 func_801451C0__func_80227484

struct func_80227484_Struct2 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad[0x2E];
    f32 unk34;
};
struct func_80227484_Struct1 {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_80227484_Struct2 *unk30;
};
struct func_80227484_Struct3 {
    u8 pad[8];
    s16 unk8;
    s16 unkA;
    u8 pad2[0x36];
    s16 unk42;
    u8 pad3[6];
    s16 unk4A;
};
struct func_80227484_List {
    struct func_80227484_Struct1 *e[1];
};

extern void func_801451C0();
extern s32 func_801453CC();
extern u8 D_801BCC21;

void func_80227484(struct func_80227484_List *arg0, struct func_80227484_Struct3 *arg1, s8 arg2) {
    u8 idx;
    u8 sp4E;
    s16 c;
    s16 a;
    s16 b;
    u8 r;
    struct func_80227484_Struct1 **s0;
    struct func_80227484_Struct1 **v1;

    a = arg1->unkA;
    b = arg1->unk4A;
    if (arg2 == 0) {
        idx = ((u8 *)&D_801BEC68)[4];
        sp4E = ((u8 *)&D_801BEC68)[5];
    } else {
        idx = ((u8 *)&D_801BEC68)[0x11];
        sp4E = ((u8 *)&D_801BEC68)[0x12];
    }
    if (a < b && arg1->unk42 > 0) {
        arg1->unk4A = a;
    }
    if (D_801BCC21 != 5 && a < b) {
        s0 = &arg0->e[idx];
        func_801453CC(*s0, 0x100, (arg2 + 2) & 0xFF, 0x14, 0xE, 0x14, 0xE);
    } else if (a < b) {
        s0 = &arg0->e[idx];
        func_80145310(*s0, 0x14, 0x14);
    } else {
        s0 = &arg0->e[idx];
        func_801451C0(*s0, 0x14);
        func_801453CC(*s0, 0x100, (arg2 + 2) & 0xFF, 0x22, 0x22, 0x14, 3);
    }
    if (arg2 == 0) {
        v1 = &arg0->e[sp4E];
        (*v1)->unk22 = 1;
        (*s0)->unk22 = (*v1)->unk22;
    } else {
        r = func_802269CC();
        v1 = &arg0->e[sp4E];
        (*v1)->unk22 = r;
        (*s0)->unk22 = r;
    }
    c = (s32)(((f32)arg1->unkA / (f32)arg1->unk8) * 80.0f);
    (*s0)->unk30->unk34 = (f32)c / 32;
    a = (s32)(((f32)arg1->unk4A / (f32)arg1->unk8) * 80.0f);
    (*v1)->unk30->unk4 = a - c;
    (*v1)->unk30->unk0 = c + 0x40;
    func_801451C0(*v1, 0x15, c);
    if (arg2 == 1) {
        (*s0)->unk30->unk0 = 0x100 - c;
        (*v1)->unk30->unk0 = (*s0)->unk30->unk0 - (*v1)->unk30->unk4;
    }
}
#undef func_801451C0


struct func_80227750_Inner {
    u8 pad[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
};

struct func_80227750_Outer {
    u8 pad[0x30];
    struct func_80227750_Inner *unk30;
};

extern s8 func_8012C6B4(s32 arg0);

void func_80227750(struct func_80227750_Outer *arg0) {
    struct func_80227750_Inner *sp1C;

    sp1C = arg0->unk30;
    sp1C->unk8 = func_8012C6B4(0xFF);
    sp1C->unk9 = func_8012C6B4(0xFF);
    sp1C->unkA = func_8012C6B4(0xFF);
}

extern f32 D_801BEC60[];
extern u8 D_802407C8[];
#define LP2(a, b) a##b
#define LP(a, b) LP2(a, b)
#define func_80228ABC LP(fA, __LINE__)
#undef func_80228ABC

typedef struct func_802277A0_Struct {
    u8 pad0[4];
    s16 unk4;
    u8 pad6[0x46];
    s16 unk4C;
} func_802277A0_Struct;

typedef struct func_802277A0_Ent {
    u8 pad[0x22];
    u8 unk22;
} func_802277A0_Ent;

extern void func_80020744(s32);
extern u8 D_802407D0[][5];
#define T2 ((u8 (*)[4])D_802407C8)

void func_802277A0(u8 *arg0, func_802277A0_Ent **arg1, func_802277A0_Struct *arg2) {
    s32 s7;
    u8 s5;
    u8 *sp54;
    u8 *sp50;
    u16 *sp4C;
    s8 i;

    if (arg2 == (func_802277A0_Struct *)(D_801BBBF0 + 0x44C)) {
        s7 = ((u8 *)&D_801BEC60)[0x22];
        sp54 = arg0 + 0x98;
        sp50 = arg0 + 0x9A;
        sp4C = (u16 *)(arg0 + 0x94);
        s5 = 0;
    } else {
        s7 = ((u8 *)&D_801BEC60)[0x23];
        sp54 = arg0 + 0x99;
        sp50 = arg0 + 0x9B;
        sp4C = (u16 *)(arg0 + 0x96);
        s5 = 1;
    }
    for (i = 0; i < 5; i++) {
    if (arg2->unk4C >= i * 0x64 + 0x64) {
        if (D_802407D0[s5][i] == 0) {
            if (s5 == 0) {
                func_80020744(0x3BE);
            } else if (s5 == 1 && (D_801BBC1C == 0xA || D_801BBC1C == 0xB)) {
                func_80020744(0x3BE);
            }
            D_802407D0[s5][i] = 1;
        }
    } else {
        D_802407D0[s5][i] = 0;
    }
    }
    for (i = 0; i < 4; i++) {
        if (i * 0x64 + 0x64 < arg2->unk4C) {
            if (T2[s5][i] == 0) {
                *sp4C = 0;
                *sp54 = 1;
                *sp50 = i;
            }
            T2[s5][i] = 1;
            if (arg2->unk4C < arg2->unk4) {
                if (s5 == 0) {
                    (arg1 + s7)[i]->unk22 = 1;
                } else {
                    (arg1 + s7)[i]->unk22 = func_802269CC();
                }
            }
        } else {
            T2[s5][i] = 0;
            (arg1 + s7)[i]->unk22 = 0;
        }
    }
    if (*sp54 == 1) {
        if (*sp4C < 0x28) {
            func_80227750((void *)(arg1 + *sp50)[s7]);
            return;
        }
        if (*sp4C >= 0x28) {
            func_801451C0((arg1 + *sp50)[s7], 3);
            *sp54 = 0;
        }
    }
}



struct func_80227A80_Inner { s16 unk0; s16 unk2; s16 unk4; };
struct func_80227A80_Outer { u8 pad[0x30]; struct func_80227A80_Inner *unk30; };
#define MAXV (*(s16 *)(arg0 + 0x4C))
#define CURV (*(s16 *)(arg0 + 6))

void func_80227A80(u8 *arg0, struct func_80227A80_Outer *arg1, struct func_80227A80_Outer *arg2, u8 arg3) {
    s16 a0;
    s16 v1;
    s16 d;
    s32 lo;
    struct func_80227A80_Inner *i1;
    struct func_80227A80_Inner *i2;

    i1 = arg1->unk30;
    i2 = arg2->unk30;
    if (MAXV == 0) {
        a0 = 0;
    } else {
        a0 = (MAXV - 1) / 100;
    }
    lo = a0 * 100;
    d = MAXV - lo;
    v1 = CURV - lo;
    if (v1 < 0) {
        v1 = 0;
    }
    i1->unk4 = (u32)(((f32)v1 / 100.0f) * 119.0f);
    i2->unk4 = (u32)(((f32)d / 100.0f) * 119.0f);
    i2->unk0 = i1->unk0 + i1->unk4;
    i2->unk4 = i2->unk4 - i1->unk4;
    if (CURV < 100 && (f64)v1 < 30.0) {
        func_801451C0(arg1, 3);
        D_802407DC[arg3] = 1;
        return;
    }
    if (v1 == 100) {
        func_801453CC(arg1, 0x200, arg3, 0x17, 0x18, 0x22, 0x22);
        return;
    }
    func_801451C0(arg1, 0x18);
    D_802407DC[arg3] = 0;
}

#define func_802269CC func_802269CC__func_80227D44
#define func_80227484 func_80227484__func_80227D44
#define func_80227484_List func_80227484_List__func_80227D44
#define func_80227484_Struct1 func_80227484_Struct1__func_80227D44
#define func_80227484_Struct2 func_80227484_Struct2__func_80227D44
#define func_80227484_Struct3 func_80227484_Struct3__func_80227D44
#define func_802277A0 func_802277A0__func_80227D44
#define func_802277A0_Ent func_802277A0_Ent__func_80227D44
#define func_802277A0_Struct func_802277A0_Struct__func_80227D44
#define func_80227A80 func_80227A80__func_80227D44
#define func_80227A80_Inner func_80227A80_Inner__func_80227D44
#define func_80227A80_Outer func_80227A80_Outer__func_80227D44
struct func_8022811C_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
extern void func_80146BE0(s16, s32);
extern void func_80146CD4(s16, s32);
extern s32 func_80147598();
u8 func_802269CC(void);
struct func_80227484_Struct2 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad[0x2E];
    f32 unk34;
};
struct func_80227484_Struct1 {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_80227484_Struct2 *unk30;
};
struct func_80227484_List {
    struct func_80227484_Struct1 *e[1];
};
struct func_80227484_Struct3 {
    u8 pad[8];
    s16 unk8;
    s16 unkA;
    u8 pad2[0x36];
    s16 unk42;
    u8 pad3[6];
    s16 unk4A;
};
void func_80227484(struct func_80227484_List *arg0, struct func_80227484_Struct3 *arg1, s8 arg2);
typedef struct func_802277A0_Ent {
    u8 pad[0x22];
    u8 unk22;
} func_802277A0_Ent;
typedef struct func_802277A0_Struct {
    u8 pad0[4];
    s16 unk4;
    u8 pad6[0x46];
    s16 unk4C;
} func_802277A0_Struct;
void func_802277A0(u8 *arg0, func_802277A0_Ent **arg1, func_802277A0_Struct *arg2);
struct func_80227A80_Inner { s16 unk0; s16 unk2; s16 unk4; };
struct func_80227A80_Outer { u8 pad[0x30]; struct func_80227A80_Inner *unk30; };
void func_80227A80(u8 *arg0, struct func_80227A80_Outer *arg1, struct func_80227A80_Outer *arg2, u8 arg3);

extern void func_8014677C(void *, u8, u16);
extern f32 func_80146A9C(void *, u8);

struct func_80227D44_StructState {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[0x34];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u16 unk46;
    u8 pad48[2];
    s16 unk4A;
    s16 unk4C;
    u8 pad4E[0x10];
    u16 unk5E;
    u16 unk60;
};

struct func_80227D44_StructInner {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

struct func_80227D44_StructEntry {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct func_80227D44_StructInner *unk30;
};

#define TABLE_80227D44 ((u8 *) &D_801BEC68)
#define state ((struct func_80227D44_StructState *) arg2)
#define list ((struct func_80227D44_StructEntry **) arg1)

void func_80227D44(void *arg0, void *arg1, void *arg2) {
    struct func_80227D44_StructEntry *sp3C;
    struct func_80227D44_StructEntry *sp38;
    s32 sp34;
    s16 sp32;
    u16 sp30;
    u16 sp2E;
    s8 sp2D;
    u8 *table;

    if (arg2 == (void *)((s32) D_801BBBF0 + 0x44C)) {
        table = TABLE_80227D44;
        sp3C = list[table[1]];
        sp38 = list[table[2]];
        sp34 = (s32) list[table[0xB]];
        sp30 = 6;
        sp2E = 7;
        sp2D = 0;
    } else {
        table = TABLE_80227D44;
        sp3C = list[table[0xE]];
        sp38 = list[table[0xF]];
        sp34 = (s32) list[table[0x18]];
        sp30 = 0x13;
        sp2E = 0x14;
        sp2D = 1;
    }

    state->unk2 -= state->unk40;
    if (state->unk2 < 0) {
        state->unk2 = 0;
    } else if (state->unk0 < state->unk2) {
        state->unk2 = state->unk0;
    }
    state->unk40 = 0;
    func_80227484((struct func_80227484_List *) arg1, (struct func_80227484_Struct3 *) state, sp2D);

    state->unkA -= state->unk42;
    if (state->unkA < 0) {
        state->unkA = 0;
    } else if (state->unk8 < state->unkA) {
        state->unkA = state->unk8;
    }
    state->unk42 = 0;
    state->unk6 -= state->unk44;
    if (state->unk6 < 0) {
        state->unk6 = 0;
    } else if (state->unk4 < state->unk6) {
        state->unk6 = state->unk4;
    }
    state->unk44 = 0;
    if (state->unk6 < state->unk4C) {
        state->unk4C -= 4;
    } else {
        state->unk4C = state->unk6;
    }
    if (D_801BCC21 == 5) {
        if (state->unkA < state->unk4A) {
            state->unkA += state->unk60;
        } else {
            state->unkA += state->unk60;
        }
        if (state->unk8 < state->unkA) {
            state->unk4A = state->unk8;
            state->unkA = state->unk8;
        }
        if (state->unk6 >= state->unk4C) {
            state->unk6 += state->unk5E;
            if (state->unk4 < state->unk6) {
                state->unk6 = state->unk4;
            }
        }
    }
    if (state->unk6 == state->unk4) {
        sp3C->unk30->unk4 = 0x77;
        if (sp2D == 0) {
            sp3C->unk22 = 1;
        } else {
            sp3C->unk22 = func_802269CC();
        }
        sp38->unk22 = 0;
    } else if (sp2D == 0) {
        sp3C->unk22 = sp38->unk22 = 1;
    } else {
        sp3C->unk22 = sp38->unk22 = func_802269CC();
    }
    func_80227A80((u8 *) state, (struct func_80227A80_Outer *) sp3C, (struct func_80227A80_Outer *) sp38, (u8) sp2D);
    func_802277A0(arg0, (func_802277A0_Ent **) arg1, (func_802277A0_Struct *) state);
    if (func_80147598() != 0) {
        sp32 = (s16) ((func_80146A9C(state, (u8) sp2D) / (f32) state->unk0) * 8192.0f);
        func_80146CD4(sp32, sp2D);
        func_80146BE0(sp32, sp34);
    }
    if ((sp2D == 0) && (func_80147598() == 0)) {
        func_8014677C(arg1, ((u8 *) &D_801BEC68)[sp30], state->unk46);
        func_8014677C(arg1, ((u8 *) &D_801BEC68)[sp2E], (u16) state->unk0);
    }
}
#undef func_802269CC
#undef func_80227484
#undef func_80227484_List
#undef func_80227484_Struct1
#undef func_80227484_Struct2
#undef func_80227484_Struct3
#undef func_802277A0
#undef func_802277A0_Ent
#undef func_802277A0_Struct
#undef func_80227A80
#undef func_80227A80_Inner
#undef func_80227A80_Outer

#define func_80227D44 func_80227D44__func_8022811C
#define func_8022811C_Glob func_8022811C_Glob__func_8022811C

struct func_8022811C_Inner {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

struct func_8022811C_Outer {
    u8 pad[0x30];
    struct func_8022811C_Inner *unk30;
};

struct func_8022811C_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};

extern void func_80227D44(void *arg0, void *arg1, void *arg2);
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

void func_8022811C(void *arg0, struct func_8022811C_Outer **arg1) {
    struct func_8022811C_Inner *temp_v0;
    struct func_8022811C_Inner *sp18;

    temp_v0 = arg1[D_801BEC68.unkE]->unk30;
    sp18 = arg1[D_801BEC68.unkF]->unk30;
    func_80227D44(arg0, arg1, D_801BC03C);
    func_80227D44(arg0, arg1, D_801BC3D8);
    temp_v0->unk0 = 0x100 - temp_v0->unk4;
    sp18->unk0 = temp_v0->unk0 - sp18->unk4;
}
#undef func_80227D44
#undef func_8022811C_Glob

#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
#define func_80228ABC LP(fA, __LINE__)
#undef func_80228ABC
extern void func_801470E8(s32 a, s32 b, s32 c, u8 d);
extern u8 B_801BEC68[];

void func_802281BC(s32 arg0, u8 arg1)
{
    func_801470E8(arg0, B_801BEC68[5], 2, arg1);
    func_801470E8(arg0, B_801BEC68[1], 2, arg1);
    func_801470E8(arg0, B_801BEC68[0x1A], 4, arg1);
    func_801470E8(arg0, B_801BEC68[0x1C], 4, arg1);
    func_801470E8(arg0, B_801BEC68[0x12], 2, arg1);
    func_801470E8(arg0, B_801BEC68[0xE], 2, arg1);
    func_801470E8(arg0, B_801BEC68[0x1B], 4, arg1);
    func_801470E8(arg0, B_801BEC68[0x1D], 4, arg1);
}



void func_80228298(void *arg0) {
    u8 i;
    s32 k;

    if (arg0 == D_801BBBF0 + 0x44C) {
        k = 0;
    } else {
        k = 1;
    }
    for (i = 0; i < 4; i++) {
        if (i * 100 + 100 < *(s16 *)((u8 *)arg0 + 6)) {
            (D_802407C8 + k * 4)[i] = 1;
        } else {
            (D_802407C8 + k * 4)[i] = 0;
        }
    }
}

#define func_802269CC func_802269CC__func_80228320
#define func_8022811C_Glob func_8022811C_Glob__func_80228320
struct func_8022811C_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
u8 func_802269CC(void);


#undef func_802269CC
#undef func_8022811C_Glob
#define D_801BEC68 D_801BEC68__func_80228320_8bcadb77
#define func_802269CC func_802269CC__func_80228320_8bcadb77
#define func_8022811C_Glob func_8022811C_Glob__func_80228320_8bcadb77
struct func_8022811C_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
extern struct func_8022811C_Glob D_801BEC68;
u8 func_802269CC(void);



void func_80228320(u8 *arg0, u8 *arg1) {
    u16 a2;
    u16 t0;
    u8 a1;
    u8 i;
    u8 *d;

    d = arg1 - 0x44C;
    if (d == D_801BBBF0) {
        a2 = ((u8 *)&D_801BEC68)[0x1A];
    } else {
        a2 = ((u8 *)&D_801BEC68)[0x1B];
    }
    if (d == D_801BBBF0) {
        t0 = ((u8 *)&D_801BEC68)[0x1C];
    } else {
        t0 = ((u8 *)&D_801BEC68)[0x1D];
    }
    if (d == D_801BBBF0) {
        a1 = 1;
    } else {
        a1 = func_802269CC();
    }
    for (i = 0; i < 4; i++) {
        if (i * 100 + 100 < *(s16 *)(arg1 + 6)) {
            ((u8 **)arg0 + a2)[(s32)i][0x22] = a1;
        } else {
            ((u8 **)arg0 + a2)[(s32)i][0x22] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (i * 100 + 100 < *(s16 *)(arg1 + 4)) {
            ((u8 **)arg0 + t0)[(s32)i][0x22] = a1;
        } else {
            ((u8 **)arg0 + t0)[(s32)i][0x22] = 0;
        }
    }
}
#undef D_801BEC68
#undef func_802269CC
#undef func_8022811C_Glob
#define func_802269CC func_802269CC__func_80228320
#define func_8022811C_Glob func_8022811C_Glob__func_80228320
#undef func_802269CC
#undef func_8022811C_Glob

#define D_801BEC60 D_801BEC60__func_80228484
#define func_80226A2C func_80226A2C__func_80228484
#define func_80226AA4 func_80226AA4__func_80228484
#define func_80228298 func_80228298__func_80228484
#define func_802286D0 func_802286D0__func_80228484

struct func_80228484_Struct { f32 f0; f32 f4; u8 pad[0xB]; u8 u13; u8 pad2[0xC]; u8 u20; };
extern struct func_80228484_Struct D_801BEC60;
extern void func_80002364(s32, s32, s32, s32);
extern void func_80005700(void *);
extern void func_800058DC(void *, void *);
extern void func_80116E80(s32);
extern void func_801170DC(s32);
extern void func_80146AE4(s32);
extern void func_80146AF4(s32);
extern void func_80226A2C(s32);
extern u8 func_80226AA4(void *, s32, s8 *);
extern void func_80228298(void *);
extern u8 func_802286D0[];

#define H(o) (*(s16 *)(D_801BBBF0 + (o)))

#undef D_801BEC60
#undef func_80226A2C
#undef func_80226AA4
#undef func_80228298
#undef func_802286D0
#define D_801BEC60 D_801BEC60__func_80228484_34561feb
#define func_802269B0 func_802269B0__func_80228484_34561feb
#define func_802269D8 func_802269D8__func_80228484_34561feb
#define func_80226A2C func_80226A2C__func_80228484_34561feb
#define func_80226AA4 func_80226AA4__func_80228484_34561feb
#define func_80228298 func_80228298__func_80228484_34561feb
#define func_80228484_Struct func_80228484_Struct__func_80228484_34561feb
#define func_802286D0 func_802286D0__func_80228484_34561feb
#define func_802286D0_Struct func_802286D0_Struct__func_80228484_34561feb
extern u8 D_801BEC60[];
void func_802269B0(s32 arg0);
void func_802269D8(void);
void func_80226A2C(s32 arg0);
u8 func_80226AA4(void *arg0p, s32 arg1p, s8 *arg2p);
void func_80228298(void *arg0);
struct func_802286D0_Struct { u8 pad[0x3C]; u16 unk3C; };
void func_802286D0(struct func_802286D0_Struct *arg0, s32 arg1);


struct func_80228484_Struct { f32 f0; f32 f4; u8 pad[0xB]; u8 u13; u8 pad2[0xC]; u8 u20; };
#define STR ((struct func_80228484_Struct *)D_801BEC60)

struct func_80228484_StructFighter {
    s16 max;
    s16 cur;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x3A];
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    u8 pad4E[0x34E];
};
struct func_80228484_StructState {
    u8 pad[0x44C];
    struct func_80228484_StructFighter fighter[2];
};
#define BS ((struct func_80228484_StructState *)D_801BBBF0)

void func_80228484(u8 *arg0, s32 arg1)
{
  u8 sp2F;
  s8 sp2E;
  s16 sp2C;
  s32 max0;
  s32 max1;
  sp2E = 0;
  func_80002364(0x0F000000, 8, 2, 3);
  *((u16 *) (arg0 + 0x94)) = (*((u16 *) (arg0 + 0x96)) = 0);
  arg0[0x98] = (arg0[0x99] = 0);
  arg0[0x9A] = (arg0[0x9B] = 0);
  func_80228298(D_801BC03C);
  func_80228298(D_801BC3D8);
  arg0[0x90] = 0;
  STR->f0 = (f32) BS->fighter[0].unk46;
  STR->f4 = (f32) BS->fighter[1].unk46;
  func_802269B0(0);
  func_802269D8();
  func_80146AF4(0);
  func_80146AE4(0);
  func_80116E80(0x200);
  func_80116E80(0x400);
  func_80116E80(0x800);
  sp2F = func_80226AA4(arg0, arg1, &sp2E);
  func_80226A2C(arg1);
  if (func_80147598() != 0)
  {
    max0 = BS->fighter[0].max;
    if (max0 != 0)
    {
      sp2C = (s16) ((s32) ((((f32) BS->fighter[0].cur) / ((f32) max0)) * 8192.0f));
    }
    func_80146CD4(sp2C, 0);
    func_80146BE0(sp2C, ((s32 *) arg1)[STR->u13]);
  }
  max1 = BS->fighter[1].max;
  if (max1 != 0)
  {
    sp2C = (s16) ((s32) ((((f32) BS->fighter[1].cur) / ((f32) max1)) * 8192.0f));
  }
  func_80146CD4(sp2C, 1);
  func_80146BE0(sp2C, ((s32 *) arg1)[STR->u20]);
  BS->fighter[0].unk48 = BS->fighter[0].unkA;
  BS->fighter[0].unk4A = BS->fighter[0].unk48;
  BS->fighter[1].unk48 = BS->fighter[1].unkA;
  BS->fighter[1].unk4A = BS->fighter[1].unk48;
  BS->fighter[0].unk4C = BS->fighter[0].unk6;
  BS->fighter[1].unk4C = BS->fighter[1].unk6;
  if (sp2F != 0)
  {
    func_80005700(arg0);
    func_801170DC(0x200);
    func_801170DC(0x400);
    return;
  }
  *((s16 *) (arg0 + 0x3C)) = 0;
  func_800058DC(arg0, func_802286D0);
}
#undef STR
#undef BS
#undef D_801BEC60
#undef func_802269B0
#undef func_802269D8
#undef func_80226A2C
#undef func_80226AA4
#undef func_80228298
#undef func_80228484_Struct
#undef func_802286D0
#undef func_802286D0_Struct
#define D_801BEC60 D_801BEC60__func_80228484
#define func_80226A2C func_80226A2C__func_80228484
#define func_80226AA4 func_80226AA4__func_80228484
#define func_80228298 func_80228298__func_80228484
#define func_802286D0 func_802286D0__func_80228484
#undef D_801BEC60
#undef func_80226A2C
#undef func_80226AA4
#undef func_80228298
#undef func_802286D0

#define func_80228710 func_80228710__func_802286D0
#define CAT2(a,b) a##b
#define CAT(a,b) CAT2(a,b)


struct func_802286D0_Struct { u8 pad[0x3C]; u16 unk3C; };
extern u8 func_80228710[];

void func_802286D0(struct func_802286D0_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    if (arg0->unk3C >= 0x12) {
        func_800058DC(arg0, func_80228710);
    }
}
#undef func_80228710

#define func_8022811C_Glob func_8022811C_Glob__func_80228710
#define func_802281BC func_802281BC__func_80228710
#define func_80228884 func_80228884__func_80228710
struct func_8022811C_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
extern s16 D_80240760[];
void func_802281BC(s32 arg0, u8 arg1);
struct func_80228884_Obj {
    u8 pad[0x2A];
    u16 unk2A;
    u8 pad2C[4];
    void *unk30;
};
struct func_80228884_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[3];
    u16 unk94;
};
void func_80228884(struct func_80228884_Struct *arg0, struct func_80228884_Obj **arg1);


struct func_80228710_StructInner {
    s16 unk0;
    s16 unk2;
    f32 unk4;
};

struct func_80228710_StructEntry {
    u8 pad[0x2A];
    u16 unk2A;
    u8 pad2[4];
    struct func_80228710_StructInner *unk30;
};

void func_80228710(void *arg0, struct func_80228710_StructEntry **arg1) {
    struct func_80228710_StructEntry *entry;
    s8 i;

    for (i = 0; i < (&D_801BEC68)[1].unkE; i++) {
        entry = arg1[i];
        if (entry->unk2A == 12) {
            D_80240760[i] = (s16)entry->unk30->unk4 - 300;
        } else if (entry->unk2A == 13) {
            D_80240760[i] = entry->unk30->unk0 - 300;
        }
    }
    for (; i < (&D_801BEC68)[1].unkF; i++) {
        entry = arg1[i];
        if (entry->unk2A == 12) {
            D_80240760[i] = (s16)entry->unk30->unk4 + 300;
        } else if (entry->unk2A == 13) {
            D_80240760[i] = entry->unk30->unk0 + 300;
        }
    }
    func_802281BC((s32)arg1, 0);
    func_800058DC(arg0, (void *)func_80228884);
}
#undef func_8022811C_Glob
#undef func_802281BC
#undef func_80228884

#define func_800058DC func_800058DC__func_80228884
#define func_80228884_Obj func_80228884_Obj__func_80228884
#define func_80228884_Struct func_80228884_Struct__func_80228884
#define func_80228ABC func_80228ABC__func_80228884

struct func_80228884_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[3];
    u16 unk94;
};
struct func_80228884_Obj {
    u8 pad[0x2A];
    u16 unk2A;
    u8 pad2C[4];
    void *unk30;
};
struct func_80228884_F {
    s16 s0;
    s16 s2;
    f32 f4;
};
extern s8 D_801BCC25;
extern u8 func_80228ABC[];
extern void func_800058DC(void *a, void *b);

void func_80228884(struct func_80228884_Struct *arg0, struct func_80228884_Obj **arg1) {
    s8 i;
    f32 v;
    f32 a;
    struct func_80228884_F *fp;
    s16 *sp;
    s16 s;

    arg0->unk94 = arg0->unk94 + 1;
    for (i = 0; i < ((u8 *)&D_801BEC60)[0x27]; i++) {
        if (arg1[i]->unk2A == 0xC) {
            fp = arg1[i]->unk30;
            a = fp->f4;
            v = (f32)(D_80240760[i] - (s16)(s32)a) / 12.0f;
            if (v != 0.0f) {
                if ((v < 0.0f ? -v : v) < 1.0f) {
                    v /= (v < 0.0f ? -v : v);
                }
            }
            fp->f4 = a * 1.0f + (f32)(s16)(s32)v;
        } else if (arg1[i]->unk2A == 0xD) {
            sp = (s16 *)arg1[i]->unk30;
            s = *sp;
            v = (f32)(D_80240760[i] - s) / 12.0f;
            if (v != 0.0f) {
                if ((v < 0.0f ? -v : v) < 1.0f) {
                    v /= (v < 0.0f ? -v : v);
                }
            }
            *sp = s + (s16)(s32)v;
        }
    }
    if (arg0->unk94 >= 0x3D) {
        arg0->unk90 = 1;
        func_800058DC(arg0, func_80228ABC);
    }
    D_801BCC25 = 0;
}
#undef func_800058DC
#undef func_80228884_Obj
#undef func_80228884_Struct
#undef func_80228ABC

#define D_801BEC60 D_801BEC60__func_80228ABC
#define func_80228320 func_80228320__func_80228ABC
extern s32 func_80236BA4();
extern void func_80147148(s32, s32);
extern void func_80228320(u8 *, u8 *);
extern u8 D_801BEC60[];

typedef struct func_80228ABC_Struct { u8 pad0[0x24]; s32 u24; u8 pad[0x6C]; u16 u94; u16 u96; } func_80228ABC_Struct;

void func_80228ABC(func_80228ABC_Struct *arg0, u8 *arg1)
{
  u8 i;
  u8 *p;
  s32 off;
  u8 one;
  u8 *new_var;
  new_var = D_801BEC60;
  arg0->u94 = arg0->u94 + 1;
  arg0->u96 = arg0->u96 + 1;
  func_8022811C(arg0, (void *) arg1);
  if (func_80236BA4() == 0)
  {
    func_80147148(arg0->u24, 0);
    func_802269B0(0);
    return;
  }
  if (func_802269C0() == 0)
  {
    func_80228320(arg1, D_801BC03C);
    func_80228320(arg1, D_801BC3D8);
    p = new_var + 8;
 i = 0; one = 1; do { off = i << 2; (*((u8 **) ((arg1 + (p[0] << 2)) + off)))[0x22] = one; (*((u8 **) ((arg1 + (p[0xD] << 2)) + off)))[0x22] = func_802269CC(); (*((u8 **) ((arg1 + (p[0x17] << 2)) + off)))[0x22] = func_802269CC();
      if (func_80147598() != 0)
      {
        (*((u8 **) ((arg1 + (p[0xA] << 2)) + off)))[0x22] = one;
      }
      i++;
    }
    while (i < 3);
    func_802269B0(1);
  }
}
#undef D_801BEC60
#undef func_80228320

/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_8023F090__rodata[] = {203.5f};
