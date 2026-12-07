#include "common.h"
/* hh-data-storage begin (tools/hh/data_splits.json) */
extern s32 D_80000000;
extern void func_8022B350();
extern void func_8022B394();
extern void func_8022B4A4();
extern void func_8038CFC0();
extern void func_8038D28C();
u32 D_8038D670[0xC] = { 0, (u32)&D_80000000, (u32)func_8022B350, (u32)func_8038CFC0, (u32)func_8022B394, 0, (u32)&D_80000000, 0, (u32)func_8038D28C, (u32)func_8022B4A4, 0, 0 };
/* hh-data-storage end */


extern void func_800058DC(void *, s32);
extern s32 func_80229500();
extern void func_8038CFF4();

void func_8038CFC0(s32 arg0, s32 arg1) {
    func_80229500();
    func_800058DC(arg0, &func_8038CFF4);
}

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_80228C20();
extern s32 func_80228D90();
struct func_8038D4D8_Global;
extern struct func_8038D4D8_Global D_801BBBF0;
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];

struct func_8038CFF4_Obj {
    u8 pad0[0xC];
    struct func_8038CFF4_Obj *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    union {
        s16 h;
        u8 b[2];
    } unk98;
};

struct func_8038CFF4_G {
    u8 pad0[0xDC];
    struct func_8038CFF4_Obj *unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct func_8038CFF4_A {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

struct func_8038CFF4_B {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union {
        struct {
            u32 pad : 9;
            u32 f : 2;
        } bf;
        u16 h;
    } u30;
};


#define D_801BBBF0 D_801BBBF0__func_8038CFF4
#define func_8038D4D8_Global func_8038D4D8_Global__func_8038CFF4
#define func_8038D4D8_Obj func_8038D4D8_Obj__func_8038CFF4
struct func_8038D4D8_Obj {
    u8 pad0[0xC];
    struct func_8038D4D8_Obj *unkC;
    u8 pad1[0x8A];
    u16 unk9A;
    u8 pad2[0x5];
    u8 unkA1;
    u8 unkA2;
};
struct func_8038D4D8_Global {
    u8 pad0[0xDC];
    struct func_8038D4D8_Obj *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
};
extern struct func_8038D4D8_Global D_801BBBF0;

struct func_8038CFF4_StructObj {
    u8 pad0[0xC];
    struct func_8038CFF4_StructObj *unkC;
    u8 pad1[0x90 - 0x10];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93[2];
    u8 unk95;
    u8 pad96[2];
    union {
        s16 h;
        u8 b[2];
    } unk98;
};

struct func_8038CFF4_StructGlobal {
    u8 pad0[0xDC];
    struct func_8038CFF4_StructObj *unkDC;
    u8 pad1[0x232 - 0xE0];
    s16 unk232;
    u8 pad2[0xB90 - 0x234];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};

struct func_8038CFF4_StructA {
    u8 pad0[2];
    s16 unk2;
    u16 unk4;
    s16 unk6;
    s16 unk8;
};

struct func_8038CFF4_StructB {
    u8 pad0[6];
    s16 unk6;
    u8 pad8[0x30 - 8];
    union {
        struct {
            u32 pad : 9;
            u32 f : 2;
        } bf;
        u16 h;
    } u30;
};

void func_8038CFF4(struct func_8038CFF4_StructObj *arg0, s32 arg1) {
    s16 v;
    s16 t1;
    struct func_8038CFF4_StructA *a3;
    struct func_8038CFF4_StructB *a2;
    struct func_8038CFF4_StructObj *c;

    t1 = (s16)(0x2800 - ((struct func_8038CFF4_StructGlobal *)&D_801BBBF0)->unk232) & 0x1FFF;
    c = ((struct func_8038CFF4_StructGlobal *)&D_801BBBF0)->unkDC;
    if (c == arg0->unkC->unkC) {
        a3 = (struct func_8038CFF4_StructA *)D_801BBC8C;
    } else {
        a3 = (struct func_8038CFF4_StructA *)D_801BBCAC;
    }
    if (c == arg0->unkC->unkC) {
        a2 = (struct func_8038CFF4_StructB *)D_801BC03C;
    } else {
        a2 = (struct func_8038CFF4_StructB *)D_801BC3D8;
    }
    if (a2->u30.bf.f != 0) {
        if (((struct func_8038CFF4_StructGlobal *)&D_801BBBF0)->unk1031 >= 7 && ((struct func_8038CFF4_StructGlobal *)&D_801BBBF0)->unk1031 != 0xF) {
            arg0->unk98.h = 0;
            arg0->unk95 = arg0->unk98.b[1];
            arg0->unk92 = arg0->unk98.b[1];
        }
        if (((struct func_8038CFF4_StructGlobal *)&D_801BBBF0)->unk1031 == 5 && !(a2->u30.h & 7)) {
            if (((struct func_8038CFF4_StructGlobal *)&D_801BBBF0)->unkB90 < 30.0f || arg0->unk95 == 1) {
                if (arg0->unk95 == 0) {
                    arg0->unk95 = 1;
                    arg0->unk92 = 1;
                    return;
                }
                if (((struct func_8038CFF4_StructGlobal *)&D_801BBBF0)->unkB90 > 40.0f) {
                    arg0->unk95 = arg0->unk92 = 0;
                    return;
                }
                if (arg0->unk92 == 1 && a2->unk6 >= 0x64) {
                    if (func_80228D90(arg0) != 0) {
                        a3->unk4 = 0x8000;
                    }
                }
            } else {
                if (a2->unk6 >= 0x1C2) {
                    a3->unk2 = 0x2000;
                }
                v = (s16)(func_80228C20(arg0) + t1) & 0x1FFF;
                a3->unk6 = -func_8001EB64(v) * 40.0f;
                a3->unk8 = func_8001EAD0(v) * 40.0f;
                if (a2->unk6 >= 0x1F4) {
                    if (func_80228D90(arg0) != 0 && arg0->unk90 == 0) {
                        a3->unk4 = 0x8000;
                        arg0->unk90 = 0x64;
                    }
                }
                if (arg0->unk90 != 0) {
                    arg0->unk90--;
                }
            }
        }
    }
}
#undef D_801BBBF0
#undef func_8038D4D8_Global
#undef func_8038D4D8_Obj


extern void func_8038D2C0();

void func_8038D28C(s32 arg0, s32 arg1) {
    func_80229500();
    func_800058DC(arg0, &func_8038D2C0);
}

#define D_801842A0 D_801842A0__func_8038D2C0
#define D_801BBCCC D_801BBCCC__func_8038D2C0
#define func_8012C6B4 func_8012C6B4__func_8038D2C0
#define func_8022DA7C func_8022DA7C__func_8038D2C0
#define func_8038D420 func_8038D420__func_8038D2C0
#define func_8038D420_StructObj func_8038D420_StructObj__func_8038D2C0
extern s32 func_8022DA7C(s32, s32);
struct func_8038D420_StructObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
};
void func_8038D420(struct func_8038D420_StructObj *arg0, s32 arg1);
extern s32 func_8012C6B4(s32);
extern u8 D_801842A0[];
extern s32 D_801BBCCC;

struct func_8038D2C0_O {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x92 - 0x10];
    u8 unk92;
    u8 pad2[0x9A - 0x93];
    s16 unk9A;
    u8 pad3[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

void func_8038D2C0(s32 arg0, s32 arg1) {
    u8 *var_v1;
    u8 *var_a3;
    s32 temp_a1;

    var_v1 = (D_801BBCCC == *(s32 *) ((u8 *) arg0 + 0xC)) ? D_801BC03C : D_801BC3D8;
    var_a3 = (D_801BBCCC == *(s32 *) ((u8 *) arg0 + 0xC)) ? D_801BC3D8 : D_801BC03C;
    temp_a1 = *(s32 *) ((u8 *) arg0 + 0xC);
    if (func_8022DA7C(temp_a1, *(s32 *) ((u8 *) arg0 + 0xC)) != 0) {
        var_v1[0x2D8] = 0x13;
        switch (func_8012C6B4(3)) {
        case 0:
            var_v1[0x2D9] = 5;
            break;
        case 1:
            var_v1[0x2D9] = 4;
            break;
        case 2:
            var_v1[0x2D9] = 7;
            if (*(u16 *) (var_a3 + 0x9E) != 0) {
                var_v1[0x2D9] = 5;
            }
            break;
        }
        ((u8 *) arg0)[0x92] = 0;
        ((s16 *) arg0)[0x4D] = (s16) (((s16 *) arg0)[0x4D] | 0x80);
    } else {
        var_v1[0x2D8] = 1;
        var_v1[0x2D9] = 0x24;
        *(s32 *) (var_v1 + 0x2D4) = (s32) &D_801842A0[var_v1[0x2D9] * 7 * 4];
        ((u8 *) arg0)[0x92] = 1;
    }
    ((u8 *) arg0)[0xA1] = var_v1[0x2D8];
    ((u8 *) arg0)[0xA2] = var_v1[0x2D9];
    func_800058DC((s32) arg0, func_8038D420);
}
#undef D_801842A0
#undef D_801BBCCC
#undef func_8012C6B4
#undef func_8022DA7C
#undef func_8038D420
#undef func_8038D420_StructObj


struct func_8038D420_StructObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
};

extern s32 func_8022DA7C(s32, s32);
extern u8 D_801BCC21;
struct func_8038D4D8_Obj;
#define func_8038D4D8 func_8038D4D8__decl299
void func_8038D4D8(struct func_8038D4D8_Obj *arg0, s32 arg1);

void func_8038D420(struct func_8038D420_StructObj *arg0, s32 arg1) {
    s32 result;
    s16 flags;
    s32 value;

    value = arg0->unkC;
    result = func_8022DA7C(value, arg0->unkC);
    if (D_801BCC21 == 6) {
        func_800058DC((s32)arg0, func_8038D4D8);
        return;
    }
    if ((result != 0) && !(arg0->unk9A & 0x80)) {
        func_800058DC((s32)arg0, func_8038D2C0);
        return;
    }
    if (result == 0) {
        flags = arg0->unk9A;
        if (flags & 0x80) {
            arg0->unk9A = flags ^ 0x80;
            func_800058DC((s32)arg0, func_8038D2C0);
        }
    }
}
#undef func_8038D4D8


struct func_8038D4D8_Obj {
    u8 pad0[0xC];
    struct func_8038D4D8_Obj *unkC;
    u8 pad1[0x8A];
    u16 unk9A;
    u8 pad2[0x5];
    u8 unkA1;
    u8 unkA2;
};

struct func_8038D4D8_Global {
    u8 pad0[0xDC];
    struct func_8038D4D8_Obj *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
};


#define D_801BBBF0 D_801BBBF0__func_8038D4D8
#define func_8038D2C0 func_8038D2C0__func_8038D4D8
#define func_8038D420 func_8038D420__func_8038D4D8
#define func_8038D420_StructObj func_8038D420_StructObj__func_8038D4D8
#define func_8038D4D8_Global func_8038D4D8_Global__func_8038D4D8
#define func_8038D4D8_Obj func_8038D4D8_Obj__func_8038D4D8
struct func_8038D4D8_Obj {
    u8 pad0[0xC];
    struct func_8038D4D8_Obj *unkC;
    u8 pad1[0x8A];
    u16 unk9A;
    u8 pad2[0x5];
    u8 unkA1;
    u8 unkA2;
};
struct func_8038D4D8_Global {
    u8 pad0[0xDC];
    struct func_8038D4D8_Obj *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
    u8 unk1031;
};
extern struct func_8038D4D8_Global D_801BBBF0;
extern void func_8038D2C0();
struct func_8038D420_StructObj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
};
void func_8038D420(struct func_8038D420_StructObj *arg0, s32 arg1);


struct func_8038D4D8_StructTarget {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

void func_8038D4D8(struct func_8038D4D8_Obj *arg0, s32 arg1) {
    struct func_8038D4D8_StructTarget *target;
    s32 var_v0;

    if (D_801BBBF0.unkDC == arg0->unkC) {
        target = (struct func_8038D4D8_StructTarget *) D_801BC03C;
    } else {
        target = (struct func_8038D4D8_StructTarget *) D_801BC3D8;
    }
    if (arg0 == D_801BBBF0.unkDC) {
        var_v0 = 0;
    } else {
        var_v0 = 1;
    }
    arg0->unk9A = 0;
    if (D_801BBBF0.unk1031 == 5) {
        if (var_v0 != D_801BBBF0.unk1030) {
            target->unk2D8 = arg0->unkA1;
            target->unk2D9 = arg0->unkA2;
            func_800058DC((s32) arg0, (void *) func_8038D420);
        } else {
            func_800058DC((s32) arg0, (void *) func_8038D2C0);
        }
    }
}
#undef D_801BBBF0
#undef func_8038D2C0
#undef func_8038D420
#undef func_8038D420_StructObj
#undef func_8038D4D8_Global
#undef func_8038D4D8_Obj


struct func_8038D584_StructAngle {
    u8 pad[0x12];
    s16 angle;
};
struct func_8038D584_StructLink2 {
    u8 pad[0x2C];
    struct func_8038D584_StructAngle *link;
};
struct func_8038D584_StructLink1 {
    u8 pad[0x24];
    struct func_8038D584_StructLink2 *link;
};
struct func_8038D584_StructGlobal {
    u8 pad[0x448];
    struct func_8038D584_StructLink1 **link;
    u8 pad2[0xB98 - 0x44C];
    s16 angle;
};

struct func_8038D584_StructObj {
    u8 pad[0xA5];
    u8 state;
    u8 pad2[0x2D9 - 0xA6];
    u8 direction;
    u8 pad3[0x393 - 0x2DA];
    u8 flag;
};

void func_8038D584(struct func_8038D584_StructObj *arg0, struct func_8038D584_StructObj *arg1) {
    struct func_8038D584_StructObj *other;
    s32 angle;
    s32 nstate = 2;
    s32 dir6 = 6;

    if (arg1 == (struct func_8038D584_StructObj *)((u8 *)&D_801BBBF0 + 0x44C)) {
        other = (struct func_8038D584_StructObj *)D_801BC3D8;
    } else {
        other = (struct func_8038D584_StructObj *)D_801BC03C;
    }
    angle = (s16)((*(((struct func_8038D584_StructGlobal *)&D_801BBBF0)->link))->link->link->angle - ((struct func_8038D584_StructGlobal *)&D_801BBBF0)->angle) & 0x1FFF;
    if (angle < 0x400 || angle >= 0x1801) {
        arg1->flag = 1;
        arg0->state = 3;
        return;
    }
    if (angle >= 0xC01 && angle < 0x1400) {
        arg1->flag = 1;
        arg0->state = 4;
        return;
    }
    if (angle < 0x400) {
        goto two;
    }
    if (angle <= 0xC00) {
        arg1->flag = other->flag = 0;
        arg0->state = 2;
        arg1->direction = dir6;
        return;
    }
two:
    arg1->flag = other->flag = 0;
    arg0->state = nstate;
    arg1->direction = 2;
}


/* Readonly diagnostics, formerly D_8038D6A0.s. */
const u8 D_8038D6A0[0x6C] =
    "\243\303\243\320\243\325(\245\337\245\264\245\242:\304\276\271\324\267\277)\244\316\260\334\306\260\244\313\244\317\244\244\244\352\244\336\244\271 by kohira\n\000\000"
    "\243\303\243\320\243\325(\245\337\245\264\245\242)\244\316\271\266\267\342\273\327\271\315\263\253\273\317\n\000\000\000"
    "\272\270\244\313\244\244\244\353\n\000\000\000"
    "\261\246\244\313\244\244\244\353\n\000\000";
