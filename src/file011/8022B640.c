#include "common.h"


s32 func_8012C6B4(s32, s32);                        /* extern */

s32 func_8022B640(u16 arg0) {
    s32 temp_a1;

    temp_a1 = arg0;
    return func_8012C6B4(temp_a1, temp_a1) & 0xFFFF;
}


typedef struct func_8022B66C_Struct {
    u8 pad0[0x42];
    s16 unk42;
    u8 pad44[0x2D8 - 0x44];
    u8 unk2D8;
    u8 pad2D9[0x2DB - 0x2D9];
    u8 unk2DB;
    u8 pad2DC[0x2DF - 0x2DC];
    u8 unk2DF;
    u8 unk2E0[8];
    u8 unk2E8;
    u8 pad2E9[0x2F0 - 0x2E9];
    u8 unk2F0;
    u8 unk2F1;
    u8 pad2F2[0x2F4 - 0x2F2];
    f32 unk2F4;
} func_8022B66C_Struct;

typedef struct func_8022B66C_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} func_8022B66C_Obj2;

typedef struct func_8022B66C_Obj {
    u8 pad0[0x5C];
    func_8022B66C_Obj2 *unk5C;
} func_8022B66C_Obj;

typedef struct func_8022B66C_G {
    u8 pad0[0xDC];
    func_8022B66C_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8022B66C_Obj *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
} func_8022B66C_G;

#define G8022B66C ((func_8022B66C_G *)D_801BBBF0)

extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern f32 func_803618B0(void *);

s32 func_8022B66C(s32 arg0) {
    u8 *base;
    func_8022B66C_Struct *a3;
    func_8022B66C_Struct *a1;
    func_8022B66C_Obj2 *v1;
    u8 i;
    u8 flag;
    extern void func_80232E94();

    if (G8022B66C->unk1030 == 0) {
        a3 = (func_8022B66C_Struct *)D_801BC03C;
    } else {
        a3 = (func_8022B66C_Struct *)D_801BC3D8;
    }
    base = (u8 *)a3 - 0x44C;
    if (base == D_801BBBF0) {
        a1 = (func_8022B66C_Struct *)D_801BC3D8;
    } else {
        a1 = (func_8022B66C_Struct *)D_801BC03C;
    }
    if (arg0 == (s32)G8022B66C->unkDC) {
        v1 = G8022B66C->unkEC->unk5C;
    } else {
        v1 = G8022B66C->unkDC->unk5C;
    }
    flag = 0;
    if (a3->unk2E8 == 2) {
        if (base == D_801BBBF0) {
            base = (u8 *)G8022B66C->unkDC;
        } else {
            base = (u8 *)G8022B66C->unkEC;
        }
        a3->unk2F4 = func_803618B0(base);
        a1->unk2F0 = 0;
        a1->unk2DB = a1->unk2F1;
        if (v1->unk9C == 2) {
            v1->unk9C = 3;
        }
        for (i = 0; i < a3->unk2DF; i++) {
            if (a3->unk2E0[i] < 6 && flag == 0) {
                a1->unk42 = 10;
                flag++;
            }
            if (a3->unk2E0[i] < 6) {
                a1->unk2F0 |= 2;
            } else if (a3->unk2E0[i] == 6) {
                a1->unk2F0 |= 1;
            } else if (a3->unk2E0[i] < 10) {
                a1->unk2F0 |= 8;
            } else if (a3->unk2E0[i] < 13) {
                a1->unk2F0 |= 4;
            } else if (a3->unk2E0[i] < 16) {
                a1->unk2F0 |= 0x20;
            } else {
                a1->unk2F0 |= 0x10;
            }
        }
        a3->unk2DF = 0;
        for (i = 0; i < 6; i++) {
            if (a1->unk2F0 & (1 << i)) {
                a3->unk2DF++;
            }
        }
        a1->unk2DF = a3->unk2DF;
        if (a1->unk2D8 == 13 && a1->unk2DB != 0) {
            a3->unk42 = 10;
        }
        a3->unk2E8 = 3;
        func_80232E94(arg0, a1);
        return 1;
    }
    return 0;
}


struct func_8022B8C4_Inner {
    u8 pad0[0xC];
    u8 unkC;
};

struct func_8022B8C4_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad00[0x2D4 - 0x34];
    struct func_8022B8C4_Inner *unk2D4;
    u8 pad1[0x2DF - 0x2D8];
    u8 unk2DF;
    u8 pad2[0x2F0 - 0x2E0];
    u8 unk2F0;
};

void func_8022B8C4(struct func_8022B8C4_Struct *arg0, struct func_8022B8C4_Struct *arg1) {
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;

    var_v0 = arg0->unk2D4->unkC;
    if (var_v0 == 0) {
        arg0->unk2DF = 1;
        arg1->unk2F0 = 2;
    } else {
        var_v1 = var_v0;
        if (var_v0 & 1) {
            arg1->unk2F0 |= 1;
            var_v1 = arg0->unk2D4->unkC;
        }
        if (var_v1 & 2) {
            arg1->unk2F0 |= 2;
            var_v1 = arg0->unk2D4->unkC;
        }
        if ((var_v1 & 0xC) == 0xC) {
            arg1->unk2F0 |= 0xC;
            var_v1 = arg0->unk2D4->unkC;
        } else if ((var_v1 & 0xC) != 0) {
            if (((u32) (arg0->unk30 << 9) >> 0x1E) == 3) {
                arg1->unk2F0 |= ((var_v1 & 0xC) ^ 0xC);
                var_v1 = arg0->unk2D4->unkC;
            } else {
                arg1->unk2F0 |= (var_v1 & 0xC);
                var_v1 = arg0->unk2D4->unkC;
            }
        }
        var_v0 = var_v1 & 0x30;
        if (var_v0 == 0x30) {
            arg1->unk2F0 |= 0x30;
        } else if (var_v0 != 0) {
            if (((u32) (arg0->unk30 << 9) >> 0x1E) == 3) {
                arg1->unk2F0 |= (var_v0 ^ 0x30);
            } else {
                arg1->unk2F0 |= var_v0;
            }
        }
    }
    var_v0 = 0;
    var_v1_2 = 0;
    do {
        if (arg1->unk2F0 & (1 << var_v1_2)) {
            arg0->unk2DF++;
        }
        var_v0 = (var_v0 + 1) & 0xFF;
        var_v1_2 = var_v0;
    } while (var_v0 < 6);
    arg1->unk2DF = arg0->unk2DF;
}

#define func_8022B8C4 func_8022B8C4__func_8022BA44

struct func_8022BA44_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x2DF - 0x2DB];
    u8 unk2DF;
    u8 pad4[0x2FA - 0x2E0];
    u8 unk2FA;
};

extern u8 D_801BCC20;
extern void func_8022B8C4(struct func_8022BA44_Struct *arg0, struct func_8022BA44_Struct *arg1);

#undef func_8022B8C4
#define func_8022B8C4 func_8022B8C4__func_8022BA44_0557ef2a
#define func_8022BA44_Struct func_8022BA44_Struct__func_8022BA44_0557ef2a
#define func_80232E94 func_80232E94__func_8022BA44_0557ef2a
extern void func_80232E94(s32 arg0);

struct func_8022BA44_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x2DF - 0x2DB];
    u8 unk2DF;
    u8 pad4[0x2FA - 0x2E0];
    u8 unk2FA;
};

extern void func_8022B8C4(struct func_8022BA44_Struct *arg0, struct func_8022BA44_Struct *arg1);

s32 func_8022BA44(s32 arg0) {
    struct func_8022BA44_Struct *sp1C;
    struct func_8022BA44_Struct *var_a0;
    struct func_8022BA44_Struct *var_a1;
    s32 temp_v0;
extern void func_80232E94();

    if (D_801BCC20 == 0) {
        var_a0 = (struct func_8022BA44_Struct *) D_801BC03C;
    } else {
        var_a0 = (struct func_8022BA44_Struct *) D_801BC3D8;
    }
    if (D_801BCC20 == 0) {
        var_a1 = (struct func_8022BA44_Struct *) D_801BC3D8;
    } else {
        var_a1 = (struct func_8022BA44_Struct *) D_801BC03C;
    }
    temp_v0 = var_a0->unk2D8;
    if (((temp_v0 == 2) || (temp_v0 == 4) || (temp_v0 == 5) || (temp_v0 == 6) || (temp_v0 == 7)) && (var_a1->unk2FA == 1)) {
        var_a1->unk2FA = 0;
        var_a0->unk2DF = 0;
        sp1C = var_a1;
        func_8022B8C4(var_a0, var_a1);
        if ((var_a0->unk2DA != 0) && (((u32) (sp1C->unk30 * 2) >> 0x1E) == 0)) {
            func_80232E94(arg0);
            return 1;
        }
    }
    return 0;
}
#undef func_8022B8C4
#undef func_8022BA44_Struct
#undef func_80232E94
#define func_8022B8C4 func_8022B8C4__func_8022BA44
#undef func_8022B8C4

#define func_80232E94 func_80232E94__func_8022BB28

extern void func_80232E94();

s32 func_8022BB28(void) {
    u8 *var_v0;
    u8 temp_v1;

    temp_v1 = D_801BCC20;
    if (temp_v1 == 0) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    temp_v1 = var_v0[0x2D8];
    if (((temp_v1 == 0xC) || (temp_v1 == 0x13)) && (var_v0[0x2FA] != 0)) {
        var_v0[0x2FA] = 0;
        if (var_v0[0x2DA] != 0) {
            var_v0[0x304] = var_v0[0x304] + 1;
            func_80232E94();
        }
        return 1;
    }
    return 0;
}
#undef func_80232E94

extern u8 D_802176F0[];
extern struct func_8022F680_Ret *func_80005670();
struct func_8022BBB0_S {
    u8 pad0[0x40];
    s16 unk40;
    u8 pad42[0x9A - 0x42];
    u16 unk9A;
    u8 pad9C[0x2FA - 0x9C];
    u8 unk2FA;
};
struct func_8022BBB0_R {
    u8 pad0[0x94];
    s16 unk94;
    u8 unk96;
    u8 unk97;
};
#define func_80005670 func_80005670__func_8022BBB0
#define func_8022F680_Ret func_8022F680_Ret__func_8022BBB0
struct func_8022F680_Ret {
    u8 pad0[0x90];
    u8 unk90;
};

extern struct func_8022F680_Ret *func_80005670();
struct func_8022BBB0_StructS {
    u8 pad0[0x40];
    s16 unk40;
    u8 pad42[0x9A - 0x42];
    u16 unk9A;
    u8 pad9C[0x2FA - 0x9C];
    u8 unk2FA;
};
struct func_8022BBB0_StructR {
    u8 pad0[0x94];
    u16 unk94;
    u8 unk96;
    u8 unk97;
};
s32 func_8022BBB0(void *arg0) {
    struct func_8022BBB0_StructR *r;
    struct func_8022BBB0_StructS *s;
    u16 v;
    if (D_801BCC20 == 0) {
        s = (struct func_8022BBB0_StructS *)D_801BC3D8;
    } else {
        s = (struct func_8022BBB0_StructS *)D_801BC03C;
    }
    if (s->unk2FA == 2) {
        s->unk2FA = 0;
        v = (u32)((f64)(((f32)s->unk9A * 3.0f) / 10.0f) + 0.5);
        s->unk40 = v;
        r = (struct func_8022BBB0_StructR *)func_80005670(arg0, D_802176F0);
        r->unk94 = v;
        if ((u32)s == (u32)D_801BBBF0 + 0x44C) {
            r->unk96 = 0;
        } else {
            r->unk96 = 1;
        }
        r->unk97 = 3;
        return 1;
    }
    return 0;
}
#undef func_80005670
#undef func_8022F680_Ret








struct func_8022BD28_Struct {
    u8 pad0[0x4E];
    s16 unk4E;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x9E - 0x5A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

struct func_8022BD28_StructG {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0x2C - 0x1E];
    u16 unk2C;
    u8 pad2E[0x7E8 - 0x2E];
    u8 unk7E8;
};


#define D_8023F93C D_8023F93C__func_8022BD28
#define D_8023F940 D_8023F940__func_8022BD28
#define D_8023F948 D_8023F948__func_8022BD28
#define D_8023F950 D_8023F950__func_8022BD28
#define func_8022BD28_Struct func_8022BD28_Struct__func_8022BD28
#define func_8022BD28_StructG func_8022BD28_StructG__func_8022BD28

extern f32 D_8023F93C;
extern f64 D_8023F940;
extern f64 D_8023F948;
extern f64 D_8023F950;

struct func_8022BD28_Struct {
    u8 pad0[0x4E];
    s16 unk4E;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x9E - 0x5A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

struct func_8022BD28_StructG {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0x2C - 0x1E];
    u16 unk2C;
    u8 pad2E[0x7E8 - 0x2E];
    u8 unk7E8;
};

#undef D_8023F93C
#undef D_8023F940
#undef D_8023F948
#undef D_8023F950
#undef func_8022BD28_Struct
#undef func_8022BD28_StructG
#define D_8023F93C D_8023F93C__func_8022BD28_ed0687f5
#define D_8023F940 D_8023F940__func_8022BD28_ed0687f5
#define D_8023F948 D_8023F948__func_8022BD28_ed0687f5
#define D_8023F950 D_8023F950__func_8022BD28_ed0687f5
#define func_8022BD28_Struct func_8022BD28_Struct__func_8022BD28_ed0687f5
#define func_8022BD28_StructG func_8022BD28_StructG__func_8022BD28_ed0687f5

extern f32 D_8023F93C;
extern f64 D_8023F940;
extern f64 D_8023F948;
extern f64 D_8023F950;

struct func_8022BD28_Struct {
    u8 pad0[0x4E];
    s16 unk4E;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x9E - 0x5A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

struct func_8022BD28_StructG {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0x2C - 0x1E];
    u16 unk2C;
    u8 pad2E[0x7E8 - 0x2E];
    u8 unk7E8;
};

#define func_8022BD28_G ((struct func_8022BD28_StructG *) (u32) D_801BBBF0)

void func_8022BD28(struct func_8022BD28_Struct *obj)
{
    f32 k;
    f64 a;
    f64 b;
    f64 c;
    u16 mode;

    k = 1.0f;
    mode = func_8022BD28_G->unk2C;
    if (mode != 0xA && mode != 0xB && (u8 *) obj == &func_8022BD28_G->unk7E8) {
        if (func_8022BD28_G->unk1D == 1) {
            k = D_8023F93C;
        } else if (func_8022BD28_G->unk1D == 2) {
            k = 1.5f;
        }
    }
    if (obj->unkA6 & 2) {
        a = D_8023F940;
    } else {
        a = 0.0;
    }
    if (obj->unkA6 & 1) {
        b = D_8023F948;
    } else {
        b = 0.0;
    }
    if (obj->unk9E != 0) {
        c = D_8023F950;
    } else {
        c = 0.0;
    }
    obj->unk4E = (u32) ((1.0 + b - a - c) * (f64) (obj->unk58 * k) + 0.5);
}
#undef func_8022BD28_G
#undef D_8023F93C
#undef D_8023F940
#undef D_8023F948
#undef D_8023F950
#undef func_8022BD28_Struct
#undef func_8022BD28_StructG
#define D_8023F93C D_8023F93C__func_8022BD28
#define D_8023F940 D_8023F940__func_8022BD28
#define D_8023F948 D_8023F948__func_8022BD28
#define D_8023F950 D_8023F950__func_8022BD28
#define func_8022BD28_Struct func_8022BD28_Struct__func_8022BD28
#define func_8022BD28_StructG func_8022BD28_StructG__func_8022BD28
#undef D_8023F93C
#undef D_8023F940
#undef D_8023F948
#undef D_8023F950
#undef func_8022BD28_Struct
#undef func_8022BD28_StructG


struct func_8022BECC_Struct {
    u8 pad0[0x50];
    s16 unk50;
    u8 pad52[0x5A - 0x52];
    u16 unk5A;
    u8 pad5C[0x9E - 0x5C];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

void func_8022BECC(struct func_8022BECC_Struct *arg0) {
    f64 a;
    f64 b;
    f64 c;
    if (arg0->unkA6 & 8) {
        a = 0.1;
    } else {
        a = 0.0;
    }
    if (arg0->unkA6 & 4) {
        b = 0.1;
    } else {
        b = 0.0;
    }
    if (arg0->unk9E != 0) {
        c = 0.05;
    } else {
        c = 0.0;
    }
    arg0->unk50 = (u32)(((((1.0 + b) - a) - c) * (f64)(f32)(u32)arg0->unk5A) + 0.5);
}


struct func_8022C010_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x20 - 0x14];
    f32 unk20;
    u8 pad24[0xA0 - 0x24];
    u16 unkA0;
    u8 padA2[4];
    u8 unkA6;
};

void func_8022C010(struct func_8022C010_Struct *arg0) {
    f64 var_fv0;
    f64 var_fv1;
    f64 var_fa0;
    f64 var_fa1;
    f64 sum;
    s32 temp_v0;

    var_fv0 = 0.0;
    var_fv1 = 0.0;
    var_fa0 = 0.0;
    temp_v0 = arg0->unkA6;
    if (temp_v0 & 0x20) {
        var_fa1 = 0.2;
        var_fv0 = var_fa1;
    } else {
        var_fa1 = 0.2;
        var_fv0 = 0.0;
    }
    if (temp_v0 & 0x10) {
        var_fv1 = var_fa1;
    } else {
        var_fv1 = 0.0;
    }
    sum = (1.0 - var_fv1) + var_fv0;
    if ((s32) arg0->unkA0 > 0) {
        var_fa0 = var_fa1;
    } else {
        var_fa0 = 0.0;
    }
    arg0->unk10 = (f32) ((var_fa0 + sum) * (f64) arg0->unk20);
}



typedef struct func_8022C0A0_StructB { u8 pad0[6]; u8 unk6; } func_8022C0A0_StructB;
typedef struct func_8022C0A0_Struct {
    u8 pad0[6]; s16 unk6; u8 pad8[2]; s16 unkA;
    u8 pad0C[0x42-0xC]; s16 unk42; s16 unk44;
    u8 pad46[0x2D4-0x46]; func_8022C0A0_StructB *unk2D4; u8 unk2D8; u8 pad2D9; u8 unk2DA;
    u8 pad2DB[0x300-0x2DB]; s16 unk300; s16 unk302;
} func_8022C0A0_Struct;

#define func_8022C0A0_Struct func_8022C0A0_Struct__func_8022C0A0
#define func_8022C0A0_StructB func_8022C0A0_StructB__func_8022C0A0


typedef struct func_8022C0A0_StructB { u8 pad0[6]; u8 unk6; } func_8022C0A0_StructB;
typedef struct func_8022C0A0_Struct {
    u8 pad0[6]; s16 unk6; u8 pad8[2]; s16 unkA;
    u8 pad0C[0x42-0xC]; s16 unk42; s16 unk44;
    u8 pad46[0x2D4-0x46]; func_8022C0A0_StructB *unk2D4; u8 unk2D8; u8 pad2D9; u8 unk2DA;
    u8 pad2DB[0x300-0x2DB]; s16 unk300; s16 unk302;
} func_8022C0A0_Struct;

void func_8022C0A0(void) {
    func_8022C0A0_Struct *p;
    s32 a0;
    s32 a1;
    s32 t;

    t = D_801BBBF0[0x1030];
    if (t == 0) {
        p = (func_8022C0A0_Struct *)D_801BC03C;
    } else {
        p = (func_8022C0A0_Struct *)D_801BC3D8;
    }
    if (p->unk2D8 != 0xB && p->unk2D8 != 0xC && p->unk2D8 != 0xA) {
        a0 = 0x64;
        if ((p->unk2D8 == 2 || (p->unk2D8 >= 4 && p->unk2D8 < 8)) && p->unk2DA == 0) {
            a0 = 0x46;
        }
        a1 = p->unk6;
        p->unk302 = p->unkA;
        p->unk300 = a1;
        if (a1 >= a0) {
            p->unk44 = a0;
        } else {
            p->unk44 = a1;
        }
        if ((p->unk2D8 == 2 || (p->unk2D8 >= 4 && p->unk2D8 < 9)) &&
            ((s32)p == (s32)D_801BBBF0 + 0x44C || *(u16 *)(D_801BBBF0 + 0x2C) == 0xA || *(u16 *)(D_801BBBF0 + 0x2C) == 0xB)) {
            a0 = (u8)(a1 = p->unk2D4->unk6);
            t = p->unkA;
            if (t >= a0) {
                p->unk42 = a0;
                return;
            }
            p->unk42 = t;
        }
    } else {
        p->unk300 = p->unk6;
        p->unk44 = 0x64;
    }
}
#undef func_8022C0A0_Struct
#undef func_8022C0A0_StructB

#define func_8022C0A0 func_8022C0A0__func_8022C1B4

struct func_8022C1B4_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x2D4 - 0x34];
    u8 *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 unk2DA;
    u8 pad2[0x2DF - 0x2DB];
    u8 unk2DF;
    u8 pad3[0x2F0 - 0x2E0];
    u8 unk2F0;
    u8 pad4[0x2FA - 0x2F1];
    u8 unk2FA;
};

s32 func_80376300(void *arg0);
void func_8022C0A0(void);

s32 func_8022C1B4(s32 arg0) {
    struct func_8022C1B4_Struct *var_v1;
    struct func_8022C1B4_Struct *var_a1;
    s32 var_v0;
    extern void func_80232E94();
    extern u8 D_801842A0[];

    if (D_801BCC20 == 0) {
        var_v1 = (struct func_8022C1B4_Struct *) D_801BC03C;
    } else {
        var_v1 = (struct func_8022C1B4_Struct *) D_801BC3D8;
    }
    if (D_801BCC20 == 0) {
        var_a1 = (struct func_8022C1B4_Struct *) D_801BC3D8;
    } else {
        var_a1 = (struct func_8022C1B4_Struct *) D_801BC03C;
    }
    var_v0 = 0;
    if ((var_v1->unk2D8 == 0xF) && (var_v1->unk2DA != 0) && (var_a1->unk2FA != 0)) {
        if (((u32) (var_v1->unk30 << 0xB) >> 0x1E) == 1) {
            if (func_80376300(var_a1) != 0) {
                var_v1->unk2D9 = 0x51;
            } else {
                var_v1->unk2D9 = 0x50;
            }
        } else {
            if (func_80376300(var_a1) != 0) {
                var_v1->unk2D9 = 0x50;
            } else {
                var_v1->unk2D9 = 0x51;
            }
        }
        var_v1->unk2D4 = D_801842A0 + var_v1->unk2D9 * 0x1C;
        func_8022C0A0();
        var_a1->unk2F0 = var_v1->unk2D4[0xC];
        var_a1->unk2DF = var_v1->unk2DF = 1;
        var_a1->unk2FA = var_v1->unk2DA = 0;
        func_80232E94(arg0);
        return 1;
    }
    return var_v0;
}
#undef func_8022C0A0


struct func_8022C314_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};


#define D_8023F980 D_8023F980__func_8022C314
#define func_8022C314_Struct func_8022C314_Struct__func_8022C314
struct func_8022C314_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};

extern f64 D_8023F980;
void func_8022C314(struct func_8022C314_Struct *self) {
    struct func_8022C314_Struct *a;
    struct func_8022C314_Struct *o;
    s16 n;
    u8 *p = (u8 *)self - 0x44C;

    if (p == D_801BBBF0) {
        a = (void *)D_801BC3D8;
    } else {
        a = (void *)D_801BC03C;
    }
    if (p == D_801BBBF0) {
        o = *(void **)(D_801BBBF0 + 0x444);
    } else {
        o = *(void **)(D_801BBBF0 + 0x448);
    }
    n = ((self->unk92 + self->unk94 + self->unk90 + (self->unk30 == 2)) != 0) ? self->unk8C
        : (s16)(((self->unk8A - a->unk92 - a->unk94 - a->unk90 - (a->unk30 == 2)) != 0) ? (u16)a->unk8C : a->unk8A);
    if (n > 0) {
        self->unk308 = n / 10 + 1;
    } else {
        self->unk308 = 1.0f;
    }
    if (o->unk75 == 2) {
        self->unk308 = (f32)((f64)self->unk308 * (1.1));
    }
    if ((f64)self->unk308 > 2.0) {
        self->unk308 = 2.0f;
    }
}
#undef D_8023F980
#undef func_8022C314_Struct

#define D_80183CE0 D_80183CE0__func_8022C478
#define func_80233288_Struct func_80233288_Struct__func_8022C478
typedef struct func_80233288_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} func_80233288_Struct;
extern struct func_80233288_Struct D_80183CE0[];


typedef struct func_8022C478_StructEntry {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} func_8022C478_StructEntry;

typedef struct func_8022C478_StructTable {
    func_8022C478_StructEntry first[0x56];
    func_8022C478_StructEntry second[0x56];
} func_8022C478_StructTable;

typedef struct func_8022C478_StructObj {
    u8 pad0[0xA8];
    func_8022C478_StructEntry entries[0x56];
    u8 pad2AC[0x385 - 0x2AC];
    u8 unk385;
    u8 pad386[2];
    u8 unk388;
    u8 pad389[2];
    u8 unk38B;
    u8 pad38C[2];
    u8 unk38E;
    u8 unk38F;
} func_8022C478_StructObj;

typedef struct func_8022C478_StructParent {
    u8 pad0[0x44C];
} func_8022C478_StructParent;

#undef D_80183CE0
#undef func_80233288_Struct
#define D_80183CE0 D_80183CE0__func_8022C478_50721995
#define func_8022C478_StructEntry func_8022C478_StructEntry__func_8022C478_50721995
#define func_8022C478_StructObj func_8022C478_StructObj__func_8022C478_50721995
#define func_8022C478_StructTable func_8022C478_StructTable__func_8022C478_50721995
#define func_80233288_Struct func_80233288_Struct__func_8022C478_50721995
#define DPRINT(args)
#define DPRINT(args)
#define DPRINT(args)

typedef struct func_80233288_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} func_80233288_Struct;
extern struct func_80233288_Struct D_80183CE0[];


typedef struct func_8022C478_StructEntry {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} func_8022C478_StructEntry;

typedef struct func_8022C478_StructTable {
    func_8022C478_StructEntry first[0x56];
    func_8022C478_StructEntry second[0x56];
} func_8022C478_StructTable;

typedef struct func_8022C478_StructObj {
    u8 pad0[0xA8];
    func_8022C478_StructEntry entries[0x56];
    u8 pad2AC[0x385 - 0x2AC];
    u8 unk385;
    u8 pad386[2];
    u8 unk388;
    u8 pad389[2];
    u8 unk38B;
    u8 pad38C[2];
    u8 unk38E;
    u8 unk38F;
} func_8022C478_StructObj;

void func_8022C478(func_8022C478_StructObj *obj) {
    u32 base;
    void *target;
    u8 i;

    base = (u32)obj - 0x44C;
    target = D_801BBBF0;
    if (target) {
        DPRINT((target));
    }
    obj->unk385 = obj->unk388 = obj->unk38B = 0;
    for (i = 0; i < 0x56; i++) {
        if ((void *)base == target) {
            obj->entries[i] = ((func_8022C478_StructTable *)D_80183CE0)->first[i];
        } else {
            obj->entries[i] = ((func_8022C478_StructTable *)D_80183CE0)->second[i];
        }
        obj->entries[i].unk4 = 0;
        if (obj->entries[i].unk0 != 0) {
            if (i < 0xE) {
                obj->unk385++;
            } else if (i < 0x22) {
                obj->unk388++;
            } else if (i < 0x39) {
                obj->unk38B++;
            } else if (i < 0x3E) {
                obj->unk38E++;
            } else if (i < 0x4E) {
                obj->unk38F++;
            }
        }
    }
}
#undef DPRINT
#undef D_80183CE0
#undef func_8022C478_StructEntry
#undef func_8022C478_StructObj
#undef func_8022C478_StructTable
#undef func_80233288_Struct
#define D_80183CE0 D_80183CE0__func_8022C478
#define func_80233288_Struct func_80233288_Struct__func_8022C478
#undef D_80183CE0
#undef func_80233288_Struct


struct func_8022C5AC_Struct {
    u8 b[12];
};
struct func_8022C5AC_Obj {
    s16 unk0;
    u8 pad2[0x2AC - 2];
    struct func_8022C5AC_Struct unk2AC;
    s16 unk2B8[6];
    s16 unk2C4[6];
    u8 unk2D0;
};
extern struct func_8022C5AC_Struct D_8023E300;

void func_8022C5AC(struct func_8022C5AC_Obj *arg0) {
    struct func_8022C5AC_Struct sp;
    s32 k = 100;

    sp = D_8023E300;
    arg0->unk2B8[0] = (arg0->unk2C4[0] * arg0->unk0) / k;
    arg0->unk2B8[1] = (arg0->unk2C4[1] * arg0->unk0) / k;
    arg0->unk2B8[2] = (arg0->unk2C4[2] * arg0->unk0) / k;
    arg0->unk2B8[3] = (arg0->unk2C4[3] * arg0->unk0) / k;
    arg0->unk2B8[4] = (arg0->unk2C4[4] * arg0->unk0) / k;
    arg0->unk2B8[5] = (arg0->unk2C4[5] * arg0->unk0) / k;
    arg0->unk2AC = sp;
    arg0->unk2D0 = 0;
}



#define D_8017DC40 D_8017DC40__func_8022C7A4
#define D_8017DCDE D_8017DCDE__func_8022C7A4
#define D_8017DD92 D_8017DD92__func_8022C7A4
#define D_8023E30C D_8023E30C__func_8022C7A4
#define func_8022C314 func_8022C314__func_8022C7A4
#define func_8022C314_Struct func_8022C314_Struct__func_8022C7A4
#define func_8022C478 func_8022C478__func_8022C7A4
#define func_8022C478_StructEntry func_8022C478_StructEntry__func_8022C7A4
#define func_8022C478_StructObj func_8022C478_StructObj__func_8022C7A4
#define func_8022C5AC func_8022C5AC__func_8022C7A4
#define func_8022C5AC_Obj func_8022C5AC_Obj__func_8022C7A4
#define func_8022C5AC_Struct func_8022C5AC_Struct__func_8022C7A4
#define func_80232278_Struct func_80232278_Struct__func_8022C7A4
#define func_80379410 func_80379410__func_8022C7A4
struct func_80232278_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};
extern struct func_80232278_Struct D_8017DC40;
extern u8 D_8017DD92;
struct func_8022C314_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};
void func_8022C314(struct func_8022C314_Struct *arg0);
typedef struct func_8022C478_StructEntry {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} func_8022C478_StructEntry;
typedef struct func_8022C478_StructObj {
    u8 pad0[0xA8];
    func_8022C478_StructEntry entries[0x56];
    u8 pad2AC[0x385 - 0x2AC];
    u8 unk385;
    u8 pad386[2];
    u8 unk388;
    u8 pad389[2];
    u8 unk38B;
    u8 pad38C[2];
    u8 unk38E;
    u8 unk38F;
} func_8022C478_StructObj;
void func_8022C478(func_8022C478_StructObj *obj);
struct func_8022C5AC_Struct {
    u8 b[12];
};
struct func_8022C5AC_Obj {
    s16 unk0;
    u8 pad2[0x2AC - 2];
    struct func_8022C5AC_Struct unk2AC;
    s16 unk2B8[6];
    s16 unk2C4[6];
    u8 unk2D0;
};
void func_8022C5AC(struct func_8022C5AC_Obj *arg0);
extern void func_80379410(u8 *, s32, void *);


typedef struct func_8022C7A4_StructVec { u8 bytes[12]; } Vec12;
typedef struct func_8022C7A4_StructSrc {
    u16 unk0, unk2; u8 pad4[4]; s16 unk8; u8 padA[4]; u16 unkE;
    Vec12 unk10, unk1C, unk28, unk34;
    u16 unk40, unk42, unk44, unk46, unk48; u8 pad4A[12]; Vec12 unk56;
    u8 attrs[4], pad66[0x26], unk8C;
} Src;
typedef struct func_8022C7A4_StructDst {
    u16 unk0; s16 unk2, unk4, unk6, unk8, unkA; u8 padC[4];
    f32 unk10, unk14, unk18, unk1C, unk20; u8 pad24[8]; u16 unk2C; u8 pad2E[0x12];
    u16 unk40; s16 unk42, unk44, unk46, unk48, unk4A, unk4C;
    u16 unk4E, unk50, unk52, unk54; u8 pad56[2]; u16 unk58, unk5A, unk5C, unk5E, unk60;
    s16 unk62, unk64; u16 unk66, unk68; Vec12 unk6A, unk76, unk82, unk8E;
    u8 pad9A[4]; u16 unk9E, unkA0; u8 attrs[4], unkA6;
    u8 padA7[0x2C4-0xA7]; Vec12 unk2C4; u8 pad2D0, unk2D1, pad2D2[0x26];
    u8 unk2F8, unk2F9, pad2FA, clear[5];
    u16 unk300; s16 unk302; u8 pad304[8], unk30C, pad30D; s16 unk30E; u16 unk310;
    u8 pad312[0x72], unk384, unk385, unk386, unk387, unk388, unk389, unk38A, unk38B, unk38C, unk38D;
    u8 pad38E[11], unk399, pad39A[0x44C-0x39A];
} Dst;
typedef struct func_8022C7A4_StructPair { s32 a, b; } Pair;
extern u16 D_8017DCDE[];
extern Pair D_8023E30C;

void func_8022C7A4(Dst *self) {
extern void func_8022C5AC();
extern void func_80379410();
    Src *src;
    s32 ent;
    struct { u8 head[16]; Pair tbl; } sp28;
    s32 stage;
    ent = (s32)self - 0x44C;
    if (ent == (s32)D_801BBBF0) src = (Src *)&D_8017DC40;
    else src = (Src *)D_8017DCDE;
    sp28.tbl = D_8023E30C;
    self->unk0 = src->unk0;
    if (((Dst *)D_801BBBF0)->unk2C == 10U || ((Dst *)D_801BBBF0)->unk2C == 11U) {
        self->unk2 = self->unk46 = src->unk0;
    } else {
        self->unk2 = self->unk46 = src->unk2;
    }
    self->unk40 = self->unk300 = 0;
    self->unk4 = src->unkE * 100;
    self->unk4C = 0;
    self->unk6 = 0;
    self->unk44 = self->unk4C;
    self->unk8 = self->unkA = src->unk8;
    self->unk302 = 0;
    self->unk42 = self->unk48 = self->unk302;
    self->unk4E = self->unk58 = src->unk40;
    self->unk50 = self->unk5A = src->unk42;
    self->unk54 = self->unk5C = src->unk46;
    self->unk52 = src->unk44;
    self->unk2D1 = src->unk48;
    self->unk5E = self->unk60 = 0;
    self->unk62 = 10;
    self->unk64 = 10;
    self->unk66 = 0;
    self->unk68 = 0;
    self->unk9E = 0;
    self->unkA0 = 0;
    self->unk384 = 100;
    self->unk82 = src->unk10;
    self->unk8E = src->unk1C;
    self->unk6A = src->unk28;
    self->unk76 = src->unk34;
    self->unk2F8 = 0;
    self->unk1C = 1.0f;
    self->unk18 = 1.0f;
    self->unk14 = 1.0f;
    self->unk10 = 1.0f;
    self->unk20 = 1.0f;
    self->unk2F9 = src->unk8C;
    for (stage = 0; stage < 4; stage++) self->clear[(u8)(3 - stage)] = 0;
    self->clear[4] = 0;
    self->unkA6 = 0;
    self->unk385 = 0;
    self->unk388 = 0;
    self->unk38B = 0;
    self->unk386 = 0;
    self->unk389 = 0;
    self->unk38C = 0;
    self->unk387 = 0;
    self->unk38A = 0;
    self->unk38D = 0;
    self->unk2C4 = src->unk56;
    func_8022C5AC((struct func_8022C5AC_Obj *)self, ent, D_801BBBF0);
    self->unk4A = self->unk8;
    self->unk310 = 0x1000;
    self->unk30C = 0;
    self->unk30E = 0;
    self->attrs[0] = src->attrs[0];
    self->attrs[1] = src->attrs[1];
    self->attrs[2] = src->attrs[2];
    self->attrs[3] = src->attrs[3];
    self->unk399 = 100;
    func_8022C314((struct func_8022C314_Struct *)self);
    func_8022C478((func_8022C478_StructObj *)self);
    if (D_8017DD92 == 0) func_80379410((u8 *)self, 1);
}
#undef D_8017DC40
#undef D_8017DCDE
#undef D_8017DD92
#undef D_8023E30C
#undef func_8022C314
#undef func_8022C314_Struct
#undef func_8022C478
#undef func_8022C478_StructEntry
#undef func_8022C478_StructObj
#undef func_8022C5AC
#undef func_8022C5AC_Obj
#undef func_8022C5AC_Struct
#undef func_80232278_Struct
#undef func_80379410


struct func_8022CABC_Struct {
    u32 words[0x39C / 4];
};

void func_8022CABC(void) {
    *(struct func_8022CABC_Struct *)D_801BC3D8 =
        *(struct func_8022CABC_Struct *)D_801BC03C;
}


#define D_8017DC40 D_8017DC40__func_8022CAFC
#define D_801BBC0D D_801BBC0D__func_8022CAFC
#define D_8023C940 D_8023C940__func_8022CAFC
#define D_8023E314 D_8023E314__func_8022CAFC
#define func_8022C314 func_8022C314__func_8022CAFC
#define func_8022C314_Struct func_8022C314_Struct__func_8022CAFC
#define func_8022C5AC func_8022C5AC__func_8022CAFC
#define func_8022C5AC_Obj func_8022C5AC_Obj__func_8022CAFC
#define func_8022C5AC_Struct func_8022C5AC_Struct__func_8022CAFC
#define func_80232278_Struct func_80232278_Struct__func_8022CAFC
#define func_80378F64 func_80378F64__func_8022CAFC
struct func_80232278_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};
extern struct func_80232278_Struct D_8017DC40;
struct func_8022C314_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};
void func_8022C314(struct func_8022C314_Struct *arg0);
struct func_8022C5AC_Struct {
    u8 b[12];
};
struct func_8022C5AC_Obj {
    s16 unk0;
    u8 pad2[0x2AC - 2];
    struct func_8022C5AC_Struct unk2AC;
    s16 unk2B8[6];
    s16 unk2C4[6];
    u8 unk2D0;
};
void func_8022C5AC(struct func_8022C5AC_Obj *arg0);


typedef struct func_8022CAFC_StructEnt {
    s8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} func_8022CAFC_StructEnt;

typedef struct func_8022CAFC_StructV6 {
    s16 v[6];
} func_8022CAFC_StructV6;

typedef struct func_8022CAFC_StructTbl {
    u8 pad0[0xC];
    u16 unkC;
    u8 unkE;
    u8 padF;
    u16 unk10;
    u8 unk12;
    u8 pad13;
    u16 unk14;
    s16 unk16;
    u16 unk18;
    s16 unk1A;
    u16 unk1C;
    s16 unk1E;
    u16 unk20;
    s16 unk22;
    u8 unk24;
    s8 unk25;
    u8 unk26;
    u8 unk27[6];
    s8 unk2D[6];
    u8 unk33[6];
    s8 unk39[6];
    u8 pad3F;
    func_8022CAFC_StructV6 unk40;
    u8 pad4C[2];
    u16 unk4E;
    s8 unk50;
    s8 unk51;
    s16 unk52;
    u8 unk54;
    u8 unk55;
    u8 pad56;
    u8 unk57;
    u8 unk58;
    u8 unk59;
    u8 unk5A;
    u8 pad5B[0x66 - 0x5B];
    u8 unk66[29];
    u8 unk83[29];
} func_8022CAFC_StructTbl;

typedef struct func_8022CAFC_StructObj {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[2];
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x46 - 0x24];
    s16 unk46;
    u8 pad48[2];
    s16 unk4A;
    u8 pad4C[2];
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u8 pad56[2];
    u16 unk58;
    u16 unk5A;
    u16 unk5C;
    u8 pad5E[4];
    u16 unk62;
    u16 unk64;
    u8 pad66[0x82 - 0x66];
    s16 unk82[6];
    s16 unk8E[6];
    u8 pad9A[0xA2 - 0x9A];
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 padA6[2];
    func_8022CAFC_StructEnt ent[0x56];
    u8 pad2AC[0x2C4 - 0x2AC];
    func_8022CAFC_StructV6 unk2C4;
    u8 pad2D0[0x310 - 0x2D0];
    s16 unk310;
    u8 pad312[0x332 - 0x312];
    u8 unk332;
    u8 pad333;
    func_8022CAFC_StructTbl *unk334;
    u8 pad338[0x384 - 0x338];
    u8 unk384;
    u8 unk385;
    u8 unk386;
    u8 unk387;
    u8 unk388;
    u8 unk389;
    u8 unk38A;
    u8 unk38B;
    u8 unk38C;
    u8 unk38D;
    u8 unk38E;
    u8 unk38F;
    u8 pad390[0x395 - 0x390];
    s8 unk395;
} func_8022CAFC_StructObj;

typedef struct func_8022CAFC_StructArg {
    u8 pad0[0x36];
    u16 unk36;
} func_8022CAFC_StructArg;

typedef struct func_8022CAFC_StructDC {
    u16 unk0;
    u8 pad2[6];
    u16 unk8;
    u8 padA[4];
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u8 pad28[0x40 - 0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
} func_8022CAFC_StructDC;

typedef struct func_8022CAFC_StructGS {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0xDC - 0x1E];
    func_8022CAFC_StructArg *unkDC;
} func_8022CAFC_StructGS;

#define DCX ((func_8022CAFC_StructDC *)&D_8017DC40)
#define GX ((func_8022CAFC_StructGS *)D_801BBBF0)

extern func_8022CAFC_StructTbl D_8023C940[];
extern func_8022CAFC_StructEnt D_8023E314;
extern u8 D_801BBC0D;
void func_80378F64(void *);

#define DPRINT(args)

void func_8022CAFC(func_8022CAFC_StructArg *self) {
    func_8022CAFC_StructObj *o;
    func_8022CAFC_StructObj *e;
    u8 moveid;
    u8 mode;
    s16 i;
    s16 avg;
    s16 *p;

    s8 *q;
    u8 *r;


    func_8022CAFC_StructEnt ent;
    s16 avgB;
    u8 *rB;
    u8 *r2;
    if (self == GX->unkDC) {
        o = (func_8022CAFC_StructObj *)D_801BC03C;
    } else {
        o = (func_8022CAFC_StructObj *)D_801BC3D8;
    }
    if (o == (func_8022CAFC_StructObj *)(D_801BBBF0 + 0x44C)) {
        e = (func_8022CAFC_StructObj *)D_801BC3D8;
    } else {
        e = (func_8022CAFC_StructObj *)D_801BC03C;
    }
    ent = D_8023E314;
    o->unk334 = D_8023C940;
    i = 0;
    if (self->unk36 != o->unk334->unk4E) {
        do {
            o->unk334++;
            i++;
            if (self->unk36 == o->unk334->unk4E) {
                break;
            }
        } while (i < 41);
    }
    if (i >= 41) {
        DPRINT(("no data %d\n", self->unk36));
    }
    o->unk395 = i;
    o->unk0 = DCX->unk0 * o->unk334->unk1E / 100;
    if (o->unk0 > o->unk334->unk1C) {
        o->unk0 = o->unk334->unk1C;
    }
    o->unk2 = o->unk46 = o->unk0;
    o->unk8 = DCX->unk8 + o->unk334->unk22;

    if (o->unk8 > o->unk334->unk20) {
        o->unk8 = o->unk334->unk20;

    }
    o->unkA = o->unk8;
    o->unk4 = DCX->unkE + o->unk334->unk25;
    if (o->unk4 > o->unk334->unk24) {
        o->unk4 = o->unk334->unk24;
    }

    o->unk4 *= 100;
    o->unk4E = o->unk58 = DCX->unk42 * o->unk334->unkE / 100;
    if (o->unk58 > o->unk334->unkC) {
        o->unk4E = o->unk58 = o->unk334->unkC;
    }
    mode = GX->unk1D;
    if (mode) {
        DPRINT(("mode %d\n", mode));
    }
    o->unk50 = o->unk5A = DCX->unk40 * o->unk334->unk12 / 100;
    if (o->unk5A > o->unk334->unk10) {
        o->unk50 = o->unk5A = o->unk334->unk10;
    }
    o->unk54 = o->unk5C = DCX->unk46 + o->unk334->unk16;
    if (o->unk5C > o->unk334->unk14) {
        o->unk54 = o->unk5C = o->unk334->unk14;
    }
    o->unk52 = DCX->unk44 + o->unk334->unk1A;
    if (o->unk52 > o->unk334->unk18) {
        o->unk52 = o->unk334->unk18;
    }

    avg = (DCX->unk26 + DCX->unk1E + DCX->unk20 + DCX->unk22 + DCX->unk24) / 5;
    p = o->unk82;
    r = o->unk334->unk27;
    q = o->unk334->unk2D;
    i = 0;
    do {
        if (i == 0) {
            *p = *q + DCX->unk1C;
        } else {
            *p = *q + avg;
        }
        i++;
        if (*r < *p) {
            *p = *r;
        }
        r++;
        if (*p < 1) {
            *p = 1;
        }
        p++;
        q++;
    } while (i < 6);
    avgB = (DCX->unk1A + DCX->unk12 + DCX->unk14 + DCX->unk16 + DCX->unk18) / 5;
    i = 0;
    p = o->unk8E;
    r = o->unk334->unk33;
    q = o->unk334->unk39;
    do {
        if (i == 0) {
            *p = *q + DCX->unk10;
        } else {
            *p = *q + avgB;
        }
        i++;
        if (*r < *p) {
            *p = *r;
        }
        r++;
        if (*p < 1) {
            *p = 1;
        }
        p++;
        q++;
    } while (i < 6);

    func_80378F64(o);
    o->unk2C4 = o->unk334->unk40;
    func_8022C5AC((struct func_8022C5AC_Obj *)o);

    if (o->unk334->unk4E == 0x11D) {
        o->unk10 = o->unk20 = 1.0f;
        o->unk14 = 0.3f;
        o->unk1C = o->unk18 = 1.0f;
    } else if (o->unk334->unk4E == 0x148) {
        o->unk10 = o->unk20 = 0.6f;
        o->unk14 = 0.3f;
        o->unk1C = o->unk18 = 1.0f;
    } else {
        i = o->unk54 - e->unk54;
        if (i < -100) {
            o->unk10 = 1.4f;
            o->unk14 = 1.0f;
            e->unk14 = 0.5f;
        } else if (i < -60) {
            o->unk10 = 1.2 - (i + 60) * 0.2 / 40.0;
            o->unk14 = 1.0f;
            e->unk14 = 0.8f;
        } else if (i < 0) {
            o->unk10 = 1.0 - i * 0.2 / 60.0;
            o->unk14 = 1.0f;
            e->unk14 = 0.9f;
        } else if (i == 0) {
            o->unk10 = 1.0f;
            e->unk14 = 1.0f;
            o->unk14 = 1.0f;
        } else if (i < 60) {
            o->unk10 = i * 0.1 / 60.0 + 0.9;
            o->unk14 = 0.9f;
            e->unk14 = 1.0f;
        } else if (i < 100) {
            o->unk10 = (100 - i) * 0.1 / 40.0 + 0.8;
            o->unk14 = 0.8f;
            e->unk14 = 1.0f;
        } else {
            o->unk10 = 0.8f;
            o->unk14 = 0.5f;
            e->unk14 = 1.0f;
        }
        o->unk1C = o->unk18 = o->unk20 = o->unk10;
        if (D_801BBC0D == 1U) {
            o->unk10 *= 0.9;
            if (o->unk10 < 0.6) {
                o->unk10 = 0.6f;
            }
        } else if (D_801BBC0D == 2) {
            o->unk10 *= 0.8;
            if (o->unk10 < 0.6) {
                o->unk10 = 0.6f;
            }
        }
        o->unk20 = o->unk10;
    }

    for (i = 0; i < 0x56; i++) {
        o->ent[i] = ent;
        if (i < 0x22) {
            o->ent[i].unk2 = o->unk334->unk26;
        }
    }

    o->unk385 = o->unk388 = o->unk38B = o->unk386 = o->unk389 = o->unk38C = o->unk387 = o->unk38A = o->unk38D = o->unk38E = o->unk38F = 0;
    rB = o->unk334->unk66;
    r2 = o->unk334->unk83;
    for (i = 0; i < 29; i++) {
        moveid = *rB;
        if (moveid != 0x57) {
            if (((i < 0x11 && moveid >= 0x25) ||
                 (i >= 0x11 && i < 0x17 && moveid >= 0x4E && moveid != 0x4E) ||
                 (i >= 0x19 && moveid < 0x3E) ||
                 ((i == 0x17 || i == 0x18) && (moveid < 0x4E || moveid >= 0x3E))) &&
                *r2 < 200) {
                o->ent[moveid].unk2 = *r2;
            } else if (*r2 < 200) {
                if (i < 3) {
                    o->unk385++;
                } else if (i < 6) {
                    o->unk386++;
                } else if (i < 7) {
                    o->unk387++;
                } else if (i < 12) {
                    o->unk388++;
                } else if (i < 16) {
                    o->unk389++;
                } else if (i < 17) {
                    o->unk38A++;
                } else if (i < 20) {
                    o->unk38B++;
                } else if (i < 22) {
                    o->unk38C++;
                } else if (i < 23) {
                    o->unk38D++;
                } else if (i < 25) {
                    o->unk38E++;
                } else {
                    o->unk38F++;
                }
                o->ent[*rB].unk0 = 1;
                o->ent[*rB].unk2 = *r2;
            } else {
                o->ent[moveid].unk2 = 200 - *r2;
            }
        }
        rB++;
        r2++;
    }

    o->unk62 = o->unk334->unk50;
    o->unk64 = o->unk334->unk51;
    if (D_801BBC0D == 1U) {
        o->unk62 = o->unk62 * 1.5;
        o->unk64 = o->unk64 * 1.5;
    } else if (D_801BBC0D == 2) {
        o->unk62 = 2.0 * o->unk62;
        o->unk64 = 2.0 * o->unk64;
    }
    o->unk4A = o->unk8;
    o->unk310 = (s16)(o->unk334->unk52 / 0.0439453125) / 2;
    o->unk332 = o->unk334->unk54;
    func_8022C314((struct func_8022C314_Struct *)o);
    o->unk384 = o->unk334->unk55;
    o->unkA2 = o->unk334->unk57;
    o->unkA3 = o->unk334->unk58;
    o->unkA4 = o->unk334->unk59;
    o->unkA5 = o->unk334->unk5A;
}
#undef DCX
#undef GX
#undef DPRINT
#undef D_8017DC40
#undef D_801BBC0D
#undef D_8023C940
#undef D_8023E314
#undef func_8022C314
#undef func_8022C314_Struct
#undef func_8022C5AC
#undef func_8022C5AC_Obj
#undef func_8022C5AC_Struct
#undef func_80232278_Struct
#undef func_80378F64


f32 func_8001EAD0(s16);

s32 func_8022D954(s32 arg0) {
    s32 var_v0;
    s16 var_a0;

    var_v0 = (s32) D_801BBBF0;
    if (arg0 == var_v0 + 0x44C) {
        var_a0 = *(u16 *) (var_v0 + 0x30) << 7;
        return (s16) (s32) (func_8001EAD0(var_a0) * 32767.0f);
    } else {
        var_a0 = (*(u16 *) (var_v0 + 0x30) << 7) + 0x1000;
        return (s16) (s32) (func_8001EAD0(var_a0) * 32767.0f);
    }
}


void func_8022D9EC(u8 *arg0) {
    if (arg0 == D_801BBBF0 + 0x44C) {
        arg0[0x2D] = (s32) (func_8001EAD0(*(s16 *) (D_801BBBF0 + 0x30)) * 295.0f);
        return;
    }
    arg0[0x2D] = (s32) (func_8001EAD0((s16) (*(u16 *) (D_801BBBF0 + 0x30) + 0x1000)) * 295.0f);
}


struct func_8022DA7C_B { u8 pad[0x2C]; struct func_8022DA7C_C *u2C; };
struct func_8022DA7C_C { u8 pad[0x12]; s16 u12; };
struct func_8022DA7C_A { u8 pad[0x24]; struct func_8022DA7C_B *u24; };

#define S13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

s32 func_8022DA7C(struct func_8022DA7C_A *arg0) {
    s16 a1, v1, d, e;
    void *p;
    s32 r;

    e = arg0->u24->u2C->u12;
    p = *(void **)(D_801BBBF0 + 0xDC);

    if ((void *)arg0 == p) a1 = *(s16 *)(D_801BBBF0 + 0x75C);
    else a1 = *(s16 *)(D_801BBBF0 + 0xAF8);
    if ((void *)arg0 == p) v1 = *(s16 *)(D_801BBBF0 + 0xB98);
    else v1 = *(s16 *)(D_801BBBF0 + 0xB98) + 0x1000;
    d = v1 - e;
    r = (S13(d) < 0) ? -S13(d) : S13(d);
    if (r < a1) return 1;
    return 0;
}

#define func_8002FC20 func_8002FC20__func_8022DB40
#define func_80230728_Inner func_80230728_Inner__func_8022DB40
#define func_80230728_Struct func_80230728_Struct__func_8022DB40
#define func_80232E94_G func_80232E94_G__func_8022DB40
#define func_80232E94_Obj func_80232E94_Obj__func_8022DB40
#define func_80232E94_Obj2 func_80232E94_Obj2__func_8022DB40
#define func_80232E94_Struct func_80232E94_Struct__func_8022DB40
#define G ((func_80232E94_G *)D_801BBBF0)
#define A (G.unkDC->unk36)
#define B (G.unkEC->unk36)
#define arg0 ((struct func_80230728_Struct *)a0)
#define arg1 ((struct func_80230728_Struct *)a1)
#define a0
#define a1
typedef struct func_80232E94_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} func_80232E94_Obj2;
typedef struct func_80232E94_Obj {
    u8 pad0[0x5C];
    func_80232E94_Obj2 *unk5C;
} func_80232E94_Obj;
typedef struct func_80232E94_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} func_80232E94_Struct;
typedef struct func_80232E94_G {
    u8 pad0[0xDC];
    func_80232E94_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80232E94_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    func_80232E94_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(func_80232E94_Struct)];
    u8 unk1030;
} func_80232E94_G;
#define G ((func_80232E94_G *)D_801BBBF0)
#define A (G.unkDC->unk36)
#define B (G.unkEC->unk36)
struct func_80230728_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct func_80230728_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct func_80230728_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
#define arg0 ((struct func_80230728_Struct *)a0)
#define arg1 ((struct func_80230728_Struct *)a1)

#undef a0
#undef a1
#undef arg0
#undef arg1
#undef A
#undef B
#undef G

typedef struct func_8022DB40_StructB {
    u8 pad0[7];
    u8 unk7;
    u8 pad8;
    u8 unk9;
    u8 unkA;
    u8 padB[2];
    u8 unkD;
    u8 unkE;
    u8 padF[2];
    u8 unk11;
} func_8022DB40_StructB;
typedef struct func_8022DB40_Ent { s16 v; u8 pad[4]; } func_8022DB40_Ent;
typedef struct func_8022DB40_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x4E - 0x34];
    u16 unk4E;
    u8 pad50[0x82 - 0x50];
    u16 unk82;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u16 unk8A;
    u16 unk8C;
    u8 pad8E[0x9A - 0x8E];
    u16 unk9A;
    u8 pad9C[0xAA - 0x9C];
    func_8022DB40_Ent unkAA[1];
    u8 pad_[0x2D4 - 0xB0];
    func_8022DB40_StructB *unk2D4;
} func_8022DB40_Struct;
extern f32 func_8002FC20(f32, s32, u16, u16);
#undef func_8002FC20
#define func_8002FC20 func_8002FC20__func_8022DB40_9c6a0fb5
#define func_8022DB40_Struct func_8022DB40_Struct__func_8022DB40_9c6a0fb5
#define func_8022DB40_StructB func_8022DB40_StructB__func_8022DB40_9c6a0fb5


typedef struct func_8022DB40_StructB {
    u8 pad0[7];
    u8 unk7;
    u8 pad8;
    u8 unk9;
    u8 unkA;
    u8 padB[2];
    u8 unkD;
    u8 unkE;
    u8 padF[2];
    u8 unk11;
} func_8022DB40_StructB;
typedef struct func_8022DB40_StructEnt {
    s16 v;
    u8 pad[4];
} func_8022DB40_StructEnt;
typedef struct func_8022DB40_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x4E - 0x34];
    u16 unk4E;
    u8 pad50[0x82 - 0x50];
    u16 unk82;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u16 unk8A;
    u16 unk8C;
    u8 pad8E[0x9A - 0x8E];
    u16 unk9A;
    u8 pad9C[0xAA - 0x9C];
    func_8022DB40_StructEnt unkAA[1];
    u8 pad_[0x2D4 - 0xB0];
    func_8022DB40_StructB *unk2D4;
} func_8022DB40_Struct;
extern f32 func_8002FC20(f32, s32, u16, u16);

u16 func_8022DB40(void *object) {
    func_8022DB40_Struct *self = object;
    func_8022DB40_StructB *p;
    u16 w82, w84, w86, w88, w8A, w8C;
    s16 sp22;
    f32 sp1C;
    s32 av;
    s16 v1;
    s16 sv0;

    p = self->unk2D4;
    w82 = self->unk82;
    w84 = self->unk84;
    w86 = self->unk86;
    w88 = self->unk88;
    w8A = self->unk8A;
    w8C = self->unk8C;
    switch (p->unk9) {
    case 0:
        if (((self->unk30 << 9) >> 0x1E) == 2) {
            self->unk9A = (u32)((f64)(f32)w86 * 1.5 + (f64)(f32)w8A * 0.5 + (f64)w84 + 0.5);
        } else {
            self->unk9A = (u32)((f64)(f32)w86 * 1.5 + (f64)(f32)w8C * 0.5 + (f64)w84 + 0.5);
        }
        break;
    case 1:
        if (((self->unk30 << 9) >> 0x1E) == 2) {
            self->unk9A = (u32)((f64)(f32)w88 * 1.5 + (f64)(f32)w8A * 0.5 + (f64)w84 + 0.5);
        } else {
            self->unk9A = (u32)((f64)(f32)w88 * 1.5 + (f64)(f32)w8C * 0.5 + (f64)w84 + 0.5);
        }
        break;
    case 2:
        self->unk9A = (u32)((f64)(f32)w8A * 1.5 + (f64)(f32)w8C * 0.5 + (f64)((f32)w84 / 2) + 0.5);
        break;
    case 3:
        self->unk9A = (u32)((f64)(f32)w8A * 0.5 + (f64)(f32)w8C * 1.5 + (f64)((f32)w84 / 2) + 0.5);
        break;
    case 4:
        self->unk9A = (u32)((f64)((f32)(w86 + w88) / 2 + (f32)(w8A + w8C) / 2 + (f32)w84) + 0.5);
        break;
    case 5:
        self->unk9A = (u32)((f64)((f32)((f64)w86 * 0.8) + (f32)((f64)w88 * 0.8) + (f32)w84) + 0.5);
        break;
    case 6:
        self->unk9A = (u32)((f64)((f32)((s32)w86 / 2) + (f32)((s32)w88 / 2) + (f32)((f64)w8A * 0.6) + (f32)((f64)w8C * 0.6) + (f32)w84) + 0.5);
        break;
    case 7:
        self->unk9A = (u32)((f64)((f32)((f64)w86 * 0.6) + (f32)((f64)w88 * 0.6) + (f32)((f64)w8A * 0.3) + (f32)((f64)w8C * 0.3) + (f32)w84) + 0.5);
        break;
    case 8:
        self->unk9A = (u32)((f64)((f32)((f64)w86 * 0.4) + (f32)((f64)w88 * 0.8) + (f32)w84) + 0.5);
        break;
    case 9:
        self->unk9A = (u32)((f32)((f64)w8A * 0.8) + (f32)((f64)w8C * 0.8) + (f32)w84);
        break;
    case 10:
        self->unk9A = (u32)((f64)((f32)((f64)w86 * 0.2) + (f32)((f64)w88 * 0.3) + (f32)((f64)w8A * 0.6) + (f32)((f64)w8C * 0.6) + (f32)w84) + 0.5);
        break;
    case 11:
        self->unk9A = w82;
        break;
    default:
        self->unk9A = w86;
        break;
    }
    sp1C = (f32)((f64)(f32)((f64)(u32)self->unk9A * 0.01) + 0.97);
    sv0 = self->unkAA[p->unkA].v;
    if (sv0 < 0) {
        av = -sv0;
    } else {
        av = sv0;
    }
    v1 = av - p->unkE;
    if (v1 < 0) {
        v1 = 0;
    }
    switch (p->unk11) {
    case 0:
        av = (s16)(p->unkD * v1);
        break;
    case 1:
        av = (s16)(s32)(func_8002FC20((f32)(v1 * 0x6E), av, w8C, w88) * (f32)(u32)p->unkD);
        break;
    case 2:
        av = (s16)(p->unkD * (v1 / 10) * (v1 / 10));
        break;
    case 3:
        av = (s16)(s32)(func_8002FC20((f32)(v1 * 0xDC), av, w8C, w88) * (f32)(u32)p->unkD);
        break;
    case 4:
        av = (s16)(p->unkD * (v1 / 14) * (v1 / 14));
        break;
    default:
        av = sp22;
        break;
    }
    if (av < 0) {
        av = 0;
    }
    av = (s16)(av / 100);
    self->unk9A = (u32)((f64)((f32)(p->unk7 + av) + ((f32)(u32)self->unk4E * sp1C)) + 0.5);
    return self->unk9A;
}
#undef func_8002FC20
#undef func_8022DB40_Struct
#undef func_8022DB40_StructB
#define func_8002FC20 func_8002FC20__func_8022DB40
#undef func_8002FC20
#undef func_80230728_Inner
#undef func_80230728_Struct
#undef func_80232E94_G
#undef func_80232E94_Obj
#undef func_80232E94_Obj2
#undef func_80232E94_Struct


struct func_8022EE7C_Inner {
    u8 pad0[8];
    u8 unk8;
    u8 pad9;
    u8 unkA;
};
struct func_8022EE7C_Struct {
    u8 pad0[0xAA];
    s16 unkAA[1];
    u8 pad1[0x2D4 - 0xAC];
    struct func_8022EE7C_Inner *unk2D4;
    u8 pad2[0x300 - 0x2D8];
    u16 unk300;
};
struct func_8022EE7C_Dst {
    u8 pad0[0xA];
    s16 unkA;
    u8 pad1[0x42 - 0xC];
    s16 unk42;
    u8 pad2[0x2DB - 0x44];
    u8 unk2DB;
};

void func_8022EE7C(s32 arg0, struct func_8022EE7C_Struct *arg1) {
    struct func_8022EE7C_Dst *dst;
    struct func_8022EE7C_Inner *in;
    u16 v;
    s32 a;
    s16 m;
    s16 t;
    u32 b = (u32)D_801BBBF0;

    if ((u32)arg1 == b + 0x44C) {
        dst = (struct func_8022EE7C_Dst *)D_801BC3D8;
    } else {
        dst = (struct func_8022EE7C_Dst *)D_801BC03C;
    }
    in = arg1->unk2D4;
    if (in->unk8 != 0) {
        v = in->unk8;
        t = *(s16 *)((u8 *)arg1 + 0xAA + in->unkA * 6);
        if (t < 0) {
            a = -t;
        } else {
            a = t;
        }
        v = (u32)((((f64)a * 1.5) + 1.0) * (f64)v / 255.0);
        if (dst->unk2DB != 0) {
            v = (u32)((f64)(v / 2) + 0.5);
        }
        if (arg1->unk300 < 0x64) {
            v = (v * arg1->unk300) / 100;
        }
        m = dst->unkA;
        if ((s32)v < m) {
            dst->unk42 = v;
            return;
        }
        dst->unk42 = m;
    }
}


struct func_8022F0E0_Struct {
    u8 pad0[0x50];
    u16 unk50;
    u8 pad52[0x8E - 0x52];
    u16 unk8E[6];
    u8 pad9A[2];
    u16 unk9C;
    u8 pad9E[0x2DF - 0x9E];
    u8 unk2DF;
    u8 pad2E0[0x2F0 - 0x2E0];
    u8 unk2F0;
};

s32 func_8022F0E0(void *arg) {
    struct func_8022F0E0_Struct *arg0 = arg;
    s16 sum;
    u8 i;
    u16 *p;
    s32 mask;
    s32 j;
    f32 f;

    sum = 0;
    for (i = 0, p = arg0->unk8E, mask = arg0->unk2F0; i < 6; i++, p++) {
        j = i;
        if ((u32)mask & (1 << j)) {
            sum += *p;
        }
    }
    f = ((f64)sum * 0.01) / (f64)arg0->unk2DF + 0.99;
    arg0->unk9C = (u32)((f32)arg0->unk50 * f + 0.5);
    return arg0->unk9C;
}


struct func_8022F248_StructA {
    u16 a[3];
};
struct func_8022F248_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
extern struct func_8022F248_StructA D_8023E31C;

#define D_8023E31C D_8023E31C__func_8022F248
#define func_8022F248_Struct func_8022F248_Struct__func_8022F248
#define func_8022F248_StructA func_8022F248_StructA__func_8022F248

#ifndef DPRINT
#define DPRINT(args)
#endif

struct func_8022F248_StructA {
    u16 a[3];
};
struct func_8022F248_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
extern struct func_8022F248_StructA D_8023E31C;

void func_8022F248(struct func_8022F248_Struct *arg0, u16 arg1) {
    struct func_8022F248_StructA ids;
    f32 sum;
    f32 max;
    u16 *p;
    f32 sp14[6];
    u8 i;
    s16 k;
    s16 *r;

    ids = D_8023E31C;
    sum = 0.0f;
    max = 0.0f;
    if (arg0->unk2F0 != 0) {
        for (i = 0, p = arg0->unk8E; i < 6; i++, p++) {
            sp14[i] = *p;
            if (sp14[i] < 1.0) {
                sp14[i] = 1.0f;
            }
            if (arg0->unk2F0 & (1 << i)) {
                if (max < sp14[i]) {
                    max = sp14[i];
                }
            }
        }
        for (k = 0; k < 6; k++) {
            sp14[k] = max / sp14[k];
            if (arg0->unk2F0 & (1 << k)) {
                sum += sp14[k];
            }
        }
        if (sum == 0.0f) {
            sum = 1.0f;
        }
        max = (f32)arg1 / sum;
        for (i = 0, r = arg0->unk2B8; i < 6; i++, r++) {
            if (arg0->unk2F0 & (1 << i)) {
                k = sp14[i] * max;
                *r -= k;
                DPRINT((ids.a[0], ids.a[1], ids.a[2], i, k));
            }
        }
    }
}
#undef DPRINT
#undef D_8023E31C
#undef func_8022F248_Struct
#undef func_8022F248_StructA


extern u16 D_8017DCA8[];
extern u16 D_8017DCB6[];

void func_8022F424(void) {
    s32 i;
    s32 j;
    u16 *p;
    u32 v;
    s32 f;

    f = D_801BBBF0[0x1030];
    p = (f == 0) ? D_8017DCA8 : D_8017DCB6;
    if (f == 0) {
        v = (*(u8 **)(D_801BBBF0 + 0x720))[0xB];
    } else {
        v = D_801BBBF0[0x73C];
    }
    if (*(u16 *)(D_801BBBF0 + 0x2C) != 0xA && *(u16 *)(D_801BBBF0 + 0x2C) != 0xB) {
        if (f == 0 && (D_801BBBF0[0x725] == 0x3E || D_801BBBF0[0x725] == 0x3F || D_801BBBF0[0x725] == 0x52 || D_801BBBF0[0x725] == 0x54 || D_801BBBF0[0x725] == 0x55) && ((*(u32 *)(D_801BBBF0 + 0x47C) << 9) >> 30) == 3) {
            v = (v * 2) & 0xFF;
        }
        i = 0;
        if (f == 0 && D_801BBBF0[0x725] == 0x53 && ((*(u32 *)(D_801BBBF0 + 0x47C) << 9) >> 30) == 3) {
            v = (v >> 1) & 0xFF;
        }
        f = v;
        j = 0;
        do {
            if (f & (1U << j)) {
                v = *p;
                if ((s32)v < 0x270F) {
                    *p = v + 1;
                }
            }
            i = (i + 1) & 0xFF;
            j = i;
            p += 1;
        } while (i < 6);
    }
}


struct func_8022F558_Struct {
    u8 pad0[0x8];
    s16 unk8;
    s16 unkA;
    u8 pad1[0x2D8 - 0xC];
    u8 unk2D8;
    u8 pad2[0x2DB - 0x2D9];
    u8 unk2DB;
    u8 pad3[0x2F8 - 0x2DC];
    u8 unk2F8;
    u8 pad4[0x312 - 0x2F9];
    s16 unk312;
};

void func_8022F558(struct func_8022F558_Struct *arg0) {
    u8 *var_v0;
    s32 temp_v1;

    if (arg0 == (struct func_8022F558_Struct *) (D_801BBBF0 + 0x44C)) {
        var_v0 = D_801BC3D8;
    } else {
        var_v0 = D_801BC03C;
    }
    temp_v1 = var_v0[0x2D8];
    if ((temp_v1 >= 4 && temp_v1 < 8) || temp_v1 == 8 || arg0->unk2DB != 0) {
        arg0->unk312 = 0;
        return;
    }
    if (temp_v1 == 2 || arg0->unk2F8 == 3 || arg0->unk2F8 == 4) {
        arg0->unk312 = (s16) ((s32) ((arg0->unk8 - arg0->unkA) * 0x64) / arg0->unk8);
    }
}


struct func_8022F630_Struct {
    u8 pad[0x2C4];
    s16 values[1];
};

s32 func_8022F630(struct func_8022F630_Struct *arg0, u8 arg1) {
    if (arg1 == 0) {
        return (arg0->values[0] * 6) & 0xFFFF;
    }
    return (arg0->values[arg1] * 10) & 0xFFFF;
}

#define func_8022F630 func_8022F630__func_8022F680

struct func_8022F680_Struct {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[0x24 - 0x1C];
    f32 unk24;
    u8 pad2[0x30 - 0x28];
    u8 unk30;
    u8 pad3[0xA0 - 0x31];
    s16 unkA0;
    u8 pad4[0x2AC - 0xA2];
    s16 unk2AC[6];
    s16 unk2B8[6];
};
struct func_8022F680_Ret {
    u8 pad0[0x90];
    u8 unk90;
};
extern s16 func_8022F630();

extern u8 D_803896DC[];

void func_8022F680(s32 arg0, struct func_8022F680_Struct *arg1) {
    if ((arg1->unk2B8[0] < 0) && (arg1->unk2AC[0] == 0)) {
        arg1->unk2AC[0] = func_8022F630(arg1, 0);
        arg1->unk30 = (u8) ((arg1->unk30 & 0xFFE1) | 2);
    }
    if ((arg1->unk2B8[1] < 0) && (arg1->unk2AC[1] == 0)) {
        arg1->unk2AC[1] = func_8022F630(arg1, 1);
    }
    if ((arg1->unk2B8[2] < 0) && (arg1->unk2AC[2] == 0)) {
        arg1->unk2AC[2] = func_8022F630(arg1, 2);
        if (arg1->unk24 == 0.0f) {
            arg1->unk24 = arg1->unk18;
            arg1->unk18 = (f32) ((f64) arg1->unk18 * 1.2);
        }
    }
    if ((arg1->unk2B8[3] < 0) && (arg1->unk2AC[3] == 0)) {
        arg1->unk2AC[3] = func_8022F630(arg1, 3);
        if (arg1->unk24 == 0.0f) {
            arg1->unk24 = arg1->unk18;
            arg1->unk18 = (f32) ((f64) arg1->unk18 * 1.2);
        }
    }
    if ((arg1->unk2B8[4] < 0) && (arg1->unk2AC[4] == 0)) {
        arg1->unkA0 = 0x32;
        arg1->unk2AC[4] = func_8022F630(arg1, 4);
        func_80005670(arg0, D_803896DC)->unk90 = 1;
    }
    if ((arg1->unk2B8[5] < 0) && (arg1->unk2AC[5] == 0)) {
        arg1->unkA0 = 0x32;
        arg1->unk2AC[5] = func_8022F630(arg1, 5);
        func_80005670(arg0, D_803896DC)->unk90 = 1;
    }
}
#undef func_8022F630



struct func_8022F850_Struct {
    s16 unk0;
    u8 pad2[0x18 - 2];
    f32 unk18;
    u8 pad1C[0x24 - 0x1C];
    f32 unk24;
    u8 pad28[0x30 - 0x28];
    u8 unk30;
    u8 pad31[0xA0 - 0x31];
    s16 unkA0;
    u8 padA2[0x2AC - 0xA2];
    s16 unk2AC[6];
    s16 unk2B8[6];
    s16 unk2C4[6];
};

void func_8022F850(struct func_8022F850_Struct *self) {
    u8 i;
    s16 *timer;
    s16 *percent;
    s16 *value;

    i = 0;
    timer = self->unk2AC;
    percent = self->unk2C4;
    value = self->unk2B8;
    do {
        if (*timer > 0) {
            (*timer)--;
            if (*timer == 0) {
                switch (i) {
                case 0:
                    self->unk30 &= 0xFFE1;
                    break;
                case 2:
                    if (self->unk2AC[3] == 0) {
                        self->unk18 = self->unk24;
                        self->unk24 = 0.0f;
                    }
                    break;
                case 3:
                    if (self->unk2AC[2] == 0) {
                        self->unk18 = self->unk24;
                        self->unk24 = 0.0f;
                    }
                    break;
                case 4:
                    if (self->unk2AC[5] == 0) {
                        self->unkA0 = 0;
                    }
                    break;
                case 5:
                    if (self->unk2AC[4] == 0) {
                        self->unkA0 = 0;
                    }
                    break;
                }
                (*percent)++;
                if (*percent >= 0x65) {
                    *percent = 0x64;
                }
                *value = *percent * self->unk0 / 100;
            }
        }
        i++;
        timer++;
        percent++;
        value++;
    } while (i < 6);
}


typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x2C - 0xC];
    u8 unk2C;
    u8 pad2D[0x32 - 0x2D];
    u16 unk32;
    u8 pad34[0x36 - 0x34];
    u16 unk36;
    u32 unk38;
    u8 pad3C[0x4A - 0x3C];
    s16 unk4A;
    u8 pad4C[0x60 - 0x4C];
    u16 unk60;
    u8 pad62[0x64 - 0x62];
    u16 unk64;
    u8 pad66[0x68 - 0x66];
    u16 unk68;
    u8 pad6A[0x9E - 0x6A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
    u8 padA7[0x2BA - 0xA7];
    s16 unk2BA;
} func_8022F99C_Struct;

typedef struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0x30 - 0x2E];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    func_8022F99C_Struct *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8022F99C_Struct *unkEC;
} func_8022F99C_G;

#define func_8022F99C_G func_8022F99C_G__func_8022F99C
#define func_8022F99C_Struct func_8022F99C_Struct__func_8022F99C

typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x2C - 0xC];
    u8 unk2C;
    u8 pad2D[0x32 - 0x2D];
    u16 unk32;
    u8 pad34[0x36 - 0x34];
    u16 unk36;
    u32 unk38;
    u8 pad3C[0x4A - 0x3C];
    s16 unk4A;
    u8 pad4C[0x60 - 0x4C];
    u16 unk60;
    u8 pad62[0x64 - 0x62];
    u16 unk64;
    u8 pad66[0x68 - 0x66];
    u16 unk68;
    u8 pad6A[0x9E - 0x6A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
    u8 padA7[0x2BA - 0xA7];
    s16 unk2BA;
} func_8022F99C_Struct;

typedef struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0x30 - 0x2E];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    func_8022F99C_Struct *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8022F99C_Struct *unkEC;
} func_8022F99C_G;

#undef func_8022F99C_Struct
#define func_8022F99C_Struct func_8022F99C_Struct__func_8022F99C_c90018da


typedef struct func_8022F99C_Struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x2C - 0xC];
    u8 unk2C;
    u8 pad2D[0x32 - 0x2D];
    u16 unk32;
    u8 pad34[0x36 - 0x34];
    u16 unk36;
    u32 unk38;
    u8 pad3C[0x4A - 0x3C];
    s16 unk4A;
    u8 pad4C[0x60 - 0x4C];
    u16 unk60;
    u8 pad62[0x64 - 0x62];
    u16 unk64;
    u8 pad66[0x68 - 0x66];
    u16 unk68;
    u8 pad6A[0x9E - 0x6A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
    u8 padA7[0x2BA - 0xA7];
    s16 unk2BA;
} func_8022F99C_Struct;

typedef struct func_8022F99C_StructG {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0x30 - 0x2E];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    func_8022F99C_Struct *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8022F99C_Struct *unkEC;
} func_8022F99C_StructG;

void func_8022F99C(func_8022F99C_Struct *arg0) {
    func_8022F99C_Struct *other;
    func_8022F99C_Struct *obj;
    s32 div;
    u8 *base;
    u32 w;

    base = (u8 *)arg0 - 0x44C;
    if (base == D_801BBBF0) {
        other = (func_8022F99C_Struct *)D_801BC3D8;
    } else {
        other = (func_8022F99C_Struct *)D_801BC03C;
    }
    if (base == D_801BBBF0) {
        obj = ((func_8022F99C_StructG *)D_801BBBF0)->unkDC;
    } else {
        obj = ((func_8022F99C_StructG *)D_801BBBF0)->unkEC;
    }
    if (arg0->unkA6 & 0x80) {
        div = 1;
        goto block_25;
    }
    w = arg0->unk38;
    if ((w << 1 >> 30) == 1 || (w << 1 >> 30) == 2 || (other->unk38 << 1 >> 30) == 1 || (other->unk38 << 1 >> 30) == 2) {
        div = 0xFFFF;
        goto block_25;
    }
    if (w >> 31) {
        div = 0x80;
        goto block_25;
    }
    if (arg0->unk2BA < 0) {
        div = 0x10;
        goto block_25;
    }
    if (((u32)arg0->unk32 >> 13) == 4 &&
        ((obj->unk36 != 0xF5 && obj->unk36 != 0xF6) || ((func_8022F99C_StructG *)D_801BBBF0)->unk2C == 10)) {
        if (arg0->unk2C++ % 10 == 9) {
            arg0->unk60 = 0xFFFF;
        } else {
            arg0->unk60 = 0;
        }
        return;
    }
    div = 8;
block_25:
    if (arg0->unkA >= arg0->unk4A) {
        arg0->unk60 = 0;
        arg0->unk68 = 0;
        return;
    }
    if (arg0->unk9E != 0) {
        arg0->unk60 = 0;
        arg0->unk68 = 0;
        return;
    }
    if (((func_8022F99C_StructG *)D_801BBBF0)->unk30 % div == 0) {
        arg0->unk68 += arg0->unk64 % 10;
        arg0->unk60 = arg0->unk64 / 10 + arg0->unk68 / 10;
        if (arg0->unk68 >= 10) {
            arg0->unk68 %= 10;
        }
    } else {
        arg0->unk60 = 0;
    }
}
#undef func_8022F99C_Struct
#define func_8022F99C_Struct func_8022F99C_Struct__func_8022F99C
#undef func_8022F99C_G
#undef func_8022F99C_Struct


typedef struct func_8022FC38_Struct {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    u32 unk30_0 : 11;
    u32 unk30_11 : 2;
    u32 unk30_13 : 19;
    u8 pad34[0x38 - 0x34];
    u32 unk38_0 : 1;
    u32 unk38_1 : 2;
    u32 unk38_3 : 29;
    u8 pad3C[0x5E - 0x3C];
    u16 unk5E;
    u8 pad60[0x62 - 0x60];
    u16 unk62;
    u8 pad64[0x66 - 0x64];
    u16 unk66;
    u8 pad68[0xA6 - 0x68];
    u8 unkA6;
    u8 padA7[0x30E - 0xA7];
    u16 unk30E;
    u8 pad310[0x398 - 0x310];
    u8 unk398;
} func_8022FC38_Struct;

typedef struct func_8022FC38_E {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x74 - 0x38];
    u8 unk74;
    u8 unk75;
} func_8022FC38_E;

typedef struct func_8022FC38_N {
    u8 pad0[0x1C];
    s32 unk1C;
} func_8022FC38_N;

typedef struct func_8022FC38_M {
    u8 pad0[0x5C];
    func_8022FC38_N *unk5C;
} func_8022FC38_M;

typedef struct func_8022FC38_G {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[2];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    func_8022FC38_M *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_8022FC38_M *unkEC;
    u8 padF0[0x444 - 0xF0];
    func_8022FC38_E *unk444;
    func_8022FC38_E *unk448;
} func_8022FC38_G;

#define GG ((func_8022FC38_G *)D_801BBBF0)

extern u16 func_8022559C(s32, func_8022FC38_Struct *, u8 *, u8 *);

void func_8022FC38(func_8022FC38_Struct *arg0) {
    u8 *other;
    s32 id;
    s32 r;
    u16 speed;
    func_8022FC38_E *e;
    func_8022FC38_E *t;
    s32 cnt;
    u16 d;
    u8 *base;

    base = (u8 *)arg0 - 0x44C;
    if (base == D_801BBBF0) {
        other = D_801BC3D8;
    } else {
        other = D_801BC03C;
    }
    id = (base == D_801BBBF0) ? GG->unkDC->unk5C->unk1C : GG->unkEC->unk5C->unk1C;
    e = (base == D_801BBBF0) ? GG->unk444 : GG->unk448;
    t = (func_8022FC38_E *)((base == D_801BBBF0) ? GG->unkDC : GG->unkEC);
    r = func_8022559C(id, arg0, D_801BBBF0, other);
    if (arg0->unkA6 & 0x40) {
        speed = 1;
    } else if (arg0->unk30_11 != 0) {
        speed = 1;
    } else if (arg0->unk38_1 == 1 || arg0->unk38_1 == 2 || ((func_8022FC38_Struct *)other)->unk38_1 == 2) {
        speed = -3;
    } else if (arg0->unk38_0 != 0) {
        speed = 2;
    } else if ((((u32)*(u16 *)((u8 *)arg0 + 0x32) >> 13) == 4 || r == 0x16 || r == 0x1B || r == 0x1C) &&
               ((t->unk36 != 0xF5 && t->unk36 != 0xF6 && t->unk36 != 0x56 && t->unk36 != 0x147 &&
                 t->unk36 != 0x5A && t->unk36 != 0x5B) || GG->unk2C == 10)) {
        speed = 8;
    } else {
        speed = 1;
    }
    if (arg0->unkA < 20) {
        speed += 2;
    }
    d = arg0->unk62 - arg0->unk6 / 100;
    if (GG->unk30 % speed == 0) {
        if ((arg0->unk66 += d) >= 10) {
            arg0->unk5E = 1;
            arg0->unk66 %= 10;
        } else {
            arg0->unk5E = 0;
        }
    } else {
        arg0->unk5E = 0;
    }
    cnt = arg0->unk398;
    if (cnt != 0 && arg0->unk6 < arg0->unk4 && e->unk74 == 0 && GG->unk2C != 10) {
        arg0->unk398 = cnt - 1;
        arg0->unk5E = 0;
        if (arg0->unk398 == 0) {
            arg0->unk5E = 1;
        }
    } else if (arg0->unk6 != 0 && arg0->unk6 < arg0->unk4 && arg0->unk6 % 100 == 0 && e->unk74 == 0 &&
               cnt == 0 && GG->unk2C != 10) {
        if (e->unk75 == 1) {
            arg0->unk398 = 0x1F;
        }
        if (e->unk75 == 3) {
            arg0->unk398 = 0xF;
        }
        if (e->unk75 == 0) {
            arg0->unk398 = 8;
        }
    }
    if (arg0->unk6 == arg0->unk4) {
        if (arg0->unk30E < 0xFFFF) {
            arg0->unk30E++;
        }
    }
}


struct func_8022FFFC_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[0x40 - 0x32];
    s16 unk40;
    u8 pad2[0x9E - 0x42];
    u16 unk9E;
    u8 pad3[0xA4 - 0xA0];
    u8 unkA4;
};
extern void func_803796E4();

#define func_8022FFFC_Struct func_8022FFFC_Struct__func_8022FFFC


struct func_8022FFFC_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[0x40 - 0x32];
    s16 unk40;
    u8 pad2[0x9E - 0x42];
    u16 unk9E;
    u8 pad3[0xA4 - 0xA0];
    u8 unkA4;
};

void func_8022FFFC(struct func_8022FFFC_Struct *obj) {
    s32 g = (s32)D_801BBBF0;
    struct func_8022FFFC_Struct *v1;

    if ((s32)obj == g + 0x44C) {
        v1 = (struct func_8022FFFC_Struct *)D_801BC3D8;
    } else {
        v1 = (struct func_8022FFFC_Struct *)D_801BC03C;
    }
    if (obj->unk9E != 0 && (*(u16 *)(g + 0x30) & 1) && !(obj->unk30 & 7) && !(v1->unk30 & 7)) {
        if ((obj->unk9E % 10) == 0) {
            obj->unk40 = (obj->unkA4 * 10) / 100;
        }
        obj->unk9E = obj->unk9E - 1;
        if (obj->unk9E == 0) {
            func_803796E4(obj, g);
        }
    }
}
#undef func_8022FFFC_Struct


void func_802300F0(u8 *arg0) {
    u8 temp_t6;
    u8 temp_v0;

    temp_v0 = arg0[0x396];
    if (temp_v0 != 0) {
        temp_t6 = temp_v0 - 1;
        arg0[0x396] = temp_t6;
        if (!(temp_t6 & 0xFF)) {
            arg0[0x30] = (u8) (arg0[0x30] & 0xFFE1);
        }
    }
}



#define D_8023FB20 D_8023FB20__func_8023011C


extern f64 D_8023FB20;

struct func_8023011C_Struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u8 unk30;
    u8 pad31[0x2F4 - 0x31];
    f32 unk2F4;
    u8 unk2F8;
    u8 pad2F9[0x300 - 0x2F9];
    u16 unk300;
    u8 pad302[0x44C - 0x302];
};

void func_8023011C(u16 arg0, struct func_8023011C_Struct *arg1) {
    u8 *v;
    s32 a;

    if (arg1 ==(struct func_8023011C_Struct *)D_801BBBF0 + 1) {
        v = D_801BC3D8;
    } else {
        v = D_801BC03C;
    }
    a = arg0;
    if (arg1->unk2 - a <= 0) {
        arg1->unk30 = (arg1->unk30 & 0xFF9F) | 0x20;
    }
    if ((f64)((struct func_8023011C_Struct *)v)->unk2F4 == 1.0 && ((struct func_8023011C_Struct *)v)->unk300 >= 0x64) {
        if ((f64)(u32)arg0 > (f64)arg1->unk0 * (0.05)) {
            arg1->unk2F8 = 3;
            return;
        }
    }
    if (a < arg1->unk0 * 15 / 100) {
        arg1->unk2F8 = 1;
        return;
    }
    if (a < arg1->unk0 / 4) {
        arg1->unk2F8 = 2;
        return;
    }
    if (a < arg1->unk0 * 35 / 100) {
        arg1->unk2F8 = 3;
        return;
    }
    arg1->unk2F8 = 4;
}
#undef D_8023FB20


extern u8 D_801842A0[];

struct func_802302D0_Inner {
    u8 pad0[0x1A];
    u8 unk1A;
};

struct func_802302D0_Struct {
    u8 pad0[0x2D4];
    struct func_802302D0_Inner *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 unk2DA;
};

void func_802302D0(struct func_802302D0_Struct *arg0, struct func_802302D0_Struct *arg1) {
    u8 flag;

    flag = 1;
    if (arg0->unk2D4 == NULL) {
        arg0->unk2D4 = (struct func_802302D0_Inner *) D_801842A0;
    }
    if (arg1->unk2D4 == NULL) {
        arg1->unk2D4 = (struct func_802302D0_Inner *) D_801842A0;
    }
    arg1->unk2DA = flag;
    arg0->unk2DA = flag;
    arg0->unk2D9 = arg1->unk2D4->unk1A;
}


struct func_80230318_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 unk2DA;
    u8 unk2DB;
};

#define A ((struct func_80230318_Struct *)arg0)
#define B ((struct func_80230318_Struct *)arg1)
extern f32 D_801BC780;
#define F D_801BC780

void func_80230318(struct func_80231B28_Struct *arg0, struct func_80231B28_Struct *arg1) {
    s8 r;

    if (arg0 == NULL) {
        arg0 = (struct func_80231B28_Struct *)D_801BC03C;
    }
    if (arg1 == NULL) {
        arg1 = (struct func_80231B28_Struct *)D_801BC3D8;
    }
    r = func_8022B640(10);
    if (A->unk2D8 == 0xD) {
        if (r < 8 || F < 30.0f) {
            A->unk2D9 = 1;
            A->unk2DB = 1;
            if (r != 0 || F < 30.0f) {
                B->unk2DA = 1;
            } else {
                B->unk2DA = 0;
            }
        } else {
            A->unk2DB = 0;
            B->unk2DA = 1;
        }
    } else if (A->unk2D8 == 0xE) {
        if (r < 5 || F < 30.0f) {
            A->unk2DB = 0;
            B->unk2DA = 1;
        } else {
            A->unk2DB = 1;
            B->unk2DA = 0;
        }
    } else if (A->unk2D8 == 0xF) {
        A->unk2DB = 0;
        B->unk2DA = 1;
    } else if (A->unk2D8 == 0x14) {
        A->unk2DB = 0;
        B->unk2DA = 1;
    }
}


void func_80230484(u8 *arg0) {
    arg0[0x2DB] = 1;
    arg0[0x2D9] = 1;
}

extern s32 func_80378EBC();


typedef struct func_80230494_Struct { s32 w[0x19]; } func_80230494_Struct;
typedef struct func_80230494_Struct2 { s32 w[0x18]; } func_80230494_Struct2;
extern func_80230494_Struct D_8023E324;

u8 func_80230494(void) {
    s32 r;
    s32 i;
    func_80230494_Struct2 buf;

    *(func_80230494_Struct *)&buf = D_8023E324;
    r = func_80378EBC();
    i = r & 0xFFFF;
    if (r >= 0x64) {
        i = 0x63;
    }
    return ((u8 *)&buf)[i];
}




u16 func_80230500(s32 arg0, u8 arg1) {
    u16 sum;
    u8 i;
    s32 r;
    s32 t;
    u16 n;

    sum = 0;
    r = func_80378EBC(arg0);
    n = r;
    i = 0;
    if (r > 0) {
        do {
            t = func_8022B640((u16)(200 / n + 0.5));
            i++;
            sum = sum + t;
        } while (i < n);
    }
    sum = (f32)sum / (f32)arg1 + 0.5;
    return sum;
}



#define func_80230494 func_80230494__func_80230728
#define func_80230500 func_80230500__func_80230728
#define func_80231B28_Struct func_80231B28_Struct__func_80230728
u8 func_80230494(void);
u16 func_80230500(s32 arg0, u8 arg1);
struct func_80231B28_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};


struct func_80230728_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct func_80230728_Ent {
    u8 pad0[0xAA];
    s16 unkAA;
    u8 unkAC;
};
struct func_80230728_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct func_80230728_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
#define func_80230494 func_80230494__func_80230728_u32
extern u32 func_80230494(void *);

#define arg0 ((struct func_80230728_Struct *)a0)
#define arg1 ((struct func_80230728_Struct *)a1)
#define func_80231B28_Struct func_80231B28_Struct__func_80231B28
#undef arg0
#undef arg1
#undef func_80230494
#undef func_80230500
#undef func_80231B28_Struct
#define func_80230494 func_80230494__func_80230728_c5e85c92
#define func_80230500 func_80230500__func_80230728_c5e85c92
#define func_80230728_Ent func_80230728_Ent__func_80230728_c5e85c92
#define func_80230728_Inner func_80230728_Inner__func_80230728_c5e85c92
#define func_80230728_Struct func_80230728_Struct__func_80230728_c5e85c92
#define func_80231B28_Struct func_80231B28_Struct__func_80230728_c5e85c92
u16 func_80230500(s32 arg0, u8 arg1);
struct func_80231B28_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};

struct func_80230728_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct func_80230728_Ent {
    u8 pad0[0xAA];
    s16 unkAA;
    u8 unkAC;
};
struct func_80230728_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct func_80230728_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
extern u32 func_80230494(void *);

#define arg0 ((struct func_80230728_Struct *)a0)
#define arg1 ((struct func_80230728_Struct *)a1)
#define func_80231B28_Struct func_80231B28_Struct__func_80231B28
void func_80230728(struct func_80231B28_Struct *a0, struct func_80231B28_Struct *a1) {
    s16 x;
    s16 s;
    s16 dy;
    u16 r;
    u32 r2;
    struct func_80230728_Inner *q;
    struct func_80230728_Ent *ent;

    r = func_80230500((s32)arg0, 1);
    dy = (s16)(arg0->unk52 - arg1->unk52);
    s = (*(s16 *)((u8 *)arg0 + arg1->unk2D4->unkA * 6 + 0xAA)) + (u32)(arg0->unk54 - arg1->unk54)
        + ((arg0->unk56 & 0x3F00) >> 8) + arg0->unk2D + dy + r;
    s = (s32)((f32)s * (f32)arg0->unk399 / 100.0f + 0.5);
    r2 = func_80230494(arg1);
    q = arg1->unk2D4;
    ent = (struct func_80230728_Ent *)((u8 *)arg1 + q->unkA * 6);
    x = q->unk15[arg1->unk38 << 6 >> 29] + q->unk4 + (ent->unkAA * r2);
    x = (s32)((f32)(0x64 - (ent->unkAC * 2)) * (f32)x / 100.0f);
    if (x < s) {
        arg0->unk2DA = 1;
        arg0->unk2DB = 1;
        arg1->unk2DA = 1;
        if (arg0->unk399 >= 6) {
            arg0->unk399 -= 5;
        }
    } else {
        arg0->unk2DA = 0;
        arg0->unk2DB = 0;
        arg1->unk2DA = 1;
        if (arg0->unk399 < 0xEB) {
            arg0->unk399 += 0x14;
        } else {
            arg0->unk399 = 0xFF;
        }
    }
}
#undef arg0
#undef arg1
#undef func_80230494
#undef func_80230500
#undef func_80230728_Ent
#undef func_80230728_Inner
#undef func_80230728_Struct
#undef func_80231B28_Struct
#define arg0 ((struct func_80230728_Struct *)a0)
#define arg1 ((struct func_80230728_Struct *)a1)
#define func_80230494 func_80230494__func_80230728_u32
#define func_80230500 func_80230500__func_80230728
#define func_80231B28_Struct func_80231B28_Struct__func_80231B28
#undef func_80231B28_Struct
#undef func_80230494
#undef arg0
#undef arg1
#undef func_80230494
#undef func_80230500
#undef func_80231B28_Struct

#define func_80230494 func_80230494__func_80230930
#define func_80230500 func_80230500__func_80230930
u16 func_80230500(s32 arg0, u8 arg1);
struct func_80231B28_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};


struct func_80230930_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad1[0x15 - 0xB];
    s8 unk15[1];
};
struct func_80230930_Ent {
    s16 a;
    u8 b;
    u8 c;
    s16 d;
};
struct func_80230930_Struct {
    u8 pad0[0x38];
    u32 unk38_hi : 6;
    u32 unk38 : 3;
    u32 unk38_lo : 23;
    u8 pad1[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad2[0xAA - 0x58];
    struct func_80230930_Ent unkAA[1];
    u8 pad3[0x2D4 - 0xB0];
    struct func_80230930_Inner *unk2D4;
    u8 pad4[0x2DA - 0x2D8];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad5[0x399 - 0x2DC];
    u8 unk399;
};
extern u32 func_80230494(void *);

#define P0 ((struct func_80230930_Struct *)arg0)
#define P1 ((struct func_80230930_Struct *)arg1)

void func_80230930(struct func_80231B28_Struct *arg0, struct func_80231B28_Struct *arg1) {
    s16 a1;
    s16 sp1C;
    u16 t1;
    s16 d52;
    s32 x;
    u32 r;

    t1 = func_80230500((s32)arg0, 2);
    a1 = P0->unkAA[P1->unk2D4->unkA].a;
    if (P0->unkAA[P1->unk2D4->unkA].a < 0) {
        a1 *= 2;
    }
    d52 = P0->unk52 - P1->unk52;
    sp1C = (P0->unk54 - P1->unk54) + ((P0->unk56 & 0x3F00) >> 8) + d52 + t1 + a1;
    sp1C = (sp1C * (f32)P0->unk399) / 100.0f + 0.5;
    r = func_80230494(arg1);
    x = P1->unkAA[P1->unk2D4->unkA].a * r + (P1->unk2D4->unk15[P1->unk38] + P1->unk2D4->unk4);
    x = (s16)x;
    x = (s16)((f32)(100 - P1->unkAA[P1->unk2D4->unkA].b * 10) * x / 100.0f);
    if (sp1C >= x) {
        P0->unk2DA = 1;
        P1->unk2DA = 0;
        P0->unk2DB = 1;
        if (P0->unk399 >= 0xB) {
            P0->unk399 -= 0xA;
        }
    } else {
        P0->unk2DA = 0;
        P1->unk2DA = 1;
        P0->unk2DB = 0;
        if (P0->unk399 < 0xD7) {
            P0->unk399 += 0x28;
            return;
        }
        P0->unk399 = 0xFF;
    }
}
#undef func_80230494
#undef func_80230500

#define func_80230494 func_80230494__func_80230B58

struct func_80230B58_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0xA - 5];
    u8 unkA;
    u8 pad1[0x15 - 0xB];
    s8 unk15[5];
    u8 unk1A;
};
struct func_80230B58_Ent {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 unk4;
    u8 pad5;
};
struct func_80230B58_Struct {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xA8 - 0x58];
    struct func_80230B58_Ent ent[1];
    u8 pad2[0x2D4 - 0xAE];
    struct func_80230B58_Inner *unk2D4;
    u8 pad2D8[0x2D9 - 0x2D8];
    u8 unk2D9;
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
extern s32 func_80230494(void *);

#define func_80230728_Inner func_80230728_Inner__func_80230B58_925244dd
#define func_80230728_Struct func_80230728_Struct__func_80230B58_925244dd
#define func_80230B58_Struct func_80230B58_Struct__func_80230B58_925244dd
struct func_80230728_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct func_80230728_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct func_80230728_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
#define arg0 ((struct func_80230728_Struct *)a0)
#define arg1 ((struct func_80230728_Struct *)a1)


struct func_80230B58_StructInner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0xA - 5];
    u8 unkA;
    u8 pad1[0x15 - 0xB];
    s8 unk15[5];
    u8 unk1A;
};
struct func_80230B58_StructEnt {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 unk4;
    u8 pad5;
};
struct func_80230B58_Struct {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xA8 - 0x58];
    struct func_80230B58_StructEnt ent[1];
    u8 pad2[0x2D4 - 0xAE];
    struct func_80230B58_StructInner *unk2D4;
    u8 pad2D8[0x2D9 - 0x2D8];
    u8 unk2D9;
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};

s32 func_80230B58(struct func_80230B58_Struct *source, struct func_80230B58_Struct *target) {
    s16 v;
    s16 s;
    s16 x;
    u16 t;
    s32 r;
    s16 d;
    struct func_80230B58_StructInner *in;

    s = 0;
    t = func_80230500((s32)source, 3);
    in = target->unk2D4;
    v = source->ent[in->unkA].unk2;
    if (v < 0) {
        v *= 3;
    }
    d = source->unk52 - target->unk52;
    s = source->ent[in->unk1A].unk0 * source->ent[in->unk1A].unk2 + (u32)(source->unk54 - target->unk54) + ((source->unk56 & 0x3F00) >> 8) + d + t + v;
    s = (s32)((f32)s * (f32)source->unk399 / 100.0f + 0.5);
    r = func_80230494__func_80230930(target);
    in = target->unk2D4;
    x = target->ent[in->unkA].unk2 * r + (u32)(in->unk15[(target->unk38 << 6) >> 29] + in->unk4);
    x = (f32)(100 - target->ent[in->unkA].unk4 * 10) * (f32)x / 100.0f;
    if (x < s) {
        source->unk2DA = 1;
        source->unk2D9 = target->unk2D4->unk1A;
        source->unk2D4 = (void *)(D_801842A0 + source->unk2D9 * 0x1C);
        target->unk2DA = 0;
        source->unk2DB = 1;
        target->unk2DB = 0;
        if (source->unk399 >= 0x15) {
            source->unk399 -= 0x14;
        }
    } else {
        source->unk2DA = 0;
        target->unk2DA = 1;
        source->unk2DB = 0;
        if (source->unk399 < 0xAF) {
            source->unk399 += 0x50;
        } else {
            source->unk399 = 0xFF;
        }
    }
}
#undef arg0
#undef arg1
#undef func_80230728_Inner
#undef func_80230728_Struct
#undef func_80230B58_Struct
#undef func_80230494



#define D_801842A5 D_801842A5__func_80230DD4
#define D_80230DD4 D_80230DD4__func_80230DD4
#define D_8038972C D_8038972C__func_80230DD4
#define func_80005670 func_80005670__func_80230DD4
#define func_80020718 func_80020718__func_80230DD4
#define func_8013D3F8 func_8013D3F8__func_80230DD4
#define func_8022B640 func_8022B640__func_80230DD4
#define func_8022DA7C func_8022DA7C__func_80230DD4
#define func_8022DA7C_A func_8022DA7C_A__func_80230DD4
#define func_8022DA7C_B func_8022DA7C_B__func_80230DD4
#define func_8022DA7C_C func_8022DA7C_C__func_80230DD4
#define func_8022F248 func_8022F248__func_80230DD4
#define func_8022F248_Struct func_8022F248_Struct__func_80230DD4
#define func_8022F680_Ret func_8022F680_Ret__func_80230DD4
#define func_8023011C func_8023011C__func_80230DD4
struct func_8022F680_Ret {
    u8 pad0[0x90];
    u8 unk90;
};
extern struct func_8022F680_Ret *func_80005670();
s32 func_8022B640(u16 arg0);
struct func_8022DA7C_C { u8 pad[0x12]; s16 u12; };
struct func_8022DA7C_B { u8 pad[0x2C]; struct func_8022DA7C_C *u2C; };
struct func_8022DA7C_A { u8 pad[0x24]; struct func_8022DA7C_B *u24; };
s32 func_8022DA7C(struct func_8022DA7C_A *arg0);
struct func_8022F248_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
void func_8022F248(struct func_8022F248_Struct *arg0, u16 arg1);


extern u8 D_8038972C[];
extern u8 D_801842A5[];
extern void func_80020718(s32);
extern s32 func_8013D3F8(void *);
extern void func_8023011C(u16);

#define BYTE(p,n) (((u8 *)(p))[n])
#define HALF(p,n) (*(s16 *)((u8 *)(p)+(n)))
#define UHALF(p,n) (*(u16 *)((u8 *)(p)+(n)))
#define PTR(p,n) (*(u8 **)((u8 *)(p)+(n)))
#define FLOAT(p,n) (*(f32 *)((u8 *)(p)+(n)))
#define SCALE(n) \
    shift = BYTE(PTR(arg3,0x334),n); damage = (s16)((f32)damage * (f32)(u32)(u8)shift / 100.0f + 0.5); \
    break;

#undef BYTE
#undef D_801842A5
#undef D_80230DD4
#undef D_8038972C
#undef FLOAT
#undef HALF
#undef PTR
#undef UHALF
#undef func_80005670
#undef func_80020718
#undef func_8013D3F8
#undef func_8022B640
#undef func_8022DA7C
#undef func_8022DA7C_A
#undef func_8022DA7C_B
#undef func_8022DA7C_C
#undef func_8022F248
#undef func_8022F248_Struct
#undef func_8022F680_Ret
#undef func_8023011C
#define D_801842A5 D_801842A5__func_80230DD4_1f717c0a
#define D_80230DD4 D_80230DD4__func_80230DD4_1f717c0a
#define D_8038972C D_8038972C__func_80230DD4_1f717c0a
#define func_80005670 func_80005670__func_80230DD4_1f717c0a
#define func_80020718 func_80020718__func_80230DD4_1f717c0a
#define func_8013D3F8 func_8013D3F8__func_80230DD4_1f717c0a
#define func_8022B640 func_8022B640__func_80230DD4_1f717c0a
#define func_8022DA7C func_8022DA7C__func_80230DD4_1f717c0a
#define func_8022DA7C_A func_8022DA7C_A__func_80230DD4_1f717c0a
#define func_8022DA7C_B func_8022DA7C_B__func_80230DD4_1f717c0a
#define func_8022DA7C_C func_8022DA7C_C__func_80230DD4_1f717c0a
#define func_8022F248 func_8022F248__func_80230DD4_1f717c0a
#define func_8022F248_Struct func_8022F248_Struct__func_80230DD4_1f717c0a
#define func_8022F680_Ret func_8022F680_Ret__func_80230DD4_1f717c0a
#define func_8023011C func_8023011C__func_80230DD4_1f717c0a
struct func_8022F680_Ret {
    u8 pad0[0x90];
    u8 unk90;
};
extern struct func_8022F680_Ret *func_80005670();
s32 func_8022B640(u16);
struct func_8022DA7C_C { u8 pad[0x12]; s16 u12; };
struct func_8022DA7C_B { u8 pad[0x2C]; struct func_8022DA7C_C *u2C; };
struct func_8022DA7C_A { u8 pad[0x24]; struct func_8022DA7C_B *u24; };
s32 func_8022DA7C(struct func_8022DA7C_A *);
struct func_8022F248_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
void func_8022F248(struct func_8022F248_Struct *, u16);


extern u8 D_8038972C[];
extern u8 D_801842A5[];
extern void func_80020718(s32);
extern s32 func_8013D3F8(void *);
extern void func_8023011C(u16);

#define BYTE(p,n) (((u8 *)(p))[n])
#define HALF(p,n) (*(s16 *)((u8 *)(p)+(n)))
#define UHALF(p,n) (*(u16 *)((u8 *)(p)+(n)))
#define PTR(p,n) (*(u8 **)((u8 *)(p)+(n)))
#define FLOAT(p,n) (*(f32 *)((u8 *)(p)+(n)))

s32 func_80230DD4(s32 owner, u16 attack, u16 guard, u8 *self)
{
    s32 fl;
    u8 *other;
    s16 damage;
    u8 *effect;
    f32 f;
    f32 g;
    u8 *info;
    s32 percent;

    if (D_801BBBF0 == self - 0x44C) other = D_801BC3D8;
    else other = D_801BC03C;
    damage = attack - guard;
    if (D_801BBBF0 == self - 0x44C) info = PTR(D_801BBBF0,0x444);
    else info = PTR(D_801BBBF0,0x448);
    if (damage < 0) damage = 0;
    if (UHALF(other,0x300) < 100 && BYTE(other,0x2D9) < 0x52) {
        g = UHALF(other,0x300) % 100;
        damage = (s16)((f32)damage * g / 100.0f + 0.5);
    }
    if (BYTE(other,0x2D8) < 2) {
        f = FLOAT(other,0x2F4);
        damage = (s16)((f32)damage * f + 0.5);
        if (f <= 0.33333) {
            effect = (u8 *)func_80005670(owner,D_8038972C);
            BYTE(effect,0x90) = 1;
            damage /= 2;
        } else if (f >= 1.0) {
            BYTE(other,0x30C)++;
            if (UHALF(other,0x300) >= 100) {
                if (((s8 *)other)[0x2D] % (64-((UHALF(other,0x302) < 20) ? 32 : 0)) == 0) {
                    damage = (s16)((f32)damage * 2.0 + 0.5);
                    func_80005670(owner,D_8038972C)->unk90 = 0;
                    func_80020718(0x21B);
                }
            }
        }
        if (func_8022DA7C((struct func_8022DA7C_A *)(other == D_801BBBF0+0x44C ? PTR(D_801BBBF0,0xEC) : PTR(D_801BBBF0,0xDC))) == 0) {
            damage = (s16)((f32)damage * 1.5 + 0.5);
        }
    } else if (BYTE(self,0x2DB) == 0) {
        BYTE(other,0x30C)++;
    }
    if (BYTE(other,0x2DD) && (BYTE(other,0x2D8) == 0 || BYTE(other,0x2D8) == 1)) {
        damage = (s16)(damage * 1.5);
        BYTE(self,0x2DB) = 0;
    }
    if (self == D_801BBBF0+0x7E8 && BYTE(PTR(D_801BBBF0,0x448),0x74) == 3) {
        switch (BYTE(other,0x2D9)) {
        case 0: case 1: case 8: case 9: case 85:
            percent = BYTE(PTR(self,0x334),0x5B);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 2: case 3: case 10: case 11:
            percent = BYTE(PTR(self,0x334),0x5C);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 4: case 5: case 12: case 13: case 84:
            percent = BYTE(PTR(self,0x334),0x5E);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 6: case 7:
            percent = BYTE(PTR(self,0x334),0x5D);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 26: case 27: case 28: case 29: case 30: case 31:
            percent = BYTE(PTR(self,0x334),0x5F);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 14: case 15: case 16: case 17: case 18: case 19: case 80: case 81:
            percent = BYTE(PTR(self,0x334),0x60);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 20: case 21: case 22: case 23: case 24: case 25:
            percent = BYTE(PTR(self,0x334),0x62);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 32: case 33: case 35: case 36: case 82: case 83:
            percent = BYTE(PTR(self,0x334),0x61);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 57: case 58: case 59: case 60: case 61:
            percent = BYTE(PTR(self,0x334),0x64);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 56: case 65: case 66: case 67: case 68: case 69: case 70:
        case 71: case 72: case 73: case 74: case 75: case 76:
            percent = BYTE(PTR(self,0x334),0x65);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        default:
            percent = BYTE(PTR(self,0x334),0x63);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        }
    }
    if (BYTE(other,0x2D8) < 11) {
        switch (BYTE(info,0x75)) {
        case 1:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 0.95 + 0.5);
            else damage = (s16)((f32)damage * 1.02 + 0.5);
            break;
        case 2:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else damage = (s16)((f32)damage * 0.95 + 0.5);
            break;
        case 3:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 0.95 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else damage = (s16)((f32)damage * 1.02 + 0.5);
            break;
        }
    }
    damage = (100 - func_8013D3F8(other)) * damage / 100;
    damage += func_8022B640(damage / 10);
    fl = BYTE(D_801BBBF0,0x1033);
    if (fl & 7) damage = damage * (8 - fl) / 8;
    if (BYTE(self,0x2DB)) {
        if (BYTE(self,0x2D8) == 13) damage = (s16)((f32)damage / 3.0f + 0.5);
        else if (BYTE(self,0x2D8) == 18) damage = (s16)((f32)damage * 0.4 + 0.5);
        else if (BYTE(self,0x2D8) != 14 && BYTE(self,0x2D8) != 20 && BYTE(other,0x2D8) != 16) damage = 0;
    }
    if (damage >= 10000) damage = 9999;
    if ((fl & 8) && D_801BBBF0 == self - 0x44C) damage = 0;
    func_8023011C(damage);
    HALF(self,0x40) = damage;
    UHALF(self,0x9A) = damage;
    effect = (u8 *)func_80005670(owner,D_802176F0);
    UHALF(effect,0x94) = damage;
    if (D_801BBBF0 == self - 0x44C) BYTE(effect,0x96) = 0;
    else BYTE(effect,0x96) = 1;
    BYTE(effect,0x97) = 0;
    BYTE(effect,0x98) = 1;
    damage = (s16)((f32)(u32)D_801842A5[BYTE(other,0x2D9)*28] * (f32)damage / 100.0f + 0.5);
    func_8022F248((struct func_8022F248_Struct *)self, damage);
    return (u16)damage;
}

/* later callers in the file use the (s32, u16, s32, void *) prototype */
extern s32 D_80230DD4(s32, u16, s32, void *);
#undef BYTE
#undef HALF
#undef UHALF
#undef PTR
#undef FLOAT
#undef D_801842A5
#undef D_80230DD4
#undef D_8038972C
#undef func_80005670
#undef func_80020718
#undef func_8013D3F8
#undef func_8022B640
#undef func_8022DA7C
#undef func_8022DA7C_A
#undef func_8022DA7C_B
#undef func_8022DA7C_C
#undef func_8022F248
#undef func_8022F248_Struct
#undef func_8022F680_Ret
#undef func_8023011C
#define BYTE(p,n) (((u8 *)(p))[n])
#define D_801842A5 D_801842A5__func_80230DD4
#define D_80230DD4 D_80230DD4__func_80230DD4
#define D_8038972C D_8038972C__func_80230DD4
#define FLOAT(p,n) (*(f32 *)((u8 *)(p)+(n)))
#define HALF(p,n) (*(s16 *)((u8 *)(p)+(n)))
#define PTR(p,n) (*(u8 **)((u8 *)(p)+(n)))
#define UHALF(p,n) (*(u16 *)((u8 *)(p)+(n)))
#define func_80005670 func_80005670__func_80230DD4
#define func_80020718 func_80020718__func_80230DD4
#define func_8013D3F8 func_8013D3F8__func_80230DD4
#define func_8022B640 func_8022B640__func_80230DD4
#define func_8022DA7C func_8022DA7C__func_80230DD4
#define func_8022DA7C_A func_8022DA7C_A__func_80230DD4
#define func_8022DA7C_B func_8022DA7C_B__func_80230DD4
#define func_8022DA7C_C func_8022DA7C_C__func_80230DD4
#define func_8022F248 func_8022F248__func_80230DD4
#define func_8022F248_Struct func_8022F248_Struct__func_80230DD4
#define func_8022F680_Ret func_8022F680_Ret__func_80230DD4
#define func_8023011C func_8023011C__func_80230DD4

/* later callers in the file use the (s32, u16, s32, void *) prototype */
extern s32 D_80230DD4(s32, u16, s32, void *);
#undef BYTE
#undef HALF
#undef UHALF
#undef PTR
#undef FLOAT
#undef SCALE
#undef D_801842A5
#undef D_80230DD4
#undef D_8038972C
#undef func_80005670
#undef func_80020718
#undef func_8013D3F8
#undef func_8022B640
#undef func_8022DA7C
#undef func_8022DA7C_A
#undef func_8022DA7C_B
#undef func_8022DA7C_C
#undef func_8022F248
#undef func_8022F248_Struct
#undef func_8022F680_Ret
#undef func_8023011C

#define func_80230318 func_80230318__func_80231B28
#define func_80230930 func_80230930__func_80231B28
#define func_80230B58 func_80230B58__func_80231B28
#define func_80231B28_Struct func_80231B28_Struct__func_80231B28

struct func_80231B28_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};

extern void func_80230318(struct func_80231B28_Struct *arg0, struct func_80231B28_Struct *arg1);
#define func_80230728 func_80230728__decl1739
extern void func_80230728(struct func_80231B28_Struct *arg0, struct func_80231B28_Struct *arg1);
extern void func_80230930(struct func_80231B28_Struct *arg0, struct func_80231B28_Struct *arg1);
extern s32 func_80230B58();

void func_80231B28(void) {
    struct func_80231B28_Struct *var_a0;
    struct func_80231B28_Struct *var_a1;
    s32 temp_v0;

    if (D_801BCC20 == 0) {
        var_a0 = (struct func_80231B28_Struct *) D_801BC3D8;
    } else {
        var_a0 = (struct func_80231B28_Struct *) D_801BC03C;
    }
    if (D_801BCC20 == 0) {
        var_a1 = (struct func_80231B28_Struct *) D_801BC03C;
    } else {
        var_a1 = (struct func_80231B28_Struct *) D_801BC3D8;
    }
    temp_v0 = var_a1->unk2D8;
    if ((temp_v0 < 2) || (temp_v0 == 9) || (temp_v0 == 0xA)) {
        if (var_a0->unk2D8 == 0xD) {
            func_802302D0((struct func_802302D0_Struct *) var_a0, (struct func_802302D0_Struct *) var_a1);
        }
    } else if (temp_v0 == 2) {
        temp_v0 = var_a0->unk2D8;
        if (temp_v0 == 0x12) {
            func_80230728(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0x11) {
            func_80230930(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0x10) {
            func_80230B58(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0xD) {
            var_a0->unk2DB = 1;
            return;
        }
        if ((temp_v0 == 0xE) || (temp_v0 == 0xF)) {
            var_a0->unk2DB = 0;
        }
    } else if ((temp_v0 >= 4) && (temp_v0 < 8)) {
        temp_v0 = var_a0->unk2D8;
        if (temp_v0 == 0xE) {
            func_80230930(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0xF) {
            func_80230B58(var_a0, var_a1);
        }
    } else if (temp_v0 == 8) {
        if (var_a0->unk2D8 == 0xF) {
            func_80230B58(var_a0, var_a1);
        }
    } else if ((temp_v0 == 0xC) || (temp_v0 == 0x13)) {
        func_80230318(var_a0, var_a1);
    }
}
#undef func_80230728
#undef func_80230318
#undef func_80230930
#undef func_80230B58
#undef func_80231B28_Struct


void func_80231CE4(s32 arg0) {

}


void func_80231CEC(void) {
    if (D_801BBBF0[0x1030] == 0) {
        if ((s32) D_801BBBF0[0x748] < 0xFF && D_801BBBF0[0x724] != 0xB) {
            D_801BBBF0[0x748] = (u8) (D_801BBBF0[0x748] + 1);
        }
    } else if ((s32) D_801BBBF0[0xAE4] < 0xFF && D_801BBBF0[0xAC0] != 0xB) {
        D_801BBBF0[0xAE4] = (u8) (D_801BBBF0[0xAE4] + 1);
    }
    if ((s32) D_801BBBF0[0x747] < 0xFF) {
        D_801BBBF0[0x747] = (u8) (D_801BBBF0[0x747] + 1);
    }
    if ((s32) D_801BBBF0[0xAE3] < 0xFF) {
        D_801BBBF0[0xAE3] = (u8) (D_801BBBF0[0xAE3] + 1);
    }
}


extern s32 func_8013D4A0(s32, s32);
extern void func_8013D5F4(s32);
extern s32 func_8014ADB4(f32, f32, s32, s16, s32, s32, s32);
extern void func_8014B36C(s32);
extern s32 func_80379230(void *, u8);
extern u8 D_8017DD92;
extern u16 D_801BBC1C;
extern s32 D_8022B640(u16, u8 *);

#define func_8013D4A0 func_8013D4A0__func_80231D84
#define func_8013D5F4 func_8013D5F4__func_80231D84
#define func_8014ADB4 func_8014ADB4__func_80231D84
#define func_80230728_Inner func_80230728_Inner__func_80231D84
#define func_80230728_Struct func_80230728_Struct__func_80231D84
#define arg0 ((struct func_80230728_Struct *)a0)
struct func_80230728_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct func_80230728_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct func_80230728_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
#define arg0 ((struct func_80230728_Struct *)a0)
extern s32 func_8013D4A0(u8, s32);
extern void func_8013D5F4(u8);
extern s32 func_8014ADB4(f32, f32, s32, s16, s32, u8, s32);

u8 func_80231D84(f32 x, f32 y, s32 z, s16 angle, u8 spawn) {
    u8 tries;
    u8 id;
    s32 v;
    s32 t;

    tries = 0;
    if (D_801BBBF0[0x74B] < 2) {
        if ((*(u16 *)&D_801BBBF0[0x2C] != 0xA && *(u16 *)&D_801BBBF0[0x2C] != 0xB &&
             *(u16 *)&D_801BBBF0[4] != 0x21 && *(u16 *)&D_801BBBF0[4] != 0x1B &&
             *(u16 *)&D_801BBBF0[4] != 0x5F && *(u16 *)&D_801BBBF0[4] < 0xB5) || D_8017DD92 != 0) {
            if (D_801BBBF0[0x74B] == 0) {
                t = D_8022B640(0x25, D_801BBBF0) + 1;
                id = t;
                while (func_80379230(D_801BC03C, t) != 0 && tries < 0x64) {
                    func_8013D5F4(id);
                    t = func_8022B640(0x25) + 1;
                    id = t;
                    tries++;
                }
                if (tries >= 0x64) {
                    id = 0xA;
                    func_8013D5F4(0xA);
                } else {
                    func_8013D5F4(id);
                }
            } else {
                v = *(s16 *)D_801BC03C;
                if (v < 0x1F4) {
                    if ((func_8022B640(v / 100) & 0xFF) < 3) id = 1; else id = 2;
                } else if (v < 0x3E8) {
                    if ((func_8022B640(v / 100 - 4) & 0xFF) < 2) id = 2; else id = 3;
                } else {
                    if ((func_8022B640(v / 100 - 9) & 0xFF) < 2) id = 3; else id = 4;
                }
                func_8013D5F4(id);
            }
            if (id && id < 0x26) {
                if (func_8013D4A0(id, 1) < 0x63) {
                    if (spawn != 0 && D_801BBC1C != 5) {
                        func_8014B36C(func_8014ADB4(x, y, z, angle, 0, id, 0) & 0xFFFF);
                        return 0;
                    }
                    D_801BC03C[id + 0x337]++;
                    return id;
                }
            }
        }
    }
    return 0;
}
#undef arg0
#undef func_8013D4A0
#undef func_8013D5F4
#undef func_8014ADB4
#undef func_80230728_Inner
#undef func_80230728_Struct


typedef struct func_80232008_Inner {
    u8 pad0[0x36];
    u16 unk36;
} func_80232008_Inner;
typedef struct func_80232008_Struct {
    u8 pad0[0xDC];
    func_80232008_Inner *unkDC;
    u8 pad1[0xEC - 0xE0];
    func_80232008_Inner *unkEC;
} func_80232008_Struct;

#define G (*(func_80232008_Struct *)D_801BBBF0)
#define A (G.unkDC->unk36)
#define B (G.unkEC->unk36)

#undef G
#define func_80232008_Inner func_80232008_Inner__func_80232008
#define func_80232008_Struct func_80232008_Struct__func_80232008
#define func_80232E94_G func_80232E94_G__func_80232008
#define func_80232E94_Obj func_80232E94_Obj__func_80232008
#define func_80232E94_Obj2 func_80232E94_Obj2__func_80232008
#define func_80232E94_Struct func_80232E94_Struct__func_80232008
#define DPRINT(args)
#define G ((func_80232E94_G *)D_801BBBF0)
#define DPRINT(args)
typedef struct func_80232E94_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} func_80232E94_Obj2;
typedef struct func_80232E94_Obj {
    u8 pad0[0x5C];
    func_80232E94_Obj2 *unk5C;
} func_80232E94_Obj;
typedef struct func_80232E94_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} func_80232E94_Struct;
typedef struct func_80232E94_G {
    u8 pad0[0xDC];
    func_80232E94_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80232E94_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    func_80232E94_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(func_80232E94_Struct)];
    u8 unk1030;
} func_80232E94_G;
#define G ((func_80232E94_G *)D_801BBBF0)

typedef struct func_80232008_Inner {
    u8 pad0[0x36];
    u16 unk36;
} func_80232008_Inner;
typedef struct func_80232008_Struct {
    u8 pad0[0xDC];
    func_80232008_Inner *unkDC;
    u8 pad1[0xEC - 0xE0];
    func_80232008_Inner *unkEC;
} func_80232008_Struct;


#define DPRINT(args)
#define G ((func_80232008_Struct *)D_801BBBF0)

s32 func_80232008(void)
{
    if (!D_801BBBF0) {
        DPRINT((D_801BBBF0));
    }
    if (G->unkDC->unk36 == 0x11D || G->unkDC->unk36 == 0xFA || G->unkDC->unk36 == 0xFD ||
        G->unkDC->unk36 == 0x146 || G->unkDC->unk36 == 0xFB || G->unkDC->unk36 == 0xFC ||
        G->unkDC->unk36 == 0xF5 || G->unkDC->unk36 == 0xF6 || G->unkDC->unk36 == 0x147 ||
        G->unkDC->unk36 == 0x148 ||
        G->unkEC->unk36 == 0x11D || G->unkEC->unk36 == 0xFA || G->unkEC->unk36 == 0xFD ||
        G->unkEC->unk36 == 0x146 || G->unkEC->unk36 == 0xFB || G->unkEC->unk36 == 0xFC ||
        G->unkEC->unk36 == 0xF5 || G->unkEC->unk36 == 0xF6 || G->unkEC->unk36 == 0x147 ||
        G->unkEC->unk36 == 0x148)
    {
        return 0;
    }
    return 1;
}
#undef DPRINT
#undef G
#undef func_80232008_Inner
#undef func_80232008_Struct
#undef func_80232E94_G
#undef func_80232E94_Obj
#undef func_80232E94_Obj2
#undef func_80232E94_Struct
#define G (*(func_80232008_Struct *)D_801BBBF0)


s32 func_802320DC(s32 arg0) {
    return 1;
}



u8 func_802320E8(u8 *arg0) {
    if (arg0 == D_801BBBF0 + 0x7E8) {
        if ((*(u8 **)(D_801BBBF0 + 0x448))[0x74] == 3) {
            return (*(u8 **)(arg0 + 0x334))[0x56];
        }
    }
    return 0;
}


struct func_80232128_Struct {
    u8 pad0[0x36];
    u16 unk36;
};

void func_80232128(u8 *arg0) {
    struct func_80232128_Struct *var_v0;
    u16 temp_v1;

    if (arg0 == D_801BBBF0 + 0x44C) {
        var_v0 = *(struct func_80232128_Struct **)(D_801BBBF0 + 0xEC);
    } else {
        var_v0 = *(struct func_80232128_Struct **)(D_801BBBF0 + 0xDC);
    }
    if (arg0[0x2D9] == 0x13) {
        temp_v1 = var_v0->unk36;
        if (temp_v1 == 0xF9 || temp_v1 == 0xF6 || temp_v1 == 0xFA || temp_v1 == 0xFB || temp_v1 == 0xFC || temp_v1 == 0xFD || temp_v1 == 0x11B || temp_v1 == 0x143 || temp_v1 == 0xF4 || temp_v1 == 0xF5 || temp_v1 == 0x148 || temp_v1 == 0x149 || temp_v1 == 0x2E || temp_v1 == 0x31 || temp_v1 == 0x32 || temp_v1 == 0x11D || temp_v1 == 0x11E) {
            arg0[0x2DA] = 0;
            return;
        }
    }
    arg0[0x2DA] = 1;
}


struct func_802321FC_Inner {
    u8 pad0[0xA];
    u8 unkA;
};

struct func_802321FC_Struct {
    u8 pad0[0x2D4];
    struct func_802321FC_Inner *unk2D4;
    u8 unk2D8;
    u8 pad1[0x374 - 0x2D9];
    s8 unk374;
};

void func_802321FC(struct func_802321FC_Struct *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk2D8;
    if ((temp_v0 == 2) || ((temp_v0 >= 4) && (temp_v0 < 9))) {
        temp_v0 = *(s16 *) ((u8 *) arg0 + arg0->unk2D4->unkA * 6 + 0xAA);
        if (temp_v0 < 0) {
            var_v1 = -temp_v0;
        } else {
            var_v1 = temp_v0;
        }
        arg0->unk374 = (s8) (var_v1 / 50);
        return;
    }
    if (temp_v0 == 0x13) {
        arg0->unk374 = 0;
    }
}


struct func_80232278_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};

extern struct func_80232278_Struct D_8017DC40;

void func_80232278(void) {
    if ((s32) D_8017DC40.unk48 < 8) {
        D_8017DC40.unkE = 1;
        return;
    }
    if ((s32) D_8017DC40.unk48 < 0x10) {
        D_8017DC40.unkE = 2;
        return;
    }
    if ((s32) D_8017DC40.unk48 < 0x18) {
        D_8017DC40.unkE = 3;
        return;
    }
    if ((s32) D_8017DC40.unk48 < 0x20) {
        D_8017DC40.unkE = 4;
        return;
    }
    D_8017DC40.unkE = 5;
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x62 - 0x4];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 unk65;
    u16 unk66;
    u8 pad68[0x74 - 0x68];
    u16 unk74;
    u8 pad76[0x82 - 0x76];
    u16 unk82;
    u16 unk84;
    u8 unk86;
    u8 unk87;
} func_802322E8_Struct;

typedef struct {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 pad4[2];
} func_802322E8_Entry;

typedef struct {
    u8 b[12];
} func_802322E8_Copy;

typedef struct {
    u8 pad0[2];
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} func_802322E8_Flags;

extern void func_80379410(u8 *, s32, void *);
extern struct func_80233288_Struct D_80183CE0[];
extern u8 D_8017DC50[];
extern u8 D_8017DC5C[];
extern u8 D_8017DC68[];
extern u8 D_8017DC74[];
extern u8 D_8017DC96[];
extern func_802322E8_Flags D_8017DD7C;

#define DC40 ((func_802322E8_Struct *)&D_8017DC40)
#define SRC ((func_802322E8_Entry *)(D_801BBBF0 + 0x4F4))
#define DST ((func_802322E8_Entry *)D_80183CE0)
#define COPY(x) (*(func_802322E8_Copy *)(x))

#undef COPY
#undef DC40
#undef DST
#undef SRC
#define D_8017DC40 D_8017DC40__func_802322E8
#define D_8017DD7C D_8017DD7C__func_802322E8
#define D_80183CE0 D_80183CE0__func_802322E8
#define func_80232278_Struct func_80232278_Struct__func_802322E8
#define func_802322E8_Copy func_802322E8_Copy__func_802322E8
#define func_802322E8_Entry func_802322E8_Entry__func_802322E8
#define func_802322E8_Flags func_802322E8_Flags__func_802322E8
#define func_802322E8_Struct func_802322E8_Struct__func_802322E8
#define func_80233288_Struct func_80233288_Struct__func_802322E8
#define COPY(x) (*(func_802322E8_Copy *)(x))
#define DC40 ((func_802322E8_Struct *)&D_8017DC40)
#define DST ((func_802322E8_Entry *)D_80183CE0)
#define SRC ((func_802322E8_Entry *)(D_801BBBF0 + 0x4F4))
struct func_80232278_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};
typedef struct func_80233288_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} func_80233288_Struct;

extern struct func_80232278_Struct D_8017DC40;

typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x62 - 0x4];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 unk65;
    u16 unk66;
    u8 pad68[0x74 - 0x68];
    u16 unk74;
    u8 pad76[0x82 - 0x76];
    u16 unk82;
    u16 unk84;
    u8 unk86;
    u8 unk87;
} func_802322E8_Struct;

typedef struct {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 pad4[2];
} func_802322E8_Entry;

typedef struct {
    u8 b[12];
} func_802322E8_Copy;

typedef struct {
    u8 pad0[2];
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} func_802322E8_Flags;
extern struct func_80233288_Struct D_80183CE0[];
extern func_802322E8_Flags D_8017DD7C;

#define DC40 ((func_802322E8_Struct *)&D_8017DC40)
#define SRC ((func_802322E8_Entry *)(D_801BBBF0 + 0x4F4))
#define DST ((func_802322E8_Entry *)D_80183CE0)
#define COPY(x) (*(func_802322E8_Copy *)(x))

void func_802322E8(void) {
    u8 i;

    DC40->unk2 = *(s16 *)(D_801BBBF0 + 0x44E);
    DC40->unk62 = D_801BBBF0[0x4EE];
    DC40->unk63 = D_801BBBF0[0x4EF];
    DC40->unk64 = D_801BBBF0[0x4F0];
    DC40->unk65 = D_801BBBF0[0x4F1];
    for (i = 0; i < 0x56; i++) {
        DST[i].unk2 = SRC[i].unk2;
        DST[i].unk0 = SRC[i].unk0;
        if (DST[i].unk0 == 2) {
            DST[i].unk0 = 1;
            DST[i].unk2 = 0;
        }
    }
    COPY(D_8017DC96) = COPY(D_801BC03C + 0x2C4);
    COPY(D_8017DC50) = COPY(D_801BC03C + 0x82);
    COPY(D_8017DC5C) = COPY(D_801BC03C + 0x8E);
    COPY(D_8017DC68) = COPY(D_801BC03C + 0x6A);
    COPY(D_8017DC74) = COPY(D_801BC03C + 0x76);
    DC40->unk82 += D_801BBBF0[0x749];
    DC40->unk66 += D_801BBBF0[0x748];
    if (DC40->unk66 == 0) {
        DC40->unk86 = 0;
    } else {
        DC40->unk86 = (f32)(u32)DC40->unk82 / (f32)(u32)DC40->unk66 * 100.0f;
    }
    DC40->unk84 += D_801BBBF0[0xAE5];
    DC40->unk74 += D_801BBBF0[0xAE4];
    if (DC40->unk74 == 0) {
        DC40->unk87 = 0;
    } else {
        DC40->unk87 = (f32)(u32)DC40->unk84 / (f32)(u32)DC40->unk74 * 100.0f;
    }
    func_80379410(D_801BC03C, 0, &D_8017DC40);
    if (D_801BBBF0[0xB7D] != 0x26) {
        if (D_801BBBF0[0xB7D] < 8) {
            D_8017DD7C.unk2 |= 1 << D_801BBBF0[0xB7D];
        } else if (D_801BBBF0[0xB7D] < 0x10) {
            D_8017DD7C.unk3 |= 1 << (D_801BBBF0[0xB7D] + 0x18);
        } else if (D_801BBBF0[0xB7D] < 0x18) {
            D_8017DD7C.unk4 |= 1 << (D_801BBBF0[0xB7D] + 0x10);
        } else if (D_801BBBF0[0xB7D] < 0x20) {
            D_8017DD7C.unk5 |= 1 << (D_801BBBF0[0xB7D] + 8);
        } else if (D_801BBBF0[0xB7D] < 0x28) {
            D_8017DD7C.unk6 |= 1 << D_801BBBF0[0xB7D];
        } else if (D_801BBBF0[0xB7D] < 0x30) {
            D_8017DD7C.unk7 |= 1 << (D_801BBBF0[0xB7D] + 0x18);
        }
        if (D_801BBBF0[0xB7D] == 0x28) {
            D_8017DD7C.unk7 |= 3;
        }
    }
}
#undef COPY
#undef DC40
#undef DST
#undef SRC
#undef D_8017DC40
#undef D_8017DD7C
#undef D_80183CE0
#undef func_80232278_Struct
#undef func_802322E8_Copy
#undef func_802322E8_Entry
#undef func_802322E8_Flags
#undef func_802322E8_Struct
#undef func_80233288_Struct
#define COPY(x) (*(func_802322E8_Copy *)(x))
#define DC40 ((func_802322E8_Struct *)&D_8017DC40)
#define DST ((func_802322E8_Entry *)D_80183CE0)
#define SRC ((func_802322E8_Entry *)(D_801BBBF0 + 0x4F4))

struct func_802329F8_Struct { u8 pad0[2]; u8 unk2; u8 unk3; };
extern struct func_802329F8_Struct D_8017DDA4;

void func_80232820(void) {
    u16 *p = (u16 *)(D_801BBBF0 + 0x49A);
    p[0] = (u32)((f64)p[0] * ((f64)(((u8 *)&D_8017DC40)[0x88] + D_8017DDA4.unk2) * 0.02 + 1.0));
    p[1] = (u32)((f64)p[1] * ((f64)(((u8 *)&D_8017DC40)[0x89] + D_8017DDA4.unk3) * 0.05 + 1.0));
}


extern u8 D_8017DCC8;
extern u8 D_8017DCC9;

void func_802329F8(void) {
    if ((D_801BBBF0[0x748] - D_801BBBF0[0xAE4]) >= 0xA) {
        if ((D_8017DCC8 + D_8017DDA4.unk2) < 5) {
            D_8017DDA4.unk2 = D_8017DDA4.unk2 + 1;
        }
    } else if (((D_801BBBF0[0xAE4] - D_801BBBF0[0x748]) >= 0xA) && ((D_8017DCC9 + D_8017DDA4.unk3) < 2)) {
        D_8017DDA4.unk3 = D_8017DDA4.unk3 + 1;
    }
}


extern u8 D_801BC348;
extern u8 D_801BC338;
extern u16 D_801BC34A;
extern u8 D_801BC314;

u8 func_80232A80(void) {
    s16 var_v1_2;
    u8 temp_a1;
    s16 var_v0_2;
    u16 temp_a0;
    u8 *temp_v0;

    var_v1_2 = 0;
    if (D_801BBBF0[0x1D] == 0) {
        var_v0_2 = ((D_801BC348 * 0x1E) / D_801BC338 - D_801BC34A / 10) + 0x46;
    } else if (D_801BBBF0[0x1D] == 1) {
        var_v0_2 = (D_801BC348 * 4 - D_801BC338 * 2 - D_801BC34A / 10) + 0x5F;
    } else if (D_801BBBF0[0x1D] == 2) {
        var_v0_2 = (D_801BC348 * 2 - D_801BC338 * 2 - D_801BC34A / 5) + 0x5F;
    }
    for (var_v1_2 = 0; var_v1_2 < 0x22; var_v1_2++) {
        if (D_801BC03C[var_v1_2 * 6 + 0xAC] >= 3) {
            var_v0_2 -= 0xA;
        }
    }
    temp_a1 = D_801BC314;
    if ((temp_a1 >= 2) && (temp_a1 < 9)) {
        var_v0_2 += 0x1E;
    }
    if ((temp_a1 == 0xC) || (*(u16 *) &D_801BBBF0[0x886] == 0xFFFF)) {
        var_v0_2 -= 0x1E;
    }
    if (var_v0_2 < 0) {
        var_v0_2 = 0;
    }
    if (var_v0_2 >= 0x5F) {
        var_v1_2 = 0;
    } else if (var_v0_2 >= 0x55) {
        var_v1_2 = 1;
    } else if (var_v0_2 >= 0x46) {
        var_v1_2 = 2;
    } else if (var_v0_2 >= 0x32) {
        var_v1_2 = 3;
    } else if (var_v0_2 >= 0x1E) {
        var_v1_2 = 4;
    } else if (var_v0_2 >= 0xF) {
        var_v1_2 = 5;
    } else {
        var_v1_2 = 6;
    }
    temp_v0 = (u8 *) &D_8017DC40 + var_v1_2 * 2;
    temp_a0 = *(u16 *) (temp_v0 + 0x8E);
    if ((s32) temp_a0 < 0xFFFF) {
        *(u16 *) (temp_v0 + 0x8E) = temp_a0 + 1;
    }
    return var_v1_2;
}


struct func_80232D08_Struct {
    u8 pad0[0x82];
    u16 unk82;
    u16 a[5];
    u8 pad1[0x2B8 - 0x8E];
    s16 w[6];
    u8 pad2[0x2D9 - 0x2C4];
    u8 unk2D9;
    u8 pad3[0x397 - 0x2DA];
    u8 unk397;
};
extern u8 D_801842AB[];

#define func_80232D08_Struct func_80232D08_Struct__func_80232D08
struct func_80232D08_Struct {
    u8 pad0[0x82];
    u16 unk82;
    u16 a[5];
    u8 pad1[0x2B8 - 0x8E];
    s16 w[6];
    u8 pad2[0x2D9 - 0x2C4];
    u8 unk2D9;
    u8 pad3[0x397 - 0x2DA];
    u8 unk397;
};



void func_80232D08(struct func_80232D08_Struct *obj, u16 amount) {
    u8 mask;
    u8 cnt;
    u8 avg;
    u8 i;

    mask = 0;
    cnt = 0;
    avg = (obj->a[1] + obj->a[2] + obj->a[3] + obj->a[4] + obj->a[0]) / 5;
    for (i = 0; i < 5; i++) {
        if (avg + 5 < obj->a[i]) {
            mask |= 1 << (i + 1);
            cnt++;
        }
    }
    if (mask && (D_801842AB[obj->unk2D9 * 0x1C] & mask)) {
        for (i = 0; i < 6; i++) {
            if (mask & (1 << i)) {
                obj->w[i] -= (amount * (&obj->unk82)[i]) / (cnt * (obj->a[0] + obj->a[1] + obj->a[2] + obj->a[3] + obj->a[4]));
            }
        }
    }
    obj->unk397 = mask;
}
#undef func_80232D08_Struct

#define func_8022F0E0 func_8022F0E0__func_80232E94
#define func_80232D08 func_80232D08__func_80232E94

typedef struct func_80232E94_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} func_80232E94_Struct;
typedef struct func_80232E94_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} func_80232E94_Obj2;
typedef struct func_80232E94_Obj {
    u8 pad0[0x5C];
    func_80232E94_Obj2 *unk5C;
} func_80232E94_Obj;
typedef struct func_80232E94_G {
    u8 pad0[0xDC];
    func_80232E94_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80232E94_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    func_80232E94_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(func_80232E94_Struct)];
    u8 unk1030;
} func_80232E94_G;
#define G ((func_80232E94_G *)D_801BBBF0)
#define func_8022DB40 func_8022DB40__decl2476
extern u16 func_8022DB40(void *);
extern s32 func_8022F0E0(void *);
#define func_80230DD4 func_80230DD4__decl2777
extern s32 func_80230DD4(s32, u16, s32, void *);
extern s32 func_80232D08(void *, u16);
extern s32 func_80379904();
extern s32 func_8037A884();

#undef G
#undef func_8022DB40
#undef func_8022F0E0
#undef func_80232D08
#define D_80230DD4 D_80230DD4__func_80232E94_68aca857
#define func_8022DB40 func_8022DB40__func_80232E94_68aca857
#define func_8022DB40_Ent func_8022DB40_Ent__func_80232E94_68aca857
#define func_8022DB40_Struct func_8022DB40_Struct__func_80232E94_68aca857
#define func_8022DB40_StructB func_8022DB40_StructB__func_80232E94_68aca857
#define func_8022EE7C func_8022EE7C__func_80232E94_68aca857
#define func_8022EE7C_Inner func_8022EE7C_Inner__func_80232E94_68aca857
#define func_8022EE7C_Struct func_8022EE7C_Struct__func_80232E94_68aca857
#define func_8022F0E0 func_8022F0E0__func_80232E94_68aca857
#define func_80232008_Inner func_80232008_Inner__func_80232E94_68aca857
#define func_80232008_Struct func_80232008_Struct__func_80232E94_68aca857
#define func_80232D08 func_80232D08__func_80232E94_68aca857
#define func_80232D08_Struct func_80232D08_Struct__func_80232E94_68aca857
#define func_80232E94_G func_80232E94_G__func_80232E94_68aca857
#define func_80232E94_Obj func_80232E94_Obj__func_80232E94_68aca857
#define func_80232E94_Obj2 func_80232E94_Obj2__func_80232E94_68aca857
#define func_80232E94_Struct func_80232E94_Struct__func_80232E94_68aca857
extern s32 D_80230DD4(s32, u16, s32, void *);
typedef struct func_80232008_Inner {
    u8 pad0[0x36];
    u16 unk36;
} func_80232008_Inner;
typedef struct func_80232008_Struct {
    u8 pad0[0xDC];
    func_80232008_Inner *unkDC;
    u8 pad1[0xEC - 0xE0];
    func_80232008_Inner *unkEC;
} func_80232008_Struct;
#define G (*(func_80232008_Struct *)D_801BBBF0)
typedef struct func_8022DB40_Ent { s16 v; u8 pad[4]; } func_8022DB40_Ent;
typedef struct func_8022DB40_StructB {
    u8 pad0[7];
    u8 unk7;
    u8 pad8;
    u8 unk9;
    u8 unkA;
    u8 padB[2];
    u8 unkD;
    u8 unkE;
    u8 padF[2];
    u8 unk11;
} func_8022DB40_StructB;
typedef struct func_8022DB40_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x4E - 0x34];
    u16 unk4E;
    u8 pad50[0x82 - 0x50];
    u16 unk82;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u16 unk8A;
    u16 unk8C;
    u8 pad8E[0x9A - 0x8E];
    u16 unk9A;
    u8 pad9C[0xAA - 0x9C];
    func_8022DB40_Ent unkAA[1];
    u8 pad_[0x2D4 - 0xB0];
    func_8022DB40_StructB *unk2D4;
} func_8022DB40_Struct;
u16 func_8022DB40(func_8022DB40_Struct *self);
struct func_8022EE7C_Inner {
    u8 pad0[8];
    u8 unk8;
    u8 pad9;
    u8 unkA;
};
struct func_8022EE7C_Struct {
    u8 pad0[0xAA];
    s16 unkAA[1];
    u8 pad1[0x2D4 - 0xAC];
    struct func_8022EE7C_Inner *unk2D4;
    u8 pad2[0x300 - 0x2D8];
    u16 unk300;
};
void func_8022EE7C(s32 arg0, struct func_8022EE7C_Struct *arg1);
s32 func_8022F0E0(void *arg);
struct func_80232D08_Struct {
    u8 pad0[0x82];
    u16 unk82;
    u16 a[5];
    u8 pad1[0x2B8 - 0x8E];
    s16 w[6];
    u8 pad2[0x2D9 - 0x2C4];
    u8 unk2D9;
    u8 pad3[0x397 - 0x2DA];
    u8 unk397;
};
void func_80232D08(struct func_80232D08_Struct *arg0, u16 arg1);
typedef struct func_80232E94_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} func_80232E94_Obj2;
typedef struct func_80232E94_Obj {
    u8 pad0[0x5C];
    func_80232E94_Obj2 *unk5C;
} func_80232E94_Obj;
typedef struct func_80232E94_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} func_80232E94_Struct;
typedef struct func_80232E94_G {
    u8 pad0[0xDC];
    func_80232E94_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    func_80232E94_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    func_80232E94_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(func_80232E94_Struct)];
    u8 unk1030;
} func_80232E94_G;


#undef G
#define G ((func_80232E94_G *)D_801BBBF0)

void func_80232E94(s32 arg0) {
    s32 state;
    func_80232E94_Struct *var_a3;
    func_80232E94_Struct *var_s0;
    func_80232E94_Obj2 *var_a0;
    u16 sp26;

    if (G->unk1030 == 0) {
        var_s0 = (func_80232E94_Struct *)D_801BC03C;
    } else {
        var_s0 = (func_80232E94_Struct *)D_801BC3D8;
    }
    if (var_s0 == &G->unk44C) {
        var_a3 = (func_80232E94_Struct *)D_801BC3D8;
    } else {
        var_a3 = (func_80232E94_Struct *)D_801BC03C;
    }
    if (arg0 == (s32)G->unkDC) {
        var_a0 = G->unkEC->unk5C;
    } else {
        var_a0 = G->unkDC->unk5C;
    }
    state = var_s0->unk2D8;
    if (state < 0xB || state == 0xF) {
        func_8022EE7C(arg0, (struct func_8022EE7C_Struct *)var_s0);
        sp26 = func_8022DB40((func_8022DB40_Struct *)var_s0);
        func_80232D08((struct func_80232D08_Struct *)var_s0, D_80230DD4(arg0, sp26, func_8022F0E0(var_a3) & 0xFFFF, var_a3));
        if (var_a3->unk396 != 0) {
            var_a3->unk396 = 0;
            var_a3->unk30 = var_a3->unk30 & 0xFFE1;
        }
    } else if (var_s0->unk2DA != 0) {
        if (var_a0->unk9C == 2) {
            var_a0->unk9C = 3;
        }
        if (var_s0->unk2D8 == 0xC) {
            func_80379904(arg0, var_s0);
        }
        if (var_s0->unk2D8 == 0x13) {
            func_8037A884(arg0, var_s0);
        }
    }
}
#undef D_80230DD4
#undef func_8022DB40
#undef func_8022DB40_Ent
#undef func_8022DB40_Struct
#undef func_8022DB40_StructB
#undef func_8022EE7C
#undef func_8022EE7C_Inner
#undef func_8022EE7C_Struct
#undef func_8022F0E0
#undef func_80232008_Inner
#undef func_80232008_Struct
#undef func_80232D08
#undef func_80232D08_Struct
#undef func_80232E94_G
#undef func_80232E94_Obj
#undef func_80232E94_Obj2
#undef func_80232E94_Struct
#define G ((func_80232E94_G *)D_801BBBF0)
#define func_8022DB40 func_8022DB40__decl2476
#define func_8022F0E0 func_8022F0E0__func_80232E94
#define func_80232D08 func_80232D08__func_80232E94
#undef func_80230DD4
#undef func_8022DB40
#undef func_8022F0E0
#undef func_80232D08


typedef struct func_80232FEC_E {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x3D];
    u8 unk75;
} func_80232FEC_E;
typedef struct func_80232FEC_Ent {
    s16 x;
    s16 y;
    s16 z;
} func_80232FEC_Ent;
typedef struct func_80232FEC_P {
    u8 pad0[0xAA];
    func_80232FEC_Ent e[14];
    func_80232FEC_Ent f[20];
    u8 pad176[0x12];
    func_80232FEC_Ent g[37];
} func_80232FEC_P;
typedef struct func_80232FEC_G {
    u8 pad0[0xDC];
    func_80232FEC_E *unkDC;
    u8 padE0[0x364];
    func_80232FEC_E *unk444;
    func_80232FEC_E *unk448;
} func_80232FEC_G;
#define G_80232FEC ((func_80232FEC_G *)D_801BBBF0)

void func_80232FEC(func_80232FEC_E *self) {
    func_80232FEC_E *obj;
    func_80232FEC_P *p;
    u16 i;
    u16 a;
    u16 b;
    u16 c;
    u16 total;
    s32 type;
    s32 j;

    a = 0;
    b = 0;
    c = 0;
    if (self == G_80232FEC->unkDC) {
        obj = G_80232FEC->unk444;
    } else {
        obj = G_80232FEC->unk448;
    }
    if (self == G_80232FEC->unkDC) {
        p = (func_80232FEC_P *)D_801BC03C;
    } else {
        p = (func_80232FEC_P *)D_801BC3D8;
    }
    type = self->unk36;
    if (type == 0x29 || type == 0x2B || type == 0x11B || type == 0x11C || type == 0x58 || type == 0x59 || type == 0x2E || type == 0x31 || type == 0x32) {
        for (i = 0; i < 14; i++) {
            a += p->e[i].x;
        }
        for (i = 0; i < 20; i++) {
            j = i;
            b += p->f[j].x;
        }
        for (i = 0; i < 37; i++) {
            j = i;
            c += p->g[j].x;
        }
        total = a + b + c;
        if (total < 100) {
            obj->unk75 = 0;
            return;
        }
        if (b < a && c < a && a * 100 / total > 40) {
            obj->unk75 = 3;
            return;
        }
        if (a < b && c < b && b * 100 / total > 40) {
            obj->unk75 = 1;
            return;
        }
        if (a < c && b < c && c * 100 / total > 40) {
            obj->unk75 = 2;
            return;
        }
        obj->unk75 = 0;
    }
}
#undef G_80232FEC

#define D_80183CE0 D_80183CE0__func_80233288

typedef struct func_80233288_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} func_80233288_Struct;

extern s32 func_80378CF0(s32);
extern func_80233288_Struct D_80183CE0[];

void func_80233288(u8 arg0) {
    func_80233288_Struct *temp_v0;
    s32 temp_a0;
    s32 temp_v1;

    temp_a0 = arg0;
    temp_v0 = &D_80183CE0[temp_a0];
    temp_v1 = temp_v0->count;
    if (temp_v1 < 0xFF) {
        temp_v0->count = temp_v1 + 1;
        func_80378CF0(temp_a0);
    }
}
#undef D_80183CE0


void func_802332D8(void) {
    struct func_80232128_Struct *e;
    u32 v;

    e = *(struct func_80232128_Struct **)(D_801BBBF0 + 0xEC);
    v = *(u16 *)(D_801BBBF0 + 0x2C);
    if (v == 0xA || v == 0xB) {
        func_80020718(0x5E);
        return;
    }
    v = e->unk36;
    if (v == 0xF9 || v == 0x149 || v == 0x32 || v == 0xFA || v == 0xFB || v == 0xFC || v == 0xFD || v == 0x2E || v == 0x31) {
        func_80020718(0x5F);
        return;
    }
    if (v == 0x148) {
        func_80020718(0x60);
        return;
    }
    if (v == 0x11D) {
        func_80020718(0x61);
        return;
    }
    if (v == 0x11E) {
        func_80020718(0x62);
        return;
    }
    if (v == 0x11B) {
        func_80020718(0x6C);
        return;
    }
    func_80020718(0x5E);
}


s32 func_802333FC(s16 *arg0, u8 arg1) {
    if ((arg0 + (0x2B8 / 2))[arg1] < 0) {
        return 0;
    }
    return 1;
}
















/* Readonly constants retained after the last ASM donor became C. */
/* Readonly constants retained after the last ASM donor became C. */

static const unsigned char rodata_8022B640[] = {
    0xA5, 0xAC, 0xA1, 0xBC, 0xA5, 0xC9, 0xA4, 0xAC, 0xC0, 0xAE, 0xB8, 0xF9, 0xA4, 0xB7, 0xA4, 0xC6,
    0xA4, 0xEB, 0xA4, 0xAB, 0xA1, 0xA9, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0xC2, 0xD0, 0xC0, 0xEF,
    0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xC9, 0xCD, 0xD1, 0xA4, 0xCE, 0xB5, 0xBB, 0xA5, 0xD1, 0xA5, 0xE9,
    0xA5, 0xB3, 0xA5, 0xD4, 0xA1, 0xBC, 0xA4, 0xC7, 0xA4, 0xB9, 0x0A, 0x00, 0xA3, 0xB1, 0xA3, 0xD0,
    0x00, 0x00, 0x00, 0x00, 0xA3, 0xB2, 0xA3, 0xD0, 0x00, 0x00, 0x00, 0x00, 0x25, 0x73, 0xC2, 0xA6,
    0xA4, 0xCE, 0xA5, 0xD1, 0xA5, 0xE9, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xBF, 0xA4, 0xF2, 0xBD, 0xE9,
    0xB4, 0xFC, 0xB2, 0xBD, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0x0A, 0x00, 0xC2, 0xD0, 0xC0, 0xEF,
    0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xC9, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xC7, 0x25, 0x73, 0xC2, 0xA6,
    0xA4, 0xCE, 0xA3, 0xC8, 0xA3, 0xD0, 0xA4, 0xF2, 0xA4, 0xDE, 0xA4, 0xF3, 0xA4, 0xBF, 0xA4, 0xF3,
    0xA4, 0xCB, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0x0A, 0x00, 0x00, 0x00, 0xC5, 0xA8, 0xA4, 0xCE,
    0xA5, 0xD1, 0xA5, 0xE9, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xBF, 0xA4, 0xF2, 0xA5, 0xBB, 0xA5, 0xC3,
    0xA5, 0xC8, 0x28, 0xBA, 0xB9, 0xCA, 0xAC, 0xBC, 0xB0, 0x29, 0x20, 0x20, 0x62, 0x79, 0x20, 0x6B,
    0x6F, 0x68, 0x69, 0x72, 0x61, 0x20, 0x3A, 0x20, 0x25, 0x64, 0x20, 0x67, 0x77, 0x2E, 0x6D, 0x64,
    0x5F, 0x65, 0x6D, 0x2D, 0x3E, 0x62, 0x5F, 0x6B, 0x69, 0x6E, 0x64, 0x20, 0x3A, 0x20, 0x25, 0x64,
    0x0A, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xE1, 0xA5, 0xEA, 0xA5, 0xAB, 0xC8, 0xC7, 0x20, 0xA5,
    0xCF, 0xA1, 0xBC, 0xA5, 0xC9, 0x28, 0xA3, 0xB2, 0x29, 0xC0, 0xDF, 0xC4, 0xEA, 0x20, 0xB4, 0xF0,
    0xC1, 0xC3, 0xB9, 0xB6, 0xB7, 0xE2, 0xCE, 0xCF, 0x20, 0x31, 0x2E, 0x32, 0xC7, 0xDC, 0x20, 0x25,
    0x64, 0x0A, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xE1, 0xA5, 0xEA, 0xA5, 0xAB, 0xC8, 0xC7, 0x20, 0xC4,
    0xB6, 0xA5, 0xCF, 0xA1, 0xBC, 0xA5, 0xC9, 0x28, 0xA3, 0xB3, 0x29, 0xC0, 0xDF, 0xC4, 0xEA, 0x20,
    0xB4, 0xF0, 0xC1, 0xC3, 0xB9, 0xB6, 0xB7, 0xE2, 0xCE, 0xCF, 0x20, 0x31, 0x2E, 0x35, 0xC7, 0xDC,
    0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xE1, 0xA5, 0xEA, 0xA5, 0xAB,
    0xC8, 0xC7, 0x20, 0xA5, 0xCF, 0xA1, 0xBC, 0xA5, 0xC9, 0x28, 0xA3, 0xB2, 0x29, 0xC0, 0xDF, 0xC4,
    0xEA, 0x20, 0xA5, 0xD1, 0xA5, 0xEF, 0xA1, 0xBC, 0xB2, 0xF3, 0xC9, 0xFC, 0xCE, 0xCF, 0x20, 0x25,
    0x64, 0x20, 0xA5, 0xB9, 0xA5, 0xBF, 0xA5, 0xDF, 0xA5, 0xCA, 0xB2, 0xF3, 0xC9, 0xFC, 0xCE, 0xCF,
    0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xE1, 0xA5, 0xEA, 0xA5, 0xAB,
    0xC8, 0xC7, 0x20, 0xA5, 0xCF, 0xA1, 0xBC, 0xA5, 0xC9, 0x28, 0xA3, 0xB3, 0x29, 0xC0, 0xDF, 0xC4,
    0xEA, 0x20, 0xA5, 0xD1, 0xA5, 0xEF, 0xA1, 0xBC, 0xB2, 0xF3, 0xC9, 0xFC, 0xCE, 0xCF, 0x20, 0x25,
    0x64, 0x20, 0xA5, 0xB9, 0xA5, 0xBF, 0xA5, 0xDF, 0xA5, 0xCA, 0xB2, 0xF3, 0xC9, 0xFC, 0xCE, 0xCF,
    0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xB5, 0xBB, 0xA4, 0xCE, 0xBD, 0xCF, 0xCE, 0xFD,
    0xC5, 0xD9, 0xA4, 0xCB, 0xA4, 0xE8, 0xA4, 0xEB, 0xA5, 0xB9, 0xA5, 0xBF, 0xA5, 0xDF, 0xA5, 0xCA,
    0xB9, 0xB6, 0xB7, 0xE2, 0xC5, 0xD9, 0x20, 0xB8, 0xB5, 0xA5, 0xC0, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5,
    0xB8, 0x20, 0x25, 0x64, 0x20, 0xBD, 0xCF, 0xCE, 0xFD, 0xC5, 0xD9, 0x20, 0x25, 0x64, 0x20, 0xB8,
    0xBD, 0xBA, 0xDF, 0x20, 0x25, 0x64, 0x0A, 0x00, 0xA5, 0xD1, 0xA5, 0xEF, 0xA1, 0xBC, 0xA4, 0xAC,
    0xBE, 0xAF, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xCE, 0xA4, 0xC7, 0xA5, 0xB9, 0xA5, 0xBF, 0xA5, 0xDF,
    0xA5, 0xCA, 0xA5, 0xC0, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xB8, 0xA4, 0xAC, 0xB8, 0xBA, 0xA4, 0xEA,
    0xA4, 0xDE, 0xA4, 0xB9, 0x0A, 0x00, 0x00, 0x00, 0x62, 0x77, 0xA5, 0xDD, 0xA5, 0xA4, 0xA5, 0xF3,
    0xA5, 0xBF, 0xA1, 0xBC, 0xA4, 0xCE, 0xB5, 0xBB, 0xA4, 0xAC, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8,
    0xA4, 0xB5, 0xA4, 0xEC, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xCA, 0xA4, 0xA4, 0xA1, 0xAA, 0xA1, 0xAA,
    0x0A, 0x00, 0x00, 0x00, 0x62, 0x77, 0x32, 0xA5, 0xDD, 0xA5, 0xA4, 0xA5, 0xF3, 0xA5, 0xBF, 0xA1,
    0xBC, 0xA4, 0xCE, 0xB5, 0xBB, 0xA4, 0xAC, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0xA4, 0xB5, 0xA4,
    0xEC, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xCA, 0xA4, 0xA4, 0xA1, 0xAA, 0xA1, 0xAA, 0x0A, 0x00, 0x00,
    0x62, 0x77, 0x20, 0xA5, 0xDD, 0xA5, 0xA4, 0xA5, 0xF3, 0xA5, 0xBF, 0xA1, 0xBC, 0xA3, 0xCE, 0xA3,
    0xD5, 0xA3, 0xCC, 0xA3, 0xCC, 0xA1, 0xAA, 0xA1, 0xAA, 0x0A, 0x00, 0x00, 0x62, 0x77, 0x32, 0xA5,
    0xDD, 0xA5, 0xA4, 0xA5, 0xF3, 0xA5, 0xBF, 0xA1, 0xBC, 0xA3, 0xCE, 0xA3, 0xD5, 0xA3, 0xCC, 0xA3,
    0xCC, 0xA1, 0xAA, 0xA1, 0xAA, 0x0A, 0x00, 0x00, 0xA5, 0xB7, 0xA5, 0xE7, 0xA5, 0xC3, 0xA5, 0xC8,
    0xA4, 0xCF, 0xCC, 0xBF, 0xC3, 0xE6, 0x0A, 0x00, 0xA5, 0xB7, 0xA5, 0xE7, 0xA5, 0xC3, 0xA5, 0xC8,
    0xA4, 0xCF, 0xB3, 0xB0, 0xA4, 0xEC, 0x0A, 0x00, 0xC2, 0xD1, 0xB5, 0xD7, 0xCE, 0xCF, 0xA4, 0xD8,
    0xA4, 0xCE, 0xA5, 0xC0, 0xA5, 0xE1, 0xA1, 0xBC, 0xA5, 0xB8, 0x28, 0xB3, 0xA4, 0xB3, 0xB0, 0xC8,
    0xC7, 0x29, 0xB3, 0xE4, 0xA4, 0xEA, 0xA4, 0xA2, 0xA4, 0xA4, 0x20, 0x25, 0x64, 0x25, 0xA4, 0xC7,
    0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x25, 0x73, 0x20, 0xA4, 0xCF, 0xBD, 0xD0, 0xA4,
    0xBB, 0xA4, 0xCA, 0xA4, 0xA4, 0xA1, 0xA9, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xB2, 0xBF, 0xB2, 0xF3,
    0xA4, 0xE4, 0xA4, 0xC3, 0xA4, 0xC6, 0xA4, 0xE2, 0xA5, 0xA2, 0xA5, 0xA4, 0xA5, 0xC6, 0xA5, 0xE0,
    0xA4, 0xCF, 0xBD, 0xD0, 0xA4, 0xBB, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xCE, 0xA4, 0xC7, 0x20, 0x25,
    0x73, 0xA1, 0xA9, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA3, 0xD3, 0xA3, 0xD3, 0xA5, 0xE9, 0xA5, 0xF3,
    0xA5, 0xAF, 0x20, 0xA5, 0xA2, 0xA5, 0xA4, 0xA5, 0xC6, 0xA5, 0xE0, 0x20, 0x25, 0x73, 0x20, 0xA4,
    0xF2, 0xCD, 0xEE, 0xA4, 0xB7, 0xA4, 0xBF, 0xA1, 0xAA, 0xA1, 0xAA, 0x20, 0xB3, 0xCE, 0xCE, 0xA8,
    0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA3, 0xD3, 0xA5, 0xE9, 0xA5, 0xF3, 0xA5, 0xAF,
    0x20, 0xA5, 0xA2, 0xA5, 0xA4, 0xA5, 0xC6, 0xA5, 0xE0, 0x20, 0x25, 0x73, 0x20, 0xA4, 0xF2, 0xCD,
    0xEE, 0xA4, 0xB7, 0xA4, 0xBF, 0xA1, 0xAA, 0xA1, 0xAA, 0x20, 0xB3, 0xCE, 0xCE, 0xA8, 0x20, 0x25,
    0x64, 0x0A, 0x00, 0x00, 0xB5, 0xBB, 0xB2, 0xF3, 0xBF, 0xF4, 0xA4, 0xF2, 0xA5, 0xBB, 0xA5, 0xC3,
    0xA5, 0xC8, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0xA5, 0xDF, 0xA5, 0xB4, 0xA5, 0xA2, 0x28, 0xBA,
    0xAB, 0xC3, 0xEE, 0xB7, 0xC1, 0xC2, 0xD6, 0x29, 0xA4, 0xCF, 0xA5, 0xAB, 0xA5, 0xA6, 0xA5, 0xF3,
    0xA5, 0xC8, 0xA4, 0xB7, 0xA4, 0xCA, 0xA4, 0xA4, 0x0A, 0x00, 0x00, 0x00, 0xC5, 0xA8, 0x20, 0x25,
    0x64, 0x20, 0xC8, 0xD6, 0xA4, 0xCB, 0xBD, 0xD0, 0xB2, 0xF1, 0xA4, 0xC3, 0xA4, 0xBF, 0xA4, 0xB3,
    0xA4, 0xC8, 0xA4, 0xF2, 0xB5, 0xAD, 0xCF, 0xBF, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0x0A, 0x00,
    0xA5, 0xC7, 0xA5, 0xA3, 0xA5, 0xA2, 0xA5, 0xB9, 0xA4, 0xCF, 0xC8, 0xE9, 0xA5, 0xB8, 0xA5, 0xE3,
    0xA5, 0xF3, 0xA4, 0xE2, 0xBB, 0xC8, 0xA4, 0xA8, 0xA4, 0xEB, 0xA4, 0xE8, 0xA4, 0xA6, 0xA4, 0xCB,
    0xA4, 0xCA, 0xA4, 0xEB, 0x0A, 0x00, 0x00, 0x00, 0xC4, 0xCC, 0xBB, 0xBB, 0xA4, 0xCE, 0xB2, 0xF1,
    0xA4, 0xC3, 0xA4, 0xBF, 0xC5, 0xA8, 0x20, 0x25, 0x78, 0x20, 0x25, 0x78, 0x20, 0x25, 0x78, 0x20,
    0x25, 0x78, 0x20, 0x25, 0x78, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xE1,
    0xA5, 0xEA, 0xA5, 0xAB, 0xC8, 0xC7, 0x20, 0xC6, 0xF1, 0xB0, 0xD7, 0xC5, 0xD9, 0x28, 0xA3, 0xB1,
    0x29, 0xC0, 0xDF, 0xC4, 0xEA, 0x20, 0xB4, 0xF0, 0xCB, 0xDC, 0xC5, 0xC0, 0x20, 0x25, 0x64, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xE1, 0xA5, 0xEA, 0xA5, 0xAB, 0xC8, 0xC7, 0x20, 0xA5,
    0xCF, 0xA1, 0xBC, 0xA5, 0xC9, 0x28, 0xA3, 0xB2, 0x29, 0xC0, 0xDF, 0xC4, 0xEA, 0x20, 0xB4, 0xF0,
    0xCB, 0xDC, 0xC5, 0xC0, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA5, 0xA2, 0xA5, 0xE1,
    0xA5, 0xEA, 0xA5, 0xAB, 0xC8, 0xC7, 0x20, 0xC4, 0xB6, 0xA5, 0xCF, 0xA1, 0xBC, 0xA5, 0xC9, 0x28,
    0xA3, 0xB3, 0x29, 0xC0, 0xDF, 0xC4, 0xEA, 0x20, 0xB4, 0xF0, 0xCB, 0xDC, 0xC5, 0xC0, 0x20, 0x25,
    0x64, 0x0A, 0x00, 0x00, 0xA4, 0xB3, 0xA4, 0xCE, 0xC0, 0xEF, 0xC6, 0xAE, 0xA4, 0xC7, 0xA3, 0xB3,
    0xB2, 0xF3, 0xB0, 0xCA, 0xBE, 0xE5, 0xBB, 0xC8, 0xA4, 0xC3, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB,
    0xA5, 0xD1, 0xA5, 0xF3, 0xA5, 0xC1, 0xA1, 0xA2, 0xA5, 0xAD, 0xA5, 0xC3, 0xA5, 0xAF, 0xA4, 0xF2,
    0xC8, 0xAF, 0xB8, 0xAB, 0xA1, 0xAA, 0xA1, 0xAA, 0x20, 0x25, 0x73, 0x20, 0xB8, 0xBA, 0xC5, 0xC0,
    0xA1, 0xAA, 0xA1, 0xAA, 0x20, 0x25, 0x64, 0xC5, 0xC0, 0x0A, 0x00, 0x00, 0xA4, 0xB3, 0xA4, 0xCE,
    0xC0, 0xEF, 0xC6, 0xAE, 0xA4, 0xCE, 0xC5, 0xC0, 0xBF, 0xF4, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00,
    0xCA, 0xBF, 0xB6, 0xD1, 0xA4, 0xE8, 0xA4, 0xEA, 0xA3, 0xB5, 0xA5, 0xEC, 0xA5, 0xD9, 0xA5, 0xEB,
    0xB1, 0xDB, 0xA4, 0xA8, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xC6, 0xB9, 0xB6, 0xB7, 0xE2, 0xA4, 0xCB,
    0xBB, 0xC8, 0xA4, 0xC3, 0xA4, 0xBF, 0xA5, 0xD1, 0xA1, 0xBC, 0xA5, 0xC4, 0xA4, 0xAC, 0xA4, 0xA2,
    0xA4, 0xEB, 0x0A, 0x00, 0xCA, 0xBF, 0xB6, 0xD1, 0xA4, 0xE8, 0xA4, 0xEA, 0xA3, 0xB5, 0xA5, 0xEC,
    0xA5, 0xD9, 0xA5, 0xEB, 0xB1, 0xDB, 0xA4, 0xA8, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA5, 0xD1,
    0xA1, 0xBC, 0xA5, 0xC4, 0xA4, 0xCF, 0xA4, 0xA2, 0xA4, 0xEB, 0xA4, 0xAC, 0xBA, 0xA3, 0xB2, 0xF3,
    0xA4, 0xCF, 0xA4, 0xBD, 0xA4, 0xCE, 0xA5, 0xD1, 0xA1, 0xBC, 0xA5, 0xC4, 0xA4, 0xF2, 0xBB, 0xC8,
    0xA4, 0xC3, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xCA, 0xA4, 0xA4, 0x0A, 0x00, 0x3F, 0x99, 0x99, 0x9A,
    0x3F, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A, 0x3F, 0xC9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A,
    0x3F, 0xB9, 0x99, 0x99, 0x99, 0x99, 0x99, 0x9A,
};
/* hh-owned-pool func_8022BECC 8023F958 8023F970 */
/* hh-owned-pool func_8022C010 8023F970 8023F980 */
/* hh-owned-pool func_8022C314 8023F980 8023F988 */
/* hh-owned-pool func_8022CAFC 8023F988 8023FA28 */
/* hh-owned-pool func_8022D954 8023FA28 8023FA30 */
/* hh-owned-pool func_8022D9EC 8023FA30 8023FA38 */
/* hh-owned-pool func_8022DB40 8023FA38 8023FAE0 */
/* hh-owned-pool func_8022EE7C 8023FAE0 8023FAE8 */
/* hh-owned-pool func_8022F0E0 8023FAE8 8023FAF8 */
/* hh-owned-pool func_8022F680 8023FAF8 8023FB08 */
/* hh-owned-pool func_8022F850 8023FB08 8023FB20 */
/* hh-owned-pool func_8023011C 8023FB20 8023FB28 */
/* hh-owned-pool func_80230DD4 8023FB28 8023FCD8 */
/* hh-owned-pool func_80232820 8023FCD8 8023FCE8 */
