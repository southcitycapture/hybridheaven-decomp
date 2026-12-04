#include "common.h"

#define func_8024092C func_8024092C__func_802408F0
extern void func_800058DC(void *arg0, void *arg1);

extern f32 D_80246C60;
extern void func_8024092C();

struct func_802408F0_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void func_802408F0(struct func_802408F0_Struct *arg0, s32 arg1) {
    D_80246C60 = 100000.0f;
    arg0->unk3C = 0;
    func_800058DC(arg0, &func_8024092C);
}
#undef func_8024092C



struct func_8024092C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void func_8024092C(struct func_8024092C_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    D_80246C60 = 100000.0f;
}

#define func_80240CF8 func_80240CF8__func_80240950
#define func_80241214 func_80241214__func_80240950
extern void func_8012C89C(void *arg0, s32 arg1, s32 arg2, s32 arg3);
typedef struct func_802430FC_Struct_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_802430FC_Struct_Quad;
typedef union func_802430FC_Union_Quad {
    s64 align;
    func_802430FC_Struct_Quad w;
} func_802430FC_Union_Quad;
extern void func_80005E44(s32, void *);
extern void func_80006214(s32);
extern func_802430FC_Union_Quad D_80164F40;

struct func_80240950_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    u32 unk24;
    u8 pad2[8];
    u32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct func_80240950_Outer {
    u8 pad[0x30];
    struct func_80240950_Inner *unk30;
};
struct func_80240950_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct func_80240950_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};
void func_80241214(s32 arg0, s32 arg1);
void func_80240CF8(void *arg0, s32 arg1);
extern s32 func_80126CC0(void *, void *);
extern s32 func_80133A24(s32);
extern s32 func_8012C97C(s32, s32);
extern u8 D_8017B608[];
extern u8 D_8017B6C0[];
extern u8 func_80126EAC[];

void func_80240950(struct func_80240950_Arg0 *arg0, struct func_80240950_Outer **arg1) {
    struct func_80240950_Quad sp38;

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        if (func_80133A24(0x16E) != 0) {
            func_800058DC(arg0, func_80241214);
            return;
        }
        sp38 = *(struct func_80240950_Quad *)&D_80164F40;
        sp38.unk4 = 0x80000300;
        func_80005E44((s32)arg0, &sp38);
        sp38.unk4 = 0x80000300;
        func_80005E44((s32)arg0, &sp38);
        sp38.unk4 = 0x80000600;
        func_80005E44((s32)arg0, &sp38);
        sp38.unk4 = 0x80000600;
        func_80005E44((s32)arg0, &sp38);
        func_80006214((s32)arg0);
        func_8012C89C(arg0, 0, 0x284, 1);
        arg1[0]->unk30->unk24 |= 0x100;
        arg1[0]->unk30->unk30 = (s32)D_8017B608 | 0x40000000;
        arg1[0]->unk30->unk4 = 0.0f;
        arg1[0]->unk30->unk8 = 0.0f;
        arg1[0]->unk30->unkC = 0.0f;
        arg1[0]->unk30->unk48 = 0;
        arg1[0]->unk30->unk49 = 0xFF;
        arg1[0]->unk30->unk4A = 0xFF;
        arg1[0]->unk30->unk4B = 0xFF;
        func_8012C89C(arg0, 1, 0x284, 2);
        arg1[1]->unk30->unk24 |= 0x100;
        arg1[1]->unk30->unk30 = (s32)D_8017B608 | 0x40000000;
        arg1[1]->unk30->unk4 = 0.0f;
        arg1[1]->unk30->unk8 = 0.0f;
        arg1[1]->unk30->unkC = 0.0f;
        arg1[1]->unk30->unk48 = 0xFF;
        arg1[1]->unk30->unk49 = 0xFF;
        arg1[1]->unk30->unk4A = 0xFF;
        arg1[1]->unk30->unk4B = 0xFF;
        func_8012C89C(arg0, 2, 0x28F, 4);
        arg1[2]->unk30->unk24 |= 0x100;
        arg1[2]->unk30->unk30 = (s32)D_8017B6C0 | 0x40000000;
        arg1[2]->unk30->unk4 = 0.0f;
        arg1[2]->unk30->unk8 = 0.0f;
        arg1[2]->unk30->unkC = 0.0f;
        arg1[2]->unk30->unk48 = 0;
        arg1[2]->unk30->unk49 = 0xFF;
        arg1[2]->unk30->unk4A = 0xA6;
        arg1[2]->unk30->unk4B = 0xFF;
        func_8012C89C(arg0, 3, 0x28F, 5);
        arg1[3]->unk30->unk24 |= 0x100;
        arg1[3]->unk30->unk30 = (s32)D_8017B6C0 | 0x40000000;
        arg1[3]->unk30->unk4 = 0.0f;
        arg1[3]->unk30->unk8 = 0.0f;
        arg1[3]->unk30->unkC = 0.0f;
        arg1[3]->unk30->unk48 = 0xFF;
        arg1[3]->unk30->unk49 = 0xFF;
        arg1[3]->unk30->unk4A = 0xFF;
        arg1[3]->unk30->unk4B = 0xFF;
        arg0->unk2C |= 0x800;
        arg0->unk74 = func_8012C97C(0x284, 3);
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        func_800058DC(arg0, func_80240CF8);
    }
}
#undef func_80240CF8
#undef func_80241214

#define func_80240DF4 func_80240DF4__func_80240CF8

extern void func_8011AAF4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, s32 arg15, s32 arg16);
extern u8 D_802468E0[];

s32 func_801C3D20(f32, f32, f32);
void func_801C3B10(s32);
void func_801C3B2C(s32);
void func_801FBB30(void);
void func_80240DF4(void *arg0, void *arg1);

void func_80240CF8(void *arg0, s32 arg1) {
    if (func_801C3D20(595.0f, (-691.0f), 5.0f) != 0) {
        func_801FBB30();
        func_801C3B2C(2);
        func_801C3B10(1);
        func_8011AAF4(D_802468E0, 0x1D1, arg0, 0, 1, 0.0f, 642.5f, 12.3999996f, (-637.0f), 0.0f, 621.099976f, 13.6999998f, (-649.400024f), 0.0f, 35.0f, -1, -1);
        func_800058DC(arg0, &func_80240DF4);
    }
}
#undef func_80240DF4

#define func_80240E8C func_80240E8C__func_80240DF4
extern void func_801C2F0C(s32 arg0, struct func_80240EF8_Struct *arg1);

struct func_80240DF4_Struct {
    f32 a;
    f32 b;
    f32 c;
    s16 d;
    s32 e;
    f32 f;
    s16 g;
    s16 h;
    s16 i;
};

extern void func_80240E8C(void *arg0, s32 arg1);

void func_80240DF4(void *arg0, void *arg1) {
    struct func_80240DF4_Struct buf;

    if (func_801C2FF8() != 0) {
        buf.a = 595.0f;
        buf.b = (-691.0f);
        buf.c = 0.0f;
        buf.d = 0x1100;
        buf.e = 0x0168003E;
        buf.f = 1.5f;
        buf.g = 0;
        buf.h = 0x5A;
        buf.i = 0x15A2;
        func_801C2F0C(6, (void *) &buf);
        func_800058DC(arg0, func_80240E8C);
    }
}
#undef func_80240E8C

#define func_80240EF8 func_80240EF8__func_80240E8C
void func_80240EF8(void *arg0, void *arg1);

struct func_80240E8C_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

void func_80240E8C(void *arg0, s32 arg1) {
    struct func_80240E8C_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0x1000;
        sp18.b = 0x0168002D;
        sp18.d = 0xF;
        sp18.c = 3.0f;
        func_801C2F0C(5, (void *) &sp18);
        func_800058DC(arg0, (void *) func_80240EF8);
    }
}
#undef func_80240EF8

#define func_80240F7C func_80240F7C__func_80240EF8

typedef struct func_80240EF8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} func_80240EF8_Struct;

extern s32 func_801C3044(void);
extern void func_80020718(s32 arg0);
extern void func_80240F7C();

#undef func_80240F7C
#define func_801C2F0C func_801C2F0C__func_80240EF8_33a5d8e8
#define func_80240EF8_Struct func_80240EF8_Struct__func_80240EF8_33a5d8e8
#define func_80240F7C func_80240F7C__func_80240EF8_33a5d8e8
#define func_80240F7C_Struct func_80240F7C_Struct__func_80240EF8_33a5d8e8
#define func_80240F7C_StructInner func_80240F7C_StructInner__func_80240EF8_33a5d8e8
#define func_80240F7C_StructObj func_80240F7C_StructObj__func_80240EF8_33a5d8e8
typedef struct func_80240EF8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} func_80240EF8_Struct;
extern void func_801C2F0C(s32 arg0, struct func_80240EF8_Struct *arg1);
struct func_80240F7C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct func_80240F7C_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct func_80240F7C_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_80240F7C_StructInner *unk30;
};
void func_80240F7C(struct func_80240F7C_Struct *arg0, struct func_80240F7C_StructObj **arg1);


typedef struct func_80240EF8_Local {
    func_80240EF8_Struct cfg;
    s32 extra[4];
} func_80240EF8_Local;

void func_80240EF8(void *arg0, void *arg1) {
    func_80240EF8_Local sp18;

    if (func_801C3044() == 0) {
        sp18.cfg.a = 0x1000;
        sp18.cfg.b = 0x01680041;
        sp18.cfg.c = 3.0f;
        sp18.cfg.d = 0x14;
        func_801C2F0C(5, &sp18.cfg);
        *(s16 *)((u8 *)arg0 + 0x3C) = 0;
        func_80020718(0x153);
        func_80020718(0x154);
        func_800058DC(arg0, func_80240F7C);
    }
}
#undef func_801C2F0C
#undef func_80240EF8_Struct
#undef func_80240F7C
#undef func_80240F7C_Struct
#undef func_80240F7C_StructInner
#undef func_80240F7C_StructObj
#define func_80240F7C func_80240F7C__func_80240EF8
#undef func_80240F7C


struct func_80241068_Struct;
#define func_80241068 func_80241068__decl325
void func_80241068(struct func_80241068_Struct *arg0, s32 arg1);


struct func_80240F7C_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct func_80240F7C_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_80240F7C_StructInner *unk30;
};

struct func_80240F7C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

#define func_80240F7C_Struct func_80240F7C_Struct__func_80240F7C
#define func_80240F7C_StructInner func_80240F7C_StructInner__func_80240F7C
#define func_80240F7C_StructObj func_80240F7C_StructObj__func_80240F7C
#define func_80241068 func_80241068__func_80240F7C
#define func_80241068_Struct func_80241068_Struct__func_80240F7C
typedef struct func_80241068_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80241068_Struct;

struct func_80241068_Struct;
void func_80241068(struct func_80241068_Struct *arg0, s32 arg1);


struct func_80240F7C_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};

struct func_80240F7C_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_80240F7C_StructInner *unk30;
};

struct func_80240F7C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

#undef func_80240F7C_Struct
#undef func_80240F7C_StructInner
#undef func_80240F7C_StructObj
#undef func_80241068
#undef func_80241068_Struct
#define func_80240F7C_Struct func_80240F7C_Struct__func_80240F7C_38b17c48
#define func_80240F7C_StructInner func_80240F7C_StructInner__func_80240F7C_38b17c48
#define func_80240F7C_StructObj func_80240F7C_StructObj__func_80240F7C_38b17c48
#define func_80241068 func_80241068__func_80240F7C_38b17c48
#define func_80241068_Struct func_80241068_Struct__func_80240F7C_38b17c48
struct func_80240F7C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct func_80240F7C_StructInner {
    u8 pad[0x4B];
    u8 unk4B;
};
struct func_80240F7C_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct func_80240F7C_StructInner *unk30;
};
typedef struct func_80241068_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80241068_Struct;
void func_80241068(func_80241068_Struct *arg0, s32 arg1);


void func_80240F7C(struct func_80240F7C_Struct *arg0, struct func_80240F7C_StructObj **arg1) {
    u8 temp_a0;
    u8 temp_a0_2;
    struct func_80240F7C_StructObj *temp_v0;
    struct func_80240F7C_StructInner *temp_v1;
    struct func_80240F7C_StructInner *temp_v1_2;

    temp_v0 = arg1[0];
    if (temp_v0->unk22 != 0) {
        temp_v1 = temp_v0->unk30;
        temp_v1->unk4B = (u8) (temp_v1->unk4B - 4);
        temp_v0 = arg1[0];
        temp_a0 = temp_v0->unk30->unk4B;
        if ((s32) temp_a0 < 4) {
            temp_v0->unk22 = 0;
            arg1[1]->unk22 = 0;
        } else {
            arg1[1]->unk30->unk4B = temp_a0;
        }
    }
    temp_v0 = arg1[2];
    if (temp_v0->unk22 != 0) {
        temp_v1_2 = temp_v0->unk30;
        temp_v1_2->unk4B = (u8) (temp_v1_2->unk4B - 8);
        temp_v0 = arg1[2];
        temp_a0_2 = temp_v0->unk30->unk4B;
        if ((s32) temp_a0_2 < 8) {
            temp_v0->unk22 = 0;
            arg1[3]->unk22 = 0;
        } else {
            arg1[3]->unk30->unk4B = temp_a0_2;
        }
    }
    if (arg0->unk3C++ >= 0x4B) {
        func_800058DC(arg0, &func_80241068);
    }
}
#undef func_80240F7C_Struct
#undef func_80240F7C_StructInner
#undef func_80240F7C_StructObj
#undef func_80241068
#undef func_80241068_Struct
#define func_80240F7C_Struct func_80240F7C_Struct__func_80240F7C
#define func_80240F7C_StructInner func_80240F7C_StructInner__func_80240F7C
#define func_80240F7C_StructObj func_80240F7C_StructObj__func_80240F7C
#define func_80241068 func_80241068__func_80240F7C
#define func_80241068_Struct func_80241068_Struct__func_80240F7C
#undef func_80241068
#undef func_80240F7C_Struct
#undef func_80240F7C_StructInner
#undef func_80240F7C_StructObj
#undef func_80241068
#undef func_80241068_Struct

#define D_801BBCD0 D_801BBCD0__func_80241068
#define D_801BBCD8 D_801BBCD8__func_80241068
#define D_80246914 D_80246914__func_80241068
#define func_8001EAD0 func_8001EAD0__func_80241068
#define func_8001EB64 func_8001EB64__func_80241068
#define func_80133980 func_80133980__func_80241068
#define func_801C3DC8 func_801C3DC8__func_80241068
#define func_801FBB20 func_801FBB20__func_80241068
#define func_80241214 func_80241214__func_80241068
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241068
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241068
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
typedef struct func_80242BE0_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} func_80242BE0_Struct_Cam;
typedef struct func_80242BE0_Struct_Holder {
    u8 pad0[0x2C];
    func_80242BE0_Struct_Cam *unk2C;
} func_80242BE0_Struct_Holder;

struct func_80242BE0_Struct_Holder;
extern struct func_80242BE0_Struct_Holder *D_801BBCD0;
extern struct func_80242BE0_Struct_Holder *D_801BBCD8;
void func_80241214(s32 arg0, s32 arg1);

typedef struct func_80241068_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241068_Struct_Cam;
typedef struct func_80241068_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80241068_Struct;

extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern void func_801FBB20(void);
extern void func_80133980(s32);
extern u8 D_80246914[];

typedef struct func_80241068_Struct_Holder {
    u8 pad[0x2C];
    func_80241068_Struct_Cam *unk2C;
} func_80241068_Struct_Holder;

#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
#define Q ((*(func_80241068_Struct_Holder **)&D_801BBCD8)->unk2C)

#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef P
#undef Q
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80133980
#undef func_801C3DC8
#undef func_801FBB20
#undef func_80241214
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder
#define D_801BBCD0 D_801BBCD0__func_80241068_31789219
#define D_801BBCD8 D_801BBCD8__func_80241068_31789219
#define D_80246914 D_80246914__func_80241068_31789219
#define func_8001EAD0 func_8001EAD0__func_80241068_31789219
#define func_8001EB64 func_8001EB64__func_80241068_31789219
#define func_80133980 func_80133980__func_80241068_31789219
#define func_801C2F0C func_801C2F0C__func_80241068_31789219
#define func_801C3DC8 func_801C3DC8__func_80241068_31789219
#define func_801FBB20 func_801FBB20__func_80241068_31789219
#define func_80240EF8_Struct func_80240EF8_Struct__func_80241068_31789219
#define func_80241068_Struct func_80241068_Struct__func_80241068_31789219
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_80241068_31789219
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_80241068_31789219
#define func_80241214 func_80241214__func_80241068_31789219
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241068_31789219
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241068_31789219
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
typedef struct func_80242BE0_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} func_80242BE0_Struct_Cam;
typedef struct func_80242BE0_Struct_Holder {
    u8 pad0[0x2C];
    func_80242BE0_Struct_Cam *unk2C;
} func_80242BE0_Struct_Holder;
extern func_80242BE0_Struct_Holder *D_801BBCD8;
extern struct func_80242BE0_Struct_Holder *D_801BBCD0;
typedef struct func_80241068_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241068_Struct_Cam;
typedef struct func_80241068_Struct_Holder {
    u8 pad[0x2C];
    func_80241068_Struct_Cam *unk2C;
} func_80241068_Struct_Holder;
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_80133980(s32);
typedef struct func_80240EF8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} func_80240EF8_Struct;
extern void func_801C2F0C(s32 arg0, struct func_80240EF8_Struct *arg1);
extern void func_801FBB20(void);
void func_80241214(s32 arg0, s32 arg1);

typedef struct func_80241068_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80241068_Struct;
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_80246914[];

#define Q ((*(func_80241068_Struct_Holder **)&D_801BBCD8)->unk2C)

#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80133980
#undef func_801C2F0C
#undef func_801C3DC8
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_80241214
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder
#define D_801BBCD0 D_801BBCD0__func_80241068_f60360d1
#define D_801BBCD8 D_801BBCD8__func_80241068_f60360d1
#define D_80246914 D_80246914__func_80241068_f60360d1
#define func_8001EAD0 func_8001EAD0__func_80241068_f60360d1
#define func_8001EB64 func_8001EB64__func_80241068_f60360d1
#define func_80133980 func_80133980__func_80241068_f60360d1
#define func_801C2F0C func_801C2F0C__func_80241068_f60360d1
#define func_801C3DC8 func_801C3DC8__func_80241068_f60360d1
#define func_801FBB20 func_801FBB20__func_80241068_f60360d1
#define func_80240EF8_Struct func_80240EF8_Struct__func_80241068_f60360d1
#define func_80241068_Struct func_80241068_Struct__func_80241068_f60360d1
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_80241068_f60360d1
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_80241068_f60360d1
#define func_80241214 func_80241214__func_80241068_f60360d1
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241068_f60360d1
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241068_f60360d1
typedef struct func_80242BE0_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} func_80242BE0_Struct_Cam;
typedef struct func_80242BE0_Struct_Holder {
    u8 pad0[0x2C];
    func_80242BE0_Struct_Cam *unk2C;
} func_80242BE0_Struct_Holder;
extern struct func_80242BE0_Struct_Holder *D_801BBCD0;
extern func_80242BE0_Struct_Holder *D_801BBCD8;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_80133980(s32);
typedef struct func_80240EF8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} func_80240EF8_Struct;
extern void func_801C2F0C(s32 arg0, struct func_80240EF8_Struct *arg1);
extern void func_801FBB20(void);
typedef struct func_80241068_Struct {
    u8 pad[0x74];
    s32 unk74;
} func_80241068_Struct;
typedef struct func_80241068_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241068_Struct_Cam;
typedef struct func_80241068_Struct_Holder {
    u8 pad[0x2C];
    func_80241068_Struct_Cam *unk2C;
} func_80241068_Struct_Holder;
void func_80241214(s32 arg0, s32 arg1);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern u8 D_80246914[];

#define CAM ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
#define CAM2 ((*(func_80241068_Struct_Holder **)&D_801BBCD8)->unk2C)

void func_80241068(func_80241068_Struct *arg0, s32 arg1) {
    s32 hit;
    f32 s;

    s = func_8001EAD0(CAM->unk12);
    hit = func_801C3DC8(arg0, (f32) ((f64) CAM->unk4 - ((f64) s * 40.0)), CAM->unk8 + 20.0f, (f32) ((f64) CAM->unkC - ((f64) func_8001EB64(CAM->unk12) * 40.0)), CAM->unk4, CAM->unk8 + 17.0f, CAM->unkC, 0.200000003f, 35.0f);
    if (hit == 0) {
        func_8011AAF4(D_80246914, 0x239, arg0, 2, 1, 0.0f, CAM2->unk30, CAM2->unk34, CAM2->unk38, 0.0f, CAM2->unk3C, CAM2->unk40, CAM2->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk74 = 0;
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_80133980(0x16E);
        func_800058DC(arg0, (void *)func_80241214);
    }
}
#undef CAM
#undef CAM2
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80133980
#undef func_801C2F0C
#undef func_801C3DC8
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_80241214
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder
#define D_801BBCD0 D_801BBCD0__func_80241068_31789219
#define D_801BBCD8 D_801BBCD8__func_80241068_31789219
#define D_80246914 D_80246914__func_80241068_31789219
#define func_8001EAD0 func_8001EAD0__func_80241068_31789219
#define func_8001EB64 func_8001EB64__func_80241068_31789219
#define func_80133980 func_80133980__func_80241068_31789219
#define func_801C2F0C func_801C2F0C__func_80241068_31789219
#define func_801C3DC8 func_801C3DC8__func_80241068_31789219
#define func_801FBB20 func_801FBB20__func_80241068_31789219
#define func_80240EF8_Struct func_80240EF8_Struct__func_80241068_31789219
#define func_80241068_Struct func_80241068_Struct__func_80241068_31789219
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_80241068_31789219
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_80241068_31789219
#define func_80241214 func_80241214__func_80241068_31789219
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241068_31789219
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241068_31789219
#undef P
#undef Q
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80133980
#undef func_801C2F0C
#undef func_801C3DC8
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_80241214
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder
#define D_801BBCD0 D_801BBCD0__func_80241068
#define D_801BBCD8 D_801BBCD8__func_80241068
#define D_80246914 D_80246914__func_80241068
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
#define Q ((*(func_80241068_Struct_Holder **)&D_801BBCD8)->unk2C)
#define func_8001EAD0 func_8001EAD0__func_80241068
#define func_8001EB64 func_8001EB64__func_80241068
#define func_80133980 func_80133980__func_80241068
#define func_801C3DC8 func_801C3DC8__func_80241068
#define func_801FBB20 func_801FBB20__func_80241068
#define func_80241214 func_80241214__func_80241068
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241068
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241068
#undef P
#undef Q
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_80246914
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80133980
#undef func_801C3DC8
#undef func_801FBB20
#undef func_80241214
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder


void func_80241214(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_80126CC0 func_80126CC0__func_80241220
#define func_802413A0 func_802413A0__func_80241220
#define func_802418D4 func_802418D4__func_80241220
struct func_80241220_Inner {
    u8 pad0[0x4];
    f32 u4;
    f32 u8;
    f32 uC;
    u8 pad10[0x14];
    s32 u24;
    u8 pad28[0x8];
    s32 u30;
    u8 pad34[0x18];
    u8 u4C;
    u8 u4D;
    u8 u4E;
    u8 u4F;
};
struct func_80241220_Outer {
    u8 pad[0x30];
    struct func_80241220_Inner *unk30;
};
void func_802413A0(void *arg0, s32 arg1);
void func_802418D4(s32 arg0, s32 arg1);
extern s32 func_80126CC0(s32, void *);
struct func_80241220_Buf {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wC;
};
extern u8 D_8017AF90[];
extern u8 D_801BBBF0[];

void func_80241220(s32 arg0, struct func_80241220_Outer **arg1) {
    struct func_80241220_Buf sp20;

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        sp20 = *(struct func_80241220_Buf *)&D_80164F40;
        sp20.w4 = 0x80000600;
        func_80005E44(arg0, &sp20);
        func_80006214(arg0);
        func_8012C89C((void *)arg0, 0, 0x292, 2);
        (*arg1)->unk30->u24 |= 0x400;
        (*arg1)->unk30->u30 = (s32)D_8017AF90 | 0x40000000;
        (*arg1)->unk30->u4 = 0.0f;
        (*arg1)->unk30->u8 = 0.0f;
        (*arg1)->unk30->uC = 0.0f;
        (*arg1)->unk30->u4C = D_801BBBF0[0xF32];
        (*arg1)->unk30->u4D = D_801BBBF0[0xF33];
        (*arg1)->unk30->u4E = D_801BBBF0[0xF34];
        (*arg1)->unk30->u4F = D_801BBBF0[0xF35];
        if (func_80133A24(0x171) != 0) {
            func_8012C89C((void *)arg0, 0, 0x292, 3);
            func_800058DC((void *)arg0, (void *)func_802418D4);
            return;
        }
        func_800058DC((void *)arg0, (void *)func_802413A0);
    }
}
#undef func_80126CC0
#undef func_802413A0
#undef func_802418D4


s32 func_80126944(void);
s32 func_801C3B20(void);
#define func_80241420 func_80241420__decl514
void func_80241420(void);

void func_802413A0(void *arg0, s32 arg1) {
    if (func_80126944() == 0) {
        if (func_801C3D20(-180.0f, -90.0f, 20.0f) != 0) {
            if (func_801C3B20() == 0) {
                func_801FBB30();
                func_801C3B2C(2);
                func_801C3B10(1);
                func_800058DC(arg0, func_80241420);
            }
        }
    }
}
#undef func_80241420

#define func_801C2FF8 func_801C2FF8__func_80241420
#define func_802414B8 func_802414B8__func_80241420
#define func_80241420 func_80241420_x
extern void func_802414B8(void *arg0, s32 arg1);
#undef func_80241420
extern s32 func_801C2FF8();

struct func_80241420_Struct {
    f32 a;
    f32 b;
    f32 c;
    s16 d;
    s32 e;
    f32 f;
    s16 g;
    s16 h;
    s16 i;
};

void func_80241420(void *arg0, s32 arg1) {
    struct func_80241420_Struct s;

    if (func_801C2FF8() != 0) {
        s.a = -180.0f;
        s.b = -90.0f;
        s.c = 0.0f;
        s.f = 1.5f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x5A;
        s.i = 0x1800;
        func_801C2F0C(6, (void *)&s);
        func_800058DC(arg0, (void *)func_802414B8);
    }
}
#undef func_801C2FF8
#undef func_802414B8

#define func_80241524 func_80241524__func_802414B8
extern void func_80241524();

struct func_802414B8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

void func_802414B8(void *arg0, s32 arg1) {
    struct func_802414B8_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0x1000;
        sp18.b = 0x0168002D;
        sp18.d = 0xF;
        sp18.c = 3.0f;
        func_801C2F0C(5, (void *) &sp18);
        func_800058DC(arg0, (void *) func_80241524);
    }
}
#undef func_80241524

#define func_802415B4 func_802415B4__func_80241524

struct func_80241524_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

extern void func_8001E978(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_802415B4();
extern s16 D_80089354;

void func_80241524(struct func_80241524_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        func_8012C89C(arg0, 0, 0x292, 3);
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 1, 0);
        arg0->unk3C = 0;
        func_80020718(0x153);
        func_800058DC(arg0, func_802415B4);
    }
}
#undef func_802415B4


struct func_802415B4_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern u8 D_80246948[];

extern void func_802416EC();

void func_802415B4(struct func_802415B4_Struct *arg0, s32 arg1) {
    if (arg0->unk3C == 0x19) {
        func_80002A04();
    }
    if (arg0->unk3C++ >= 0x1E) {
        func_8011AAF4(D_80246948, 0x2DE, arg0, 0, 1, 0.0f, 63.5f, (-78.6999969f), 146.0f, 0.0f, 398.700012f, -81.0f, (-133.600006f), 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        arg0->unk3C = 0;
        func_800058DC(arg0, func_802416EC);
    }
}

#define D_801BBCD0 D_801BBCD0__func_802416EC
#define D_8024697C D_8024697C__func_802416EC
#define func_80002A04 func_80002A04__func_802416EC
#define func_8001EAD0 func_8001EAD0__func_802416EC
#define func_8001EB64 func_8001EB64__func_802416EC
#define func_80133980 func_80133980__func_802416EC
#define func_801505AC func_801505AC__func_802416EC
#define func_801C2F0C func_801C2F0C__func_802416EC
#define func_801FBB20 func_801FBB20__func_802416EC
#define func_80240EF8_Struct func_80240EF8_Struct__func_802416EC
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_802416EC
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_802416EC
#define func_802418D4 func_802418D4__func_802416EC
#define func_80241DB4_A func_80241DB4_A__func_802416EC
#define func_80241DB4_Struct func_80241DB4_Struct__func_802416EC
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_802416EC
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_802416EC
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
typedef struct func_80242BE0_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} func_80242BE0_Struct_Cam;
typedef struct func_80242BE0_Struct_Holder {
    u8 pad0[0x2C];
    func_80242BE0_Struct_Cam *unk2C;
} func_80242BE0_Struct_Holder;
extern struct func_80242BE0_Struct_Holder *D_801BBCD0;
typedef struct func_80241068_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241068_Struct_Cam;
typedef struct func_80241068_Struct_Holder {
    u8 pad[0x2C];
    func_80241068_Struct_Cam *unk2C;
} func_80241068_Struct_Holder;
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void func_80002A04();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_80133980(s32);
struct func_80241DB4_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct func_80241DB4_Struct *func_801505AC(s32);
typedef struct func_80240EF8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} func_80240EF8_Struct;
extern void func_801C2F0C(s32 arg0, struct func_80240EF8_Struct *arg1);
extern void func_801FBB20(void);
void func_802418D4(s32 arg0, s32 arg1);
struct func_80241DB4_A { u8 pad[0x3C]; u16 unk3C; };


extern u8 D_8024697C[];

void func_802416EC(struct func_80241DB4_A *arg0, s32 arg1) {
    struct func_80241DB4_Struct *o;
    s32 v;
    f32 t;
    f32 s;

    v = arg0->unk3C++;
    if (v == 0x1E) {
        o = func_801505AC(5);
        o->unk93 = 1;
        o->unk94 = 0.0f;
    }
    if (v == 0x78) {
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 1, 0);
    }
    if (v >= 0x96) {
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        s = func_8001EAD0(P->unk12);
        t = func_8001EB64(P->unk12);
        func_8011AAF4(D_8024697C, 0x30E, arg0, 2, 1, 0.0f,
                      P->unk4 - s * 40.0f, P->unk8 + 20.0f,
                      P->unkC - t * 40.0f,
                      0.0f, P->unk4, P->unk8 + 15.0f, P->unkC, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        func_80002A04();
        func_801FBB20();
        func_80133980(0x171);
        func_800058DC(arg0, func_802418D4);
    }
}
#undef P
#undef D_801BBCD0
#undef D_8024697C
#undef func_80002A04
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80133980
#undef func_801505AC
#undef func_801C2F0C
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_802418D4
#undef func_80241DB4_A
#undef func_80241DB4_Struct
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder


void func_802418D4(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define func_80126CC0 func_80126CC0__func_802418E0
#define func_80241A68 func_80241A68__func_802418E0
#define func_80241FD4 func_80241FD4__func_802418E0
void func_80241A68(void *arg0, s32 arg1);
void func_80241FD4(s32 arg0, s32 arg1);

typedef struct func_802418E0_Struct_In {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x14];
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_802418E0_Struct_In;
typedef struct func_802418E0_Struct_Out {
    u8 pad0[0x30];
    func_802418E0_Struct_In *unk30;
} func_802418E0_Struct_Out;
typedef struct func_802418E0_Struct_Q {
    s32 a, b, c, d;
} func_802418E0_Struct_Q;
extern s32 func_80126CC0(s32, void *);
extern void func_80133980(s32);

void func_802418E0(s32 arg0, func_802418E0_Struct_Out **arg1) {
    func_802418E0_Struct_Q sp20;

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        sp20 = *(func_802418E0_Struct_Q *)&D_80164F40;
        sp20.b =0x80000600;
        func_80005E44(arg0, &sp20);
        func_80006214(arg0);
        func_8012C89C((void *)arg0, 0, 0x292, 4);
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk30 = (s32)D_8017AF90 | 0x40000000;
        (*arg1)->unk30->unk4 = 0.0f;
        (*arg1)->unk30->unk8 = 0.0f;
        (*arg1)->unk30->unkC = 0.0f;
        (*arg1)->unk30->unk4C = D_801BBBF0[0xF32];
        (*arg1)->unk30->unk4D = D_801BBBF0[0xF33];
        (*arg1)->unk30->unk4E = D_801BBBF0[0xF34];
        (*arg1)->unk30->unk4F = D_801BBBF0[0xF35];
        if (func_80133A24(0x172) != 0) {
            func_8012C89C((void *)arg0, 0, 0x292, 5);
            func_800058DC((void *)arg0, func_80241FD4);
            return;
        }
        func_80133980(0x2A1);
        func_800058DC((void *)arg0, func_80241A68);
    }
}
#undef func_80126CC0
#undef func_80241A68
#undef func_80241FD4

#define func_80241AE8 func_80241AE8__func_80241A68

extern void func_80241AE8();

void func_80241A68(void *arg0, s32 arg1) {
    if (func_80126944() == 0) {
        if (func_801C3D20(-180.0f, 100.0f, 20.0f) != 0) {
            if (func_801C3B20() == 0) {
                func_801FBB30();
                func_801C3B2C(2);
                func_801C3B10(1);
                func_800058DC(arg0, func_80241AE8);
            }
        }
    }
}
#undef func_80241AE8

#define func_80241B80 func_80241B80__func_80241AE8
struct func_80241AE8_Struct {
    f32 a, b, c;
    s16 d; s16 pad;
    s32 e;
    f32 f;
    s16 g, h, i;
};
extern s32 func_801C2FF8();
extern void func_80241B80(void *arg0, s32 arg1);
void func_80241AE8(s32 arg0, s32 arg1) {
    struct func_80241AE8_Struct s;
    if (func_801C2FF8() != 0) {
        s.a = -180.0f;
        s.b = 100.0f;
        s.c = 0.0f;
        s.f = 1.5f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x5A;
        s.i = 0x1800;
        func_801C2F0C(6, (struct func_80240EF8_Struct *)&s);
        func_800058DC(arg0, func_80241B80);
    }
}
#undef func_80241B80

#define func_80241BEC func_80241BEC__func_80241B80
extern void func_80241BEC();

struct func_80241B80_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

void func_80241B80(void *arg0, s32 arg1) {
    struct func_80241B80_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0x1000;
        sp18.b = 0x0168002D;
        sp18.d = 0xF;
        sp18.c = 3.0f;
        func_801C2F0C(5, (void *) &sp18);
        func_800058DC(arg0, (void *) func_80241BEC);
    }
}
#undef func_80241BEC


struct func_80241BEC_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

#define func_80241C7C func_80241C7C__decl789
extern void func_80241C7C(void);

void func_80241BEC(struct func_80241BEC_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        func_8012C89C(arg0, 0, 0x292, 5);
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 1, 0);
        arg0->unk3C = 0;
        func_80020718(0x153);
        func_800058DC(arg0, func_80241C7C);
    }
}
#undef func_80241C7C



#define D_802469B0 D_802469B0__func_80241C7C
#define D_80246A70 D_80246A70__func_80241C7C
#define D_80246A74 D_80246A74__func_80241C7C
#define D_80246A78 D_80246A78__func_80241C7C
#define D_80246A7C D_80246A7C__func_80241C7C
#define D_80246A80 D_80246A80__func_80241C7C
#define D_80246A84 D_80246A84__func_80241C7C
#define func_80002A04 func_80002A04__func_80241C7C
#define func_80241DB4 func_80241DB4__func_80241C7C
#define func_80241DB4_A func_80241DB4_A__func_80241C7C
struct func_80241DB4_A { u8 pad[0x3C]; u16 unk3C; };
extern void func_80241DB4(struct func_80241DB4_A *arg0, s32 arg1);

struct func_80241C7C_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void func_80002A04();
extern u8 D_802469B0[];
extern f32 D_80246A74;
extern f32 D_80246A7C;
extern f32 D_80246A84;
extern f32 D_80246A70;
extern f32 D_80246A78;
extern f32 D_80246A80;

void func_80241C7C(struct func_80241C7C_Struct *arg0, s32 arg1) {
    if (arg0->unk3C == 0x19) {
        func_80002A04();
    }
    if (arg0->unk3C++ >= 0x1E) {
        func_8011AAF4(D_802469B0, 0x3AA, arg0, 0, 1, 0.0f, (35.29999923706055f), (-81.30000305175781f), (103.69999694824219f), 0.0f, (296.1000061035156f), (-83.69999694824219f), (-214.3000030517578f), 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        arg0->unk3C = 0;
        func_800058DC(arg0, func_80241DB4);
    }
}
#undef D_802469B0
#undef D_80246A70
#undef D_80246A74
#undef D_80246A78
#undef D_80246A7C
#undef D_80246A80
#undef D_80246A84
#undef func_80002A04
#undef func_80241DB4
#undef func_80241DB4_A

#define D_801BBCD0 D_801BBCD0__func_80241DB4
#define D_802469E4 D_802469E4__func_80241DB4
#define func_80002A04 func_80002A04__func_80241DB4
#define func_8001EAD0 func_8001EAD0__func_80241DB4
#define func_8001EB64 func_8001EB64__func_80241DB4
#define func_80126820 func_80126820__func_80241DB4
#define func_801339D0 func_801339D0__func_80241DB4
#define func_801505AC func_801505AC__func_80241DB4
#define func_801FBB20 func_801FBB20__func_80241DB4
#define func_80240EF8_Struct func_80240EF8_Struct__func_80241DB4
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_80241DB4
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_80241DB4
#define func_80241FD4 func_80241FD4__func_80241DB4
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241DB4
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241DB4
typedef struct func_80242BE0_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} func_80242BE0_Struct_Cam;
typedef struct func_80242BE0_Struct_Holder {
    u8 pad0[0x2C];
    func_80242BE0_Struct_Cam *unk2C;
} func_80242BE0_Struct_Holder;
extern struct func_80242BE0_Struct_Holder *D_801BBCD0;
typedef struct func_80241068_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241068_Struct_Cam;
typedef struct func_80241068_Struct_Holder {
    u8 pad[0x2C];
    func_80241068_Struct_Cam *unk2C;
} func_80241068_Struct_Holder;
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void func_80002A04();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
typedef struct func_80240EF8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} func_80240EF8_Struct;
extern void func_801FBB20(void);
void func_80241FD4(s32 arg0, s32 arg1);
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)

extern void func_801339D0(s32);
extern void func_80126820(s32);
struct func_80241DB4_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct func_80241DB4_Struct *func_801505AC(s32);
extern u8 D_802469E4[];

struct func_80241DB4_A { u8 pad[0x3C]; u16 unk3C; };

#undef D_801BBCD0
#undef D_802469E4
#undef P
#undef func_80002A04
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80126820
#undef func_801339D0
#undef func_801505AC
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_80241FD4
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder
#define D_801BBCD0 D_801BBCD0__func_80241DB4_eaa42538
#define D_802469E4 D_802469E4__func_80241DB4_eaa42538
#define func_80002A04 func_80002A04__func_80241DB4_eaa42538
#define func_8001EAD0 func_8001EAD0__func_80241DB4_eaa42538
#define func_8001EB64 func_8001EB64__func_80241DB4_eaa42538
#define func_80126820 func_80126820__func_80241DB4_eaa42538
#define func_801339D0 func_801339D0__func_80241DB4_eaa42538
#define func_801505AC func_801505AC__func_80241DB4_eaa42538
#define func_801C2F0C func_801C2F0C__func_80241DB4_eaa42538
#define func_801FBB20 func_801FBB20__func_80241DB4_eaa42538
#define func_80240EF8_Struct func_80240EF8_Struct__func_80241DB4_eaa42538
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_80241DB4_eaa42538
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_80241DB4_eaa42538
#define func_80241DB4_A func_80241DB4_A__func_80241DB4_eaa42538
#define func_80241DB4_Struct func_80241DB4_Struct__func_80241DB4_eaa42538
#define func_80241FD4 func_80241FD4__func_80241DB4_eaa42538
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241DB4_eaa42538
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241DB4_eaa42538
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
typedef struct func_80242BE0_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} func_80242BE0_Struct_Cam;
typedef struct func_80242BE0_Struct_Holder {
    u8 pad0[0x2C];
    func_80242BE0_Struct_Cam *unk2C;
} func_80242BE0_Struct_Holder;
extern struct func_80242BE0_Struct_Holder *D_801BBCD0;
typedef struct func_80241068_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241068_Struct_Cam;
typedef struct func_80241068_Struct_Holder {
    u8 pad[0x2C];
    func_80241068_Struct_Cam *unk2C;
} func_80241068_Struct_Holder;
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void func_80002A04();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
struct func_80241DB4_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct func_80241DB4_Struct *func_801505AC(s32);
typedef struct func_80240EF8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} func_80240EF8_Struct;
extern void func_801C2F0C(s32 arg0, struct func_80240EF8_Struct *arg1);
extern void func_801FBB20(void);
struct func_80241DB4_A { u8 pad[0x3C]; u16 unk3C; };
void func_80241FD4(s32 arg0, s32 arg1);
extern void func_801339D0(s32);
extern void func_80126820(s32);
extern u8 D_802469E4[];

#undef D_801BBCD0
#undef D_802469E4
#undef P
#undef func_80002A04
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80126820
#undef func_801339D0
#undef func_801505AC
#undef func_801C2F0C
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_80241DB4_A
#undef func_80241DB4_Struct
#undef func_80241FD4
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder
#define D_801BBCD0 D_801BBCD0__func_80241DB4_f5662e55
#define D_802469E4 D_802469E4__func_80241DB4_f5662e55
#define func_80002A04 func_80002A04__func_80241DB4_f5662e55
#define func_8001EAD0 func_8001EAD0__func_80241DB4_f5662e55
#define func_8001EB64 func_8001EB64__func_80241DB4_f5662e55
#define func_80126820 func_80126820__func_80241DB4_f5662e55
#define func_801339D0 func_801339D0__func_80241DB4_f5662e55
#define func_801505AC func_801505AC__func_80241DB4_f5662e55
#define func_801C2F0C func_801C2F0C__func_80241DB4_f5662e55
#define func_801FBB20 func_801FBB20__func_80241DB4_f5662e55
#define func_80240EF8_Struct func_80240EF8_Struct__func_80241DB4_f5662e55
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_80241DB4_f5662e55
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_80241DB4_f5662e55
#define func_80241DB4_A func_80241DB4_A__func_80241DB4_f5662e55
#define func_80241DB4_Struct func_80241DB4_Struct__func_80241DB4_f5662e55
#define func_80241FD4 func_80241FD4__func_80241DB4_f5662e55
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241DB4_f5662e55
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241DB4_f5662e55
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
typedef struct func_80242BE0_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} func_80242BE0_Struct_Cam;
typedef struct func_80242BE0_Struct_Holder {
    u8 pad0[0x2C];
    func_80242BE0_Struct_Cam *unk2C;
} func_80242BE0_Struct_Holder;
extern struct func_80242BE0_Struct_Holder *D_801BBCD0;
typedef struct func_80241068_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_80241068_Struct_Cam;
typedef struct func_80241068_Struct_Holder {
    u8 pad[0x2C];
    func_80241068_Struct_Cam *unk2C;
} func_80241068_Struct_Holder;
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
extern void func_80002A04();
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
struct func_80241DB4_Struct {
    u8 pad[0x93];
    u8 unk93;
    f32 unk94;
    u8 pad2[0xA0 - 0x98];
    u16 unkA0;
};
extern struct func_80241DB4_Struct *func_801505AC(s32);
typedef struct func_80240EF8_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
} func_80240EF8_Struct;
extern void func_801C2F0C(s32 arg0, struct func_80240EF8_Struct *arg1);
extern void func_801FBB20(void);
struct func_80241DB4_A { u8 pad[0x3C]; u16 unk3C; };
void func_80241FD4(s32 arg0, s32 arg1);
extern void func_801339D0(s32);
extern void func_80126820(s32);
extern u8 D_802469E4[];

void func_80241DB4(struct func_80241DB4_A *arg0, s32 arg1) {
    func_80241068_Struct_Cam *c;
    s32 t;
    struct func_80241DB4_Struct *p;
    f32 s;

    t = arg0->unk3C++;
    if (t == 0x1A) {
        func_801339D0(0x2A1);
        func_80126820(0x20);
    }
    if (t == 0x1E) {
        p = func_801505AC(6);
        p->unk93 = 1;
        p->unk94 = 0.0f;
    }
    if (t == 0x78) {
        func_80133980(0x2A1);
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 1, 0);
    }
    if (t >= 0x96) {
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        s = func_8001EAD0(P->unk12);
        func_8011AAF4(D_802469E4, 0x3E1, arg0, 2, 1, 0.0f, (c = P)->unk4 - s * 40.0f, c->unk8 + 20.0f, c->unkC - func_8001EB64(P->unk12) * 40.0f, 0.0f, c->unk4, c->unk8 + 15.0f, c->unkC, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        func_801FBB20();
        func_80002A04();
        func_80133980(0x172);
        p = func_801505AC(7);
        p->unkA0 |= 0x20;
        func_800058DC(arg0, func_80241FD4);
    }
}
#undef P
#undef D_801BBCD0
#undef D_802469E4
#undef func_80002A04
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80126820
#undef func_801339D0
#undef func_801505AC
#undef func_801C2F0C
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_80241DB4_A
#undef func_80241DB4_Struct
#undef func_80241FD4
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder
#define D_801BBCD0 D_801BBCD0__func_80241DB4_eaa42538
#define D_802469E4 D_802469E4__func_80241DB4_eaa42538
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
#define func_80002A04 func_80002A04__func_80241DB4_eaa42538
#define func_8001EAD0 func_8001EAD0__func_80241DB4_eaa42538
#define func_8001EB64 func_8001EB64__func_80241DB4_eaa42538
#define func_80126820 func_80126820__func_80241DB4_eaa42538
#define func_801339D0 func_801339D0__func_80241DB4_eaa42538
#define func_801505AC func_801505AC__func_80241DB4_eaa42538
#define func_801C2F0C func_801C2F0C__func_80241DB4_eaa42538
#define func_801FBB20 func_801FBB20__func_80241DB4_eaa42538
#define func_80240EF8_Struct func_80240EF8_Struct__func_80241DB4_eaa42538
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_80241DB4_eaa42538
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_80241DB4_eaa42538
#define func_80241DB4_A func_80241DB4_A__func_80241DB4_eaa42538
#define func_80241DB4_Struct func_80241DB4_Struct__func_80241DB4_eaa42538
#define func_80241FD4 func_80241FD4__func_80241DB4_eaa42538
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241DB4_eaa42538
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241DB4_eaa42538
#undef P
#undef D_801BBCD0
#undef D_802469E4
#undef func_80002A04
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80126820
#undef func_801339D0
#undef func_801505AC
#undef func_801C2F0C
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_80241DB4_A
#undef func_80241DB4_Struct
#undef func_80241FD4
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder
#define D_801BBCD0 D_801BBCD0__func_80241DB4
#define D_802469E4 D_802469E4__func_80241DB4
#define P ((*(func_80241068_Struct_Holder **)&D_801BBCD0)->unk2C)
#define func_80002A04 func_80002A04__func_80241DB4
#define func_8001EAD0 func_8001EAD0__func_80241DB4
#define func_8001EB64 func_8001EB64__func_80241DB4
#define func_80126820 func_80126820__func_80241DB4
#define func_801339D0 func_801339D0__func_80241DB4
#define func_801505AC func_801505AC__func_80241DB4
#define func_801FBB20 func_801FBB20__func_80241DB4
#define func_80240EF8_Struct func_80240EF8_Struct__func_80241DB4
#define func_80241068_Struct_Cam func_80241068_Struct_Cam__func_80241DB4
#define func_80241068_Struct_Holder func_80241068_Struct_Holder__func_80241DB4
#define func_80241FD4 func_80241FD4__func_80241DB4
#define func_80242BE0_Struct_Cam func_80242BE0_Struct_Cam__func_80241DB4
#define func_80242BE0_Struct_Holder func_80242BE0_Struct_Holder__func_80241DB4
#undef P
#undef D_801BBCD0
#undef D_802469E4
#undef func_80002A04
#undef func_8001EAD0
#undef func_8001EB64
#undef func_80126820
#undef func_801339D0
#undef func_801505AC
#undef func_801FBB20
#undef func_80240EF8_Struct
#undef func_80241068_Struct_Cam
#undef func_80241068_Struct_Holder
#undef func_80241FD4
#undef func_80242BE0_Struct_Cam
#undef func_80242BE0_Struct_Holder


void func_80241FD4(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}




#define D_80164F40 D_80164F40__func_80241FE0
#define D_802442D8 D_802442D8__func_80241FE0
#define func_8001EAD0 func_8001EAD0__func_80241FE0
#define func_8001EB64 func_8001EB64__func_80241FE0
#define func_8001F74C func_8001F74C__func_80241FE0
#define func_8012C6B4 func_8012C6B4__func_80241FE0
#define func_8012D8C8 func_8012D8C8__func_80241FE0
#define func_80241420 func_80241420__func_80241FE0
#define func_80242BE0 func_80242BE0__func_80241FE0
#define func_80242BE0_Struct func_80242BE0_Struct__func_80241FE0
#define func_80242BE0_Struct_Obj func_80242BE0_Struct_Obj__func_80241FE0
#define func_802430FC_Struct_Quad func_802430FC_Struct_Quad__func_80241FE0
#define func_802430FC_Union_Quad func_802430FC_Union_Quad__func_80241FE0
#define POS(f) ((f32)arg0->unk38->f / 10.0)
#define func_80241420 func_80241420_early
typedef struct func_802430FC_Struct_Quad {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_802430FC_Struct_Quad;
typedef union func_802430FC_Union_Quad {
    s64 align;
    func_802430FC_Struct_Quad w;
} func_802430FC_Union_Quad;
extern func_802430FC_Union_Quad D_80164F40;
#define POS(f) ((f32)arg0->unk38->f / 10.0)
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_8001F74C(s32);
extern s16 func_8012C6B4(s32);
void func_80241420(void *arg0, s32 arg1);
typedef struct func_80242BE0_Struct_Obj {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 pad1[0x4];
    u32 unk10;
} func_80242BE0_Struct_Obj;
typedef struct func_80242BE0_Struct {
    u8 pad0[0x38];
    func_80242BE0_Struct_Obj *unk38;
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    u8 unk94;
} func_80242BE0_Struct;
void func_80242BE0(func_80242BE0_Struct *arg0, s32 arg1);


typedef struct func_80241FE0_Struct_Inner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} func_80241FE0_Struct_Inner;
typedef struct func_80241FE0_Struct_Outer {
    u8 pad0[0x30];
    func_80241FE0_Struct_Inner *unk30;
} func_80241FE0_Struct_Outer;
extern void func_8012D8C8(void *, s32, s32, f32, s32, s32);
extern u8 D_802442D8[];

#define CAM(i) arg1[i]->unk30
#define GETR r = func_8012C6B4(0x2000)
#define ARG1 r

void func_80241FE0(func_80242BE0_Struct *arg0, func_80241FE0_Struct_Outer **arg1) {
    func_802430FC_Union_Quad sp88;
    s32 i;
    s16 t;
    u16 r;
    f32 v;
    f32 m;

    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        func_8001F74C((s32)arg0);
        sp88 = D_80164F40;
        sp88.w.unk4 = 0x80000300;
        for (i = 0; i < 0xE; i++) {
            func_80005E44((s32)arg0, &sp88);
        }
        func_80006214((s32)arg0);
        for (i = 0; i < 0xE; i++) {
            func_8012C89C(arg0, i, 0x4B2, 0);
            func_8012D8C8(arg0, 0x4B2, 1, 1.0f, 1, i);
            CAM(i)->unk24 = 0x80300;
            CAM(i)->unk30 = (u32)D_802442D8 | 0x40000000;
            CAM(i)->unk48 = 0xFF;
            CAM(i)->unk49 = 0xE6;
            CAM(i)->unk4A = 0;
            CAM(i)->unk4B = 0xC8;
            CAM(i)->unk4C = 0xFF;
            CAM(i)->unk4D = 0;
            CAM(i)->unk4E = 0;
        }
        switch (arg0->unk38->unk10 >> 24) {
        case 0:
            CAM(0)->unk18 = 0.3f;
            CAM(0)->unk1C = 0.4f;
            CAM(0)->unk20 = 0.3f;
            CAM(0)->unk4 = POS(unk6);
            CAM(0)->unk8 = POS(unk8) + 17.0;
            CAM(0)->unkC = POS(unkA);
            for (i = 1; i < 6; i++) {
                v = func_8012C6B4(0x32) / 1000.0 + 0.2;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = func_8001EAD0(ARG1) * 10.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8) + 8.0;
                CAM(i)->unkC = func_8001EB64(r) * 10.0f + POS(unkA);
            }
            for (i = 6; i != 0xE; i++) {
                v = func_8012C6B4(0x32) / 1000.0 + 0.1;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = func_8001EAD0(ARG1) * 15.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8) + 3.0;
                CAM(i)->unkC = func_8001EB64(r) * 15.0f + POS(unkA);
            }
            arg0->unk3C = 0;
            arg0->unk90 = 14.0f;
            break;
        case 1:
            CAM(0)->unk18 = 0.15f;
            CAM(0)->unk1C = 0.2f;
            CAM(0)->unk20 = 0.15f;
            CAM(0)->unk4 = POS(unk6);
            CAM(0)->unk8 = POS(unk8) + 8.0;
            CAM(0)->unkC = POS(unkA);
            for (i = 1; i < 6; i++) {
                v = func_8012C6B4(0x1E) / 1000.0 + 0.12;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = func_8001EAD0(ARG1) * 7.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8) + 4.0;
                CAM(i)->unkC = func_8001EB64(r) * 7.0f + POS(unkA);
            }
            for (i = 6; i != 0xE; i++) {
                v = func_8012C6B4(0x1E) / 1000.0 + 0.06;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = func_8001EAD0(ARG1) * 12.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8) + 1.5;
                CAM(i)->unkC = func_8001EB64(r) * 12.0f + POS(unkA);
            }
            arg0->unk3C = 0;
            arg0->unk90 = 10.0f;
            break;
        case 2:
            CAM(0)->unk18 = 0.07f;
            CAM(0)->unk1C = 0.07f;
            CAM(0)->unk20 = 0.07f;
            CAM(0)->unk4 = POS(unk6);
            CAM(0)->unk8 = POS(unk8);
            CAM(0)->unkC = POS(unkA);
            for (i = 1; i < 6; i++) {
                v = func_8012C6B4(0x14) / 1000.0 + 0.05;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                GETR;
                CAM(i)->unk4 = func_8001EAD0(ARG1) * 6.0f + POS(unk6);
                CAM(i)->unk8 = POS(unk8);
                CAM(i)->unkC = func_8001EB64(r) * 6.0f + POS(unkA);
            }
            for (i = 6; i != 0xE; i++) {
                v = func_8012C6B4(0x14) / 1000.0 + 0.03;
                CAM(i)->unk20 = v;
                CAM(i)->unk1C = v;
                CAM(i)->unk18 = v;
                r = func_8012C6B4(0x2000);
                m = func_8012C6B4(0x3C) / 10.0 + 10.0;
                t = r;
                CAM(i)->unk4 = func_8001EAD0(t) * m + POS(unk6);
                CAM(i)->unk8 = POS(unk8);
                CAM(i)->unkC = func_8001EB64(t) * m + POS(unkA);
            }
            arg0->unk3C = 0;
            arg0->unk90 = 8.0f;
            break;
        }
        arg0->unk94 = 0;
        func_800058DC(arg0, func_80242BE0);
    }
}
#undef POS
#undef CAM
#undef GETR
#undef ARG1
#undef D_80164F40
#undef D_802442D8
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001F74C
#undef func_8012C6B4
#undef func_8012D8C8
#undef func_80241420
#undef func_80242BE0
#undef func_80242BE0_Struct
#undef func_80242BE0_Struct_Obj
#undef func_802430FC_Struct_Quad
#undef func_802430FC_Union_Quad


typedef struct func_80242BE0_Struct_Obj {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 pad1[0x4];
    u32 unk10;
} func_80242BE0_Struct_Obj;

typedef struct func_80242BE0_Struct {
    u8 pad0[0x38];
    func_80242BE0_Struct_Obj *unk38;
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    u8 unk94;
} func_80242BE0_Struct;

typedef struct func_80242BE0_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x30 - 0x10];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} func_80242BE0_Struct_Cam;

typedef struct func_80242BE0_Struct_Holder {
    u8 pad0[0x2C];
    func_80242BE0_Struct_Cam *unk2C;
} func_80242BE0_Struct_Holder;

extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8001EF38(f32, f32);
extern void func_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern s16 func_8012C6B4(s32);
extern f32 func_8012FFDC(f32, f32, f32, f32, f32, f32);
extern s32 func_80150584(void);
extern void func_801FCA4C(f32, f32, f32, f32, s32);
extern void func_801FCAE0(f32, f32, f32, s32);
extern s32 func_801FD644(f32, f32, f32, f32, s32, f32, f32, s32);
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);
extern u8 D_801BBC0D;
extern func_80242BE0_Struct_Holder *D_801BBCD0;
extern func_80242BE0_Struct_Holder *D_801BBCD8;
extern u16 D_802443D8[];

#define POS(f) ((f32)arg0->unk38->f / 10.0)

void func_80242BE0(func_80242BE0_Struct *arg0, s32 arg1) {
    f32 sp7C;
    f32 dist;
    s16 sp76;
    u16 sp74;
    s32 r;
    f32 sc[2];

    if ((arg0->unk38->unk10 >> 0x18) != 2 && arg0->unk94 == 0 && func_80150584() == 0) {
        func_80020718(0x1A0);
        arg0->unk94 = 1;
    }
    if ((arg0->unk38->unk10 >> 0x18) != 2) {
        dist = func_8012FFDC(POS(unk6), POS(unk8), POS(unkA), D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38);
        if (dist < D_80246C60) {
            D_80246C60 = dist;
            func_801FCA4C(POS(unk6), POS(unk8), POS(unkA), 500.0f, 0x1A0);
            func_801FCAE0(POS(unk6), POS(unk8), POS(unkA), 0x1A0);
        }
    }
    if ((arg0->unk38->unk10 >> 0x18) != 2) {
        if (!(arg0->unk3C++ & 1)) {
            sp76 = func_8012C6B4(0x2000);
            sp7C = func_8012C6B4(0x3E8) / 100.0;
            sc[0] = func_8001EAD0((s32)sp76);
            sc[1] = func_8001EB64((s32)sp76);
            r = func_8012C6B4(0x46);
            func_80129FB8(sc[0] * sp7C + POS(unk6), arg0->unk90 + POS(unk8) + 4.0, sc[1] * sp7C + POS(unkA), 0.0f, 0.800000012f, 0.0f, 0.0f, 0x38, 0x26, 0, 0x32, 0x32, 0x32, 0xB4, -4, r / 1000.0 + 0.15, 0xB, 0);
        }
    }
    if ((arg0->unk38->unk10 >> 0x18) != 2) {
        sp74 = D_802443D8[D_801BBC0D];
        if (func_801FD644(POS(unk6), POS(unk8), POS(unkA), arg0->unk90,
                          func_8001EF38(POS(unk6) - D_801BBCD0->unk2C->unk4, POS(unkA) - D_801BBCD0->unk2C->unkC), 1.0f, 1.0f, sp74) != 0) {
            func_80380F94(POS(unk6), POS(unk8), POS(unkA), 0.0f, 0.0f, 0.0f, 2);
        }
    }
}

#define func_80243224 func_80243224__func_802430FC
struct func_80243224_Inner {
    u8 pad[0x4C];
    u8 unk4C;
    u8 unk4D;
};
struct func_80243224_Outer {
    u8 pad[0x30];
    struct func_80243224_Inner *unk30;
};
void func_80243224(s32 arg0, struct func_80243224_Outer **arg1);



typedef struct func_802430FC_Struct_Inner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x08];
    s32 unk30;
    u8 pad2[0x17];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_802430FC_Struct_Inner;

typedef struct func_802430FC_Struct_Outer {
    u8 pad0[0x30];
    func_802430FC_Struct_Inner *unk30;
} func_802430FC_Struct_Outer;

extern void func_8001F74C(s32);
extern void func_8012D918(s32, s32, s32, s32, s32);
extern u32 D_80244338[];

void func_802430FC(s32 arg0, func_802430FC_Struct_Outer **arg1) {
    func_802430FC_Union_Quad sp28;

    sp28.w = D_80164F40.w;
    sp28.w.unk4 = 0x80000600;
    func_80005E44(arg0, &sp28);
    func_80006214(arg0);
    func_8012C89C((void *) arg0, 0, 0x293, 2);
    func_8012D918(arg0, 0x293, 3, 0, 0);
    (*arg1)->unk30->unk24 |= 0x4100;
    (*arg1)->unk30->unk30 = (s32) D_80244338 | 0x40000000;
    (*arg1)->unk30->unk4B = 0x80;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    func_8001F74C(arg0);
    func_800058DC((void *) arg0, (void *) func_80243224);
}
#undef func_80243224




void func_80243224(s32 arg0, struct func_80243224_Outer **arg1) {
    struct func_80243224_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4C++;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4D++;
}

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool func_802408F0 80246A30 80246A34 */
/* hh-owned-pool func_8024092C 80246A34 80246A38 */
/* hh-owned-pool func_80240CF8 80246A38 80246A58 */
/* hh-owned-pool func_80240DF4 80246A58 80246A60 */
/* hh-owned-pool func_80241068 80246A60 80246A64 */
/* hh-owned-pool func_802415B4 80246A64 80246A70 */
/* hh-owned-pool func_80241C7C 80246A70 80246A88 */
/* hh-owned-pool func_80241FE0 80246A88 80246AE8 */
/* hh-owned-pool func_80242BE0 80246AE8 80246B00 */
