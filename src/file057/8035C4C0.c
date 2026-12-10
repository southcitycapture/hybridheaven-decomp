#define func_8035DD80 func_8035DD80__merge_frozen
#include "common.h"

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct func_8035C4C0_Struct {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_8035C4C0_Struct;

extern s32 D_801BBCCC;
extern s32 D_8038CC10;
extern void *D_8038CC14;
extern void humanoidSetHandModels();
extern void gobjSetMidProc();
extern void battleFighterEndAction();

void func_8035C4C0(s32 arg0, s32 arg1) {
    u8 *v0;
    u8 *a3;
    func_8035C4C0_Struct *p;

    if (arg0 == D_801BBCCC) {
        v0 = D_801BC03C;
    } else {
        v0 = D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        a3 = D_801BC03C;
    } else {
        a3 = D_801BC3D8;
    }
    v0[0x392] = 0;
    if (D_8038CC10 != NULL) {
        return;
    }
    p = (func_8035C4C0_Struct *)D_8038CC14;
    if (p != NULL) {
        if (p->unk4C >= p->unk4E) {
            p->unk4C |= 0x8000;
        }
        return;
    }
    v0[0x2FA] = 0;
    v0[0x31] &= 0xFFF8;
    v0[0x30] &= 0xFF7F;
    v0[0x30] &= 0xFE;
    v0[0x31] &= 0x7F;
    humanoidSetHandModels((void *)arg0, arg1, 0, a3);
    v0[0x394] = 1;
    if (v0[0x2DA] != 0 || (a3[0x2D8] != 0 && a3[0x2D8] != 1 && a3[0x2D8] != 9 && a3[0x2D8] != 0xA && a3[0x2D8] != 0xF && a3[0x2D8] != 0xD)) {
        a3[0x31] &= 0xFFF8;
        a3[0x30] &= 0xFF7F;
        a3[0x30] &= 0xFE;
        a3[0x31] &= 0x7F;
    }
    p = (func_8035C4C0_Struct *)D_8038CC14;
    if (p != NULL) {
        p->unk4C |= 0x8000;
    }
    gobjSetMidProc((void *)arg0, battleFighterEndAction);
}

#define D_801BBBF0 D_801BBBF0__func_8035C638
#define D_801BCC25 D_801BCC25__func_8035C638
#define func_8001EF38 func_8001EF38__func_8035C638
#define func_8035C7E8 func_8035C7E8__func_8035C638
#define func_803671A0 func_803671A0__func_8035C638
extern u8 D_801BBBF0[];
void func_8035C7E8(s32 arg0, s32 arg1);


typedef struct func_8035C638_Copy {
    s32 w0;
    s32 w4;
    s32 w8;
} func_8035C638_Copy;
typedef struct func_8035C638_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035C638_Leaf;
typedef struct func_8035C638_Mid {
    u8 pad0[0x2C];
    func_8035C638_Leaf *unk2C;
} func_8035C638_Mid;
typedef struct func_8035C638_Obj {
    u8 pad0[0x24];
    func_8035C638_Mid *unk24;
} func_8035C638_Obj;
typedef struct func_8035C638_Globals {
    u8 pad0[0xDC];
    func_8035C638_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8035C638_Obj *unkEC;
    u8 padF0[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_8035C638_Globals;
typedef struct func_8035C638_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x80 - 0x78];
    f32 unk80;
    f32 unk84;
    f32 unk88;
} func_8035C638_Arg;
typedef struct func_8035C638_A1 {
    u8 pad0[0x320];
    u8 unk320;
    u8 pad321[0x365 - 0x321];
    u8 unk365;
    u8 pad366[0x368 - 0x366];
    f32 unk368;
    u8 pad36C[0x370 - 0x36C];
    f32 unk370;
} func_8035C638_A1;
typedef struct func_8035C638_V1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x392 - 0x2DA];
    u8 unk392;
} func_8035C638_V1;
#define G8 ((func_8035C638_Globals *)D_801BBBF0)
extern s16 func_8001EF38(f32, f32);
extern void func_803671A0(void *, void *, func_8035C638_Copy, s32);
extern u8 D_801BCC25[];
#define func_8035C638 func_8035C638__decl134
void func_8035C638(func_8035C638_Arg *arg0);

#undef func_8035C638
#undef D_801BBBF0
#undef D_801BCC25
#undef G8
#undef func_8001EF38
#undef func_8035C7E8
#undef func_803671A0
#define D_801BBBF0 D_801BBBF0__func_8035C638_8f303038
#define D_801BCC25 D_801BCC25__func_8035C638_8f303038
#define func_8001EF38 func_8001EF38__func_8035C638_8f303038
#define func_8035C638_A1 func_8035C638_A1__func_8035C638_8f303038
#define func_8035C638_Arg func_8035C638_Arg__func_8035C638_8f303038
#define func_8035C638_Copy func_8035C638_Copy__func_8035C638_8f303038
#define func_8035C638_Globals func_8035C638_Globals__func_8035C638_8f303038
#define func_8035C638_Leaf func_8035C638_Leaf__func_8035C638_8f303038
#define func_8035C638_Mid func_8035C638_Mid__func_8035C638_8f303038
#define func_8035C638_Obj func_8035C638_Obj__func_8035C638_8f303038
#define func_8035C638_V1 func_8035C638_V1__func_8035C638_8f303038
#define func_8035C7E8 func_8035C7E8__func_8035C638_8f303038
#define func_803671A0 func_803671A0__func_8035C638_8f303038

extern u8 D_801BBBF0[];
void func_8035C7E8(s32 arg0, s32 arg1);


typedef struct func_8035C638_Copy {
    s32 w0;
    s32 w4;
    s32 w8;
} func_8035C638_Copy;
typedef struct func_8035C638_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035C638_Leaf;
typedef struct func_8035C638_Mid {
    u8 pad0[0x2C];
    func_8035C638_Leaf *unk2C;
} func_8035C638_Mid;
typedef struct func_8035C638_Obj {
    u8 pad0[0x24];
    func_8035C638_Mid *unk24;
} func_8035C638_Obj;
typedef struct func_8035C638_Globals {
    u8 pad0[0xDC];
    func_8035C638_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8035C638_Obj *unkEC;
    u8 padF0[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} func_8035C638_Globals;
typedef struct func_8035C638_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x80 - 0x78];
    f32 unk80;
    f32 unk84;
    f32 unk88;
} func_8035C638_Arg;
typedef struct func_8035C638_A1 {
    u8 pad0[0x320];
    u8 unk320;
    u8 pad321[0x365 - 0x321];
    u8 unk365;
    u8 pad366[0x368 - 0x366];
    f32 unk368;
    u8 pad36C[0x370 - 0x36C];
    f32 unk370;
} func_8035C638_A1;
typedef struct func_8035C638_V1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x392 - 0x2DA];
    u8 unk392;
} func_8035C638_V1;
#define G8 ((func_8035C638_Globals *)D_801BBBF0)
extern s32 func_8001EF38(f32, f32, void *);
extern void func_803671A0(void *, void *, func_8035C638_Copy, s32);
extern u8 D_801BCC25[];
void func_8035C638(func_8035C638_Arg *arg0);

void func_8035C638(func_8035C638_Arg *arg0) {
    func_8035C638_Obj *s0;
    func_8035C638_V1 *v1;
    func_8035C638_A1 *a1;
    s16 ang[10];
    func_8035C638_Obj *dc;

    a1 = (func_8035C638_A1 *)arg0->unkC;
    dc = G8->unkDC;
    if ((s32)dc != (s32)a1) {
        s0 = dc;
    } else {
        s0 = G8->unkEC;
    }
    v1 = ((s32)dc == (s32)a1) ? (func_8035C638_V1 *)D_801BC03C : (func_8035C638_V1 *)D_801BC3D8;
    a1 = ((s32)dc != (s32)a1) ? (func_8035C638_A1 *)D_801BC03C : (func_8035C638_A1 *)D_801BC3D8;
    v1->unk392 = 0;
    ang[1] = s0->unk24->unk2C->unk12;
    G8->unk1038 = arg0->unk80 - arg0->unk6C;
    G8->unk103C = arg0->unk84 - arg0->unk70;
    G8->unk1040 = arg0->unk88 - arg0->unk74;
    a1->unk320 = ((s16)((ang[1] -func_8001EF38(G8->unk1038, G8->unk1040, D_801BBBF0)) + 0x400) & 0x1FFF) / 2048;
    if (v1->unk2D8 == 0xC || (v1->unk2D8 == 0x13 && v1->unk2D9 < 5)) {
        func_803671A0(s0, a1, *(func_8035C638_Copy *)(D_801BCC25 + 3), 10);
        a1->unk368 = a1->unk368 * 3.0f;
        a1->unk370 = a1->unk370 * 3.0f;
    } else {
        a1->unk365 = 0;
        a1->unk370 = 0.0f;
        a1->unk368 = 0.0f;
    }
    gobjSetMidProc(s0, func_8035C7E8);
}
#undef G8
#undef D_801BBBF0
#undef D_801BCC25
#undef func_8001EF38
#undef func_8035C638_A1
#undef func_8035C638_Arg
#undef func_8035C638_Copy
#undef func_8035C638_Globals
#undef func_8035C638_Leaf
#undef func_8035C638_Mid
#undef func_8035C638_Obj
#undef func_8035C638_V1
#undef func_8035C7E8
#undef func_803671A0
#define D_801BBBF0 D_801BBBF0__func_8035C638
#define D_801BCC25 D_801BCC25__func_8035C638
#define G8 ((func_8035C638_Globals *)D_801BBBF0)
#define func_8001EF38 func_8001EF38__func_8035C638
#define func_8035C7E8 func_8035C7E8__func_8035C638
#define func_803671A0 func_803671A0__func_8035C638
#undef G8
#undef D_801BBBF0
#undef D_801BCC25
#undef func_8001EF38
#undef func_8035C7E8
#undef func_803671A0

extern u8 D_801BBBF0[];

typedef struct func_8035C7E8_Globals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
} func_8035C7E8_Globals;

typedef struct func_8035C7E8_Obj {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u32 unk30;
    u8 pad2[0x2F8 - 0x34];
    u8 unk2F8;
    u8 pad3[0x320 - 0x2F9];
    u8 unk320;
    u8 pad4[0x32D - 0x321];
    u8 unk32D;
    u8 pad5[0x392 - 0x32E];
    u8 unk392;
} func_8035C7E8_Obj;

typedef struct func_8035C7E8_Entry {
    u8 pad0[0x36];
    u16 unk36;
} func_8035C7E8_Entry;

extern void func_8036445C(s32, s32, u8, s32);

extern s32 func_8035A434(void *);
void func_8035C7E8(s32 arg0, s32 arg1) {
    func_8035C7E8_Entry *var_a1;
    func_8035C7E8_Obj *var_v1;

    if (arg0 != ((func_8035C7E8_Globals *) D_801BBBF0)->unkDC) {
        var_a1 = (func_8035C7E8_Entry *) ((func_8035C7E8_Globals *) D_801BBBF0)->unkDC;
    } else {
        var_a1 = (func_8035C7E8_Entry *) ((func_8035C7E8_Globals *) D_801BBBF0)->unkEC;
    }
    if (arg0 == ((func_8035C7E8_Globals *) D_801BBBF0)->unkDC) {
        var_v1 = (func_8035C7E8_Obj *) D_801BC03C;
    } else {
        var_v1 = (func_8035C7E8_Obj *) D_801BC3D8;
    }
    {
        func_8035C7E8_Obj *var_a0;

        if (arg0 != ((func_8035C7E8_Globals *) D_801BBBF0)->unkDC) {
            var_a0 = (func_8035C7E8_Obj *) D_801BC03C;
        } else {
            var_a0 = (func_8035C7E8_Obj *) D_801BC3D8;
        }
        var_v1->unk392 = 0;
        if ((((u32) (var_v1->unk30 * 2) >> 0x1E) == 0) && (var_v1->unk2 > 0)) {
            if (var_v1->unk2F8 == 6) {
                var_v1->unk2F8 = 6;
            } else if (var_a0->unk32D == 3) {
                var_v1->unk2F8 = 4;
            } else {
                if ((func_8035A434(var_a0) == 4) || (var_a1->unk36 == 0x148)) {
                    var_v1->unk2F8 = 3;
                } else {
                    var_v1->unk2F8 = 2;
                }
            }
        } else {
            var_v1->unk2F8 = 4;
        }
    }
    func_8036445C(arg0, arg1, var_v1->unk320, 1);
}


typedef struct func_8035C910_Leaf {
    u8 pad0[0x6C];
    u16 unk6C;
} func_8035C910_Leaf;

typedef struct func_8035C910_Mid {
    u8 pad0[0x2C];
    func_8035C910_Leaf *unk2C;
} func_8035C910_Mid;

typedef struct func_8035C910_Struct {
    u8 pad0[0x1C];
    func_8035C910_Mid *unk1C;
    func_8035C910_Mid *unk20;
    func_8035C910_Mid *unk24;
    func_8035C910_Mid *unk28;
    func_8035C910_Mid *unk2C;
    func_8035C910_Mid *unk30;
} func_8035C910_Struct;

void func_8035C910(func_8035C910_Struct *arg0)
{
  short new_var;
  new_var = 0xFDFF;
  {
    func_8035C910_Leaf *temp_v0 = arg0->unk1C->unk2C;
    temp_v0->unk6C = (u16) (temp_v0->unk6C & new_var);
  }
  {
    func_8035C910_Leaf *temp_v1 = arg0->unk20->unk2C;
    temp_v1->unk6C = (u16) (temp_v1->unk6C & new_var);
  }
  {
    func_8035C910_Leaf *temp_a1 = arg0->unk24->unk2C;
    temp_a1->unk6C = (u16) (temp_a1->unk6C & new_var);
  }
  {
    func_8035C910_Leaf *temp_a2 = arg0->unk28->unk2C;
    temp_a2->unk6C = (u16) (temp_a2->unk6C & new_var);
  }
  {
    func_8035C910_Leaf *temp_a3 = arg0->unk2C->unk2C;
    temp_a3->unk6C = (u16) (temp_a3->unk6C & new_var);
  }
  {
    func_8035C910_Leaf *temp_t0 = arg0->unk30->unk2C;
    temp_t0->unk6C = (u16) (temp_t0->unk6C & new_var);
  }
}

#define func_8035C9D0 func_8035C9D0__func_8035C98C

extern void func_80011198(void *, void *);
extern void func_8035C9D0();

#undef func_8035C9D0
#define func_80011198 func_80011198__func_8035C98C_69c2a372
#define func_8035C9D0 func_8035C9D0__func_8035C98C_69c2a372

typedef struct func_8035C98C_Obj {
    u8 pad0[0x5C];
    void *unk5C;
} func_8035C98C_Obj;
extern void func_80011198();
extern void func_8035C9D0();

void func_8035C98C(func_8035C98C_Obj *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    func_80011198(arg1, (s32)(u64)data, arg0, data);
    gobjSetMidProc(arg0, func_8035C9D0);
}
#undef func_80011198
#undef func_8035C9D0
#define func_8035C9D0 func_8035C9D0__func_8035C98C
#undef func_8035C9D0


typedef struct func_8035C9D0_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 b31 : 1;
    u32 A : 2;
    u32 C : 4;
    u32 D : 1;
    u32 b23 : 1;
    u32 E : 2;
    u32 b19 : 2;
    u16 B : 3;
    u16 F : 3;
    u16 b12 : 5;
    u16 L : 1;
    u16 b6 : 7;
    u8 pad34[0x38 - 0x34];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 b22 : 23;
    u8 pad3C[0x2E8 - 0x3C];
    u8 unk2E8;
    u8 pad2E9[0x2EC - 0x2E9];
    f32 unk2EC;
    u8 pad2F0[0x2F9 - 0x2F0];
    u8 unk2F9;
    u8 pad2FA[0x308 - 0x2FA];
    f32 unk308;
    u8 pad30C[0x384 - 0x30C];
    u8 unk384;
    u8 pad385[0x392 - 0x385];
    u8 unk392;
} func_8035C9D0_Struct;

typedef struct func_8035C9D0_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035C9D0_Copy;

typedef struct func_8035C9D0_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035C9D0_Leaf;

typedef struct func_8035C9D0_Mid {
    u8 pad0[0x2C];
    func_8035C9D0_Leaf *unk2C;
} func_8035C9D0_Mid;

typedef struct func_8035C9D0_Obj {
    u8 pad0[0x24];
    func_8035C9D0_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} func_8035C9D0_Obj;

typedef struct func_8035C9D0_Globals {
    u8 pad0[0xDC];
    func_8035C9D0_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8035C9D0_Obj *unkEC;
    u8 padF0[0xB98 - 0xF0];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} func_8035C9D0_Globals;

#define GL9 ((func_8035C9D0_Globals *)D_801BBBF0)
#define W13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

extern func_8035C9D0_Copy D_8038565C;
extern s32 D_80011140(s32, s32, func_8035C9D0_Copy, s32);

void func_8035C9D0(func_8035C9D0_Obj *arg0, func_8035C910_Struct *arg1) {
    s32 sp54;
    func_8035C9D0_Struct *t;
    func_8035C9D0_Obj *o;
    s16 a3;
    s16 t1;
    struct {
        func_8035C9D0_Copy d;
    } v;
    extern s32 battleFighterStartKnockOut();
    extern s32 battleFighterOpenDefenceCommand();
    extern void battleFighterStartBattleEnd();
    extern void func_802237B0();
    extern void func_8035CDA8();

    sp54 = (s32)arg0->unk5C;
    if (arg0 == GL9->unkDC) {
        t = (func_8035C9D0_Struct *)D_801BC03C;
    } else {
        t = (func_8035C9D0_Struct *)D_801BC3D8;
    }
    if (arg0 != GL9->unkDC) {
        o = GL9->unkDC;
    } else {
        o = GL9->unkEC;
    }
    a3 = (s16)(((arg0 == GL9->unkDC) ? 0 : 0x1000) + GL9->unkB98) & 0x1FFF;
    t1 = o->unk24->unk2C->unk12;
    v.d = D_8038565C;
    if (t->unk2 <= 0 || t->A != 0) {
        battleFighterStartKnockOut(arg0, arg1, GL9, a3);
        return;
    }
    if (GL9->unk1031 >= 10 && GL9->unk1031 != 0xF) {
        battleFighterStartBattleEnd(arg0, arg1, GL9, a3);
        return;
    }
    if (GL9->unk1031 != 0xF) {
        if (t->B == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        func_802237B0(arg0, 1, GL9, a3);
        if (((W13((s16)(a3 - t1)) < 0) ? -W13((s16)(a3 - t1)) : W13((s16)(a3 - t1))) >= 0x801) {
            v.d.unk0 = 0x019000AF;
        } else {
            v.d.unk0 = 0x019000C1;
        }
        v.d.unk8 = (f32)t->unk384 / 100.0;
        if (v.d.unk8 <= 0.0) {
            v.d.unk8 = 1.0f;
        }
        if (t->E == 0) {
            t->E = t->unk2F9 + 2;
        }
        if (t->E == 3) {
            v.d.unk6 ^= 0x10;
        }
        t->G = 1;
        t->F = 1;
        func_802237B0(arg0, 1);
        if (D_80011140((s32)arg1, sp54, v.d, 3) != 0) {
            arg1->unk1C->unk2C->unk6C |= 0x200;
            arg1->unk20->unk2C->unk6C |= 0x200;
            arg1->unk24->unk2C->unk6C |= 0x200;
            arg1->unk28->unk2C->unk6C |= 0x200;
            arg1->unk2C->unk2C->unk6C |= 0x200;
            arg1->unk30->unk2C->unk6C |= 0x200;
            if (t->unk308 == 0.0f) {
                t->unk308 = 1.0f;
            }
            t->unk2EC = t->unk308;
            t->unk2E8 = 0;
            gobjSetMidProc(arg0, func_8035CDA8);
        }
        t->unk392 = 4;
    }
}

#define func_8035D3C8 func_8035D3C8__func_8035CDA8
#define func_8035DF74 func_8035DF74__func_8035CDA8
extern u8 D_8008DA88[];

typedef struct func_8035CDA8_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 b31 : 1;
    u32 A : 2;
    u32 C : 4;
    u32 D : 1;
    u32 b23 : 1;
    u32 E : 2;
    u32 b19 : 2;
    u16 B : 3;
    u16 F : 3;
    u16 b12 : 5;
    u16 L : 1;
    u16 b6 : 7;
    u8 pad34[0x38 - 0x34];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 b22 : 23;
    u8 pad3C[0x44 - 0x3C];
    s16 unk44;
    u8 pad46[0x2D8 - 0x46];
    u8 unk2D8;
    u8 pad2D9[0x2DE - 0x2D9];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x392 - 0x2E9];
    u8 unk392;
    u8 pad393;
    u8 unk394;
} func_8035CDA8_Entry;

typedef struct func_8035CDA8_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035CDA8_Copy;

typedef struct func_8035CDA8_Words {
    s32 w0;
    s32 w4;
    s32 w8;
} func_8035CDA8_Words;

typedef struct func_8035CDA8_Sub {
    u8 pad0[0x1C];
    func_8035CDA8_Copy unk1C;
} func_8035CDA8_Sub;

typedef struct func_8035CDA8_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035CDA8_Leaf;

typedef struct func_8035CDA8_Mid {
    u8 pad0[0x2C];
    func_8035CDA8_Leaf *unk2C;
} func_8035CDA8_Mid;

typedef struct func_8035CDA8_Obj {
    u8 pad0[0x24];
    func_8035CDA8_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    func_8035CDA8_Sub *unk5C;
} func_8035CDA8_Obj;

typedef struct func_8035CDA8_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    func_8035CDA8_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8035CDA8_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} func_8035CDA8_Globals;

#define GL ((func_8035CDA8_Globals *)D_801BBBF0)
#define WRAP13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

extern s32 battleFighterStartKnockOut();
extern void func_802237B0(void *arg0, s32 arg1);
extern void battleFighterStartBattleEnd(void *arg0, s32 arg1);
extern s32 func_80010550(s32, s32);
extern s32 func_80232008(void *);
extern void func_802264D0(void *, s32);
extern s32 func_802254F8(s32, u16, u8);
extern void func_803711E8(void *, s32, s32);
extern void func_8035D3C8();
extern void func_8035D9FC();
extern void func_8035DF74();

extern s32 gobjCollectDobjs(void *);
extern s32 func_800113D0(s32 *, u16 *);
void func_8035CDA8(func_8035CDA8_Obj *arg0, s32 arg1) {
    func_8035CDA8_Obj *other;
    func_8035CDA8_Sub *sub;
    func_8035CDA8_Sub *otherSub;
    func_8035CDA8_Entry *ent;
    func_8035CDA8_Entry *opp;
    func_8035CDA8_Copy *copy;
    s16 angA;
    s16 angB;
    extern void func_80011198();
    extern void func_8013A28C();

    other = (arg0 != GL->unkDC) ? GL->unkDC : GL->unkEC;
    sub = arg0->unk5C;
    copy = &sub->unk1C;
    otherSub = other->unk5C;
    ent = (arg0 == GL->unkDC) ? (func_8035CDA8_Entry *)D_801BC03C : (func_8035CDA8_Entry *)D_801BC3D8;
    opp = (arg0 != GL->unkDC) ? (func_8035CDA8_Entry *)D_801BC03C : (func_8035CDA8_Entry *)D_801BC3D8;
    angA = (s16)(((arg0 == GL->unkDC) ? 0 : 0x1000) + GL->unkB98) & 0x1FFF;
    angB = other->unk24->unk2C->unk12;
    if (ent->unk2 <= 0 || ent->A != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (GL->unk1031 >= 10 && GL->unk1031 != 15) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (GL->unk1031 == 15) {
        return;
    }
    if (ent->B == 5) {
        battleFighterOpenDefenceCommand(arg0);
    } else {
    func_802237B0(arg0, 1);
    if (copy->unk4 == 2) {
        ent->unk2DE = 1;
    }
    if (func_80010550(arg1, (s32)sub) != 0) {
        if (ent->unk2E8 >= 2 && func_80232008(ent) != 0) {
            func_802264D0(arg0, 0x3BD);
            func_802254F8(other, 20, 5);
            func_802254F8(arg0, 5, 7);
            func_803711E8(arg0, arg1, 0);
            opp->L = 0;
            if (opp->C == 3) {
                opp->C = 0;
            }
            if (GL->unk2C == 10 || GL->unk2C == 11) {
                opp->E = ent->E;
            } else {
                if (GL->M == 0) {
                    GL->M = GL->unk745 + 2;
                }
                GL->N = GL->M;
            }
            ent->G = 1;
            opp->G = ent->G;
            ent->H = 1;
            opp->H = ent->H;
            ent->K = 0;
            opp->K = ent->K;
            ent->F = 1;
            opp->F = ent->F;
            ent->I = 1;
            opp->I = 2;
            opp->unk44 += 10;
            if (((WRAP13((s16)(angA - angB)) < 0) ? -WRAP13((s16)(angA - angB)) : WRAP13((s16)(angA - angB))) > 0x800) {
                opp->J = 0;
                ent->J = opp->J;
            } else {
                opp->J = 1;
                ent->J = opp->J;
            }
            func_80011198(arg1, sub);
            gobjCollectDobjs(other);
            func_80011198(D_8008DA88, otherSub);
            func_800113D0(D_8008DA88, &otherSub->unk1C.unk6);
            gobjCollectDobjs(arg0);
            gobjSetMidProc(arg0, func_8035D3C8);
            gobjSetMidProc(other, func_8035DF74);
            ent->unk2E8 = 0;
        } else {
            if (GL->unk1031 == 7 && ent->unk2D8 == 2) {
                ent->D = 0;
                ent->unk394 = 1;
            }
            ent->G = 0;
            if (copy->unk0 == 0x019000AF) {
                copy->unk0 = 0x019000B4;
            } else {
                copy->unk0 = 0x019000C4;
            }
            copy->unk4 = 0;
            copy->unk6 = 0;
            copy->unk8 = 1.0f;
            if (ent->E == 3) {
                copy->unk6 ^= 0x10;
            }
            func_8013A28C(arg1, *(func_8035CDA8_Words *)copy);
            ent->E ^= 1;
            gobjSetMidProc(arg0, func_8035D9FC);
            ent->unk2E8 = 0;
        }
        func_8035C910((func_8035C910_Struct *)arg1);
        ent->unk2DE = 0;
    }
    ent->unk392 = 4;
    }
}
#undef func_8035D3C8
#undef func_8035DF74

#define func_8035D660 func_8035D660__func_8035D3C8
typedef struct func_8035F544_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8035F544_Globals;
typedef struct func_8035F544_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);

typedef struct func_8035D3C8_StructBF {
    u8 pad0[0x30];
    u32 b0 : 1;
    u32 bf2 : 2;
    u32 b1 : 6;
    u32 bf1 : 2;
    u32 b2 : 21;
    u8 pad1[0x38 - 0x34];
    u32 hi : 3;
    u32 flag : 1;
    u32 rest : 28;
} func_8035D3C8_StructBF;

typedef struct func_8035D3C8_Hw {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x5C - 4];
    s32 unk5C;
} func_8035D3C8_Hw;

extern func_8035F544_Copy D_80385668;
extern func_8035F544_Copy D_80385674;
extern void func_8035DD80();
extern void func_8035D660();

extern s32 gobjCollectDobjs(void *);
typedef struct func_8035D3C8_Sp54 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_8035D3C8_Sp54;
typedef struct func_8035D3C8_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_8035D3C8_Arg0;
void func_8035D3C8(func_8035D3C8_Arg0 *arg0, s32 arg1) {
    func_8035D3C8_Sp54 *sp54;
    s32 temp_a1;
    s32 sp4C;
    u8 *var_v1;
    u8 *var_v0;
    func_8035F544_Copy sp38;
    func_8035F544_Copy sp2C;
    u8 sp2B;

    if (arg0 != ((func_8035F544_Globals *)D_801BBBF0)->unkDC) {
        sp54 = ((func_8035F544_Globals *)D_801BBBF0)->unkDC;
    } else {
        sp54 = *(void **)(D_801BBBF0 + 0xEC);
    }
    temp_a1 = arg0->unk5C;
    sp4C = sp54->unk5C;
    if (arg0 == ((func_8035F544_Globals *)D_801BBBF0)->unkDC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if (arg0 == ((func_8035F544_Globals *)D_801BBBF0)->unkDC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    sp38 = D_80385668;
    sp2C = D_80385674;
    if ((((func_8035D3C8_Hw *)var_v1)->unk2 <= 0) || (((func_8035D3C8_StructBF *)var_v1)->bf2 != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        gobjCollectDobjs(sp54);
        battleFighterStartBattleEnd(sp54, (s32)D_8008DA88);
        gobjCollectDobjs(arg0);
        return;
    }
    if ((((func_8035D3C8_Hw *)var_v0)->unk2 <= 0) || (((func_8035D3C8_StructBF *)var_v0)->bf2 != 0)) {
        gobjCollectDobjs(sp54);
        battleFighterStartKnockOut(sp54, D_8008DA88);
        gobjCollectDobjs(arg0);
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (((func_8035F544_Globals *)D_801BBBF0)->unk1031 != 0xF) {
        if (!((func_8035D3C8_StructBF *)var_v1)->flag) {
            sp38.unk0 = 0x019000B1;
            sp2C.unk0 = 0x019000B0;
        } else {
            sp38.unk0 = 0x019000C2;
            sp2C.unk0 = 0x019000C3;
        }
        if (((func_8035D3C8_StructBF *)var_v1)->bf1 == 3) {
            ((u16 *)&sp2C)[3] = ((u16 *)&sp38)[3] = ((u16 *)&sp2C)[3] ^ 0x10;
        }
        sp2B = func_80011140(arg1, temp_a1, sp38, 3);
        gobjCollectDobjs(sp54);
        sp2B += func_80011140((s32)D_8008DA88, sp4C, sp2C, 3);
        func_8035DD80(sp54, 1);
        gobjCollectDobjs(arg0);
        if (sp2B == 2) {
            gobjSetMidProc(arg0, func_8035D660);
        }
    }
}
#undef func_8035D660

extern u8 D_801BCC21;

typedef struct func_8035D660_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 p0 : 1;
    u32 m30 : 2;
    u32 p1 : 6;
    u32 c30 : 2;
    u32 p2 : 5;
    u16 f32 : 3;
    u16 r32 : 13;
    u8 pad34[4];
    u32 q0 : 1;
    u32 m38 : 2;
    u32 flag38 : 1;
    u32 q2 : 28;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
} func_8035D660_Struct;

typedef struct func_8035D660_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035D660_Vec;

typedef struct func_8035D660_Sub {
    u8 pad0[0x1C];
    func_8035D660_Vec unk1C;
} func_8035D660_Sub;

typedef struct func_8035D660_Obj {
    u8 pad0[0x5C];
    func_8035D660_Sub *unk5C;
} func_8035D660_Obj;

extern s32 func_80225540(void *);
extern void func_80367914(void *, s32);
extern void D_8035DF80(void *, s32);
extern void D_8013A28C(s32, func_8035D660_Vec);
extern u8 D_80385650[];

extern s32 gobjCollectDobjs(void *);
void func_8035D660(func_8035D660_Obj *arg0, s32 arg1) {
    func_8035D660_Obj *sp4C;
    func_8035D660_Sub *sp48;
    func_8035D660_Sub *sp44;
    func_8035D660_Struct *t0;
    func_8035D660_Struct *a2;
    func_8035D660_Vec *v1;
    func_8035D660_Vec *t1;
    u8 sp33;
    func_8035D660_Vec sp24;

    if (arg0 != (func_8035D660_Obj *)GL->unkDC) {
        sp4C = (func_8035D660_Obj *)GL->unkDC;
    } else {
        sp4C = (func_8035D660_Obj *)GL->unkEC;
    }
    sp48 = arg0->unk5C;
    sp44 = sp4C->unk5C;
    if (arg0 == (func_8035D660_Obj *)GL->unkDC) {
        t0 = (func_8035D660_Struct *)D_801BC03C;
    } else {
        t0 = (func_8035D660_Struct *)D_801BC3D8;
    }
    if (arg0 != (func_8035D660_Obj *)GL->unkDC) {
        a2 = (func_8035D660_Struct *)D_801BC03C;
    } else {
        a2 = (func_8035D660_Struct *)D_801BC3D8;
    }
    if (t0->unk2 <= 0 || t0->m30 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        gobjCollectDobjs(sp4C);
        battleFighterStartBattleEnd(sp4C, (s32)D_8008DA88);
        gobjCollectDobjs(arg0);
        return;
    }
    if (a2->unk2 <= 0 || a2->m30 != 0) {
        gobjCollectDobjs(sp4C);
        battleFighterStartKnockOut(sp4C, D_8008DA88);
        gobjCollectDobjs(arg0);
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (GL->unk1031 != 0xF) {
        sp33 = func_80010550(arg1, (s32)sp48);
        gobjCollectDobjs(sp4C);
        v1 = (func_8035D660_Vec *)func_80010550((u32)D_8008DA88, (s32)sp44);
        sp33 += (s32)v1;
        func_8035DD80(sp4C, 1);
        gobjCollectDobjs(arg0);
        if (sp33 == 2) {
            func_80225540(sp4C);
            t0->m38 = 0;
            a2->m38 = t0->m38;
            t0->f32 = 0;
            a2->f32 = t0->f32;
            sp24 = *(func_8035D660_Vec *)D_80385650;
            sp48->unk1C = sp24;
            v1 = &sp48->unk1C;
            sp44->unk1C = sp24;
            t1 = &sp44->unk1C;
            if (t0->flag38 == 1) {
                v1->unk0 = 0x019000C9;
                t1->unk0 = 0x019000CA;
            }
            if (t0->c30 == 3) {
                ((u16 *)t1)[3] = ((u16 *)v1)[3] ^= 0x10;
            }
            D_8013A28C(arg1, *v1);
            gobjCollectDobjs(sp4C);
            D_8013A28C((s32)D_8008DA88, *t1);
            gobjCollectDobjs(arg0);
            if (D_801BCC21 == 7 && t0->unk2D8 == 2) {
                t0->unk2DA = 1;
                func_80367914(arg0, arg1);
                return;
            }
            gobjSetMidProc(arg0, (void *)D_8035DF80);
            gobjSetMidProc(sp4C, (void *)D_8035DF80);
        }
    }
}

#define gobjSetMidProc gobjSetMidProc__func_8035D9FC
#define battleFighterEndAction battleFighterEndAction__func_8035D9FC
#define battleFighterStartKnockOut battleFighterStartKnockOut__func_8035D9FC
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__func_8035D9FC
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 battleFighterStartKnockOut(s32, s32);
extern void battleFighterOpenDefenceCommand(void *arg0);
extern void battleFighterEndAction(s32, s32);

typedef struct func_8035D9FC_Entry {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 f0 : 1;
    u32 f1 : 2;
    u32 f2 : 6;
    u32 f3 : 2;
    u32 f4 : 2;
    u32 f5 : 3;
    u32 f6 : 3;
    u32 f7 : 13;
    u8 pad2[4];
    u8 b38_0 : 1;
    u8 b38_1 : 2;
    u8 b38_2 : 1;
    u8 b38_3 : 1;
    u8 b38_4 : 3;
    u8 pad39[0x359];
    u8 unk392;
} func_8035D9FC_Entry;

typedef struct func_8035D9FC_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_8035D9FC_Arg0;
void func_8035D9FC(func_8035D9FC_Arg0 *arg0, s32 arg1) {
    s32 sp1C = arg0->unk5C;
    func_8035D9FC_Entry *e;

    if (arg0 == *(void **)(D_801BBBF0 + 0xDC)) {
        e = (func_8035D9FC_Entry *)D_801BC03C;
    } else {
        e = (func_8035D9FC_Entry *)D_801BC3D8;
    }
    if (e->unk2 <= 0 || e->f1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (D_801BBBF0[0x1031] >= 0xA && D_801BBBF0[0x1031] != 0xF) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (D_801BBBF0[0x1031] != 0xF) {
        if (e->f5 == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        func_802237B0(arg0, 1);
        if (func_80010550(arg1, sp1C) != 0) {
            e->f3 = (e->f3 | 2);
            e->f6 = 0;
            e->b38_0 = 0;
            e->b38_2 = 0;
            e->b38_1 = 0;
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
        e->unk392 = 0;
    }
}
#undef gobjSetMidProc
#undef battleFighterEndAction
#undef battleFighterStartKnockOut
#undef battleFighterOpenDefenceCommand

#undef GL
#define func_8001EAD0 func_8001EAD0__func_8035DB6C
#define func_8001EB64 func_8001EB64__func_8035DB6C
#define func_8002FC20 func_8002FC20__func_8035DB6C
#define colLineTestBattle colLineTestBattle__func_8035DB6C
#define func_8035CDA8_Copy func_8035CDA8_Copy__func_8035DB6C
#define func_8035CDA8_Globals func_8035CDA8_Globals__func_8035DB6C
#define func_8035CDA8_Leaf func_8035CDA8_Leaf__func_8035DB6C
#define func_8035CDA8_Mid func_8035CDA8_Mid__func_8035DB6C
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_8035DB6C
#define func_8035CDA8_Sub func_8035CDA8_Sub__func_8035DB6C
#define GL ((func_8035CDA8_Globals *)D_801BBBF0)
typedef struct func_8035CDA8_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035CDA8_Leaf;
typedef struct func_8035CDA8_Mid {
    u8 pad0[0x2C];
    func_8035CDA8_Leaf *unk2C;
} func_8035CDA8_Mid;
typedef struct func_8035CDA8_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035CDA8_Copy;
typedef struct func_8035CDA8_Sub {
    u8 pad0[0x1C];
    func_8035CDA8_Copy unk1C;
} func_8035CDA8_Sub;
typedef struct func_8035CDA8_Obj {
    u8 pad0[0x24];
    func_8035CDA8_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    func_8035CDA8_Sub *unk5C;
} func_8035CDA8_Obj;
typedef struct func_8035CDA8_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    func_8035CDA8_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8035CDA8_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} func_8035CDA8_Globals;
#define GL ((func_8035CDA8_Globals *)D_801BBBF0)


typedef struct func_8035DB6C_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8035DB6C_StructB;
typedef struct func_8035DB6C_StructA {
    u8 pad0[0x2C];
    func_8035DB6C_StructB *unk2C;
} func_8035DB6C_StructA;
typedef struct func_8035DB6C_StructO {
    u8 pad0[0x24];
    func_8035DB6C_StructA *unk24;
} func_8035DB6C_StructO;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32, f32, void *);
extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);

#undef GL
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef colLineTestBattle
#undef func_8035CDA8_Copy
#undef func_8035CDA8_Globals
#undef func_8035CDA8_Leaf
#undef func_8035CDA8_Mid
#undef func_8035CDA8_Obj
#undef func_8035CDA8_Sub
#define func_8001EAD0 func_8001EAD0__func_8035DB6C_16696139
#define func_8001EB64 func_8001EB64__func_8035DB6C_16696139
#define func_8002FC20 func_8002FC20__func_8035DB6C_16696139
#define colLineTestBattle colLineTestBattle__func_8035DB6C_16696139
#define func_8035CDA8_Copy func_8035CDA8_Copy__func_8035DB6C_16696139
#define func_8035CDA8_Globals func_8035CDA8_Globals__func_8035DB6C_16696139
#define func_8035CDA8_Leaf func_8035CDA8_Leaf__func_8035DB6C_16696139
#define func_8035CDA8_Mid func_8035CDA8_Mid__func_8035DB6C_16696139
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_8035DB6C_16696139
#define func_8035CDA8_Sub func_8035CDA8_Sub__func_8035DB6C_16696139
#define func_8035DB6C_StructA func_8035DB6C_StructA__func_8035DB6C_16696139
#define func_8035DB6C_StructB func_8035DB6C_StructB__func_8035DB6C_16696139
#define func_8035DB6C_StructO func_8035DB6C_StructO__func_8035DB6C_16696139
#define GL ((func_8035CDA8_Globals *)D_801BBBF0)
typedef struct func_8035CDA8_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035CDA8_Leaf;
typedef struct func_8035CDA8_Mid {
    u8 pad0[0x2C];
    func_8035CDA8_Leaf *unk2C;
} func_8035CDA8_Mid;
typedef struct func_8035CDA8_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035CDA8_Copy;
typedef struct func_8035CDA8_Sub {
    u8 pad0[0x1C];
    func_8035CDA8_Copy unk1C;
} func_8035CDA8_Sub;
typedef struct func_8035CDA8_Obj {
    u8 pad0[0x24];
    func_8035CDA8_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    func_8035CDA8_Sub *unk5C;
} func_8035CDA8_Obj;
typedef struct func_8035CDA8_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    func_8035CDA8_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8035CDA8_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} func_8035CDA8_Globals;
#define GL ((func_8035CDA8_Globals *)D_801BBBF0)
typedef struct func_8035DB6C_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8035DB6C_StructB;
typedef struct func_8035DB6C_StructA {
    u8 pad0[0x2C];
    func_8035DB6C_StructB *unk2C;
} func_8035DB6C_StructA;
typedef struct func_8035DB6C_StructO {
    u8 pad0[0x24];
    func_8035DB6C_StructA *unk24;
} func_8035DB6C_StructO;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern f32 func_8002FC20(f32, f32, void *);
extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);

void func_8035DB6C(func_8035DB6C_StructO *arg0, s16 arg1, f32 arg2, f32 arg3, u8 arg4) {
    f64 margin;
    f32 z;
    f32 sp48;
    f64 distance;
    f32 sp3C;
    f32 x;
    f32 sp34;
    f32 sp30;
    func_8035DB6C_StructO *o;
    func_8035DB6C_StructB *s0;
    func_8035DB6C_StructB *s1;

    margin = 0.5;
    if (arg0 != (func_8035DB6C_StructO *)GL->unkDC) {
        o = (func_8035DB6C_StructO *)GL->unkDC;
    } else {
        o = (func_8035DB6C_StructO *)GL->unkEC;
    }
    s0 = arg0->unk24->unk2C;
    s1 = o->unk24->unk2C;
    sp48 = func_8002FC20(arg2 * arg2 + arg3 * arg3, arg3, D_801BBBF0);
    sp34 = func_8001EB64(arg1);
    sp30 = func_8001EAD0(arg1);
    if (arg4 != 0 && *(f32 *)(D_801BC3D8 + 0x3A8) + margin < (distance = sp48)) {
        x = ((*(f32 *)(D_801BC3D8 + 0x3A8) + margin) * arg2) / distance;
        z = ((*(f32 *)(D_801BC3D8 + 0x3A8) + margin) * arg3) / distance;
    } else if (arg4 != 0 && sp48 < *(f32 *)(D_801BC3D8 + 0x3A8) - margin) {
        x = ((*(f32 *)(D_801BC3D8 + 0x3A8) - margin) * arg2) / sp48;
        z = ((*(f32 *)(D_801BC3D8 + 0x3A8) - margin) * arg3) / sp48;
    } else {
        x = arg2;
        z = arg3;
    }
    sp3C = s1->unk4 + z * sp30 + x * sp34;
    arg2 = s1->unkC + z * sp34 - x * sp30;
    if (colLineTestBattle(s0->unk4, s0->unk8, s0->unkC, sp3C, s0->unk8, arg2) == 0) {
        s0->unk4 = sp3C;
        s0->unkC = arg2;
    } else {
        sp3C = s0->unk4 - (sp3C - s1->unk4);
        arg2 = s0->unkC - (arg2 - s1->unkC);
        if (colLineTestBattle(s1->unk4, s1->unk8, s1->unkC, sp3C, s1->unk8, arg2) == 0) {
            s1->unk4 = sp3C;
            s1->unkC = arg2;
        }
    }
}
#undef GL
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef colLineTestBattle
#undef func_8035CDA8_Copy
#undef func_8035CDA8_Globals
#undef func_8035CDA8_Leaf
#undef func_8035CDA8_Mid
#undef func_8035CDA8_Obj
#undef func_8035CDA8_Sub
#undef func_8035DB6C_StructA
#undef func_8035DB6C_StructB
#undef func_8035DB6C_StructO
#define GL ((func_8035CDA8_Globals *)D_801BBBF0)
#define func_8001EAD0 func_8001EAD0__func_8035DB6C
#define func_8001EB64 func_8001EB64__func_8035DB6C
#define func_8002FC20 func_8002FC20__func_8035DB6C
#define colLineTestBattle colLineTestBattle__func_8035DB6C
#define func_8035CDA8_Copy func_8035CDA8_Copy__func_8035DB6C
#define func_8035CDA8_Globals func_8035CDA8_Globals__func_8035DB6C
#define func_8035CDA8_Leaf func_8035CDA8_Leaf__func_8035DB6C
#define func_8035CDA8_Mid func_8035CDA8_Mid__func_8035DB6C
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_8035DB6C
#define func_8035CDA8_Sub func_8035CDA8_Sub__func_8035DB6C
#undef GL
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8002FC20
#undef colLineTestBattle
#undef func_8035CDA8_Copy
#undef func_8035CDA8_Globals
#undef func_8035CDA8_Leaf
#undef func_8035CDA8_Mid
#undef func_8035CDA8_Obj
#undef func_8035CDA8_Sub
#define GL ((func_8035CDA8_Globals *)D_801BBBF0)

/* Readonly diagnostics, formerly D_8038A0E0.s. */
const u8 D_8038A0E0[0x70] =
    "\300\265\314\314\000\000\000\000"
    "\307\330\270\345\000\000\000\000"
    "\244\304\244\253\244\337\244\317OK\n\000"
    "\310\334\266\261\305\352\244\262 \274\272\307\324\n\000\000"
    "\310\334\266\261\305\352\244\262 \300\256\270\371\n\000\000"
    "\301\310\244\337\260\314\303\326\312\344\300\265\n\000\000\000"
    "\277\266\244\352\244\333\244\311\244\255\274\272\307\324\n\000"
    "\277\266\244\352\244\333\244\311\244\255\274\272\307\324\n\000"
    "\000\000\000";

#undef func_8035DD80
#define func_8001EF38 func_8001EF38__func_8035DD80
#define func_80224AC4 func_80224AC4__func_8035DD80
#define func_8035DB6C func_8035DB6C__func_8035DD80
#define func_8035DB6C_StructA func_8035DB6C_StructA__func_8035DD80
#define func_8035DB6C_StructB func_8035DB6C_StructB__func_8035DD80
#define func_8035DB6C_StructO func_8035DB6C_StructO__func_8035DD80
extern s32 func_8001EF38(f32, f32, void *);
typedef struct func_8035DB6C_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_8035DB6C_StructB;
typedef struct func_8035DB6C_StructA {
    u8 pad0[0x2C];
    func_8035DB6C_StructB *unk2C;
} func_8035DB6C_StructA;
typedef struct func_8035DB6C_StructO {
    u8 pad0[0x24];
    func_8035DB6C_StructA *unk24;
} func_8035DB6C_StructO;
void func_8035DB6C(func_8035DB6C_StructO *arg0, s16 arg1, f32 arg2, f32 arg3, u8 arg4);


typedef struct func_8035DD80_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} func_8035DD80_StructF;
typedef struct func_8035DD80_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035DD80_StructLeaf;
typedef struct func_8035DD80_StructMid {
    u8 pad0[0x2C];
    func_8035DD80_StructLeaf *unk2C;
} func_8035DD80_StructMid;
typedef struct func_8035DD80_StructObj {
    u8 pad0[0x24];
    func_8035DD80_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    func_8035DD80_StructF *unk5C;
} func_8035DD80_StructObj;
typedef struct func_8035DD80_StructG {
    u8 pad0[0xDC];
    func_8035DD80_StructObj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8035DD80_StructObj *unkEC;
    u8 padF0[0xB98 - 0xF0];
    s16 unkB98;
} func_8035DD80_StructG;
typedef struct func_8035DD80_StructB {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 f30 : 2;
    u32 rest30 : 21;
    u32 pad34;
    u32 pad38 : 3;
    u32 a38 : 1;
    u32 b38 : 2;
    u32 rest38 : 26;
} func_8035DD80_StructB;
#define GD ((func_8035DD80_StructG *)D_801BBBF0)
extern s32 func_80224AC4(s32, u8);

void func_8035DD80(func_8035DD80_StructObj *arg0, u8 arg1) {
    func_8035DD80_StructObj *a3;
    func_8035DD80_StructF *a0;
    func_8035DD80_StructF *v1;
    func_8035DD80_StructB *a1;
    func_8035DD80_StructLeaf *t1;
    func_8035DD80_StructLeaf *a2;
    f32 fa1;
    f32 fa0;
    s16 ang;

    if (arg0 != GD->unkDC) {
        a3 = GD->unkDC;
    } else {
        a3 = GD->unkEC;
    }
    if (arg0 == GD->unkDC) {
        v1 = GD->unkDC->unk5C;
    } else {
        v1 = GD->unkEC->unk5C;
    }
    if (arg0 != GD->unkDC) {
        a0 = GD->unkDC->unk5C;
    } else {
        a0 = GD->unkEC->unk5C;
    }
    if (arg0 == GD->unkDC) {
        a1 = (func_8035DD80_StructB *)D_801BC03C;
    } else {
        a1 = (func_8035DD80_StructB *)D_801BC3D8;
    }
    t1 = arg0->unk24->unk2C;
    a2 = a3->unk24->unk2C;
    fa1 = (f32)((f64)(v1->unk5C + v1->unk58 + a0->unk5C + a0->unk58) / 27.0);
    ang = (s16)((arg0 != GD->unkDC ? 0 : 0x1000) + GD->unkB98) & 0x1FFF;
    if (a1->a38 == 1) {
        if (a1->b38 != 1) {
            fa0 = -0.5f;
            fa1 = (f32)((f64)fa1 * 5.5);
            if (a1->f30 == 3) {
                fa0 = fa0 * -1.0f;
            }
            ang = ang - func_8001EF38(fa0, fa1, a2);
            a2->unk12 = ang;
            t1->unk12 = a2->unk12;
        } else {
            return;
        }
    } else {
        fa0 = 0.0f;
        fa1 = (f32)((f64)fa1 * 7.8);
        func_80224AC4(arg0, 0);
        func_80224AC4(a3, 0);
    }
    func_8035DB6C((void *)arg0, ang, fa0, fa1, arg1);
}
#undef GD
#undef func_8001EF38
#undef func_80224AC4
#undef func_8035DB6C
#undef func_8035DB6C_StructA
#undef func_8035DB6C_StructB
#undef func_8035DB6C_StructO
#define func_8035DD80 func_8035DD80__merge_frozen


void func_8035DF74(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__func_8035DF80
#define func_8022518C func_8022518C__func_8035DF80
#define func_8035E290 func_8035E290__func_8035DF80
#define func_8035E438 func_8035E438__func_8035DF80
#define func_8035EF60 func_8035EF60__func_8035DF80
#define func_8035F994 func_8035F994__func_8035DF80


typedef struct func_8035DF80_StructP {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad : 25;
        } w;
        struct {
            u16 pad : 13;
            u16 b16 : 3;
            u16 hi : 3;
            u16 pad2 : 13;
        } h;
    } u30;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 f2 : 2;
    u32 pad38 : 26;
    u8 pad3C[0x328 - 0x3C];
    u8 unk328;
} func_8035DF80_StructP;

typedef struct func_8035DF80_StructT {
    u8 pad0[0x4];
    u16 unk4;
} func_8035DF80_StructT;

typedef struct func_8035DF80_StructObj {
    u8 pad0[0x68];
    func_8035DF80_StructT *unk68;
} func_8035DF80_StructObj;

typedef struct func_8035DF80_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_8035DF80_StructG;

#define b31 u30.w.b31
#define b29 u30.w.b29
#define b25 u30.w.b25
#define b16 u30.h.b16
#define hi u30.h.hi

#define GG ((func_8035DF80_StructG *)D_801BBBF0)
extern void func_8022518C();
extern void battleFighterOpenAttackCommand();
extern void func_8035E290();
extern void func_8035E438();
extern void func_8035EF60();
extern void func_8035F994();

#undef GG
#undef b16
#undef b25
#undef b29
#undef b31
#undef battleFighterOpenAttackCommand
#undef func_8022518C
#undef func_8035E290
#undef func_8035E438
#undef func_8035EF60
#undef func_8035F994
#undef hi
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__func_8035DF80_6ee66b1a
#define func_8022518C func_8022518C__func_8035DF80_6ee66b1a
#define func_8035DF80_StructG func_8035DF80_StructG__func_8035DF80_6ee66b1a
#define func_8035DF80_StructObj func_8035DF80_StructObj__func_8035DF80_6ee66b1a
#define func_8035DF80_StructP func_8035DF80_StructP__func_8035DF80_6ee66b1a
#define func_8035DF80_StructT func_8035DF80_StructT__func_8035DF80_6ee66b1a
#define func_8035E290 func_8035E290__func_8035DF80_6ee66b1a
#define func_8035E438 func_8035E438__func_8035DF80_6ee66b1a
#define func_8035EF60 func_8035EF60__func_8035DF80_6ee66b1a
#define func_8035F994 func_8035F994__func_8035DF80_6ee66b1a


typedef struct func_8035DF80_StructP {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad : 25;
        } w;
        struct {
            u16 pad : 13;
            u16 b16 : 3;
            u16 hi : 3;
            u16 pad2 : 13;
        } h;
    } u30;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 f2 : 2;
    u32 pad38 : 26;
    u8 pad3C[0x328 - 0x3C];
    u8 unk328;
} func_8035DF80_StructP;

typedef struct func_8035DF80_StructT {
    u8 pad0[0x4];
    u16 unk4;
} func_8035DF80_StructT;

typedef struct func_8035DF80_StructObj {
    u8 pad0[0x68];
    void *unk68;
} func_8035DF80_StructObj;

typedef struct func_8035DF80_StructG {
    u8 pad0[0xDC];
    func_8035DF80_StructObj *unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_8035DF80_StructG;

#define b31 u30.w.b31
#define b29 u30.w.b29
#define b25 u30.w.b25
#define b16 u30.h.b16
#define hi u30.h.hi

#define GG ((func_8035DF80_StructG *)D_801BBBF0)
extern void func_8022518C();
extern void battleFighterOpenAttackCommand();
extern void func_8035E290();
extern void func_8035E438();
extern void func_8035EF60();
extern void func_8035F994();

void func_8035DF80(void *arg0, s32 arg1) {
    u32 action;
    u16 buttons;
    func_8035DF80_StructT *t = ((func_8035DF80_StructObj *)arg0)->unk68;
    func_8035DF80_StructObj *focus;
    s32 c;
    func_8035DF80_StructP *p;
    func_8035DF80_StructP *q;

    focus = GG->unkDC;
    if (arg0 != focus) goto other_player;
    p = (func_8035DF80_StructP *)D_801BC03C;
    goto player_selected;
other_player:
    p = (func_8035DF80_StructP *)D_801BC3D8;
player_selected:
    q = arg0 != focus ? (func_8035DF80_StructP *)D_801BC03C : (func_8035DF80_StructP *)D_801BC3D8;
    if (p->unk2 <= 0 || p->b29 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    c = GG->unk1031;
    if (c >= 10 && c != 15) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (c == 5 && !p->b31) {
        p->f56 = 0;
        if (!p->f4) {
            func_8022518C(arg0);
        } else {
            p->unk328 = 0;
        }
        if (p->b16 == 5) {
            p->unk328 = 0;
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        action = p->b25;
        if (action == 3 || action == 2) {
            p->b25 = 0;
        }
        if (p->b25 == 4 || p->b25 == 1) {
            func_8035E438(arg0, arg1);
            return;
        }
        buttons = t->unk4;
        if ((buttons & 0x8000) && p->f7 && q->f56 == 0 && (p->f4 != 1 || p->f2 != 2) &&
            p->unk6 >= 0x1F && q->unk2 != 0) {
            p->unk328 = 0;
            battleFighterOpenAttackCommand(arg0);
            return;
        }
        if ((buttons & 0x10) && q->f56 == 0 && (p->f4 != 1 || p->f2 != 1)) {
            p->unk328 = 0;
            q->f56 = 2;
            p->f56 = q->f56;
            q->hi = 2;
            p->hi = q->hi;
            func_8035EF60(arg0, arg1);
            return;
        }
        if (p->unk328 == 3) {
            func_8035F994(arg0, arg1);
            return;
        }
        func_8035E290(arg0, arg1);
    }
}
#undef b31
#undef b29
#undef b25
#undef b16
#undef hi
#undef GG
#undef battleFighterOpenAttackCommand
#undef func_8022518C
#undef func_8035DF80_StructG
#undef func_8035DF80_StructObj
#undef func_8035DF80_StructP
#undef func_8035DF80_StructT
#undef func_8035E290
#undef func_8035E438
#undef func_8035EF60
#undef func_8035F994
#define GG ((func_8035DF80_StructG *)D_801BBBF0)
#define b16 u30.h.b16
#define b25 u30.w.b25
#define b29 u30.w.b29
#define b31 u30.w.b31
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__func_8035DF80
#define func_8022518C func_8022518C__func_8035DF80
#define func_8035E290 func_8035E290__func_8035DF80
#define func_8035E438 func_8035E438__func_8035DF80
#define func_8035EF60 func_8035EF60__func_8035DF80
#define func_8035F994 func_8035F994__func_8035DF80
#define hi u30.h.hi
#undef b31
#undef b29
#undef b25
#undef b16
#undef hi
#undef GG
#undef battleFighterOpenAttackCommand
#undef func_8022518C
#undef func_8035E290
#undef func_8035E438
#undef func_8035EF60
#undef func_8035F994

#define func_8001EF38 func_8001EF38__func_8035E290
#define func_8035E438 func_8035E438__func_8035E290
#define func_8035E89C func_8035E89C__func_8035E290
extern void func_8035E438();


typedef struct func_8035E290_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035E290_Leaf;

typedef struct func_8035E290_Mid {
    u8 pad0[0x2C];
    func_8035E290_Leaf *unk2C;
} func_8035E290_Mid;

typedef struct func_8035E290_Top {
    func_8035E290_Mid *unk0;
} func_8035E290_Top;

typedef struct func_8035E290_V {
    u8 pad0[0x38];
    u32 b0 : 3;
    u32 b3 : 1;
    u32 b4 : 2;
    u32 b6 : 26;
} func_8035E290_V;

typedef struct func_8035E290_T {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
} func_8035E290_T;

typedef struct func_8035E290_O {
    u8 pad0[0x68];
    func_8035E290_T *unk68;
} func_8035E290_O;

typedef struct func_8035E290_G {
    u8 pad0[0xDC];
    func_8035E290_O *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB98 - 0x234];
    s16 unkB98;
} func_8035E290_G;

#define GS ((func_8035E290_G *)D_801BBBF0)
/* compiled-out debug print */
#ifndef DPRINT
#define DPRINT(args) ((void)(args))
#endif
extern void func_8035E89C();
/* atan2-like: two float arguments only (the file's earlier 3-argument prototype passes a stray pointer) */
extern s32 func_8001EF38(f32, f32);

void func_8035E290(func_8035E290_O *arg0, func_8035E290_Top *arg1) {
    func_8035E290_V *ent;
    func_8035E290_V *opp;
    func_8035E290_T *in;
    func_8035E290_Leaf *leaf;
    f32 sqx;
    f32 sqy;
    f32 fx;
    f32 fy;
    f64 dist;
    s16 cam;
    s16 ang;

    leaf = arg1->unk0->unk2C;
    in = arg0->unk68;
    ent = (GS->unkDC == arg0) ? (func_8035E290_V *) D_801BC03C : (func_8035E290_V *) D_801BC3D8;
    opp = (GS->unkDC != arg0) ? (func_8035E290_V *) D_801BC03C : (func_8035E290_V *) D_801BC3D8;
    cam = (s16)(0x2800 - GS->unk232) & 0x1FFF;
    ang = ((GS->unkDC == arg0) ? 0 : 0x1000) + GS->unkB98;
    if (ang < 0) {
        DPRINT((ang, opp));
    }
    ang &= 0xFFFF;
    leaf->unk12 = ang & 0x1FFF;
    if (ent->b3 == 1 && ent->b4 == 2) {
        leaf->unk12 = leaf->unk12 + 0x1000;
        leaf->unk12 = leaf->unk12 & 0x1FFF;
    }
    fx = -in->unk6 / 20.0;
    fy = in->unk8 / 20.0;
    sqx = fx * fx;
    sqy = fy * fy;
    dist = sqx + sqy;
    if (dist > 1.0 && (ent->b3 == 0 || (ent->b3 == 1 && ent->b4 == 1))) {
        func_802237B0(arg0, 1);
        func_8035E89C(arg0, arg1, (s16)(func_8001EF38(fx, fy) + cam));
        return;
    }
    func_8035E438(arg0, arg1);
}
#undef GS
#undef DPRINT
#undef func_8001EF38
#undef func_8035E438
#undef func_8035E89C

#undef func_8035DD80
#define func_80011140 func_80011140__func_8035E438
#define func_800111E0 func_800111E0__func_8035E438
#define func_8013A28C func_8013A28C__func_8035E438
#define func_8035DD80 func_8035DD80__func_8035E438
#define func_8035DD80_StructF func_8035DD80_StructF__func_8035E438
#define func_8035DD80_StructLeaf func_8035DD80_StructLeaf__func_8035E438
#define func_8035DD80_StructMid func_8035DD80_StructMid__func_8035E438
#define func_8035DD80_StructObj func_8035DD80_StructObj__func_8035E438
#define func_8035F544_Copy func_8035F544_Copy__func_8035E438
typedef struct func_8035F544_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
extern void func_8035DD80();
typedef struct func_8035DD80_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} func_8035DD80_StructF;
typedef struct func_8035DD80_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035DD80_StructLeaf;
typedef struct func_8035DD80_StructMid {
    u8 pad0[0x2C];
    func_8035DD80_StructLeaf *unk2C;
} func_8035DD80_StructMid;
typedef struct func_8035DD80_StructObj {
    u8 pad0[0x24];
    func_8035DD80_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    func_8035DD80_StructF *unk5C;
} func_8035DD80_StructObj;


typedef struct func_8035E438_Vec {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_8035E438_Vec;

typedef struct func_8035E438_Sub {
    u8 pad0[0x1C];
    func_8035E438_Vec unk1C;
} func_8035E438_Sub;

typedef struct func_8035E438_Obj {
    u8 pad0[0x5C];
    func_8035E438_Sub *unk5C;
} func_8035E438_Obj;

typedef struct func_8035E438_BF {
    u8 pad0[0x30];
    u32 p0 : 1;
    u32 A : 2;
    u32 p1 : 6;
    u32 E : 2;
    u32 p2 : 5;
    u16 B : 3;
    u16 r32 : 13;
    u8 pad34[4];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 rest : 23;
} func_8035E438_BF;
extern void func_800111E0(s32, void *);

#undef func_80011140
#undef func_800111E0
#undef func_8013A28C
#undef func_8035DD80
#undef func_8035DD80_StructF
#undef func_8035DD80_StructLeaf
#undef func_8035DD80_StructMid
#undef func_8035DD80_StructObj
#undef func_8035F544_Copy
#define func_80011140 func_80011140__func_8035E438_9c001460
#define func_800111E0 func_800111E0__func_8035E438_9c001460
#define func_8013A28C func_8013A28C__func_8035E438_9c001460
#define func_8035DD80 func_8035DD80__func_8035E438_9c001460
#define func_8035DD80_StructF func_8035DD80_StructF__func_8035E438_9c001460
#define func_8035DD80_StructLeaf func_8035DD80_StructLeaf__func_8035E438_9c001460
#define func_8035DD80_StructMid func_8035DD80_StructMid__func_8035E438_9c001460
#define func_8035DD80_StructObj func_8035DD80_StructObj__func_8035E438_9c001460
#define func_8035E438_BF func_8035E438_BF__func_8035E438_9c001460
#define func_8035E438_Obj func_8035E438_Obj__func_8035E438_9c001460
#define func_8035E438_Sub func_8035E438_Sub__func_8035E438_9c001460
#define func_8035E438_Vec func_8035E438_Vec__func_8035E438_9c001460
#define func_8035F544_Copy func_8035F544_Copy__func_8035E438_9c001460
typedef struct func_8035F544_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
extern void func_8035DD80();
typedef struct func_8035DD80_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} func_8035DD80_StructF;
typedef struct func_8035DD80_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035DD80_StructLeaf;
typedef struct func_8035DD80_StructMid {
    u8 pad0[0x2C];
    func_8035DD80_StructLeaf *unk2C;
} func_8035DD80_StructMid;
typedef struct func_8035DD80_StructObj {
    u8 pad0[0x24];
    func_8035DD80_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    func_8035DD80_StructF *unk5C;
} func_8035DD80_StructObj;
extern void func_800111E0(s32, void *);
extern void func_8013A28C(s32, func_8035F544_Copy);

typedef struct func_8035E438_Vec {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_8035E438_Vec;

typedef struct func_8035E438_Sub {
    u8 pad0[0x1C];
    func_8035E438_Vec unk1C;
} func_8035E438_Sub;

typedef struct func_8035E438_Obj {
    u8 pad0[0x5C];
    func_8035E438_Sub *unk5C;
} func_8035E438_Obj;

typedef struct func_8035E438_BF {
    u8 pad0[0x30];
    u32 p0 : 1;
    u32 A : 2;
    u32 p1 : 6;
    u32 E : 2;
    u32 p2 : 5;
    u16 B : 3;
    u16 r32 : 13;
    u8 pad34[4];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 rest : 23;
} func_8035E438_BF;

void func_8035E438(func_8035E438_Obj *arg0, s32 arg1) {
    u32 id;
    func_8035E438_Sub *sub;
    func_8035E438_Vec *v;
    func_8035E438_Vec sp38;
    func_8035E438_BF *a;
    func_8035E438_BF *b;

    sub = arg0->unk5C;
    if (arg0 == (func_8035E438_Obj *) D_801BBCCC) {
        a = (func_8035E438_BF *) D_801BC03C;
    } else {
        a = (func_8035E438_BF *) D_801BC3D8;
    }
    v = &sub->unk1C;
    if (arg0 != (func_8035E438_Obj *) D_801BBCCC) {
        b = (func_8035E438_BF *) D_801BC03C;
    } else {
        b = (func_8035E438_BF *) D_801BC3D8;
    }
    a->H = 1;
    id = v->unk0;
    switch (id) {
    case 0x19000C9:
    case 0x19000CA:
    case 0x1900154:
        func_802237B0(arg0, 0);
        func_80010550(arg1, (s32) sub);
        func_8035DD80((func_8035DD80_StructObj *) arg0, 0);
        func_800111E0(arg1, &v->unk6);
        if (!a->J) {
            b->I = 0;
            a->I = b->I;
            if (arg0 == (func_8035E438_Obj *) D_801BBCCC && v->unk4 == 3) {
                func_803711E8(arg0, arg1, 4);
            }
        }
        b->K = 0;
        a->K = b->K;
        b->B = 0;
        a->B = b->B;
        break;
    case 0x1900082:
    case 0x1900083:
    case 0x1900084:
    case 0x1900085:
    case 0x1900086:
    case 0x1900087:
    case 0x1900088:
    case 0x1900089:
    case 0x19000A2:
    case 0x19000A3:
    case 0x19000A4:
    case 0x19000A5:
        func_802237B0(arg0, 1);
        if (func_80010550(arg1, (s32) sub) != 0) {
            if (!a->J) {
                b->I = 0;
                a->I = b->I;
            }
            b->K = 0;
            a->K = b->K;
            b->B = 0;
            a->B = b->B;
            func_8035DD80((func_8035DD80_StructObj *) arg0, 0);
            *v = *(func_8035E438_Vec *) D_80385650;
            if (a->J == 1) {
                if (a->I == 1) {
                    v->unk0 = 0x19000C9;
                } else {
                    v->unk0 = 0x19000CA;
                }
            }
            if (a->E == 3) {
                v->unk6 ^= 0x10;
            }
            func_8013A28C(arg1, *(func_8035F544_Copy *) v);
        } else if (a->I == 2) {
            func_8035DD80((func_8035DD80_StructObj *) arg0, 1);
        }
        break;
    default:
        sp38 = *(func_8035E438_Vec *) D_80385650;
        if (a->J == 1) {
            if (a->I == 1) {
                sp38.unk0 = 0x19000C9;
            } else {
                sp38.unk0 = 0x19000CA;
            }
        }
        func_80011140(arg1, (s32) sub, *(func_8035F544_Copy *) &sp38, 10);
        break;
    }
}
#undef func_80011140
#undef func_800111E0
#undef func_8013A28C
#undef func_8035DD80
#undef func_8035DD80_StructF
#undef func_8035DD80_StructLeaf
#undef func_8035DD80_StructMid
#undef func_8035DD80_StructObj
#undef func_8035E438_BF
#undef func_8035E438_Obj
#undef func_8035E438_Sub
#undef func_8035E438_Vec
#undef func_8035F544_Copy
#define func_80011140 func_80011140__func_8035E438
#define func_800111E0 func_800111E0__func_8035E438
#define func_8013A28C func_8013A28C__func_8035E438
#define func_8035DD80 func_8035DD80__func_8035E438
#define func_8035DD80_StructF func_8035DD80_StructF__func_8035E438
#define func_8035DD80_StructLeaf func_8035DD80_StructLeaf__func_8035E438
#define func_8035DD80_StructMid func_8035DD80_StructMid__func_8035E438
#define func_8035DD80_StructObj func_8035DD80_StructObj__func_8035E438
#define func_8035F544_Copy func_8035F544_Copy__func_8035E438
#undef func_80011140
#undef func_800111E0
#undef func_8013A28C
#undef func_8035DD80
#undef func_8035DD80_StructF
#undef func_8035DD80_StructLeaf
#undef func_8035DD80_StructMid
#undef func_8035DD80_StructObj
#undef func_8035F544_Copy
#define func_8035DD80 func_8035DD80__merge_frozen

#undef GL
#undef WRAP13
#undef func_8035DD80
#define gobjCollectDobjs gobjCollectDobjs__func_8035E89C
#define func_80011140 func_80011140__func_8035E89C
#define func_8013A28C func_8013A28C__func_8035E89C
#define func_8035CDA8_Copy func_8035CDA8_Copy__func_8035E89C
#define func_8035CDA8_Entry func_8035CDA8_Entry__func_8035E89C
#define func_8035CDA8_Globals func_8035CDA8_Globals__func_8035E89C
#define func_8035CDA8_Leaf func_8035CDA8_Leaf__func_8035E89C
#define func_8035CDA8_Mid func_8035CDA8_Mid__func_8035E89C
#define func_8035CDA8_Obj func_8035CDA8_Obj__func_8035E89C
#define func_8035CDA8_Sub func_8035CDA8_Sub__func_8035E89C
#define func_8035DD80 func_8035DD80__func_8035E89C
#define func_8035DD80_StructF func_8035DD80_StructF__func_8035E89C
#define func_8035DD80_StructLeaf func_8035DD80_StructLeaf__func_8035E89C
#define func_8035DD80_StructMid func_8035DD80_StructMid__func_8035E89C
#define func_8035DD80_StructObj func_8035DD80_StructObj__func_8035E89C
#define func_8035E438_Vec func_8035E438_Vec__func_8035E89C
#define func_8035F544_Copy func_8035F544_Copy__func_8035E89C
typedef struct func_8035CDA8_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035CDA8_Leaf;
typedef struct func_8035CDA8_Mid {
    u8 pad0[0x2C];
    func_8035CDA8_Leaf *unk2C;
} func_8035CDA8_Mid;
typedef struct func_8035CDA8_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} func_8035CDA8_Copy;
typedef struct func_8035CDA8_Sub {
    u8 pad0[0x1C];
    func_8035CDA8_Copy unk1C;
} func_8035CDA8_Sub;
typedef struct func_8035CDA8_Obj {
    u8 pad0[0x24];
    func_8035CDA8_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    func_8035CDA8_Sub *unk5C;
} func_8035CDA8_Obj;
typedef struct func_8035CDA8_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    func_8035CDA8_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8035CDA8_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} func_8035CDA8_Globals;
#define GL ((func_8035CDA8_Globals *)D_801BBBF0)
#define WRAP13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
typedef struct func_8035F544_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} func_8035F544_Copy;
extern s32 func_80011140(s32, s32, func_8035F544_Copy, s32);
typedef struct func_8035E438_Vec {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} func_8035E438_Vec;
extern void func_8013A28C(s32, func_8035E438_Vec);
typedef struct func_8035CDA8_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 b31 : 1;
    u32 A : 2;
    u32 C : 4;
    u32 D : 1;
    u32 b23 : 1;
    u32 E : 2;
    u32 b19 : 2;
    u16 B : 3;
    u16 F : 3;
    u16 b12 : 5;
    u16 L : 1;
    u16 b6 : 7;
    u8 pad34[0x38 - 0x34];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 b22 : 23;
    u8 pad3C[0x44 - 0x3C];
    s16 unk44;
    u8 pad46[0x2D8 - 0x46];
    u8 unk2D8;
    u8 pad2D9[0x2DE - 0x2D9];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x392 - 0x2E9];
    u8 unk392;
    u8 pad393;
    u8 unk394;
} func_8035CDA8_Entry;
extern void func_8035DD80();
typedef struct func_8035DD80_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} func_8035DD80_StructF;
typedef struct func_8035DD80_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} func_8035DD80_StructLeaf;
typedef struct func_8035DD80_StructMid {
    u8 pad0[0x2C];
    func_8035DD80_StructLeaf *unk2C;
} func_8035DD80_StructMid;
typedef struct func_8035DD80_StructObj {
    u8 pad0[0x24];
    func_8035DD80_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    func_8035DD80_StructF *unk5C;
} func_8035DD80_StructObj;
extern s32 gobjCollectDobjs();

void func_8035E89C(func_8035CDA8_Obj *arg0, s32 arg1, s16 arg2) {
    func_8035CDA8_Obj *other;
    func_8035CDA8_Sub *sub;
    func_8035CDA8_Sub *otherSub;
    func_8035F544_Copy sp58;
    func_8035CDA8_Copy *copy;
    func_8035CDA8_Copy *otherCopy;
    func_8035CDA8_Entry *ent;
    func_8035CDA8_Entry *opp;
    s16 ang;
    s16 delta;
    u32 first;
    s32 second;
    u8 dir;
    s16 mag;

    other = (arg0 != GL->unkDC) ? GL->unkDC : GL->unkEC;
    sub = arg0->unk5C;
    otherSub = other->unk5C;
    copy = &sub->unk1C;
    otherCopy = &otherSub->unk1C;
    ent = (arg0 == GL->unkDC) ? (func_8035CDA8_Entry *) D_801BC03C : (func_8035CDA8_Entry *) D_801BC3D8;
    opp = (arg0 != GL->unkDC) ? (func_8035CDA8_Entry *) D_801BC03C : (func_8035CDA8_Entry *) D_801BC3D8;
    if (arg0 == GL->unkDC) {
        ang = GL->unkB98;
    } else {
        ang = (s16)(GL->unkB98 + 0x1000) & 0x1FFF;
    }
    ent->H = 1;
    delta = (s16)(arg2 - ang) & 0x1FFF;
    mag = delta;
    if (!ent->J) {
        if (ent->E == 3) {
            mag = (s16)(0x2000 - delta) & 0x1FFF;
        }
        if (mag < 0x400 || mag > 0x1C00) {
            first = 0x1900082;
            second = 0x1900083;
            dir = 1;
        } else if (mag <= 0xC00) {
            first = 0x1900088;
            second = 0x1900089;
            dir = 4;
        } else if (mag < 0x1400) {
            first = 0x1900084;
            second = 0x1900085;
            dir = 2;
        } else {
            first = 0x1900086;
            second = 0x1900087;
            dir = 3;
        }
    } else {
        mag = WRAP13(delta) < 0 ? -WRAP13(delta) : WRAP13(delta);
        if (mag < 0x800) {
            first = 0x19000A2;
            second = 0x19000A3;
            dir = 1;
        } else {
            first = 0x19000A4;
            second = 0x19000A5;
            dir = 2;
        }
    }
    switch ((u32) copy->unk0) {
    case 0x1900082:
    case 0x1900083:
    case 0x1900084:
    case 0x1900085:
    case 0x1900086:
    case 0x1900087:
    case 0x1900088:
    case 0x1900089:
    case 0x19000A2:
    case 0x19000A3:
    case 0x19000A4:
    case 0x19000A5:
        if (func_80010550(arg1, (s32) sub) != 0) {
            func_8035DD80((func_8035DD80_StructObj *) arg0, 0);
            func_803711E8(arg0, arg1, 3);
            copy->unk4 = 0;
            copy->unk6 = 0;
            copy->unk0 = first;
            if (ent->E == 3) {
                copy->unk6 ^= 0x10;
            }
            copy->unk8 = 1.0f;
            func_8013A28C(arg1, *(func_8035E438_Vec *) copy);
            if (!ent->J) {
                ((u8 *) ent)[0x38] = (((u8 *) ent)[0x38] & 0xFFF3) | 4;
                ((u8 *) opp)[0x38] = (((u8 *) opp)[0x38] & 0xFFF3) | 8;
            }
            opp->K = dir;
            ent->K = dir;
            ent->F = opp->F = 1;
            otherCopy->unk0 = second;
            otherCopy->unk4 = 0;
            otherCopy->unk6 = 0;
            if (ent->E == 3) {
                otherCopy->unk6 ^= 0x10;
            }
            otherCopy->unk8 = 1.0f;
            gobjCollectDobjs(other);
            func_8013A28C((s32) D_8008DA88, *(func_8035E438_Vec *) otherCopy);
            gobjCollectDobjs(arg0);
        } else if (ent->I == 2) {
            func_8035DD80((func_8035DD80_StructObj *) arg0, 1);
        }
        break;
    case 0x19000C9:
    case 0x19000CA:
    case 0x1900154:
        ent->F = opp->F = 1;
        copy->unk0 = first;
        copy->unk4 = 0;
        copy->unk6 = 0;
        if (ent->E == 3) {
            copy->unk6 ^= 0x10;
        }
        copy->unk8 = 1.0f;
        func_8013A28C(arg1, *(func_8035E438_Vec *) copy);
        otherCopy->unk4 = 0;
        otherCopy->unk6 = 0;
        otherCopy->unk0 = second;
        if (ent->E == 3) {
            otherCopy->unk6 ^= 0x10;
        }
        otherCopy->unk8 = 1.0f;
        gobjCollectDobjs(other);
        func_8013A28C((s32) D_8008DA88, *(func_8035E438_Vec *) otherCopy);
        gobjCollectDobjs(arg0);
        break;
    default:
        sp58 = *(func_8035F544_Copy *) D_80385650;
        if (ent->J == 1) {
            if (ent->I == 1) {
                sp58.unk0 = 0x19000C9;
            } else {
                *(u32 *)&sp58.unk0 = 0x19000CAU;
            }
        }
        func_80011140(arg1, (s32) sub, sp58, 10);
        break;
    }
}
#undef GL
#undef WRAP13
#undef gobjCollectDobjs
#undef func_80011140
#undef func_8013A28C
#undef func_8035CDA8_Copy
#undef func_8035CDA8_Entry
#undef func_8035CDA8_Globals
#undef func_8035CDA8_Leaf
#undef func_8035CDA8_Mid
#undef func_8035CDA8_Obj
#undef func_8035CDA8_Sub
#undef func_8035DD80
#undef func_8035DD80_StructF
#undef func_8035DD80_StructLeaf
#undef func_8035DD80_StructMid
#undef func_8035DD80_StructObj
#undef func_8035E438_Vec
#undef func_8035F544_Copy
#define GL ((func_8035CDA8_Globals *)D_801BBBF0)
#define WRAP13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define func_8035DD80 func_8035DD80__merge_frozen


#undef func_8035DD80
