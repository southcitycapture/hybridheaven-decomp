#include "common.h"

extern f32 D_8018DB68;
extern f32 D_8018DB70;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s16 D_801BBD82;
extern s16 D_801BBD84;
extern s32 D_801268F4(s32);
extern s32 D_80135E60(void *, f32, s32, f32);
extern s32 D_8017AC24[];
extern s32 func_800178E8();
extern s32 func_8001EF38(f32, f32);
extern s32 func_80126CC0(s32, void *);
extern s32 func_80135E60(void *, f32, s32, s32);
extern s32 func_8013D4A0(s32, s32);
extern s32 func_80150584();
extern s8 D_801BBC06;
extern u16 D_801BBD86;
extern u8 D_80217F5C[];
extern u8 D_80217FB0[];
extern u8 func_80126EAC[];
extern void func_801359C0();
extern void func_80005700(s32 arg0);
extern void func_800058DC();
extern void func_800179B0();
extern void func_80020744();
extern void func_801268F4(s32);
extern void func_80133980(u32 arg0);
extern void func_80135E54();
extern void func_80136000();
extern void func_801362DC();
extern void func_80136354();
extern void func_801363C8();
extern void func_8013643C();
extern void func_801364B4();
extern void func_801364F4();
extern void func_801367C8(u8 *arg0, void *arg1);
extern void func_80136840();
extern void func_80136898();
extern void func_80136900();
extern void func_80136978(s32 arg0, s32 arg1);
extern void func_801369B8();
extern void func_80136C68(s32 arg0, s32 arg1);
extern void func_80136D7C(s32 arg0, s32 arg1);



void func_80135980(s32 arg0, s32 arg1) {
    if (func_80126CC0(arg0, func_80126EAC) != 0) {
        func_800058DC(arg0, func_801359C0);
    }
}

#define D_80164F40 D_80164F40__func_801359C0
#define D_80171CEC D_80171CEC__func_801359C0
#define D_8017AE98 D_8017AE98__func_801359C0
#define D_801BBBF0 D_801BBBF0__func_801359C0
#define func_8000522C func_8000522C__func_801359C0
#define func_80005F6C func_80005F6C__func_801359C0
#define func_80006214 func_80006214__func_801359C0
#define func_8000C3B0 func_8000C3B0__func_801359C0
#define func_8012636C func_8012636C__func_801359C0
#define func_8012C784 func_8012C784__func_801359C0
#define func_80135DD8 func_80135DD8__func_801359C0
#define func_80135DE4 func_80135DE4__func_801359C0
#define func_80135DE4_Struct func_80135DE4_Struct__func_801359C0
#define func_80135DE4_StructInner func_80135DE4_StructInner__func_801359C0
#define func_801362DC_StructBBBF0 func_801362DC_StructBBBF0__func_801359C0
#define func_80136CA8 func_80136CA8__func_801359C0
#define func_80136CA8_Struct func_80136CA8_Struct__func_801359C0
#define func_80136CA8_StructInner func_80136CA8_StructInner__func_801359C0
#define func_80136DC4 func_80136DC4__func_801359C0
typedef struct func_801362DC_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} func_801362DC_StructBBBF0;
extern func_801362DC_StructBBBF0 D_801BBBF0;
extern void func_80135DD8(s32 arg0, s32 arg1);
typedef struct func_80135DE4_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} func_80135DE4_StructInner;
typedef struct func_80135DE4_Struct {
    u8 pad0[0x38];
    func_80135DE4_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} func_80135DE4_Struct;
extern void func_80135DE4(func_80135DE4_Struct *arg0, s32 arg1);
typedef struct func_80136CA8_StructInner {
    u8 pad[0x10];
    s32 unk10;
    u32 unk14;
    u32 unk18;
} func_80136CA8_StructInner;
typedef struct func_80136CA8_Struct {
    u8 pad[0x38];
    func_80136CA8_StructInner *unk38;
} func_80136CA8_Struct;
extern void func_80136CA8(func_80136CA8_Struct *arg0, s32 arg1);
extern void func_80136DC4(s32 arg0, s32 arg1);


typedef struct func_801359C0_StructPos {
    u8 pad[4]; f32 x,y,z; u8 pad10[2]; s16 ang;
} func_801359C0_StructPos;
typedef struct func_801359C0_StructMid { u8 pad[0x30]; func_801359C0_StructPos *p30; } func_801359C0_StructMid;
typedef struct func_801359C0_StructState { u8 pad[0x10]; u32 unk10; } func_801359C0_StructState;
typedef struct func_801359C0_StructObj {
    u8 pad[0x24]; func_801359C0_StructMid *unk24; u8 pad28[4]; s32 unk2C; u8 pad30[6]; u16 unk36;
    func_801359C0_StructState *unk38; u8 pad3C[0x38]; s32 unk74; f32 unk78,unk7C,unk80;
    s16 unk84,unk86,unk88; u8 pad8A[2]; void *unk8C; u16 unk90;
} func_801359C0_StructObj;
typedef struct func_801359C0_StructModel {
    s16 unk0; u8 pad2[0x16]; f32 unk18,unk1C,unk20; s32 unk24; void *unk28;
    s32 unk2C,unk30; u8 pad34[0x18]; u8 unk4C,unk4D,unk4E,unk4F;
} func_801359C0_StructModel;
typedef struct func_801359C0_StructHolder { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; func_801359C0_StructModel *unk30; } func_801359C0_StructHolder;
struct func_801359C0_StructAnimData { u8 pad[12]; s32 unkC; };
typedef struct func_801359C0_StructAnim { u16 *unk0; struct func_801359C0_StructAnimData *unk4; } func_801359C0_StructAnim;
extern u8 D_80164F40[];
extern u8 D_3000210[];
extern u8 D_8017AE98[];
extern func_801359C0_StructAnim *D_80171CEC[];
extern void func_80005F6C(void *, void *);
extern void func_80006214(void *);
extern void func_8012636C(void *, s32);
extern void func_8012C784(void *, s32, s32);
extern s32 func_8000C3B0(void *);
extern s32 func_8000522C(u16, s32);

#define INIT_ANIM() \
        func_80005F6C(arg0, D_80164F40); \
        func_80006214(arg0); \
        func_8012C784(arg0, 0, 2); \
        (*arg1)->unk30->unk24 = 0x13; \
        (*arg1)->unk30->unk30 = func_8000C3B0(*arg1); \
        (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32]; \
        (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33]; \
        (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34]; \
        (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35]; \
        func_8012636C(arg0, 0); \
        arg0->unk2C |= 0xC00; \
        anim = D_80171CEC[arg0->unk36]; \
        arg0->unk74 = func_8000522C(*anim->unk0, anim->unk4->unkC); \
        arg0->unk78 = arg0->unk24->p30->x; \
        arg0->unk7C = arg0->unk24->p30->y; \
        arg0->unk80 = arg0->unk24->p30->z; \
        arg0->unk84 = 0; \
        arg0->unk86 = arg0->unk24->p30->ang; \
        arg0->unk88 = 0

void func_801359C0(func_801359C0_StructObj *arg0, func_801359C0_StructHolder **arg1) {
    f32 f;
    func_801359C0_StructAnim *anim;
    switch (arg0->unk38->unk10 >> 24) {
    case 0:
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        *(s16 *)arg0->unk24->p30 = 0x73;
        ((func_801359C0_StructModel *)arg0->unk24->p30)->unk28 = D_3000210;
        arg0->unk90 = arg0->unk38->unk10;
        f = (u32)(arg0->unk90 & 0xFFFF);
        (*arg1)->unk30->unk20 = f;
        (*arg1)->unk30->unk1C = f;
        (*arg1)->unk30->unk18 = f;
        (*arg1)->unk30->unk30 = (s32)D_8017AE98;
        func_8012636C(arg0, 0);
        (*arg1)->unk22 = 0;
        func_800058DC(arg0, func_80135DE4);
        return;
    case 4:
        arg0->unk8C = func_80136DC4;
        func_800058DC(arg0, func_80136CA8);
        return;
    case 1:
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        func_8012C784(arg0, 0, 2);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = func_8000C3B0(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35];
        func_8012636C(arg0, 0);
        arg0->unk2C |= 0xC00;
        anim = D_80171CEC[arg0->unk36];
        arg0->unk74 = func_8000522C(*anim->unk0, anim->unk4->unkC);
        arg0->unk78 = arg0->unk24->p30->x;
        arg0->unk7C = arg0->unk24->p30->y;
        arg0->unk80 = arg0->unk24->p30->z;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk24->p30->ang;
        arg0->unk88 = 0;
        func_800058DC(arg0, func_80136000);
        return;
    case 2:
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        *(s16 *)arg0->unk24->p30 = 0x73;
        ((func_801359C0_StructModel *)arg0->unk24->p30)->unk28 = D_3000210;
        func_8012636C(arg0, 0);
        (*arg1)->unk22 = 0;
        func_800058DC(arg0, func_801369B8);
        return;
    case 3:
        func_80005F6C(arg0, D_80164F40);
        func_80006214(arg0);
        func_8012C784(arg0, 0, 2);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = func_8000C3B0(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&D_801BBBF0)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&D_801BBBF0)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&D_801BBBF0)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&D_801BBBF0)[0xF35];
        func_8012636C(arg0, 0);
        arg0->unk2C |= 0xC00;
        anim = D_80171CEC[arg0->unk36];
        arg0->unk74 = func_8000522C(*anim->unk0, anim->unk4->unkC);
        arg0->unk78 = arg0->unk24->p30->x;
        arg0->unk7C = arg0->unk24->p30->y;
        arg0->unk80 = arg0->unk24->p30->z;
        arg0->unk84 = 0;
        arg0->unk86 = arg0->unk24->p30->ang;
        arg0->unk88 = 0;
        func_800058DC(arg0, func_801364F4);
        return;
    }
    if ((u32)arg0 >= 0U) func_800058DC(arg0, func_80135DD8);
}
#undef INIT_ANIM
#undef D_80164F40
#undef D_80171CEC
#undef D_8017AE98
#undef D_801BBBF0
#undef func_8000522C
#undef func_80005F6C
#undef func_80006214
#undef func_8000C3B0
#undef func_8012636C
#undef func_8012C784
#undef func_80135DD8
#undef func_80135DE4
#undef func_80135DE4_Struct
#undef func_80135DE4_StructInner
#undef func_801362DC_StructBBBF0
#undef func_80136CA8
#undef func_80136CA8_Struct
#undef func_80136CA8_StructInner
#undef func_80136DC4


void func_80135DD8(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct func_80135DE4_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} func_80135DE4_StructInner;

typedef struct func_80135DE4_Struct {
    u8 pad0[0x38];
    func_80135DE4_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} func_80135DE4_Struct;

s32 func_8012A630(func_80135DE4_Struct *arg0, f32 arg1);

void func_80135DE4(func_80135DE4_Struct *arg0, s32 arg1) {
    if (func_8012A630(arg0, (f32) (arg0->unk90 * 0xA)) != 0) {
        func_80133980(arg0->unk38->unk14 >> 0x10);
        func_800058DC(arg0, func_80135E54);
    }
}


void func_80135E54(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct func_80135E60_Inner { u8 pad0[4]; f32 x; u8 pad8[4]; f32 z; u8 pad10[2]; s16 ang; } func_80135E60_Inner;
typedef struct func_80135E60_Mid { u8 pad0[0x30]; func_80135E60_Inner *p30; } func_80135E60_Mid;
typedef struct func_80135E60_Obj { u8 pad0[0x24]; func_80135E60_Mid *p24; u8 pad28[4]; func_80135E60_Inner *p2C; } func_80135E60_Obj;
extern func_80135E60_Obj *D_801BBCD0;
#define O ((func_80135E60_Obj *)a0)

#undef O
#define D_801BBCD0 D_801BBCD0__func_80135E60
#define func_8012A630 func_8012A630__func_80135E60
#define func_80135DE4_Struct func_80135DE4_Struct__func_80135E60
#define func_80135DE4_StructInner func_80135DE4_StructInner__func_80135E60
#define func_80135E60_Inner func_80135E60_Inner__func_80135E60
#define func_80135E60_Mid func_80135E60_Mid__func_80135E60
#define func_80135E60_Obj func_80135E60_Obj__func_80135E60
#define O ((func_80135E60_Obj *)a0)
typedef struct func_80135DE4_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} func_80135DE4_StructInner;
typedef struct func_80135DE4_Struct {
    u8 pad0[0x38];
    func_80135DE4_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} func_80135DE4_Struct;
s32 func_8012A630(func_80135DE4_Struct *arg0, f32 arg1);
typedef struct func_80135E60_Inner { u8 pad0[4]; f32 x; u8 pad8[4]; f32 z; u8 pad10[2]; s16 ang; } func_80135E60_Inner;
typedef struct func_80135E60_Mid { u8 pad0[0x30]; func_80135E60_Inner *p30; } func_80135E60_Mid;
typedef struct func_80135E60_Obj { u8 pad0[0x24]; func_80135E60_Mid *p24; u8 pad28[4]; func_80135E60_Inner *p2C; } func_80135E60_Obj;
extern func_80135E60_Obj *D_801BBCD0;
#define O ((func_80135E60_Obj *)a0)

#undef D_801BBCD0
#undef O
#undef func_8012A630
#undef func_80135DE4_Struct
#undef func_80135DE4_StructInner
#undef func_80135E60_Inner
#undef func_80135E60_Mid
#undef func_80135E60_Obj
#define D_801BBCD0 D_801BBCD0__func_80135E60_2a93be5b
#define func_8012A630 func_8012A630__func_80135E60_2a93be5b
#define func_80135DE4_Struct func_80135DE4_Struct__func_80135E60_2a93be5b
#define func_80135DE4_StructInner func_80135DE4_StructInner__func_80135E60_2a93be5b
#define func_80135E60_Inner func_80135E60_Inner__func_80135E60_2a93be5b
#define func_80135E60_Mid func_80135E60_Mid__func_80135E60_2a93be5b
#define func_80135E60_Obj func_80135E60_Obj__func_80135E60_2a93be5b
typedef struct func_80135DE4_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} func_80135DE4_StructInner;
typedef struct func_80135DE4_Struct {
    u8 pad0[0x38];
    func_80135DE4_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} func_80135DE4_Struct;
s32 func_8012A630(func_80135DE4_Struct *arg0, f32 arg1);

typedef struct func_80135E60_Inner { u8 pad0[4]; f32 x; u8 pad8[4]; f32 z; u8 pad10[2]; s16 ang; } func_80135E60_Inner;
typedef struct func_80135E60_Mid { u8 pad0[0x30]; func_80135E60_Inner *p30; } func_80135E60_Mid;
typedef struct func_80135E60_Obj { u8 pad0[0x24]; func_80135E60_Mid *p24; u8 pad28[4]; func_80135E60_Inner *p2C; } func_80135E60_Obj;
extern func_80135E60_Obj *D_801BBCD0;
#define DPRINT(args) ((void)(args))
typedef struct func_80135E60_Ofs { f32 x; f32 z; } func_80135E60_Ofs;
#define O ((func_80135E60_Obj *)a0)

s32 func_80135E60(void *a0, f32 arg1, s32 arg2, s32 arg3) {
    func_80135E60_Ofs ofs;
    f32 s;
    s16 d;
    s32 v;
    f32 n;
    f32 c;

    if (func_8012A630(a0, arg1) == 0) {
        return 0;
    }
    s = func_8001EAD0(O->p24->p30->ang);
    c = func_8001EB64(O->p24->p30->ang);
    n = -*(f32 *)&arg3;
    DPRINT((ofs));
    d = func_8001EF38(D_801BBCD0->p2C->x - (s * n + O->p24->p30->x),
                      D_801BBCD0->p2C->z - (c * n + O->p24->p30->z)) - O->p24->p30->ang;
    if (d & 0x1000) {
        d = (d & 0x1FFF) - 0x2000;
    } else {
        d = d & 0x1FFF;
    }
    v = d < 0 ? -d : d;
    if (v >= 0x201) return 0;
    if ((u8)arg2 == 0) {
        d = D_801BBCD0->p2C->ang - O->p24->p30->ang + 0x1000;
        if (d & 0x1000) {
            d = (d & 0x1FFF) - 0x2000;
        } else {
            d = d & 0x1FFF;
        }
        v = d < 0 ? -d : d;
        if (v >= 0x401) return 0;
    }
    return 1;
}
#undef DPRINT
#undef O
#undef D_801BBCD0
#undef func_8012A630
#undef func_80135DE4_Struct
#undef func_80135DE4_StructInner
#undef func_80135E60_Inner
#undef func_80135E60_Mid
#undef func_80135E60_Obj
#define D_801BBCD0 D_801BBCD0__func_80135E60
#define O ((func_80135E60_Obj *)a0)
#define func_8012A630 func_8012A630__func_80135E60
#define func_80135DE4_Struct func_80135DE4_Struct__func_80135E60
#define func_80135DE4_StructInner func_80135DE4_StructInner__func_80135E60
#define func_80135E60_Inner func_80135E60_Inner__func_80135E60
#define func_80135E60_Mid func_80135E60_Mid__func_80135E60
#define func_80135E60_Obj func_80135E60_Obj__func_80135E60
#undef O
#undef D_801BBCD0
#undef func_8012A630
#undef func_80135DE4_Struct
#undef func_80135DE4_StructInner
#undef func_80135E60_Inner
#undef func_80135E60_Mid
#undef func_80135E60_Obj
#define O ((func_80135E60_Obj *)a0)

typedef struct func_801361C8_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_801361C8_StructInner;
typedef struct func_801361C8_Struct {
    u8 pad0[0x38];
    func_801361C8_StructInner *unk38;
} func_801361C8_Struct;
void func_801361C8(func_801361C8_Struct *arg0, s32 arg1);
typedef struct func_801362DC_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} func_801362DC_StructBBBF0;
extern func_801362DC_StructBBBF0 D_801BBBF0;


typedef struct func_80136000_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} func_80136000_StructPos;
typedef struct func_80136000_StructLink {
    u8 pad[0x30];
    func_80136000_StructPos *pos;
} func_80136000_StructLink;
typedef struct func_80136000_Struct {
    u8 pad[0x24];
    func_80136000_StructLink *link;
    u8 pad28[0x10];
    func_801361C8_StructInner *data;
} func_80136000_Struct;
typedef struct func_80136000_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} func_80136000_StructGlobal;

#define D_801BBBF0 D_801BBBF0__func_80136000
#define func_80135E60 func_80135E60__func_80136000
#define func_80136000_Struct func_80136000_Struct__func_80136000
#define func_80136000_StructGlobal func_80136000_StructGlobal__func_80136000
#define func_80136000_StructLink func_80136000_StructLink__func_80136000
#define func_80136000_StructPos func_80136000_StructPos__func_80136000
#define func_801361C8 func_801361C8__func_80136000
#define func_801361C8_Struct func_801361C8_Struct__func_80136000
#define func_801361C8_StructInner func_801361C8_StructInner__func_80136000
#define func_801362DC_StructBBBF0 func_801362DC_StructBBBF0__func_80136000
extern s32 func_80135E60(void *, f32, s32, s32);
typedef struct func_801361C8_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_801361C8_StructInner;
typedef struct func_801361C8_Struct {
    u8 pad0[0x38];
    func_801361C8_StructInner *unk38;
} func_801361C8_Struct;
void func_801361C8(func_801361C8_Struct *arg0, s32 arg1);
typedef struct func_801362DC_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} func_801362DC_StructBBBF0;
extern func_801362DC_StructBBBF0 D_801BBBF0;
typedef struct func_80136000_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} func_80136000_StructPos;
typedef struct func_80136000_StructLink {
    u8 pad[0x30];
    func_80136000_StructPos *pos;
} func_80136000_StructLink;
typedef struct func_80136000_Struct {
    u8 pad[0x24];
    func_80136000_StructLink *link;
    u8 pad28[0x10];
    func_801361C8_StructInner *data;
} func_80136000_Struct;
typedef struct func_80136000_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} func_80136000_StructGlobal;

void func_80136000(func_80136000_Struct *arg0, s32 arg1)
{
  if (func_80135E60(arg0, (f32) ((arg0->data->unk10 >> 16) & 0xFF), 0, 0x40A00000))
  {
    func_801268F4(0);
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->state = 5;
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->x = (func_8001EAD0(arg0->link->pos->angle) * 7.0) + arg0->link->pos->x;
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->z = (func_8001EB64(arg0->link->pos->angle) * 7.0) + arg0->link->pos->z;
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->x2 = (func_8001EAD0(arg0->link->pos->angle) * (-5.0)) + arg0->link->pos->x;
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->z2 = (func_8001EB64(arg0->link->pos->angle) * (-5.0)) + arg0->link->pos->z;
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->value = (0.3f);
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->flags = 0x0168003E;
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->zero = 0;
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->mode = 0x1100;
    ((func_80136000_StructGlobal *) (&D_801BBBF0))->scale = 1.0f;
    func_800058DC(arg0, func_801361C8);
  }
}
#undef D_801BBBF0
#undef func_80135E60
#undef func_80136000_Struct
#undef func_80136000_StructGlobal
#undef func_80136000_StructLink
#undef func_80136000_StructPos
#undef func_801361C8
#undef func_801361C8_Struct
#undef func_801361C8_StructInner
#undef func_801362DC_StructBBBF0





void func_801361C8(func_801361C8_Struct *arg0, s32 arg1) {
    if (func_80135E60(arg0, (f32) ((arg0->unk38->unk10 >> 16) & 0xFF), 1, 0x41000000) == 0) {
        func_800058DC(arg0, &func_801364B4);
        return;
    }
    if (D_801BBD86 == 1) {
        if (func_8013D4A0(0x27, 0) == 0) {
            D_801BBD82 = 1;
            func_800179B0(&D_80217F5C);
            func_80020744(0x3DB);
            func_800058DC(arg0, &func_801363C8);
            return;
        }
        func_800179B0(&D_80217F5C);
        func_80020744(0x3DB);
        D_801BBC06 = (arg0->unk38->unk10 >> 8) & 0xFF;
        func_800058DC(arg0, &func_801362DC);
    }
}




void func_801362DC(u8 *arg0, void *arg1) {
    if (func_800178E8() != 0) {
        *(s16 *)((u8 *)&D_801BBBF0 + 0x194) = 1;
        *(s16 *)((u8 *)&D_801BBBF0 + 0x192) = 4;
        D_801BBBF0.unkF10 = 0x02A80003;
        D_801BBBF0.unkF00 = 0x1000;
        D_801BBBF0.unkF08 = 3.0f;
        *(s16 *)(arg0 + 0x90) = 0x40;
        func_800058DC(arg0, func_80136354);
    }
}


struct func_80136354_Struct {
    u8 pad[0x90];
    s16 unk90;
};


void func_80136354(struct func_80136354_Struct *arg0, s32 arg1) {
    s16 var_v0;

    var_v0 = arg0->unk90;
    if (var_v0 == 0x20) {
        func_80020744(0x3DE);
        var_v0 = arg0->unk90;
    }
    arg0->unk90 = var_v0 - 1;
    if (var_v0 == 0) {
        func_800179B0(D_80217FB0);
        func_80020744(0x3DC);
        func_800058DC(arg0, func_801363C8);
    }
}



void func_801363C8(s32 arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        func_80020744(0x3DE);
        *(s16 *)((u8 *)&D_801BBBF0 + 0x194) = 1;
        D_801BBBF0.unkF10 = 0x02A80003;
        D_801BBBF0.unkF00 = 0x1000;
        D_801BBBF0.unkF08 = 3.0f;
        func_800058DC((void *)arg0, (void *)func_8013643C);
    }
}


typedef struct func_8013643C_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_8013643C_StructInner;

typedef struct func_8013643C_Struct {
    u8 pad0[0x38];
    func_8013643C_StructInner *unk38;
} func_8013643C_Struct;


#define func_800058DC func_800058DC__func_8013643C
#define func_8012A630 func_8012A630__func_8013643C
#define func_80135DE4_Struct func_80135DE4_Struct__func_8013643C
#define func_80135DE4_StructInner func_80135DE4_StructInner__func_8013643C
#define func_80136000 func_80136000__func_8013643C
#define func_80136000_Struct func_80136000_Struct__func_8013643C
#define func_80136000_StructLink func_80136000_StructLink__func_8013643C
#define func_80136000_StructPos func_80136000_StructPos__func_8013643C
#define func_801361C8_StructInner func_801361C8_StructInner__func_8013643C
#define func_8013643C_Struct func_8013643C_Struct__func_8013643C
#define func_8013643C_StructInner func_8013643C_StructInner__func_8013643C
void func_800058DC(void *arg0, void *arg1);
typedef struct func_80135DE4_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} func_80135DE4_StructInner;
typedef struct func_80135DE4_Struct {
    u8 pad0[0x38];
    func_80135DE4_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} func_80135DE4_Struct;
s32 func_8012A630(func_80135DE4_Struct *arg0, f32 arg1);
typedef struct func_80136000_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} func_80136000_StructPos;
typedef struct func_80136000_StructLink {
    u8 pad[0x30];
    func_80136000_StructPos *pos;
} func_80136000_StructLink;
typedef struct func_801361C8_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_801361C8_StructInner;
typedef struct func_80136000_Struct {
    u8 pad[0x24];
    func_80136000_StructLink *link;
    u8 pad28[0x10];
    func_801361C8_StructInner *data;
} func_80136000_Struct;
void func_80136000(func_80136000_Struct *arg0, s32 arg1);


typedef struct func_8013643C_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_8013643C_StructInner;

typedef struct func_8013643C_Struct {
    u8 pad0[0x38];
    func_8013643C_StructInner *unk38;
} func_8013643C_Struct;


void func_8013643C(func_8013643C_Struct *arg0, s32 arg1)
{
  D_801BBD84 = 2;
  if (func_8012A630(arg0, (f32) (((((u32) arg0->unk38->unk10) >> 0x10) & 0xFF) + 0x1E)) == 0)
  {
    func_800058DC(arg0, &func_80136000);
  }
}
#undef func_800058DC
#undef func_8012A630
#undef func_80135DE4_Struct
#undef func_80135DE4_StructInner
#undef func_80136000
#undef func_80136000_Struct
#undef func_80136000_StructLink
#undef func_80136000_StructPos
#undef func_801361C8_StructInner
#undef func_8013643C_Struct
#undef func_8013643C_StructInner



void func_801364B4(s32 arg0, s32 arg1) {
    *(u16 *)((u8 *)&D_801BBBF0 + 0x194) = 2;
    if (*(u16 *)((u8 *)&D_801BBBF0 + 0x18E) == 0) {
        func_800058DC((void *)arg0, (void *)func_80136000);
    }
}

#define func_801366BC func_801366BC__func_801364F4
#define func_801366BC_Struct func_801366BC_Struct__func_801364F4
#define func_801366BC_StructInner func_801366BC_StructInner__func_801364F4
typedef struct func_801366BC_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_801366BC_StructInner;
typedef struct func_801366BC_Struct {
    u8 pad0[0x38];
    func_801366BC_StructInner *unk38;
} func_801366BC_Struct;
extern void func_801366BC(func_801366BC_Struct *arg0, s32 arg1);

extern f32 D_8018DB6C;

typedef struct func_801364F4_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} func_801364F4_StructPos;
typedef struct func_801364F4_StructLink {
    u8 pad[0x30];
    func_801364F4_StructPos *pos;
} func_801364F4_StructLink;
typedef struct func_801364F4_Struct {
    u8 pad[0x24];
    func_801364F4_StructLink *link;
    u8 pad28[0x10];
    func_801361C8_StructInner *data;
} func_801364F4_Struct;
typedef struct func_801364F4_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} func_801364F4_StructGlobal;

#undef func_801366BC
#undef func_801366BC_Struct
#undef func_801366BC_StructInner
#define func_80135E60 func_80135E60__func_801364F4_8cf26fb3
#define func_801364F4_Struct func_801364F4_Struct__func_801364F4_8cf26fb3
#define func_801364F4_StructGlobal func_801364F4_StructGlobal__func_801364F4_8cf26fb3
#define func_801364F4_StructLink func_801364F4_StructLink__func_801364F4_8cf26fb3
#define func_801364F4_StructPos func_801364F4_StructPos__func_801364F4_8cf26fb3
#define func_801366BC func_801366BC__func_801364F4_8cf26fb3
#define func_801366BC_Struct func_801366BC_Struct__func_801364F4_8cf26fb3
#define func_801366BC_StructInner func_801366BC_StructInner__func_801364F4_8cf26fb3
typedef struct func_801366BC_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_801366BC_StructInner;
typedef struct func_801366BC_Struct {
    u8 pad0[0x38];
    func_801366BC_StructInner *unk38;
} func_801366BC_Struct;
extern void func_801366BC(func_801366BC_Struct *arg0, s32 arg1);
extern s32 func_80135E60(void *, f32, s32, s32);
typedef struct func_801364F4_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} func_801364F4_StructPos;
typedef struct func_801364F4_StructLink {
    u8 pad[0x30];
    func_801364F4_StructPos *pos;
} func_801364F4_StructLink;
typedef struct func_801364F4_Struct {
    u8 pad[0x24];
    func_801364F4_StructLink *link;
    u8 pad28[0x10];
    func_801361C8_StructInner *data;
} func_801364F4_Struct;
typedef struct func_801364F4_StructGlobal {
    u8 pad[0x192];
    s16 state;
    u8 pad194[4];
    f32 x;
    u8 pad19C[4];
    f32 z;
    u8 pad1A4[0xD5C];
    s16 mode;
    u8 padF02[2];
    f32 value;
    f32 scale;
    s16 zero;
    u8 padF0E[2];
    s32 flags;
    f32 x2;
    f32 z2;
} func_801364F4_StructGlobal;

void func_801364F4(func_801364F4_Struct *arg0, s32 arg1)
{
  if (func_80135E60(arg0, (f32) ((arg0->data->unk10 >> 16) & 0xFF), 0, 0x41000000))
  {
    func_801268F4(0);
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->state = 5;
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->x = (func_8001EAD0(arg0->link->pos->angle) * 10.0) + arg0->link->pos->x;
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->z = (func_8001EB64(arg0->link->pos->angle) * 10.0) + arg0->link->pos->z;
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->x2 = (func_8001EAD0(arg0->link->pos->angle) * (-8.0)) + arg0->link->pos->x;
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->z2 = (func_8001EB64(arg0->link->pos->angle) * (-8.0)) + arg0->link->pos->z;
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->value = (0.3f);
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->flags = 0x0168003E;
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->zero = 0;
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->mode = 0x1100;
    ((func_801364F4_StructGlobal *) (&D_801BBBF0))->scale = 1.0f;
    func_800058DC(arg0, func_801366BC);
  }
}
#undef func_80135E60
#undef func_801364F4_Struct
#undef func_801364F4_StructGlobal
#undef func_801364F4_StructLink
#undef func_801364F4_StructPos
#undef func_801366BC
#undef func_801366BC_Struct
#undef func_801366BC_StructInner
#define func_801366BC func_801366BC__func_801364F4
#define func_801366BC_Struct func_801366BC_Struct__func_801364F4
#define func_801366BC_StructInner func_801366BC_StructInner__func_801364F4
#undef func_801366BC
#undef func_801366BC_Struct
#undef func_801366BC_StructInner


typedef struct func_801366BC_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_801366BC_StructInner;

typedef struct func_801366BC_Struct {
    u8 pad0[0x38];
    func_801366BC_StructInner *unk38;
} func_801366BC_Struct;

void func_801366BC(func_801366BC_Struct *arg0, s32 arg1) {
    if (func_80135E60(arg0, (f32) ((arg0->unk38->unk10 >> 16) & 0xFF), 1, 0x41000000) == 0) {
        func_800058DC(arg0, &func_80136978);
        return;
    }
    if (D_801BBD86 == 1) {
        if (func_8013D4A0(0x27, 0) == 0) {
            D_801BBD82 = 1;
            func_800179B0(&D_80217F5C);
            func_80020744(0x3DB);
            func_800058DC(arg0, &func_80136898);
            return;
        }
        func_800179B0(&D_80217F5C);
        D_801BBC06 = (arg0->unk38->unk10 >> 8) & 0xFF;
        func_800058DC(arg0, &func_801367C8);
    }
}


typedef struct func_801367C8_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} func_801367C8_StructBBBF0;


void func_801367C8(u8 *arg0, void *arg1) {
    if (func_800178E8() != 0) {
        *(s16 *)((u8 *)&D_801BBBF0 + 0x194) = 1;
        *(s16 *)((u8 *)&D_801BBBF0 + 0x192) = 4;
        D_801BBBF0.unkF10 = 0x02A80003;
        D_801BBBF0.unkF00 = 0x1000;
        D_801BBBF0.unkF08 = 3.0f;
        *(s16 *)(arg0 + 0x90) = 0x40;
        func_800058DC(arg0, func_80136840);
    }
}


typedef struct func_80136840_Struct {
    u8 pad[0x90];
    s16 unk90;
} func_80136840_Struct;


void func_80136840(func_80136840_Struct *arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_800179B0(D_80217FB0);
        func_80020744(0x3DC);
        func_800058DC(arg0, func_80136898);
    }
}



void func_80136898(s32 arg0, void *arg1) {
    if (func_800178E8() != 0) {
        *(s16 *)&D_801BBBF0.pad0[0x194] = 1;
        D_801BBBF0.unkF10 = 0x02A80003;
        D_801BBBF0.unkF00 = 0x1000;
        D_801BBBF0.unkF08 = 3.0f;
        func_800058DC((void *)arg0, (void *)&func_80136900);
    }
}


typedef struct func_80136900_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_80136900_StructInner;

typedef struct func_80136900_Struct {
    u8 pad0[0x38];
    func_80136900_StructInner *unk38;
} func_80136900_Struct;


#define func_800058DC func_800058DC__func_80136900
#define func_8012A630 func_8012A630__func_80136900
#define func_80135DE4_Struct func_80135DE4_Struct__func_80136900
#define func_80135DE4_StructInner func_80135DE4_StructInner__func_80136900
#define func_801361C8_StructInner func_801361C8_StructInner__func_80136900
#define func_801364F4 func_801364F4__func_80136900
#define func_801364F4_Struct func_801364F4_Struct__func_80136900
#define func_801364F4_StructLink func_801364F4_StructLink__func_80136900
#define func_801364F4_StructPos func_801364F4_StructPos__func_80136900
#define func_80136900_Struct func_80136900_Struct__func_80136900
#define func_80136900_StructInner func_80136900_StructInner__func_80136900
void func_800058DC(void *arg0, void *arg1);
typedef struct func_80135DE4_StructInner {
    u8 pad0[0x14];
    u32 unk14;
} func_80135DE4_StructInner;
typedef struct func_80135DE4_Struct {
    u8 pad0[0x38];
    func_80135DE4_StructInner *unk38;
    u8 pad1[0x54];
    u16 unk90;
} func_80135DE4_Struct;
s32 func_8012A630(func_80135DE4_Struct *arg0, f32 arg1);
typedef struct func_801361C8_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_801361C8_StructInner;
typedef struct func_801364F4_StructPos {
    u8 pad[4];
    f32 x;
    u8 pad8[4];
    f32 z;
    u8 pad10[2];
    s16 angle;
} func_801364F4_StructPos;
typedef struct func_801364F4_StructLink {
    u8 pad[0x30];
    func_801364F4_StructPos *pos;
} func_801364F4_StructLink;
typedef struct func_801364F4_Struct {
    u8 pad[0x24];
    func_801364F4_StructLink *link;
    u8 pad28[0x10];
    func_801361C8_StructInner *data;
} func_801364F4_Struct;
void func_801364F4(func_801364F4_Struct *arg0, s32 arg1);


typedef struct func_80136900_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_80136900_StructInner;

typedef struct func_80136900_Struct {
    u8 pad0[0x38];
    func_80136900_StructInner *unk38;
} func_80136900_Struct;


void func_80136900(func_80136900_Struct *arg0, s32 arg1)
{
  D_801BBD84 = 2;
  if (func_8012A630(arg0, (f32) (((arg0->unk38->unk10 >> 0x10) & 0xFF) + 0x1E)) == 0)
  {
    func_800058DC(arg0, &func_801364F4);
  }
}
#undef func_800058DC
#undef func_8012A630
#undef func_80135DE4_Struct
#undef func_80135DE4_StructInner
#undef func_801361C8_StructInner
#undef func_801364F4
#undef func_801364F4_Struct
#undef func_801364F4_StructLink
#undef func_801364F4_StructPos
#undef func_80136900_Struct
#undef func_80136900_StructInner



void func_80136978(s32 arg0, s32 arg1) {
    *(u16 *)((u8 *)&D_801BBBF0 + 0x194) = 2;
    if (*(u16 *)((u8 *)&D_801BBBF0 + 0x18E) == 0) {
        func_800058DC((void *)arg0, (void *)func_801364F4);
    }
}



typedef struct func_801369B8_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} func_801369B8_Inner;
typedef struct func_801369B8_Mid {
    u8 pad0[0x30];
    func_801369B8_Inner *unk30;
} func_801369B8_Mid;
typedef struct func_801369B8_Struct {
    u8 pad0[0x24];
    func_801369B8_Mid *unk24;
    u8 pad1[0x10];
    func_801361C8_StructInner *unk38;
} func_801369B8_Struct;
typedef struct func_801369B8_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} func_801369B8_Bss;
#define B ((func_801369B8_Bss *)&D_801BBBF0)

void func_80136B0C(func_801361C8_Struct *arg0, s32 arg1);

#undef B
#define func_801369B8_Bss func_801369B8_Bss__func_801369B8
#define func_801369B8_Inner func_801369B8_Inner__func_801369B8
#define func_801369B8_Mid func_801369B8_Mid__func_801369B8
#define func_801369B8_Struct func_801369B8_Struct__func_801369B8
#define B ((func_801369B8_Bss *)&D_801BBBF0)
typedef struct func_801369B8_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} func_801369B8_Inner;
typedef struct func_801369B8_Mid {
    u8 pad0[0x30];
    func_801369B8_Inner *unk30;
} func_801369B8_Mid;
typedef struct func_801369B8_Struct {
    u8 pad0[0x24];
    func_801369B8_Mid *unk24;
    u8 pad1[0x10];
    func_801361C8_StructInner *unk38;
} func_801369B8_Struct;
typedef struct func_801369B8_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} func_801369B8_Bss;
#define B ((func_801369B8_Bss *)&D_801BBBF0)


#undef B
#undef func_801369B8_Bss
#undef func_801369B8_Inner
#undef func_801369B8_Mid
#undef func_801369B8_Struct
#define func_801369B8_Bss func_801369B8_Bss__func_801369B8_2fe21b9d
#define func_801369B8_Inner func_801369B8_Inner__func_801369B8_2fe21b9d
#define func_801369B8_Mid func_801369B8_Mid__func_801369B8_2fe21b9d
#define func_801369B8_Struct func_801369B8_Struct__func_801369B8_2fe21b9d
#define B ((func_801369B8_Bss *)&D_801BBBF0)
typedef struct func_801369B8_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} func_801369B8_Inner;
typedef struct func_801369B8_Mid {
    u8 pad0[0x30];
    func_801369B8_Inner *unk30;
} func_801369B8_Mid;
typedef struct func_801369B8_Struct {
    u8 pad0[0x24];
    func_801369B8_Mid *unk24;
    u8 pad1[0x10];
    func_801361C8_StructInner *unk38;
} func_801369B8_Struct;
typedef struct func_801369B8_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} func_801369B8_Bss;
#define B ((func_801369B8_Bss *)&D_801BBBF0)


#undef B
#undef func_801369B8_Bss
#undef func_801369B8_Inner
#undef func_801369B8_Mid
#undef func_801369B8_Struct
#define D_801BBBF0 D_801BBBF0__func_801369B8_b93ce036
#define func_800058DC func_800058DC__func_801369B8_b93ce036
#define func_801361C8_Struct func_801361C8_Struct__func_801369B8_b93ce036
#define func_801361C8_StructInner func_801361C8_StructInner__func_801369B8_b93ce036
#define func_801362DC_StructBBBF0 func_801362DC_StructBBBF0__func_801369B8_b93ce036
#define func_801369B8_Bss func_801369B8_Bss__func_801369B8_b93ce036
#define func_801369B8_Inner func_801369B8_Inner__func_801369B8_b93ce036
#define func_801369B8_Mid func_801369B8_Mid__func_801369B8_b93ce036
#define func_801369B8_Struct func_801369B8_Struct__func_801369B8_b93ce036
#define func_80136B0C func_80136B0C__func_801369B8_b93ce036
#define B ((func_801369B8_Bss *)&D_801BBBF0)
typedef struct func_801362DC_StructBBBF0 {
    u8 pad0[0xF00];
    s16 unkF00;
    u8 pad1[0x6];
    f32 unkF08;
    u8 pad2[0x4];
    s32 unkF10;
} func_801362DC_StructBBBF0;
extern func_801362DC_StructBBBF0 D_801BBBF0;
void func_800058DC(void *arg0, void *arg1);
typedef struct func_801361C8_StructInner {
    u8 pad0[0x10];
    u32 unk10;
} func_801361C8_StructInner;
typedef struct func_801361C8_Struct {
    u8 pad0[0x38];
    func_801361C8_StructInner *unk38;
} func_801361C8_Struct;

typedef struct func_801369B8_Inner {
    u8 pad0[0x4];
    f32 unk4;
    u8 pad1[0x4];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
} func_801369B8_Inner;
typedef struct func_801369B8_Mid {
    u8 pad0[0x30];
    func_801369B8_Inner *unk30;
} func_801369B8_Mid;
typedef struct func_801369B8_Struct {
    u8 pad0[0x24];
    func_801369B8_Mid *unk24;
    u8 pad1[0x10];
    func_801361C8_StructInner *unk38;
} func_801369B8_Struct;
typedef struct func_801369B8_Bss {
    u8 pad0[0x192];
    s16 unk192;
    u8 pad1[4];
    f32 unk198;
    u8 pad2[4];
    f32 unk1A0;
    u8 pad3[0xF00 - 0x1A4];
    s16 unkF00;
    u8 pad4[2];
    f32 unkF04;
    f32 unkF08;
    s16 unkF0C;
    u8 pad5[2];
    s32 unkF10;
    f32 unkF14;
    f32 unkF18;
} func_801369B8_Bss;
#define B ((func_801369B8_Bss *)&D_801BBBF0)

void func_80136B0C(func_801361C8_Struct *arg0, s32 arg1);

void func_801369B8(func_801369B8_Struct *arg0, s32 arg1) {
    if (D_80135E60(arg0, (f32)((arg0->unk38->unk10 >> 16) & 0xFF), 0, 0.0f) != 0) {
        D_801268F4(0);
        B->unk192 = 5;
        B->unk198 = func_8001EAD0(arg0->unk24->unk30->unk12) * 20.0f + arg0->unk24->unk30->unk4;
        B->unk1A0 = func_8001EB64(arg0->unk24->unk30->unk12) * 20.0f + arg0->unk24->unk30->unkC;
        B->unkF14 = arg0->unk24->unk30->unk4;
        B->unkF18 = arg0->unk24->unk30->unkC;
        B->unkF04 = 0.3f;
        B->unkF08 = 1.0f;
        B->unkF10 = 0x0168003E;
        B->unkF0C = 0;
        B->unkF00 = 0x1100;
        func_800058DC(arg0, func_80136B0C);
    }
}
#undef B
#undef D_801BBBF0
#undef func_800058DC
#undef func_801361C8_Struct
#undef func_801361C8_StructInner
#undef func_801362DC_StructBBBF0
#undef func_801369B8_Bss
#undef func_801369B8_Inner
#undef func_801369B8_Mid
#undef func_801369B8_Struct
#undef func_80136B0C
#define B ((func_801369B8_Bss *)&D_801BBBF0)
#define func_801369B8_Bss func_801369B8_Bss__func_801369B8_2fe21b9d
#define func_801369B8_Inner func_801369B8_Inner__func_801369B8_2fe21b9d
#define func_801369B8_Mid func_801369B8_Mid__func_801369B8_2fe21b9d
#define func_801369B8_Struct func_801369B8_Struct__func_801369B8_2fe21b9d
#undef B
#undef func_801369B8_Bss
#undef func_801369B8_Inner
#undef func_801369B8_Mid
#undef func_801369B8_Struct
#define B ((func_801369B8_Bss *)&D_801BBBF0)
#define func_801369B8_Bss func_801369B8_Bss__func_801369B8
#define func_801369B8_Inner func_801369B8_Inner__func_801369B8
#define func_801369B8_Mid func_801369B8_Mid__func_801369B8
#define func_801369B8_Struct func_801369B8_Struct__func_801369B8
#undef B
#undef func_801369B8_Bss
#undef func_801369B8_Inner
#undef func_801369B8_Mid
#undef func_801369B8_Struct
#define B ((func_801369B8_Bss *)&D_801BBBF0)


typedef struct func_80136B0C_StructState {
    u8 pad[0x192];
    u16 unk192;
    u16 unk194;
    u16 unk196;
} func_80136B0C_StructState;

void func_80136BE0(func_801361C8_Struct *arg0, s32 arg1);

void func_80136B0C(func_801361C8_Struct *arg0, s32 arg1) {
    if (D_80135E60(arg0, (f32)((arg0->unk38->unk10 >> 16) & 0xFF), 1, 0.0f) == 0) {
        func_800058DC(arg0, func_80136C68);
        return;
    }
    if (((func_80136B0C_StructState *)&D_801BBBF0)->unk196 == 1) {
        ((func_80136B0C_StructState *)&D_801BBBF0)->unk192 = 1;
        func_800179B0(D_8017AC24[(arg0->unk38->unk10 >> 8) & 0xFF]);
        func_800058DC(arg0, func_80136BE0);
    }
}

void func_80136BE0(func_801361C8_Struct *arg0, s32 arg1) {
    if (func_800178E8() != 0) {
        D_801BBD84 = 2;
        if (func_8012A630((void *)arg0, (f32)(((arg0->unk38->unk10 >> 0x10) & 0xFF) + 0x14)) == 0) {
            func_800058DC(arg0, (void *)func_801369B8);
        }
    }
}



void func_80136C68(s32 arg0, s32 arg1) {
    *(u16 *)((u8 *)&D_801BBBF0 + 0x194) = 2;
    if (*(u16 *)((u8 *)&D_801BBBF0 + 0x18E) == 0) {
        func_800058DC((void *)arg0, (void *)func_801369B8);
    }
}


typedef struct func_80136CA8_StructInner {
    u8 pad[0x10];
    s32 unk10;
    u32 unk14;
    u32 unk18;
} func_80136CA8_StructInner;

typedef struct func_80136CA8_Struct {
    u8 pad[0x38];
    func_80136CA8_StructInner *unk38;
} func_80136CA8_Struct;

typedef struct func_80136CA8_StructGlobal {
    u8 pad0[0x110];
    u16 unk110;
    u8 pad1[0x18A];
    f32 unk29C;
    f32 unk2A0;
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2[0xC89];
    u8 unkF35;
    u8 pad3[0x12];
    u8 unkF48;
} func_80136CA8_StructGlobal;

void func_80136CA8(func_80136CA8_Struct *arg0, s32 arg1) {
    if (func_80150584() != 0) {
        ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unk29C = ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unk2A4;
        ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unk2A0 = ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unk2A8;
        ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unkF35 = ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unkF48;
        return;
    }
    ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unkF35 = ((u32)arg0->unk38->unk10 >> 16) & 0xFF;
    ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unk29C = (f32)arg0->unk38->unk14;
    ((func_80136CA8_StructGlobal *)&D_801BBBF0)->unk2A0 = (f32)arg0->unk38->unk18;
    if (((func_80136CA8_StructGlobal *)&D_801BBBF0)->unk110 == 1) {
        func_800058DC(arg0, func_80136D7C);
    }
}



void func_80136D7C(s32 arg0, s32 arg1) {
    u8 *base;

    if (func_80150584() != 0) {
        base = (u8 *) &D_801BBBF0;
        *(f32 *) (base + 0x29C) = *(f32 *) (base + 0x2A4);
        *(f32 *) (base + 0x2A0) = *(f32 *) (base + 0x2A8);
        *(u8 *) (base + 0xF35) = *(u8 *) (base + 0xF48);
    }
}


typedef struct func_80136DC4_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    f32 unk2A4;
    f32 unk2A8;
    u8 pad1[0xC89];
    u8 unkF35;
    u8 pad2[0x12];
    u8 unkF48;
} func_80136DC4_Struct;


void func_80136DC4(s32 arg0, s32 arg1) {
    func_80136DC4_Struct *ptr = (func_80136DC4_Struct *)&D_801BBBF0;

    ptr->unk29C = ptr->unk2A4;
    ptr->unk2A0 = ptr->unk2A8;
    ptr->unkF35 = ptr->unkF48;
    func_80005700(arg0);
}


/* Original readonly objects; named loads retain their original addresses. */




static const unsigned char rodata_80135980_8018DA90[] = {
    0x65, 0x74, 0x63, 0x32, 0x20, 0x69, 0x6E, 0x69, 0x74, 0x20, 0x63, 0x6F, 0x6D, 0x65, 0x0A, 0x00,
    0xA5, 0xC8, 0xA5, 0xEA, 0xA5, 0xAC, 0xA1, 0xBC, 0xA5, 0xBB, 0xA5, 0xC3, 0xA5, 0xC8, 0x0A, 0x00,
    0xA5, 0xC7, 0xA5, 0xE2, 0xB6, 0xDB, 0xB5, 0xDE, 0xC4, 0xE4, 0xBB, 0xDF, 0x32, 0x0A, 0x00, 0x00,
    0xA5, 0xC7, 0xA5, 0xE2, 0xB6, 0xDB, 0xB5, 0xDE, 0xC4, 0xE4, 0xBB, 0xDF, 0x0A, 0x00, 0x00, 0x00,
    0x31, 0xA5, 0xC7, 0xA5, 0xE2, 0xCA, 0xE2, 0xA4, 0xAD, 0xBD, 0xAA, 0xCE, 0xBB, 0x25, 0x78, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0xA5, 0xC7, 0xA5, 0xE2, 0xB6, 0xDB, 0xB5, 0xDE, 0xC4, 0xE4, 0xBB, 0xDF,
    0x32, 0x0A, 0x00, 0x00, 0xA5, 0xC7, 0xA5, 0xE2, 0xB6, 0xDB, 0xB5, 0xDE, 0xC4, 0xE4, 0xBB, 0xDF,
    0x0A, 0x00, 0x00, 0x00, 0xB4, 0xDD, 0xBB, 0xB3, 0x30, 0x38, 0x35, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xA5, 0xC7, 0xA5, 0xE2, 0xB6, 0xDB, 0xB5, 0xDE, 0xC4, 0xE4, 0xBB, 0xDF, 0x32, 0x0A, 0x00, 0x00,
    0x65, 0x74, 0x63, 0x32, 0x5F, 0x6E, 0x65, 0x61, 0x72, 0x5F, 0x66, 0x61, 0x72, 0x5F, 0x65, 0x6E,
    0x64, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x0A,
    0x00, 0x00, 0x00, 0x00,
};
/* hh-layout-unit file008/80135980 */
/* hh-placed-function func_801359C0 */
/* hh-placed-function func_80136000 */
/* hh-placed-function func_801364F4 */
/* hh-placed-function func_801369B8 */
/* hh-rodata-layout [240,[[0,0,240]]] */
