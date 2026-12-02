#include "common.h"

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 D_801BCD08;
extern s32 func_8000511C(u16, s32);
extern s32 func_80011590(u16, void *, void *);
extern s32 func_8011AAF4(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
#define func_80374260 func_80374260__decl
extern s32 func_80374260(s32, u16, u16, s32);
#define func_80374994 func_80374994__decl
extern s32 func_80374994(u64 arg0);                          /* extern */
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC25[];
extern u8 D_80387C50[];
extern u8 D_80387C64[];
extern u8 D_8038B59C[];
extern u8 D_8038B604[];
extern void func_80005700(s32);
extern void func_800058DC(s32, void (*)(void));
extern void func_8000DDB0(u32, void *, u32);
#define func_80373D14 func_80373D14__decl
extern void func_80373D14(void *, f32 *, f32 *, s16 *, s16 *);
extern void func_80374254();
extern void func_8037488C(s32);
extern void func_803748C0(s32 arg0);
extern void func_80374B74(u64 arg0);
extern void func_80374BAC();
extern void func_80374CB8(s32 arg0, s32 arg1);
extern void func_80374D3C();
extern void func_8037532C();
extern void func_803753C4();

struct func_80373BF0_Struct {
    u8 pad[4];
    s32 *unk4;
};
extern struct func_80373BF0_Struct *D_80171CEC[];


s64 func_80373BB0(u16 arg0) {
    return func_8000511C(**(u16 **)D_80171CEC[arg0], arg0);
}




s32 func_80373BF0(u16 arg0, u16 arg1) {
    return D_80171CEC[arg0]->unk4[arg1];
}


struct func_80373C24_Struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[4];
    f32 unk8;
};

u16 func_80373C24(struct func_80373C24_Struct *arg0) {
    f64 one = 2.0 - 1.0;
    return (u32)((f64)((f32)(*(u16 *)(func_80373BF0(arg0->unk0, arg0->unk2) + 0x1E) & ~0x8000) * arg0->unk8) * one) - 1;
}

#undef func_80373D14
#define func_80373BF0 func_80373BF0__func_80373D14
s32 func_80373BF0(u16 arg0, u16 arg1);


struct func_80373D14_Struct {
    u8 pad0[0x1C];
    u16 unk1C;
    u16 unk1E;
};
struct func_80373D14_Arg {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
};

f32 func_80373D14(struct func_80373D14_Arg *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4) {
    struct func_80373D14_Struct *v0;
    u32 v1;
    f32 fv1;
    f32 x;
    f32 den;
    f64 k;

    k = 2.0 - 1.0;
    v0 = (struct func_80373D14_Struct *)func_80373BF0(arg0->unk0, arg0->unk2);
    *arg4 = (u32)((f64)((f32)(u32)(u16)(v0->unk1E & 0xFFFF7FFF) * arg0->unk8) * k);
    *arg3 = *arg4 | (v0->unk1E & 0x8000);
    v1 = *arg4;
    if ((s32)v1 > 0) {
        *arg4 = v1 - 1;
        v1 = *arg4;
    }
    fv1 = (f32)((f64)(f32)(u32)v0->unk1C - 1.0);
    if (v1 != 0) {
        den = (f32)v1;
        *arg1 = (f32)(u32)arg0->unk4 * fv1 / den;
        x = *arg1;
        *arg2 = x - (f32)(s32)x;
        if (fv1 <= *arg1) {
            *arg1 = fv1;
            *arg2 = 0.0f;
        }
    } else {
        *arg1 = 0.0f;
        *arg2 = 0.0f;
    }
    return fv1;
}
#undef func_80373BF0
#define func_80373D14 func_80373D14__decl


struct func_80373F3C_Struct {
    f32 f[7];
    s16 h;
    s16 pad;
};
struct func_80373F3C_Big {
    struct func_80373F3C_Struct a;
    f32 g[7];
    s16 h;
    s16 pad;
};
extern struct func_80373F3C_Big D_8038CC70;

#undef func_80373D14
#define D_8038CC70 D_8038CC70__func_80373F3C
#define func_80373BB0 func_80373BB0__func_80373F3C
#define func_80373BF0 func_80373BF0__func_80373F3C
#define func_80373D14 func_80373D14__func_80373F3C
#define func_80373D14_Arg func_80373D14_Arg__func_80373F3C
#define func_80373F3C_Big func_80373F3C_Big__func_80373F3C
#define func_80373F3C_Struct func_80373F3C_Struct__func_80373F3C
s64 func_80373BB0(u16 arg0);
s32 func_80373BF0(u16 arg0, u16 arg1);
struct func_80373D14_Arg {
    u16 unk0;
    u16 unk2;
    u16 unk4;
    u8 pad6[2];
    f32 unk8;
};
f32 func_80373D14(struct func_80373D14_Arg *arg0, f32 *arg1, f32 *arg2, s16 *arg3, u16 *arg4);


struct func_80373F3C_Struct {
    f32 f[7];
    s16 h;
    s16 pad;
};
struct func_80373F3C_Big {
    struct func_80373F3C_Struct a;
    f32 g[7];
    s16 h;
    s16 pad;
};
extern struct func_80373F3C_Big D_8038CC70;

struct func_80373F3C_Struct func_80373F3C(u16 *arg1) {
    u32 *p;
    u32 addr;
    s64 r;
    s16 sp56;
    s16 sp54;
    f32 sp50;
    f32 sp4C;
    struct func_80373F3C_Struct s;
    s32 t;
    s32 v;

    r = func_80373BB0(arg1[0]);
    p = (u32 *)func_80373BF0(arg1[0], arg1[1]);
    func_80373D14((struct func_80373D14_Arg *)arg1, &sp50, &sp4C, &sp56, (u16 *)&sp54);
    addr = r + ((u64)(*p + ((u16)sp50 << 5)) & 0xFFFFFF);
    func_8000DDB0(addr, &D_8038CC70, sizeof(D_8038CC70));
    s = *(struct func_80373F3C_Struct *)&D_8038CC70;
    if (sp4C != 0.0f) {
        s.f[0] += (D_8038CC70.g[0] - D_8038CC70.a.f[0]) * sp4C;
        s.f[1] += (D_8038CC70.g[1] - D_8038CC70.a.f[1]) * sp4C;
        s.f[2] += (D_8038CC70.g[2] - D_8038CC70.a.f[2]) * sp4C;
        s.f[3] += (D_8038CC70.g[3] - D_8038CC70.a.f[3]) * sp4C;
        s.f[4] += (D_8038CC70.g[4] - D_8038CC70.a.f[4]) * sp4C;
        s.f[5] += (D_8038CC70.g[5] - D_8038CC70.a.f[5]) * sp4C;
        s.f[6] += (D_8038CC70.g[6] - D_8038CC70.a.f[6]) * sp4C;
        t = (s16)(D_8038CC70.h - D_8038CC70.a.h);
        if (t & 0x1000) {
            v = (t & 0x1FFF) - 0x2000;
        } else {
            v = t & 0x1FFF;
        }
        s.h = (s32)((f32)s.h + (f32)v * sp4C);
    }
    if (s.h & 0x1000) {
        s.h = (s.h & 0x1FFF) - 0x2000;
    } else {
        s.h = s.h & 0x1FFF;
    }
    return s;
}
#undef D_8038CC70
#undef func_80373BB0
#undef func_80373BF0
#undef func_80373D14
#undef func_80373D14_Arg
#undef func_80373F3C_Big
#undef func_80373F3C_Struct
#define func_80373D14 func_80373D14__decl



void func_80374254() {
    D_801BCD08 = 0;
}

#undef func_80374260
#define func_801084C4 func_801084C4__func_80374260
#define func_80373BF0 func_80373BF0__func_80374260
#define func_80374F04_StructCam func_80374F04_StructCam__func_80374260
#define func_80374F04_StructCamOwner func_80374F04_StructCamOwner__func_80374260
#define func_80374F04_StructEnt func_80374F04_StructEnt__func_80374260
#define func_80374F04_StructGlobal func_80374F04_StructGlobal__func_80374260
#define func_80374F04_StructNew func_80374F04_StructNew__func_80374260
#define func_80374F04_StructObj func_80374F04_StructObj__func_80374260
#define func_80374F04_StructPos func_80374F04_StructPos__func_80374260
#define G ((func_80374F04_StructGlobal *)D_801BBBF0)
typedef struct func_80374F04_StructCam {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80374F04_StructCam;
typedef struct func_80374F04_StructCamOwner {
    u8 pad0[0x2C];
    func_80374F04_StructCam *unk2C;
} func_80374F04_StructCamOwner;
typedef struct func_80374F04_StructEnt {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    u16 unk4;
    u8 pad6[2];
    u16 *unk8;
    u16 *unkC;
    u16 *unk10;
} func_80374F04_StructEnt;
typedef struct func_80374F04_StructObj {
    u8 pad0[0x24];
    struct func_80374F04_StructObj *unk24;
    u8 pad28[0x2C - 0x28];
    void *unk2C;
    u8 pad30[0x5C - 0x30];
    u8 *unk5C;
} func_80374F04_StructObj;
typedef struct func_80374F04_StructNew {
    u8 pad0[0x2C];
    func_80374F04_StructObj *unk2C;
    u8 pad30[4];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s16 unk40;
    s16 unk42;
    f32 unk44;
    f32 unk48;
    s8 unk4C;
    u8 pad4D[3];
    f32 unk50;
    func_80374F04_StructEnt *unk54;
    u16 *unk58;
    u16 unk5C;
    u16 unk5E;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
} func_80374F04_StructNew;
typedef struct func_80374F04_StructGlobal {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80374F04_StructObj *unkDC;
    u8 padE0[0xE8 - 0xE0];
    func_80374F04_StructCamOwner *unkE8;
    func_80374F04_StructObj *unkEC;
    u8 padF0[0x1118 - 0xF0];
    func_80374F04_StructNew *unk1118;
} func_80374F04_StructGlobal;
#define G ((func_80374F04_StructGlobal *)D_801BBBF0)
s32 func_80373BF0(u16 arg0, u16 arg1);
typedef struct func_80374F04_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_80374F04_StructPos;


typedef struct func_80374260_StructVec {
    f32 x;
    f32 y;
    f32 z;
} func_80374260_StructVec;

typedef struct func_80374260_StructRes {
    u8 pad0[4];
    func_80374260_StructVec a;
    func_80374260_StructVec b;
} func_80374260_StructRes;

typedef struct func_80374260_StructSide {
    u8 pad0[0x30];
    u32 b0 : 9;
    u32 mode : 2;
    u32 b11 : 21;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
} func_80374260_StructSide;
extern s32 func_801084C4(f32, f32, f32, f32, f32, f32);

s32 func_80374260(s32 arg0, u16 arg1, u16 arg2, u8 arg3) {
    func_80374260_StructSide *side;
    func_80374F04_StructPos *pos;
    func_80374260_StructRes *r;
    f32 s;
    f32 c;
    f32 xs[3];
    f32 ys[3];
    f32 zs[3];
    func_80374260_StructVec a;
    func_80374260_StructVec b;
    f32 sign;
    f32 t;
    u8 i;
    u8 j;
    u8 k;

    if (arg0 == (s32)G->unkDC) {
        side = (func_80374260_StructSide *)D_801BC03C;
    } else {
        side = (func_80374260_StructSide *)D_801BC3D8;
    }
    pos = (func_80374F04_StructPos *)((func_80374F04_StructObj *)arg0)->unk24->unk2C;
    if (side->mode == 3) {
        sign = 1.0f;
        sign = -sign;
    } else {
        sign = 1.0f;
    }
    if (arg3 != 0) {
        sign *= -1.0f;
    }
    if (sign == -1.0f) {
        arg3 = 1;
    } else {
        arg3 = 0;
    }
    if (*(u16 *)(D_801BBBF0 + 0x2C) == 10 || *(u16 *)(D_801BBBF0 + 0x2C) == 11) {
        return (u8)(arg3 + 1);
    }
    if (side->unk2D8 == 5) {
        s = func_8001EAD0(pos->unk12 + 0x1000);
        c = func_8001EB64(pos->unk12 + 0x1000);
    } else {
        s = func_8001EAD0(pos->unk12);
        c = func_8001EB64(pos->unk12);
    }
    r = (func_80374260_StructRes *)func_80373BF0(arg1, arg2);
    a = r->a;
    a.x += 5.0;
    a.z += 5.0;
    a.y += 5.0;
    b = r->b;
    b.x -= 5.0;
    b.z -= 5.0;
    xs[0] = pos->unk4;
    ys[0] = pos->unk8;
    zs[0] = pos->unkC;
    t = sign * a.x;
    xs[1] = xs[0] + t * c + a.z * s;
    zs[1] = zs[0] - t * s + a.z * c;
    ys[1] = ys[0] + a.y;
    t = sign * b.x;
    xs[2] = xs[0] + t * c + b.z * s;
    zs[2] = zs[0] - t * s + b.z * c;
    ys[2] = ys[0] + b.y;
    for (i = 1; i < 3; i++) {
        for (j = 1; j < 3; j++) {
            for (k = 1; k < 3; k++) {
                if (func_801084C4(xs[0], ys[0], zs[0], xs[i], ys[j], zs[k]) != 0) {
                    return 0;
                }
            }
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = i; j < 4; j++) {
            if (func_801084C4(xs[(u8)(i / 2 + 1)], ys[1], zs[(u8)(i % 2 + 1)],
                              xs[(u8)(j / 2 + 1)], ys[1], zs[(u8)(j % 2 + 1)]) != 0) {
                return 0;
            }
        }
    }
    return (u8)(arg3 + 1);
}
#undef G
#undef func_801084C4
#undef func_80373BF0
#undef func_80374F04_StructCam
#undef func_80374F04_StructCamOwner
#undef func_80374F04_StructEnt
#undef func_80374F04_StructGlobal
#undef func_80374F04_StructNew
#undef func_80374F04_StructObj
#undef func_80374F04_StructPos
#define func_80374260 func_80374260__decl


typedef struct func_8037470C_StructCam {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_8037470C_StructCam;

typedef struct func_8037470C_StructCamOwner {
    u8 pad0[0x2C];
    func_8037470C_StructCam *unk2C;
} func_8037470C_StructCamOwner;

typedef struct func_8037470C_StructNew {
    u8 pad0[0x2C];
    void *unk2C;
    u16 unk30;
    u16 unk32;
    u8 pad34[0x42 - 0x34];
    s16 unk42;
    u8 pad44[0x4C - 0x44];
    s8 unk4C;
    u8 pad4D[3];
    f32 unk50;
    u8 pad54[0x5C - 0x54];
    u16 unk5C;
    u16 unk5E;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
} func_8037470C_StructNew;

typedef struct func_8037470C_StructGlobal {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xE8 - 0xE0];
    func_8037470C_StructCamOwner *unkE8;
    u8 padEC[0x1118 - 0xEC];
    func_8037470C_StructNew *unk1118;
} func_8037470C_StructGlobal;

extern func_8037470C_StructNew *D_80005670(void *, u8 *, u8 *, void *);

#define func_80005670 func_80005670__func_8037470C
#define func_80374F04_StructCam func_80374F04_StructCam__func_8037470C
#define func_80374F04_StructCamOwner func_80374F04_StructCamOwner__func_8037470C
#define func_80374F04_StructEnt func_80374F04_StructEnt__func_8037470C
#define func_80374F04_StructGlobal func_80374F04_StructGlobal__func_8037470C
#define func_80374F04_StructNew func_80374F04_StructNew__func_8037470C
#define func_80374F04_StructObj func_80374F04_StructObj__func_8037470C
#define func_80374F04_StructPos func_80374F04_StructPos__func_8037470C
#define G ((func_80374F04_StructGlobal *)D_801BBBF0)
#define NEW (*(func_80374F04_StructNew **)(D_801BBBF0 + 0x1118))
typedef struct func_80374F04_StructCam {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80374F04_StructCam;
typedef struct func_80374F04_StructCamOwner {
    u8 pad0[0x2C];
    func_80374F04_StructCam *unk2C;
} func_80374F04_StructCamOwner;
typedef struct func_80374F04_StructEnt {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    u16 unk4;
    u8 pad6[2];
    u16 *unk8;
    u16 *unkC;
    u16 *unk10;
} func_80374F04_StructEnt;
typedef struct func_80374F04_StructObj {
    u8 pad0[0x24];
    struct func_80374F04_StructObj *unk24;
    u8 pad28[0x2C - 0x28];
    void *unk2C;
    u8 pad30[0x5C - 0x30];
    u8 *unk5C;
} func_80374F04_StructObj;
typedef struct func_80374F04_StructNew {
    u8 pad0[0x2C];
    func_80374F04_StructObj *unk2C;
    u8 pad30[4];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s16 unk40;
    s16 unk42;
    f32 unk44;
    f32 unk48;
    s8 unk4C;
    u8 pad4D[3];
    f32 unk50;
    func_80374F04_StructEnt *unk54;
    u16 *unk58;
    u16 unk5C;
    u16 unk5E;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
} func_80374F04_StructNew;
typedef struct func_80374F04_StructGlobal {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80374F04_StructObj *unkDC;
    u8 padE0[0xE8 - 0xE0];
    func_80374F04_StructCamOwner *unkE8;
    func_80374F04_StructObj *unkEC;
    u8 padF0[0x1118 - 0xF0];
    func_80374F04_StructNew *unk1118;
} func_80374F04_StructGlobal;
#define G ((func_80374F04_StructGlobal *)D_801BBBF0)
#define NEW (*(func_80374F04_StructNew **)(D_801BBBF0 + 0x1118))
typedef struct func_80374F04_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_80374F04_StructPos;
extern func_80374F04_StructNew *func_80005670(func_80374F04_StructObj *, u8 *, func_80374F04_StructPos *);



void func_8037470C(func_80374F04_StructObj *arg0, u16 arg1, u16 arg2, f32 arg3) {
    u8 *var_a2;

    if (arg0 == G->unkDC) {
        var_a2 = D_801BC03C;
    } else {
        var_a2 = D_801BC3D8;
    }
    if (G->unk1118 == NULL) {
        NEW = func_80005670(arg0, D_80387C50, (func_80374F04_StructPos *)var_a2);
        if (NEW != NULL) {
            NEW->unk2C = arg0;
            *(u16 *)&G->unk1118->pad30[0] = arg1;
            *(u16 *)&G->unk1118->pad30[2] = arg2;
            if ((*(u32 *)(var_a2 + 0x30) << 9 >> 30) == 3) {
                G->unk1118->unk4C = 1;
            } else {
                G->unk1118->unk4C = 0;
            }
            G->unk1118->unk50 = arg3;
            G->unk1118->unk42 = 0;
            G->unk1118->unk5C = 0;
            G->unk1118->unk5E = 0;
            G->unk1118->unk60 = G->unkE8->unk2C->unk30;
            G->unk1118->unk64 = G->unkE8->unk2C->unk34;
            G->unk1118->unk68 = G->unkE8->unk2C->unk38;
            G->unk1118->unk6C = G->unkE8->unk2C->unk3C;
            G->unk1118->unk70 = G->unkE8->unk2C->unk40;
            G->unk1118->unk74 = G->unkE8->unk2C->unk44;
            G->unk1118->unk78 = 35.0f;
        }
    }
}
#undef G
#undef NEW
#undef func_80005670
#undef func_80374F04_StructCam
#undef func_80374F04_StructCamOwner
#undef func_80374F04_StructEnt
#undef func_80374F04_StructGlobal
#undef func_80374F04_StructNew
#undef func_80374F04_StructObj
#undef func_80374F04_StructPos


struct func_8037488C_StructInner {
    u8 pad0[0x30];
    u16 unk30;
    u16 unk32;
    u8 pad1[0x1C];
    f32 unk50;
};

struct func_8037488C_StructBase {
    u8 pad0[0xE4];
    struct func_8037488C_StructInner *unkE4;
};

struct func_8037488C_StructOut {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 pad6;
    f32 unk8;
};

extern struct func_8037488C_StructBase D_801BCC24;
extern struct func_8037488C_StructOut D_8038CCB0;

void func_8037488C(s32 arg0) {
    struct func_8037488C_StructInner *inner;

    inner = D_801BCC24.unkE4;
    D_8038CCB0.unk0 = inner->unk30;
    D_8038CCB0.unk2 = inner->unk32;
    D_8038CCB0.unk4 = 0;
    D_8038CCB0.unk8 = inner->unk50;
}



void func_803748C0(s32 arg0) {
    u8 *temp_a2;
    u8 *temp_v0;

    temp_a2 = *(u8 **)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x2C);
    temp_v0 = *(u8 **)(*(u8 **)(temp_a2 + 0x24) + 0x2C);
    *(f32 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x34) = *(f32 *)(temp_v0 + 0x4);
    *(f32 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x38) = *(f32 *)(temp_v0 + 0x8);
    *(f32 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x3C) = *(f32 *)(temp_v0 + 0xC);
    *(s16 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x40) = *(s16 *)(temp_v0 + 0x12);
    *(f32 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x44) = func_8001EAD0(*(s16 *)(temp_v0 + 0x12));
    *(f32 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x48) = func_8001EB64(*(s16 *)(temp_v0 + 0x12));
    func_8037488C(arg0);
}


void func_80374960(s32 arg0, s32 arg1) {
    func_803748C0(arg0);
    func_800058DC(arg0, &func_80374B74);
}

#undef func_80374994
#define D_8038B520 D_8038B520__func_80374994
#define D_8038CCB0 D_8038CCB0__func_80374994
#define func_80373C24 func_80373C24__func_80374994
#define func_80373C24_Struct func_80373C24_Struct__func_80374994
#define func_80373F3C func_80373F3C__func_80374994
#define func_80373F3C_Struct func_80373F3C_Struct__func_80374994
#define func_8037488C_StructOut func_8037488C_StructOut__func_80374994
struct func_8037488C_StructOut {
    u16 unk0;
    u16 unk2;
    s16 unk4;
    s16 pad6;
    f32 unk8;
};
extern struct func_8037488C_StructOut D_8038CCB0;
struct func_80373C24_Struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[4];
    f32 unk8;
};
u16 func_80373C24(struct func_80373C24_Struct *arg0);
struct func_80373F3C_Struct {
    f32 f[7];
    s16 h;
    s16 pad;
};
struct func_80373F3C_Struct func_80373F3C(u16 *arg1);


extern u8 D_8038B520[];

typedef struct {
    u8 pad0[0x34];
    f32 x;
    f32 y;
    f32 z;
    u8 pad40[2];
    s16 unk42;
    f32 a;
    f32 b;
    u8 unk4C;
} func_80374994_StructObj;

typedef struct {
    u16 unk0;
    u16 unk2;
    u16 unk4;
} func_80374994_StructCnt;

/* same layout as struct func_80373F3C_Struct, with named members */
typedef struct {
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    f32 m4;
    f32 m5;
    f32 m6;
    s16 h;
} func_80374994_StructMtx;

s32 func_80374994(s32 arg0) {
    func_80374994_StructMtx res;
    f32 z1;
    f32 y1;
    f32 x1;
    f32 z2;
    f32 y2;
    f32 x2;
    f32 x;
    f32 y;
    f32 z;
    f32 a;
    f32 b;
    f32 s0;
    f32 s3;
    u16 limit;
    u8 flip;

    x = ((func_80374994_StructObj *)D_801BCD08)->x;
    y = ((func_80374994_StructObj *)D_801BCD08)->y;
    z = ((func_80374994_StructObj *)D_801BCD08)->z;
    a = ((func_80374994_StructObj *)D_801BCD08)->a;
    b = ((func_80374994_StructObj *)D_801BCD08)->b;
    flip = ((func_80374994_StructObj *)D_801BCD08)->unk4C;
    limit = func_80373C24((struct func_80373C24_Struct *)&D_8038CCB0);
    *(struct func_80373F3C_Struct *)&res = func_80373F3C((u16 *)&D_8038CCB0);
    if (flip != 0) {
        s0 = -res.m0;
        s3 = -res.m3;
    } else {
        s0 = res.m0;
        s3 = res.m3;
    }
    x1 = s0 * b + x + res.m2 * a;
    z1 = z - s0 * a + res.m2 * b;
    y1 = y + res.m1;
    x2 = s3 * b + x + res.m5 * a;
    z2 = z - s3 * a + res.m5 * b;
    y2 = y + res.m4;
    func_8011AAF4(D_8038B520, 0x192, arg0, 0, 1,
                  1.0f, x1, y1, z1,
                  1.0f, x2, y2, z2,
                  1.0f, res.m6, 1, res.h);
    if ((u16)++((func_80374994_StructCnt *)&D_8038CCB0)->unk4 >= limit || ((func_80374994_StructObj *)D_801BCD08)->unk42 != 0) {
        return 1;
    }
    return 0;
}
#undef D_8038B520
#undef D_8038CCB0
#undef func_80373C24
#undef func_80373C24_Struct
#undef func_80373F3C
#undef func_80373F3C_Struct
#undef func_8037488C_StructOut
#define func_80374994 func_80374994__decl



void func_80374B74(u64 arg0) {
    if (func_80374994(arg0) != 0) {
        func_800058DC(*(s32 *)&arg0, &func_80374BAC);
    }
}



void func_80374BAC(s32 arg0, s32 arg1) {
    s32 var_a3;

    if ((*(s16 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x42) != 0) || (*(u16 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x5E) = (u16) (*(u16 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x5E) + 1), (s32) *(u16 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x5E) >= (s32) *(u16 *)(*(u8 **)(D_801BBBF0 + 0x1118) + 0x5C))) {
        if ((*(u16 *)(D_801BBBF0 + 0x2C) == 0xA) || (*(u16 *)(D_801BBBF0 + 0x2C) == 0xB)) {
            var_a3 = 8;
        } else {
            var_a3 = 3;
        }
        func_8011AAF4(D_8038B59C, 0x1FC, arg0, var_a3, 1, 1.0f, *(f32 *)(*(u8 **)(*(u8 **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x30), *(f32 *)(*(u8 **)(*(u8 **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x34), *(f32 *)(*(u8 **)(*(u8 **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x38), 1.0f, *(f32 *)(*(u8 **)(*(u8 **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x3C), *(f32 *)(*(u8 **)(*(u8 **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x40), *(f32 *)(*(u8 **)(*(u8 **)(D_801BBBF0 + 0xE8) + 0x2C) + 0x44), 1.0f, 35.0f, 1, 0);
        func_800058DC(arg0, &func_80374CB8);
    }
}



void func_80374CB8(s32 arg0, s32 arg1) {
    func_80374254();
    func_80005700(arg0);
}



struct func_80374CE4_Struct {
    u8 pad0[0x42];
    s16 unk42;
    u8 pad44[0x18];
    u16 unk5C;
    u16 unk5E;
};

void func_80374CE4(s32 arg0, s32 arg1) {
    struct func_80374CE4_Struct *ptr;

    ptr = (struct func_80374CE4_Struct *)D_801BCC24.unkE4;
    if (ptr->unk42 == 0 && (s32)ptr->unk5E++ < (s32)ptr->unk5C) {
    } else {
        func_800058DC(arg0, func_80374D3C);
    }
}


struct func_80374D3C_StructXform {
    u8 pad[0x60];
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
};


void func_80374D3C(s32 arg0, s32 arg1) {
    struct func_80374D3C_StructXform *xf;

    xf = (struct func_80374D3C_StructXform *)D_801BCC24.unkE4;
    if (func_8011AAF4(D_8038B604, 0x214, arg0, 0, 2, 1.0f, xf->unk60, xf->unk64, xf->unk68, 1.0f, xf->unk6C, xf->unk70, xf->unk74, 1.0f, xf->unk78, 1, 0) == 0) {
        func_800058DC(arg0, func_80374BAC);
    }
}

#define D_80388098 D_80388098__func_80374DF0

extern u8 D_80388098[];

void *func_80374DF0(arg0)
    u8 arg0;
{
    u8 *p;

    for (p = D_80388098; *p != 0x57; p += 0x14) {
        if (arg0 == *p) {
            return p;
        }
    }
    return NULL;
}
#undef D_80388098


s32 func_80374E48(s32 arg0, u16 *arg1, u8 arg2) {
    u32 t = arg2;
    if (arg1 == NULL) {
        return 0;
    }
    return func_80374260(arg0, arg1[0], arg1[1], t);
}



s32 func_80374E88(s32 arg0, u16 *arg1, u8 arg2) {
    s32 temp_v0;
    s32 temp_v1;

    if (arg1 == NULL) {
        return 0;
    }
    temp_v0 = func_80374260(arg0, arg1[0], arg1[1], 0);
    temp_v1 = temp_v0 & 0xFF;
    if ((temp_v0 != 0) || (arg2 == 0)) {
        return temp_v1;
    }
    return func_80374260(arg0, arg1[0], arg1[1], 1);
}


typedef struct func_80374F04_StructObj {
    u8 pad0[0x24];
    struct func_80374F04_StructObj *unk24;
    u8 pad28[0x2C - 0x28];
    void *unk2C;
    u8 pad30[0x5C - 0x30];
    u8 *unk5C;
} func_80374F04_StructObj;

typedef struct func_80374F04_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_80374F04_StructPos;

typedef struct func_80374F04_StructEnt {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    u16 unk4;
    u8 pad6[2];
    u16 *unk8;
    u16 *unkC;
    u16 *unk10;
} func_80374F04_StructEnt;

typedef struct func_80374F04_StructCam {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80374F04_StructCam;

typedef struct func_80374F04_StructCamOwner {
    u8 pad0[0x2C];
    func_80374F04_StructCam *unk2C;
} func_80374F04_StructCamOwner;

typedef struct func_80374F04_StructNew {
    u8 pad0[0x2C];
    func_80374F04_StructObj *unk2C;
    u8 pad30[4];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s16 unk40;
    s16 unk42;
    f32 unk44;
    f32 unk48;
    s8 unk4C;
    u8 pad4D[3];
    f32 unk50;
    func_80374F04_StructEnt *unk54;
    u16 *unk58;
    u16 unk5C;
    u16 unk5E;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
} func_80374F04_StructNew;

typedef struct func_80374F04_StructGlobal {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80374F04_StructObj *unkDC;
    u8 padE0[0xE8 - 0xE0];
    func_80374F04_StructCamOwner *unkE8;
    func_80374F04_StructObj *unkEC;
    u8 padF0[0x1118 - 0xF0];
    func_80374F04_StructNew *unk1118;
} func_80374F04_StructGlobal;

typedef struct func_80374F04_StructSide {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x374 - 0x2DA];
    s8 unk374;
} func_80374F04_StructSide;

#define G ((func_80374F04_StructGlobal *)D_801BBBF0)
#define NEW (*(func_80374F04_StructNew **)(D_801BBBF0 + 0x1118))

#define func_80374DF0 func_80374DF0__decl471
extern func_80374F04_StructEnt *func_80374DF0(u8, func_80374F04_StructObj *);
extern func_80374F04_StructNew *func_80005670(func_80374F04_StructObj *, u8 *, func_80374F04_StructPos *);

#undef G
#undef NEW
#undef func_80374DF0
#define func_80005670 func_80005670__func_80374F04
#define func_80374DF0 func_80374DF0__func_80374F04
#define func_80374E88 func_80374E88__func_80374F04
#define func_80374F04_StructCam func_80374F04_StructCam__func_80374F04
#define func_80374F04_StructCamOwner func_80374F04_StructCamOwner__func_80374F04
#define func_80374F04_StructEnt func_80374F04_StructEnt__func_80374F04
#define func_80374F04_StructGlobal func_80374F04_StructGlobal__func_80374F04
#define func_80374F04_StructNew func_80374F04_StructNew__func_80374F04
#define func_80374F04_StructObj func_80374F04_StructObj__func_80374F04
#define func_80374F04_StructPos func_80374F04_StructPos__func_80374F04
#define func_80374F04_StructSide func_80374F04_StructSide__func_80374F04
#define G ((func_80374F04_StructGlobal *)D_801BBBF0)
#define NEW (*(func_80374F04_StructNew **)(D_801BBBF0 + 0x1118))
extern void *func_80374DF0(arg0);
s32 func_80374E88(s32 arg0, u16 *arg1, u8 arg2);


typedef struct func_80374F04_StructObj {
    u8 pad0[0x24];
    struct func_80374F04_StructObj *unk24;
    u8 pad28[0x2C - 0x28];
    void *unk2C;
    u8 pad30[0x5C - 0x30];
    u8 *unk5C;
} func_80374F04_StructObj;

typedef struct func_80374F04_StructPos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} func_80374F04_StructPos;

typedef struct func_80374F04_StructEnt {
    u8 unk0;
    u8 unk1;
    u8 pad2[2];
    u16 unk4;
    u8 pad6[2];
    u16 *unk8;
    u16 *unkC;
    u16 *unk10;
} func_80374F04_StructEnt;

typedef struct func_80374F04_StructCam {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80374F04_StructCam;

typedef struct func_80374F04_StructCamOwner {
    u8 pad0[0x2C];
    func_80374F04_StructCam *unk2C;
} func_80374F04_StructCamOwner;

typedef struct func_80374F04_StructNew {
    u8 pad0[0x2C];
    func_80374F04_StructObj *unk2C;
    u8 pad30[4];
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s16 unk40;
    s16 unk42;
    f32 unk44;
    f32 unk48;
    s8 unk4C;
    u8 pad4D[3];
    f32 unk50;
    func_80374F04_StructEnt *unk54;
    u16 *unk58;
    u16 unk5C;
    u16 unk5E;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    f32 unk78;
} func_80374F04_StructNew;

typedef struct func_80374F04_StructGlobal {
    u8 pad0[0x1B];
    u8 unk1B;
    u8 pad1C[0xDC - 0x1C];
    func_80374F04_StructObj *unkDC;
    u8 padE0[0xE8 - 0xE0];
    func_80374F04_StructCamOwner *unkE8;
    func_80374F04_StructObj *unkEC;
    u8 padF0[0x1118 - 0xF0];
    func_80374F04_StructNew *unk1118;
} func_80374F04_StructGlobal;

typedef struct func_80374F04_StructSide {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x374 - 0x2DA];
    s8 unk374;
} func_80374F04_StructSide;

#define G ((func_80374F04_StructGlobal *)D_801BBBF0)
#define NEW (*(func_80374F04_StructNew **)(D_801BBBF0 + 0x1118))

extern func_80374F04_StructNew *func_80005670(func_80374F04_StructObj *, u8 *, func_80374F04_StructPos *);

void func_80374F04(func_80374F04_StructObj *arg0, f32 arg1) {
    func_80374F04_StructObj *opp;
    s32 r;
    u8 *self;
    u8 *other;
    func_80374F04_StructSide *side;
    s32 entryId;
    func_80374F04_StructPos *pos;
    func_80374F04_StructEnt *ent;
    u16 *val;
    u8 cnt;
    u8 flag;

    opp = (arg0 != G->unkDC) ? G->unkDC : G->unkEC;
    self = arg0->unk5C;
    other = opp->unk5C;
    side = (arg0 == G->unkDC) ? (func_80374F04_StructSide *)D_801BC03C : (func_80374F04_StructSide *)D_801BC3D8;
    if (G->unk1B != 0 && NEW == NULL) {
        entryId = side->unk2D9;
        if (entryId < 0x25) {
            ent = func_80374DF0(0);
        } else {
            ent = func_80374DF0(entryId);
        }
        if (ent != NULL) {
            if (ent->unk1 & 1) {
                flag = 1;
            } else {
                flag = 0;
            }
            if (self[0x74] == 3 && other[0x74] == 0) {
                val = ent->unkC;
                r = func_80374E88((s32)arg0, val, flag);
                cnt = r;
                if (r == 0) {
                    return;
                }
                goto found;
            }
            val = ent->unk8;
            r = func_80374E88((s32)arg0, val, flag);
            cnt = r;
            if (r != 0) goto found;
            val = ent->unkC;
            r = func_80374E88((s32)arg0, val, flag);
            cnt = r;
            if (r != 0) goto found;
            val = ent->unk10;
            r = func_80374E88((s32)arg0, val, flag);
            cnt = r;
            if (r == 0) return;
found:
            pos = arg0->unk24->unk2C;
            NEW = func_80005670(arg0, D_80387C64, pos);
            if (NEW != NULL) {
                NEW->unk2C = arg0;
                NEW->unk34 = pos->unk4;
                NEW->unk38 = pos->unk8;
                NEW->unk3C = pos->unkC;
                NEW->unk40 = pos->unk12;
                if (side->unk2D8 == 5) {
                    NEW->unk40 += 0x1000;
                    NEW->unk40 &= 0x1FFF;
                }
                NEW->unk44 = func_8001EAD0(NEW->unk40);
                NEW->unk48 = func_8001EB64(NEW->unk40);
                NEW->unk4C = cnt - 1;
                NEW->unk50 = arg1;
                NEW->unk54 = ent;
                NEW->unk58 = val;
                NEW->unk42 = 0;
                if (ent->unk1 & 8) {
                    NEW->unk5C = (u32)((u32)ent->unk4 * (side->unk374 + 2.5));
                } else {
                    NEW->unk5C = ent->unk4;
                }
                NEW->unk5E = 0;
                NEW->unk60 = G->unkE8->unk2C->unk30;
                NEW->unk64 = G->unkE8->unk2C->unk34;
                NEW->unk68 = G->unkE8->unk2C->unk38;
                NEW->unk6C = G->unkE8->unk2C->unk3C;
                NEW->unk70 = G->unkE8->unk2C->unk40;
                NEW->unk74 = G->unkE8->unk2C->unk44;
                NEW->unk78 = 35.0f;
            }
        }
    }
}
#undef G
#undef NEW
#undef func_80005670
#undef func_80374DF0
#undef func_80374E88
#undef func_80374F04_StructCam
#undef func_80374F04_StructCamOwner
#undef func_80374F04_StructEnt
#undef func_80374F04_StructGlobal
#undef func_80374F04_StructNew
#undef func_80374F04_StructObj
#undef func_80374F04_StructPos
#undef func_80374F04_StructSide
#define G ((func_80374F04_StructGlobal *)D_801BBBF0)
#define NEW (*(func_80374F04_StructNew **)(D_801BBBF0 + 0x1118))
#define func_80374DF0 func_80374DF0__decl471
#undef func_80374DF0


struct func_8037532C_Struct2 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
struct func_8037532C_Struct {
    u8 pad0[0x2C];
    struct func_8037532C_Struct2 *unk2C;
    u16 unk30;
    u16 unk32;
    u8 pad34[0x20];
    u16 *unk54;
    u16 *unk58;
};
struct func_8037532C_StructG {
    u8 pad0[0x1118];
    struct func_8037532C_Struct *unk1118;
};

void func_8037532C(s32 arg0, s32 arg1) {
    struct func_8037532C_Struct2 *q = ((struct func_8037532C_StructG *)D_801BBBF0)->unk1118->unk2C;
    u8 *sp20 = q->unk5C;
    u16 *a1 = ((struct func_8037532C_StructG *)D_801BBBF0)->unk1118->unk54;
    u16 *a2 = ((struct func_8037532C_StructG *)D_801BBBF0)->unk1118->unk58;

    if ((s32)*(u16 *)(sp20 + 0x20) >= func_80011590(a1[1], a1, a2)) {
        ((struct func_8037532C_StructG *)D_801BBBF0)->unk1118->unk30 = a2[0];
        ((struct func_8037532C_StructG *)D_801BBBF0)->unk1118->unk32 = a2[1];
        func_8037488C(arg0);
        func_800058DC(arg0, func_803753C4);
    }
}


struct func_803753C4_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x4C - 0x30];
    u8 unk4C;
    u8 pad4D[0x54 - 0x4D];
    u8 *unk54;
    struct func_803753C4_Obj2 *unk58;
    u8 pad5C[2];
    s16 unk5E;
};
struct func_803753C4_Obj2 {
    u8 pad0[8];
    void *unk8;
};
struct func_803753C4_Bits {
    u8 pad0[0x30];
    u32 a : 9;
    u32 b : 2;
    u32 c : 21;
};
struct func_803753C4_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad[0x1118 - 0xE0];
    struct func_803753C4_Obj *unk1118;
};

#undef func_80374994
#define func_800058DC func_800058DC__func_803753C4
#define func_80374994 func_80374994__func_803753C4
#define func_80374BAC func_80374BAC__func_803753C4
#define func_80374CE4 func_80374CE4__func_803753C4
#define func_80374E88 func_80374E88__func_803753C4
#define func_8037532C func_8037532C__func_803753C4
void func_800058DC(s32 arg0, void *arg1);            /* extern */
s32 func_80374994(s32 arg0);
extern void func_80374BAC();
void func_80374CE4(s32 arg0, s32 arg1);
s32 func_80374E88(s32 arg0, u16 *arg1, u8 arg2);
void func_8037532C(s32 arg0, s32 arg1);


struct func_803753C4_StructObj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x4C - 0x30];
    u8 unk4C;
    u8 pad4D[0x54 - 0x4D];
    u8 *unk54;
    struct func_803753C4_StructNode *unk58;
    u8 pad5C[2];
    s16 unk5E;
};
struct func_803753C4_StructNode {
    u8 pad0[8];
    void *unk8;
};
struct func_803753C4_StructBits {
    u8 pad0[0x30];
    u32 a : 9;
    u32 b : 2;
    u32 c : 21;
};
struct func_803753C4_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad[0x1118 - 0xE0];
    struct func_803753C4_StructObj *unk1118;
};

void func_803753C4(s32 arg0, s32 arg1) {
    s32 a1;
    struct func_803753C4_StructNode *t1;
    u8 *t2;
    struct func_803753C4_StructBits *t0;
    u8 a2;

    a1 = ((struct func_803753C4_StructG *)D_801BBBF0)->unk1118->unk2C;
    t1 = ((struct func_803753C4_StructG *)D_801BBBF0)->unk1118->unk58;
    t2 = ((struct func_803753C4_StructG *)D_801BBBF0)->unk1118->unk54;
    if (a1 == ((struct func_803753C4_StructG *)D_801BBBF0)->unkDC) {
        t0 = (struct func_803753C4_StructBits *)D_801BC03C;
    } else {
        t0 = (struct func_803753C4_StructBits *)D_801BC3D8;
    }
    if (func_80374994(arg0) != 0) {
        if (t1->unk8 == NULL) {
            ((struct func_803753C4_StructG *)D_801BBBF0)->unk1118->unk5E = 0;
            if (t2[1] & 4) {
                func_800058DC(arg0, func_80374CE4);
                return;
            }
            func_800058DC(arg0, func_80374BAC);
            return;
        }
        a2 = ((struct func_803753C4_StructG *)D_801BBBF0)->unk1118->unk4C;
        if (t0->b == 3) {
            a2 = (a2 ^ 1) & 0xFF;
        }
        if (func_80374E88(a1, t1->unk8, a2) == 0) {
            ((struct func_803753C4_StructG *)D_801BBBF0)->unk1118->unk5E = 0;
            if (t2[1] & 4) {
                func_800058DC(arg0, func_80374CE4);
                return;
            }
            func_800058DC(arg0, func_80374BAC);
            return;
        }
        ((struct func_803753C4_StructG *)D_801BBBF0)->unk1118->unk58 = t1->unk8;
        func_800058DC(arg0, func_8037532C);
    }
}
#undef func_800058DC
#undef func_80374994
#undef func_80374BAC
#undef func_80374CE4
#undef func_80374E88
#undef func_8037532C
#define func_80374994 func_80374994__decl

