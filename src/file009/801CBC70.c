#include "common.h"

/* hh-data-storage begin (tools/hh/data_splits.json) */
extern u8 D_80000000[];
extern u8 D_801E4070[];
extern void func_801CD288();
extern void func_801CD420();
u32 D_801E0D10[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)func_801CD288,
    0x00000000,
};

u32 D_801E0D24[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)func_801CD420,
    0x00000000,
};

u32 D_801E0D38[0x8] = {
    0x0168005B, 0x0002000F, (u32)D_801E4070, 0x002F0000,
    0x0168005B, 0x00000000, (u32)D_801E0D38, 0x00000000,
};

u32 D_801E0D58[0x4] = {
    0x0168005A, 0x0002000F, (u32)D_801E4070, 0x002F0000,
};

u32 D_801E0D68[0x4] = {
    0x0168005A, 0x00000000, (u32)D_801E0D58, 0x00000000,
};

/* D_801E0D7E = D_801E0D78 + 0x6 (unaligned: IDO aligns C objects to 4) */
u32 D_801E0D78[0x4] = {
    0x01680059, 0x0002000F, (u32)D_801E4070, 0x002F0000,
};

u32 D_801E0D88[0x4] = {
    0x01680059, 0x00000000, (u32)D_801E0D78, 0x00000000,
};
/* hh-data-storage end */

extern f32 D_801E33A4;
extern f32 D_801E33A8;
extern f32 D_801E33AC;
extern f32 D_801E3430;
extern f32 D_801E3434;
extern f32 D_801E3438;
extern f32 D_801E343C;
extern s16 D_8001EF38(f32, f32);
extern s32 D_80006214(void *);
extern s32 D_801CE330(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern s32 func_80126944(void);
extern s32 func_8012C6B4(s32);
extern s32 func_801CE3F8(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern u8 D_8017B768[];
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC25;
extern u8 D_801E0CA0[];
extern u8 D_801E0CB8[];
extern u8 D_801E0CE8[];
extern u8 D_801E0CFC[];
extern u8 D_801E4070[];
#define func_801CD208 func_801CD208__decl
extern u8 func_801CD208[];
extern u8 func_801E5010[];
extern void *func_80005670(void *, void *);
extern void *func_801CE1C8(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32);
extern void func_80005700(s32);
extern void func_800058DC(void *, void *);
extern void func_80006214(void *);
extern void func_8001F6FC(void);
extern void func_80020718(s32);
extern void func_80116E80(s32);
extern void func_801170DC(s32);
extern void func_80126E88(s32);
extern void func_8013A334(s32 *, u8 *, s32, s32);
extern void func_801479A8(void *);
extern void func_801CBD70(void);
#define func_801CBDBC func_801CBDBC__decl
extern void func_801CBDBC(void *, void **, s32);
extern void func_801CC830(u8 *arg0, s32 arg1);
extern void func_801CCA44();
extern void func_801CCDE4();
extern void func_801CD1CC();
extern void func_801CE330(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32);
extern void func_801DB6B8(void *, s32, s32);



void func_801CBC70(u8 arg0, u8 arg1, u8 arg2) {
    D_801E0CA0[4] = arg0;
    D_801E0CA0[0] = arg0;
    D_801E0CA0[5] = arg1;
    D_801E0CA0[1] = arg1;
    D_801E0CA0[6] = arg2;
    D_801E0CA0[2] = arg2;
}


void func_801CBCA0(u8 arg0, u8 arg1, u8 arg2) {
    D_801E0CA0[0xC] = arg0;
    D_801E0CA0[0x8] = arg0;
    D_801E0CA0[0xD] = arg1;
    D_801E0CA0[0x9] = arg1;
    D_801E0CA0[0xE] = arg2;
    D_801E0CA0[0xA] = arg2;
}



void func_801CBCD0(s8 arg0, s32 arg1, s8 arg2) {
    D_801E0CA0[0x10] = arg0;
    D_801E0CA0[0x11] = arg2;
}


void func_801CBD00(u8 a0, u8 a1, u8 a2, u8 a3, u8 a4, u8 a5, s8 a6, s8 a7, s8 a8) {
    func_801CBC70(a0, a1, a2);
    func_801CBCA0(a3, a4, a5);
    func_801CBCD0(a6, a7, a8);
    D_801E0CA0[0x13] = 0;
    D_801E0CA0[0xF] = 0;
    D_801E0CA0[0xB] = 0;
    D_801E0CA0[0x7] = 0;
    D_801E0CA0[0x3] = 0;
}


#define func_801CBD00 func_801CBD00__decl81
void func_801CBD00(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

void func_801CBD70(void) {
    func_801CBD00(0x80, 0x80, 0x80, 0, 0xFF, 0xFF, 0, -0x7F, 0);
}
#undef func_801CBD00

#undef func_801CBDBC


struct func_801CBDBC_StructInner {
    u8 pad[0xC];
    u16 count;
};
struct func_801CBDBC_StructOuter {
    u8 pad[0x5C];
    struct func_801CBDBC_StructInner *inner;
};
struct func_801CBDBC_StructNode {
    u8 pad[0x28];
    u16 value;
};

void func_801CBDBC(struct func_801CBDBC_StructOuter *arg0, struct func_801CBDBC_StructNode **arg1, u16 arg2) {
    struct func_801CBDBC_StructInner *inner = arg0->inner;
    s32 i;

    for (i = 0; i < inner->count; i++) {
        arg1[i]->value = arg2;
    }
}
#define func_801CBDBC func_801CBDBC__decl

#define func_801CBD70 func_801CBD70__func_801CBE04

struct func_801CBE04_Inner {
    u8 pad[0xC];
    u16 unkC;
};

struct func_801CBE04_Outer {
    u8 pad[0x5C];
    struct func_801CBE04_Inner *unk5C;
};

struct func_801CBE04_Sub {
    u8 pad[0x34];
    void *unk34;
};

struct func_801CBE04_Node {
    u8 pad[0x2C];
    struct func_801CBE04_Sub *unk2C;
};

extern void func_801CBD70(void);

void func_801CBE04(struct func_801CBE04_Outer *arg0, void **arg1) {
    struct func_801CBE04_Inner *sp1C;

    sp1C = arg0->unk5C;
    func_80116E80(0x40);
    func_801CBDBC(arg0, arg1, 0x40);
    func_801479A8(arg0);
    func_801CBD70();
    ((struct func_801CBE04_Node *)*arg1)->unk2C->unk34 = D_801E0CB8;
    ((struct func_801CBE04_Node *)arg1[sp1C->unkC - 1])->unk2C->unk34 = D_8017B768;
}
#undef func_801CBD70



struct func_801CBE90_Sub {
    u8 pad[0x34];
    s32 unk34;
};

struct func_801CBE90_Node {
    u8 pad[0x2C];
    struct func_801CBE90_Sub *unk2C;
};

struct func_801CBE90_Mid {
    u8 pad[0xC];
    u16 unkC;
};

struct func_801CBE90_Top {
    u8 pad[0x24];
    struct func_801CBE90_Node *unk24;
    u8 pad2[0x34];
    struct func_801CBE90_Mid *unk5C;
};

void func_801CBE90(struct func_801CBE90_Top *arg0, struct func_801CBE90_Node **arg1) {
    struct func_801CBE90_Mid *sp1C;

    sp1C = arg0->unk5C;
    func_801CBDBC(arg0, arg1, 0x1000);
    func_801170DC(0x40);
    arg0->unk24->unk2C->unk34 = 0;
    arg1[sp1C->unkC - 1]->unk2C->unk34 = 0;
}





#define D_801E4080 D_801E4080__func_801CBEF8
#define func_801CC078 func_801CC078__func_801CBEF8
#define func_801CC260 func_801CC260__func_801CBEF8
#define func_801CC660_Struct func_801CC660_Struct__func_801CBEF8
#define func_801CC6F0 func_801CC6F0__func_801CBEF8
typedef struct func_801CC660_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CC660_Struct;
extern func_801CC660_Struct *D_801E4080;
typedef struct T_func_801CC9B0_ret_801CC9EC { /* size >= 0x50 */
    /* 0x000 */ u8 pad0[0x30];
    /* 0x030 */ u8 unk30; /* 6 uses */
    /* 0x031 */ u8 pad31[0x3];
    /* 0x034 */ u8 unk34; /* 7 uses */
    /* 0x035 */ u8 unk35; /* 7 uses */
    /* 0x036 */ u8 unk36; /* 7 uses */
    /* 0x037 */ u8 pad37[0x15];
    /* 0x04C */ u16 unk4C; /* 13 uses */
    /* 0x04E */ u16 unk4E; /* 4 uses */
} T_func_801CC9B0_ret_801CC9EC;
void func_801CC6F0(void *arg0, s32 arg1);
extern void func_801CC260(void *, s32);
extern void func_801CC078(void *, s32);

#define OBJ ((T_func_801CC9B0_ret_801CC9EC *)D_801E4080)

void func_801CBEF8(void *arg0, s32 arg1)
{
    D_801E4080->unk4C = 0;
    D_801E4080->unk4E = 0;
    if (D_801BCC25 == 1) {
        switch (OBJ->unk30) {
        case 16:
        case 30:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0x40;
            OBJ->unk36 = 0;
            break;
        case 17:
        case 31:
            OBJ->unk34 = 0;
            OBJ->unk35 = 0x80;
            OBJ->unk36 = 0xFF;
            break;
        case 18:
        case 32:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0xFF;
            OBJ->unk36 = 0;
            break;
        default:
            OBJ->unk34 = 0xFF;
            OBJ->unk35 = 0xFF;
            OBJ->unk36 = 0xFF;
            break;
        }
        switch (OBJ->unk30) {
        case 16:
        case 17:
        case 18:
            func_800058DC(arg0, func_801CC6F0);
            break;
        case 30:
        case 31:
        case 32:
            D_801E4080->unk4C = 2;
            func_800058DC(arg0, func_801CC830);
            break;
        case 5:
        case 6:
        case 7:
        case 8:
            D_801E4080->unk4C = 2;
            func_800058DC(arg0, func_801CC260);
            break;
        case 1:
        default:
            func_800058DC(arg0, func_801CC078);
            break;
        }
    }
}
#undef OBJ
#undef D_801E4080
#undef func_801CC078
#undef func_801CC260
#undef func_801CC660_Struct
#undef func_801CC6F0



#define D_8008DA88 D_8008DA88__func_801CC078
#define D_801BCAE0 D_801BCAE0__func_801CC078
#define D_801E4080 D_801E4080__func_801CC078
#define func_801CC260 func_801CC260__func_801CC078
#define func_801CC660_Struct func_801CC660_Struct__func_801CC078
extern u8 D_8008DA88[];
extern u16 D_801BCAE0;
typedef struct func_801CC660_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CC660_Struct;
extern func_801CC660_Struct *D_801E4080;


struct func_801CC078_StructInner { u8 pad[0x5C]; s32 unk5C; };
struct func_801CC078_StructOuter { u8 pad[0xC]; struct func_801CC078_StructInner *unkC; };
struct func_801CC078_StructVec { f32 x, y, z; };
extern void func_801CC260(void);

#undef D_8008DA88
#undef D_801BCAE0
#undef D_801E4080
#undef func_801CC260
#undef func_801CC660_Struct
#define D_8008DA88 D_8008DA88__func_801CC078_16115f81
#define D_801BCAE0 D_801BCAE0__func_801CC078_16115f81
#define D_801E4080 D_801E4080__func_801CC078_16115f81
#define func_801CC078_StructInner func_801CC078_StructInner__func_801CC078_16115f81
#define func_801CC078_StructOuter func_801CC078_StructOuter__func_801CC078_16115f81
#define func_801CC078_StructVec func_801CC078_StructVec__func_801CC078_16115f81
#define func_801CC260 func_801CC260__func_801CC078_16115f81
#define func_801CC660_Struct func_801CC660_Struct__func_801CC078_16115f81
extern u8 D_8008DA88[];
extern u16 D_801BCAE0;
typedef struct func_801CC660_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CC660_Struct;
extern func_801CC660_Struct *D_801E4080;

extern void func_801CC260();
struct func_801CC078_StructInner { u8 pad[0x5C]; s32 unk5C; };
struct func_801CC078_StructOuter { u8 pad[0xC]; struct func_801CC078_StructInner *unkC; };
struct func_801CC078_StructVec { f32 x, y, z; };

void func_801CC078(void *object, s32 arg1)
{
    s32 data;
    struct func_801CC078_StructVec pos;
    u16 duration;
    u16 intensity;
    u8 r, g, b;

    data = ((struct func_801CC078_StructOuter *)object)->unkC->unk5C;
    intensity = 0xFF;
    switch (((u8 *)D_801E4080)[0x30]) {
    case 9: case 10: case 11: case 12:
        g = (r = intensity, 0xC0);
        b = 0;
        break;
    case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
    default:
        b = (g = 0xA0, intensity);
        r = 0;
        break;
    }
    switch (((u8 *)D_801E4080)[0x30]) {
    case 2: case 10:
        duration = 10;
        break;
    case 3: case 11:
        duration = 15;
        break;
    case 4: case 12:
        duration = 20;
        break;
    case 1: case 5: case 6: case 7: case 8: case 9:
    default:
        duration = 5;
        break;
    }
    func_80006214(((struct func_801CC078_StructOuter *)object)->unkC);
    if (!func_80126944() && (D_801BCAE0 & 0x100)) {
        arg1 = 6;
    } else {
        arg1 = 3;
    }
    func_8013A334((s32 *)&pos, D_8008DA88, data, arg1);
    func_80006214(object);
    if (D_801CE330(object, 0, pos.x, pos.y, pos.z, 255, 255, 255, 255, r, g, b, 255, duration, 30, 0.01f, 8)) {
        D_801E4080->unk4C = 1;
        func_80020718(0x10C);
    } else {
        D_801E4080->unk4C = 2;
    }
    func_800058DC(object, func_801CC260);
}
#undef D_8008DA88
#undef D_801BCAE0
#undef D_801E4080
#undef func_801CC078_StructInner
#undef func_801CC078_StructOuter
#undef func_801CC078_StructVec
#undef func_801CC260
#undef func_801CC660_Struct
#define D_8008DA88 D_8008DA88__func_801CC078
#define D_801BCAE0 D_801BCAE0__func_801CC078
#define D_801E4080 D_801E4080__func_801CC078
#define func_801CC260 func_801CC260__func_801CC078
#define func_801CC660_Struct func_801CC660_Struct__func_801CC078
#undef D_8008DA88
#undef D_801BCAE0
#undef D_801E4080
#undef func_801CC260
#undef func_801CC660_Struct



#define D_8008DA88 D_8008DA88__func_801CC260
#define D_801BCAE0 D_801BCAE0__func_801CC260
#define D_801CE1C8 D_801CE1C8__func_801CC260
#define D_801E0D7E D_801E0D7E__func_801CC260
#define D_801E3388 D_801E3388__func_801CC260
#define D_801E338C D_801E338C__func_801CC260
#define D_801E3390 D_801E3390__func_801CC260
#define D_801E3394 D_801E3394__func_801CC260
#define D_801E3398 D_801E3398__func_801CC260
#define D_801E339C D_801E339C__func_801CC260
#define D_801E33A0 D_801E33A0__func_801CC260
#define D_801E4080 D_801E4080__func_801CC260
#define T_func_801CC9B0_ret_801CC9EC T_func_801CC9B0_ret_801CC9EC__func_801CC260
#define func_801CC660 func_801CC660__func_801CC260
#define func_801CC660_Struct func_801CC660_Struct__func_801CC260
extern u8 D_8008DA88[];
extern u16 D_801BCAE0;
typedef struct func_801CC660_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CC660_Struct;
extern func_801CC660_Struct *D_801E4080;
typedef struct T_func_801CC9B0_ret_801CC9EC { /* size >= 0x50 */
    /* 0x000 */ u8 pad0[0x30];
    /* 0x030 */ u8 unk30; /* 6 uses */
    /* 0x031 */ u8 pad31[0x3];
    /* 0x034 */ u8 unk34; /* 7 uses */
    /* 0x035 */ u8 unk35; /* 7 uses */
    /* 0x036 */ u8 unk36; /* 7 uses */
    /* 0x037 */ u8 pad37[0x15];
    /* 0x04C */ u16 unk4C; /* 13 uses */
    /* 0x04E */ u16 unk4E; /* 4 uses */
} T_func_801CC9B0_ret_801CC9EC;
void func_801CC660(s32 arg0, s32 arg1);


struct func_801CC260_StructV { u8 pad[4]; s32 x, y; f32 z; };
struct func_801CC260_StructN { u8 pad[0x2C]; struct func_801CC260_StructV *v; };
struct func_801CC260_StructB {
    u8 pad[0x24]; struct func_801CC260_StructN *n;
    u8 pad28[0x34]; s32 data;
};
struct func_801CC260_StructA { u8 pad[0xC]; struct func_801CC260_StructB *b; };
extern u16 D_801E0D7E;
extern void *D_801CE1C8(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, u16, f32, f32, f32, f32, s32);
extern f32 D_801E3388;
extern f32 D_801E338C;
extern f32 D_801E3390;
extern f32 D_801E3394;
extern f32 D_801E3398;
extern f32 D_801E339C;
extern f32 D_801E33A0;

#undef D_8008DA88
#undef D_801BCAE0
#undef D_801CE1C8
#undef D_801E0D7E
#undef D_801E3388
#undef D_801E338C
#undef D_801E3390
#undef D_801E3394
#undef D_801E3398
#undef D_801E339C
#undef D_801E33A0
#undef D_801E4080
#undef T_func_801CC9B0_ret_801CC9EC
#undef func_801CC660
#undef func_801CC660_Struct
#define D_8008DA88 D_8008DA88__func_801CC260_549ea4e8
#define D_801BCAE0 D_801BCAE0__func_801CC260_549ea4e8
#define D_801CE1C8 D_801CE1C8__func_801CC260_549ea4e8
#define D_801E0D7E D_801E0D7E__func_801CC260_549ea4e8
#define D_801E4080 D_801E4080__func_801CC260_549ea4e8
#define T_func_801CC9B0_ret_801CC9EC T_func_801CC9B0_ret_801CC9EC__func_801CC260_549ea4e8
#define func_801CC260_StructA func_801CC260_StructA__func_801CC260_549ea4e8
#define func_801CC260_StructB func_801CC260_StructB__func_801CC260_549ea4e8
#define func_801CC260_StructN func_801CC260_StructN__func_801CC260_549ea4e8
#define func_801CC260_StructV func_801CC260_StructV__func_801CC260_549ea4e8
#define func_801CC660 func_801CC660__func_801CC260_549ea4e8
#define func_801CC660_Struct func_801CC660_Struct__func_801CC260_549ea4e8
extern u8 D_8008DA88[];
extern u16 D_801BCAE0;
typedef struct func_801CC660_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CC660_Struct;
extern func_801CC660_Struct *D_801E4080;
typedef struct T_func_801CC9B0_ret_801CC9EC { /* size >= 0x50 */
    /* 0x000 */ u8 pad0[0x30];
    /* 0x030 */ u8 unk30; /* 6 uses */
    /* 0x031 */ u8 pad31[0x3];
    /* 0x034 */ u8 unk34; /* 7 uses */
    /* 0x035 */ u8 unk35; /* 7 uses */
    /* 0x036 */ u8 unk36; /* 7 uses */
    /* 0x037 */ u8 pad37[0x15];
    /* 0x04C */ u16 unk4C; /* 13 uses */
    /* 0x04E */ u16 unk4E; /* 4 uses */
} T_func_801CC9B0_ret_801CC9EC;
void func_801CC660(s32 arg0, s32 arg1);


struct func_801CC260_StructV { u8 pad[4]; s32 x, y; f32 z; };
struct func_801CC260_StructN { u8 pad[0x2C]; struct func_801CC260_StructV *v; };
struct func_801CC260_StructB {
    u8 pad[0x24]; struct func_801CC260_StructN *n;
    u8 pad28[0x34]; s32 data;
};
struct func_801CC260_StructA { u8 pad[0xC]; struct func_801CC260_StructB *b; };
extern u16 D_801E0D7E;
extern void *D_801CE1C8(void *, s32, s32, s32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, u16, f32, f32, f32, f32, s32);

void func_801CC260(struct func_801CC260_StructA *arg0, s32 arg1)
{
    struct func_801CC260_StructV *v;
    s32 data;
    f32 pos[3];
    u16 life;
    u16 r, g, b, r2, g2, b2;
    u16 r3, g3, b3, rate;
    f32 scale1, scale2;
    u16 cg;
#define l r
#define cr g
#define cb r2
#define crate g2

    v = arg0->b->n->v;
    data = arg0->b->data;
    if (D_801E4080->unk4C >= 2) {
        D_801E4080->unk4E = 0;
        life = D_801E0D7E + 60;
        switch (((T_func_801CC9B0_ret_801CC9EC *)D_801E4080)->unk30) {
        case 9: case 10: case 11: case 12:
            r2 = 255; r = 255; g2 = 160; g = 160; b2 = 0; b = 0;
            r3 = 255;
            goto bright_rest;
bright_rest:
            g3 = 224; b3 = 0;
            break;
        case 5: case 6: case 7: case 8:
            r2 = 255; r = 255; g2 = 128; g = 128; b2 = 0; b = 0;
            r3 = 255; g3 = 0; b3 = 0;
            life += 30;
            break;
        case 1: case 2: case 3: case 4:
        default:
            r2 = 80; r = 80; g2 = 255; g = 255; b2 = 255; b = 255;
            r3 = 0;
            goto default_rest;
default_rest:
            g3 = 160;
            goto default_last;
default_last:
            b3 = 255;
            break;
        }
        switch (((T_func_801CC9B0_ret_801CC9EC *)D_801E4080)->unk30) {
        case 1: case 5: case 9:
            rate = 5;
            break;
        case 2: case 6: case 10:
            rate = 10;
            break;
        case 3: case 7: case 11:
            rate = 20;
            break;
        case 4: case 8: case 12:
        default:
            b = 255; g = 255; r = 255;
            rate = 20;
            break;
        }
        if (func_80126944() == 0 && (D_801BCAE0 & 0x100)) {
            scale1 = 0.00499999989f;
            scale2 = 0.0199999996f;
        } else {
            scale2 = 0.00999999978f;
            scale1 = 0.00999999978f;
        }
        D_801CE1C8(arg0, 1, v->x, v->y, v->z,
            r, g, b, 255, r2, g2, b2,
            0, 0, 0, 0, 0, 0, 0, 0, 0, 1, life,
            0.00999999978f, scale1, scale2, 0.0f, 12);
        func_80020718(0x10D);
        func_80006214(arg0->b);
        func_8013A334((s32 *)pos, D_8008DA88, data, 27);
        D_80006214(arg0);
        l = life;
        cr = (u8)r3;
        cg = (u8)g3;
        cb = (u8)b3;
        crate = (u8)rate;
        func_801CE330(arg0, 2, pos[0], pos[1], pos[2],
            255, 255, 255, 255, cr, cg, cb, 0, crate,
            l - 20, 0.00999999978f, 9);
        func_801CE330(arg0, 3, pos[0], pos[1] + 2.0, pos[2],
            255, 255, 255, 255, cr, cg, cb, 0, crate,
            l - 10, 0.00999999978f, 8);
        func_800058DC(arg0, func_801CC660);
    }
}
#undef l
#undef cr
#undef cb
#undef crate
#undef D_8008DA88
#undef D_801BCAE0
#undef D_801CE1C8
#undef D_801E0D7E
#undef D_801E4080
#undef T_func_801CC9B0_ret_801CC9EC
#undef func_801CC260_StructA
#undef func_801CC260_StructB
#undef func_801CC260_StructN
#undef func_801CC260_StructV
#undef func_801CC660
#undef func_801CC660_Struct
#define D_8008DA88 D_8008DA88__func_801CC260
#define D_801BCAE0 D_801BCAE0__func_801CC260
#define D_801CE1C8 D_801CE1C8__func_801CC260
#define D_801E0D7E D_801E0D7E__func_801CC260
#define D_801E3388 D_801E3388__func_801CC260
#define D_801E338C D_801E338C__func_801CC260
#define D_801E3390 D_801E3390__func_801CC260
#define D_801E3394 D_801E3394__func_801CC260
#define D_801E3398 D_801E3398__func_801CC260
#define D_801E339C D_801E339C__func_801CC260
#define D_801E33A0 D_801E33A0__func_801CC260
#define D_801E4080 D_801E4080__func_801CC260
#define T_func_801CC9B0_ret_801CC9EC T_func_801CC9B0_ret_801CC9EC__func_801CC260
#define func_801CC660 func_801CC660__func_801CC260
#define func_801CC660_Struct func_801CC660_Struct__func_801CC260
#undef l
#undef cr
#undef cg
#undef cb
#undef crate
#undef D_8008DA88
#undef D_801BCAE0
#undef D_801CE1C8
#undef D_801E0D7E
#undef D_801E3388
#undef D_801E338C
#undef D_801E3390
#undef D_801E3394
#undef D_801E3398
#undef D_801E339C
#undef D_801E33A0
#undef D_801E4080
#undef T_func_801CC9B0_ret_801CC9EC
#undef func_801CC660
#undef func_801CC660_Struct


typedef struct func_801CC660_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CC660_Struct;

extern func_801CC660_Struct *D_801E4080;

void func_801CC660(s32 arg0, s32 arg1) {
    if ((s32) D_801E4080->unk4C >= (s32) (D_801E4080->unk4E + 0x8002)) {
        if (func_80126944() != 1) {
            func_80126E88(0x1AA);
            func_80126E88(0x1AB);
            func_80126E88(0x1AC);
            func_80126E88(0x1AD);
            func_80126E88(0x1AF);
        }
        func_80005700(arg0);
        D_801E4080 = NULL;
    }
}

#define func_801CC830 func_801CC830__func_801CC6F0
extern u8 D_8008DA88[];
extern u16 D_801BCAE0;


void func_801CC830(u8 *arg0, s32 arg1);

struct func_801CC6F0_Act {
    u8 pad0[0x34];
    u8 unk34;
    u8 unk35;
    u8 unk36;
};

struct func_801CC6F0_Out {
    s32 unk0;
    s32 unk4;
    f32 unk8;
};

void func_801CC6F0(void *arg0, s32 arg1) {
    s32 sp64;
    struct func_801CC6F0_Out out;
    s32 a3;
    void *temp_a0;

    temp_a0 = *(void **)((u8 *)arg0 + 0xC);
    sp64 = *(s32 *)((u8 *)temp_a0 + 0x5C);
    func_80006214(temp_a0);
    if ((func_80126944() == 0) && (D_801BCAE0 & 0x100)) {
        a3 = 6;
    } else {
        a3 = 3;
    }
    func_8013A334((s32 *)&out, D_8008DA88, sp64, a3);
    D_80006214(arg0);
    if (func_801CE3F8(arg0, 0, out.unk0, out.unk4, out.unk8, 0xFF, 0xFF, 0xFF, 0xFF, ((struct func_801CC6F0_Act *)D_801E4080)->unk34, ((struct func_801CC6F0_Act *)D_801E4080)->unk35, ((struct func_801CC6F0_Act *)D_801E4080)->unk36, 0xFF, 0xA, 0x1E, 0.00999999978f, 8) != 0) {
        func_80020718(0x10C);
        D_801E4080->unk4C = 1;
    } else {
        D_801E4080->unk4C = 2;
    }
    func_800058DC(arg0, func_801CC830);
}
#undef func_801CC830



void func_801CC830(u8 *arg0, s32 arg1) {
    u8 *v1;
    s32 sp78;
    s32 sp6C[3];
    u8 *t2;

    v1 = *(u8 **)(arg0 + 0xC);
    t2 = *(u8 **)(*(u8 **)(v1 + 0x24) + 0x2C);
    sp78 = *(s32 *)(v1 + 0x5C);
    if (D_801E4080->unk4C >= 2) {
        D_801E4080->unk4E = 0;
        func_801CE330(arg0, 7, *(f32 *)(t2 + 4), *(f32 *)(t2 + 8), *(f32 *)(t2 + 0xC),
            *(u8 *)((u8 *)D_801E4080 + 0x34), *(u8 *)((u8 *)D_801E4080 + 0x35), *(u8 *)((u8 *)D_801E4080 + 0x36),
            0xFF, *(u8 *)((u8 *)D_801E4080 + 0x34), *(u8 *)((u8 *)D_801E4080 + 0x35), *(u8 *)((u8 *)D_801E4080 + 0x36),
            0, 1, 0x3C, 0.200000003f, 0xC);
        func_80006214(*(void **)(arg0 + 0xC));
        func_8013A334(sp6C, D_8008DA88, sp78, 0x1B);
        func_80006214(arg0);
        func_801CE330(arg0, 2, *(f32 *)&sp6C[0], *(f32 *)&sp6C[1], *(f32 *)&sp6C[2],
            *(u8 *)((u8 *)D_801E4080 + 0x34), *(u8 *)((u8 *)D_801E4080 + 0x35), *(u8 *)((u8 *)D_801E4080 + 0x36),
            0xFF, *(u8 *)((u8 *)D_801E4080 + 0x34), *(u8 *)((u8 *)D_801E4080 + 0x35), *(u8 *)((u8 *)D_801E4080 + 0x36),
            0, 0x1E, 0x3C, 0.00999999978f, 9);
        func_80020718(0x10A);
        func_800058DC(arg0, func_801CC660);
    }
}

extern s32 D_801BBCCC;

struct func_801CC9B0_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};

#define D_801BBCCC D_801BBCCC__func_801CC9B0
#define D_801E4080 D_801E4080__func_801CC9B0
#define func_801CBE04 func_801CBE04__func_801CC9B0
#define func_801CBE04_Inner func_801CBE04_Inner__func_801CC9B0
#define func_801CBE04_Outer func_801CBE04_Outer__func_801CC9B0
#define func_801CC660_Struct func_801CC660_Struct__func_801CC9B0
#define func_801CC9B0_Struct func_801CC9B0_Struct__func_801CC9B0
typedef struct func_801CC660_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CC660_Struct;
extern func_801CC660_Struct *D_801E4080;
struct func_801CBE04_Inner {
    u8 pad[0xC];
    u16 unkC;
};
struct func_801CBE04_Outer {
    u8 pad[0x5C];
    struct func_801CBE04_Inner *unk5C;
};
void func_801CBE04(struct func_801CBE04_Outer *arg0, void **arg1);


struct func_801CC9B0_Struct {
    u8 pad[0x2C];
    s32 unk2C;
};
extern void *D_801BBCCC;

void func_801CC9B0(struct func_801CC9B0_Struct *arg0, void **arg1) {
    u8 saved[8];
    u8 *var_v0;

    if ((void *)arg0 == D_801BBCCC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    saved[3] = var_v0[0x2D9];
    D_801E4080 = func_80005670(arg0, D_801E0CE8);
    ((u8 *)D_801E4080)[0x30] = saved[3];
    arg0->unk2C = arg0->unk2C & ~0x80;
    func_801CBE04((void *)arg0, arg1);
    func_800058DC(arg0, func_801CCA44);
}
#undef D_801BBCCC
#undef D_801E4080
#undef func_801CBE04
#undef func_801CBE04_Inner
#undef func_801CBE04_Outer
#undef func_801CC660_Struct
#undef func_801CC9B0_Struct


#define D_8008D544 D_8008D544__func_801CCA44
#define D_801E0D68 D_801E0D68__func_801CCA44
#define D_801E0D88 D_801E0D88__func_801CCA44
#define D_801E4080 D_801E4080__func_801CCA44
#define func_80011198 func_80011198__func_801CCA44
#define func_800113D0 func_800113D0__func_801CCA44
#define func_80126A0C func_80126A0C__func_801CCA44
#define func_801CC660_Struct func_801CC660_Struct__func_801CCA44
#define func_801CCD58 func_801CCD58__func_801CCA44
#define func_801CCD58_Inner func_801CCD58_Inner__func_801CCA44
#define func_801CCD58_Outer func_801CCD58_Outer__func_801CCA44
/* lastopen study 2026-12-06 (Fable 5.2). try_func: score 185/197 "instructions match but an address is wrong" (only the function static `counter`, ROM 0x801E0D98). rule_check: no hits. srcbuild infile today: FAIL "unplaced writable storage: .data=0x10"; dry run (lastopen/dry2.py, stand-in span 0x801E0D90+0x10) -> ACC owned-layout-named-isolate-data-only. Needs unit file009/801CBC70 to own its .data up to 0x801E0DA0. Key: all 32 case labels written out (no if(0), no volatile). */
typedef struct func_801CC660_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
} func_801CC660_Struct;
extern func_801CC660_Struct *D_801E4080;
struct func_801CCD58_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};
struct func_801CCD58_Outer {
    u8 pad0[0x5C];
    struct func_801CCD58_Inner *unk5C;
};
void func_801CCD58(struct func_801CCD58_Outer *arg0, s32 arg1);


struct func_801CCA44_StructVec { s32 x, y, z; };
struct func_801CCA44_StructNode {
    u8 pad[0x1C];
    union {
        struct func_801CCA44_StructVec v;
        struct { s32 x; u16 unk20; u16 unk22; s32 z; } f;
    } u;
    u8 pad28[0x54];
    void *unk7C;
    u16 unk80, unk82;
    u8 pad84[4];
    struct func_801CCA44_StructVec saved;
};
struct func_801CCA44_StructOuter {
    u8 pad[0x5C];
    struct func_801CCA44_StructNode *node;
};
struct func_801CCA44_StructData {
    s32 unk0;
    u16 unk4, unk6;
    s32 unk8;
    u16 unkC;
};
struct func_801CCA44_StructGlobal {
    u8 pad[0x47D];
    u8 unk47D;
    u8 pad47E[0xEF0-0x47E];
    u16 unkEF0;
};
extern u32 D_801E0D68[];
extern u32 D_801E0D88[];
extern u8 D_8008D544;
extern s32 func_80126A0C(void *, s32, s32, void *);
extern void func_80011198(void *, void *, void *);
extern void func_800113D0(void *, void *);
#define DATA ((struct func_801CCA44_StructData *)D_801E4070)
#define GLOBAL ((struct func_801CCA44_StructGlobal *)D_801BBBF0)
void func_801CCA44(struct func_801CCA44_StructOuter *arg0, void *arg1)
{
    struct func_801CCA44_StructNode *p;
    static u8 counter = 0;
    p = arg0->node;
    if (func_80126944() != 1) {
        if (counter == 0) {
            if (func_80126A0C(arg0, 0x1AA, 0, p) != 1) return;
            counter++;
        }
        if (counter == 1) {
            if (func_80126A0C(arg0, 0x1AB, 0, p) != 1) return;
            counter++;
        }
        if (counter == 2) {
            if (func_80126A0C(arg0, 0x1AC, 0, p) != 1) return;
            counter++;
        }
        if (counter == 3) {
            if (func_80126A0C(arg0, 0x1AD, 0, p) != 1) return;
            counter++;
        }
        if (counter == 4) {
            if (func_80126A0C(arg0, 0x1AF, 0, p) != 1) return;
            counter++;
        }
    }
    if (D_801E4080->unk4C != 0) {
        p->saved = p->u.v;
        DATA->unk0 = p->u.v.x;
        DATA->unk4 = p->u.f.unk22 | 1;
        counter = 0;
        if (func_80126944() == 1) DATA->unk4 &= ~0x10;
        DATA->unkC = p->u.f.unk20;
        DATA->unk6 = p->u.v.x;
        DATA->unk8 = 0;
        func_80011198(arg1, p, DATA);
        if (p->u.f.unk22 & 1) {
            func_800113D0(arg1, &p->u.f.unk22);
        }
        switch (((u8 *)D_801E4080)[0x30]) {
        case 16: case 17: case 18: case 30: case 31: case 32:
            p->unk7C = D_801E0D68;
            break;
        case 1: case 2: case 3: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29:
        default:
            p->unk7C = D_801E0D88;
            break;
        case 5: case 6: case 7: case 8:
            p->unk7C = D_801E0D68;
            break;
        }
        p->unk82 = 3;
        p->unk80 = 3;
        if (func_80126944() == 0) {
            GLOBAL->unk47D = (GLOBAL->unk47D & ~0x60) | 0x40;
            if (GLOBAL->unkEF0 & 0x100) {
                if (D_8008D544 != 0) p->unk82 = 0x82;
                else p->unk82 = 0x41;
                p->unk7C = DATA;
            }
        }
        func_800058DC(arg0, func_801CCD58);
    }
}
#undef DATA
#undef GLOBAL
#undef D_8008D544
#undef D_801E0D68
#undef D_801E0D88
#undef D_801E4080
#undef func_80011198
#undef func_800113D0
#undef func_80126A0C
#undef func_801CC660_Struct
#undef func_801CCD58
#undef func_801CCD58_Inner
#undef func_801CCD58_Outer

#define D_801E4080 D_801E4080__func_801CCD58
#define func_801CCDE4 func_801CCDE4__func_801CCD58

struct func_801CCD58_Inner {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};

struct func_801CCD58_Outer {
    u8 pad0[0x5C];
    struct func_801CCD58_Inner *unk5C;
};

struct func_801CCD58_Global {
    u8 pad0[0x4C];
    u16 unk4C;
};

extern void func_801CCDE4();
extern struct func_801CCD58_Global *D_801E4080;

void func_801CCD58(struct func_801CCD58_Outer *arg0, s32 arg1) {
    struct func_801CCD58_Inner *temp_v0;

    temp_v0 = arg0->unk5C;
    if (D_801BCC25 == 1) {
        func_801DB6B8(arg0, arg1, 0);
        if (temp_v0->unk7C == D_801E4070 && temp_v0->unk80 == 0) {
            D_801E4080->unk4C = D_801E4080->unk4C | 0x8000;
            D_801BCC25 = 0;
            func_800058DC(arg0, func_801CCDE4);
        }
    }
}
#undef D_801E4080
#undef func_801CCDE4


typedef struct func_801CCDE4_S12 {
    s32 a;
    s32 b;
    s32 c;
} func_801CCDE4_S12;
struct func_801CCDE4_Mid {
    u8 pad[0x1C];
    func_801CCDE4_S12 unk1C;
    u8 pad2[0x88 - 0x28];
    func_801CCDE4_S12 unk88;
};
typedef union func_801CCDE4_BF {
    s32 w;
    struct {
        u8 a : 1;
        u8 b : 6;
        u8 c : 1;
        u8 d : 1;
        u8 e : 4;
        u8 f : 3;
    } bf;
} func_801CCDE4_BF;
typedef struct func_801CCDE4_G {
    u8 pad[0x30];
    func_801CCDE4_BF u30;
    func_801CCDE4_BF u34;
    func_801CCDE4_BF w38;
    func_801CCDE4_BF w3C;
    u8 pad3[0x324 - 0x40];
    void *unk324;
} func_801CCDE4_G;
extern void func_8013A28C(void *, func_801CCDE4_S12);

void func_801CCDE4(arg0, arg1)
    struct func_801CBE90_Top *arg0;
    s32 arg1;
{
    struct func_801CCDE4_Mid *t0;
    func_801CCDE4_G *v0;

    t0 = (struct func_801CCDE4_Mid *)arg0->unk5C;
    if (D_801E4080 == 0) {
        if (func_80126944() == 1) {
            if ((void *)arg0 == *(void **)(D_801BBBF0 + 0xDC)) {
                v0 = (func_801CCDE4_G *)D_801BC03C;
            } else {
                v0 = (func_801CCDE4_G *)D_801BC3D8;
            }
            v0->u30 = v0->u34;
            v0->w38 = v0->w3C;
            v0->u30.bf.f = 0;
            v0->u30.bf.a = 0;
            v0->u30.bf.c = 0;
            v0->u30.bf.d = 0;
            func_801CBE90(arg0, (void *)arg1);
            t0->unk1C = t0->unk88;
            func_8013A28C((void *)arg1, t0->unk1C);
            func_800058DC(arg0, v0->unk324);
            return;
        }
        func_801CBE90(arg0, (void *)arg1);
        t0->unk1C = t0->unk88;
        func_8013A28C((void *)arg1, t0->unk1C);
        *(s32 *)((u8 *)arg0 + 0x2C) |= 0x80;
        *(u16 *)(D_801BBBF0 + 0xEF0) &= 0xFFEF;
        func_8001F6FC();
        func_800058DC(arg0, func_801E5010);
    }
}



void func_801CCF88(void *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    void *temp_v0;

    temp_v0 = func_80005670(arg0, D_801E0CFC);
    if (temp_v0 != NULL) {
        *(f32 *)((u8 *)temp_v0 + 0x6C) = arg1;
        *(f32 *)((u8 *)temp_v0 + 0x70) = arg2;
        *(f32 *)((u8 *)temp_v0 + 0x74) = arg3;
        *(f32 *)((u8 *)temp_v0 + 0x7C) = arg4;
        *(f32 *)((u8 *)temp_v0 + 0x80) = arg5;
        *(f32 *)((u8 *)temp_v0 + 0x84) = arg6;
    }
}

#define func_801CD1CC func_801CD1CC__func_801CCFEC

struct func_801CD1CC_Struct;
void func_801CD1CC(struct func_801CD1CC_Struct *arg0, s32 arg1);
struct func_801CCFEC_Struct { u8 pad[0x4E]; s16 unk4E; u8 pad2[0x1C]; f32 unk6C; f32 unk70; f32 unk74; u8 pad3[4]; f32 unk7C; u8 pad4[4]; f32 unk84; s16 unk88; };
struct func_801CCFEC_Obj { u8 pad[0x98]; s16 unk98; };

#undef func_801CD1CC


#define func_801CCFEC_Struct func_801CCFEC_Struct__func_801CCFEC_a4c806b5
#define func_801CD1CC func_801CD1CC__func_801CCFEC_a4c806b5
#define func_801CD1CC_Struct func_801CD1CC_Struct__func_801CCFEC_a4c806b5
#define func_801CE1C8 func_801CE1C8__func_801CCFEC_a4c806b5
struct func_801CD1CC_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
extern void *func_801CE1C8(void *, s32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32, s32);
struct func_801CD1CC_Struct;
void func_801CD1CC(struct func_801CD1CC_Struct *arg0, s32 arg1);
struct func_801CCFEC_Struct { u8 pad[0x4E]; s16 unk4E; u8 pad2[0x1C]; f32 unk6C; f32 unk70; f32 unk74; u8 pad3[4]; f32 unk7C; u8 pad4[4]; f32 unk84; s16 unk88; };
struct func_801CCFEC_StructObj { u8 pad[0x98]; s16 unk98; };
struct func_801CCFEC_StructEffect { f32 directionX, directionZ, scale; f32 z, y, x; f32 lifetime; };

void func_801CCFEC(struct func_801CCFEC_Struct *arg0, s32 arg1) {
    struct func_801CCFEC_StructEffect effect;
    s16 sp82;
    struct func_801CCFEC_StructObj *o;
    effect.x = arg0->unk6C;
    effect.y = arg0->unk70;
    effect.z = arg0->unk74;
    effect.directionX = arg0->unk7C;
    effect.directionZ = arg0->unk84;
    sp82 = D_8001EF38(effect.directionX, effect.directionZ);
    effect.scale = (0.05000000074505806f);
    arg0->unk88 = sp82;
    arg0->unk4E = 0;
    effect.lifetime = 5.0f;
    o = func_801CE1C8(arg0, 0x18, effect.x, effect.y, effect.z, 0xFF, 0xFF, 0xFF, 0xC0, 0x40, 0x40, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0x18, effect.scale, effect.scale, effect.scale, effect.lifetime, 1);
    if (o != NULL) o->unk98 = sp82;
    o = func_801CE1C8(arg0, 0x17, effect.x, effect.y, effect.z, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0, 0, 0, 0, 0, 0, sp82, 1, 0xA, 0.15625f, 0.15625f, 0.15625f, 0.0f, 4);
    if (o != NULL) o->unk98 = sp82;
    func_800058DC(arg0, func_801CD1CC);
}
#undef func_801CCFEC_Struct
#undef func_801CD1CC
#undef func_801CD1CC_Struct
#undef func_801CE1C8
#define func_801CD1CC func_801CD1CC__func_801CCFEC
#undef func_801CD1CC


struct func_801CD1CC_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};


void func_801CD1CC(struct func_801CD1CC_Struct *arg0, s32 arg1) {
    if ((s32) arg0->unk4C >= (s32) arg0->unk4E) {
        func_800058DC(arg0, func_801CD208);
    }
}

#undef func_801CD208



void func_801CD208(s32 arg0, u8 arg1) {
    func_80005700(arg0);
}
#define func_801CD208 func_801CD208__decl


struct func_801CD228_Node {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct func_801CD228_Mid {
    u8 pad[0x2C];
    struct func_801CD228_Node *unk2C;
};

struct func_801CD228_Obj {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
};




struct func_801CD228_StructNode {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct func_801CD228_StructMid {
    u8 pad[0x2C];
    struct func_801CD228_StructNode *unk2C;
};

struct func_801CD228_StructObj {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78;
    u8 unk79;
    u8 unk7A;
    u8 unk7B;
};


void func_801CD228(void *arg0, struct func_801CD228_StructMid **arg1) {
    u8 *resource;
    void *owner;
    struct func_801CD228_StructNode *sp1C;
    struct func_801CD228_StructObj *temp_v0;

    sp1C = (*arg1)->unk2C;
    resource = D_801E0D10;
    owner = arg0;
    temp_v0 = func_80005670(owner, resource);
    if (temp_v0 != NULL) {
        temp_v0->unk6C = sp1C->unk4;
        temp_v0->unk70 = sp1C->unk8;
        temp_v0->unk74 = sp1C->unkC;
        temp_v0->unk78 = 1;
        temp_v0->unk7A = 0;
        temp_v0->unk7B = 0;
    }
}

struct func_801CD288_Struct {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[4];
};


#define func_801CD288_Struct func_801CD288_Struct__func_801CD288
struct func_801CD288_Struct {
    u8 pad[0x6C];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 unk78[4];
};


void func_801CD288(struct func_801CD288_Struct *arg0, s32 arg1) {
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    u8 *p;
    u8 sp5F;
    s32 t;

    sp6C = arg0->unk6C;
    sp68 = arg0->unk70;
    sp64 = arg0->unk74;
    t = func_8012C6B4(3) + 1;
    sp5F = t;
    func_801CE330(arg0, 0x14, sp6C, sp68, sp64, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, t, 0x18, 0.0500000007f, 1);
    p = &arg0->unk78[3];
    t = D_801CE330(arg0, 0x15, sp6C, sp68, sp64, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, 1, 0x18, 0.0500000007f, 1);
    *p += sp5F;

    if (*p >= 6) {
        func_800058DC(arg0, func_801CD1CC);
    }
}
#undef func_801CD288_Struct



void func_801CD3FC(s32 a) {
    func_80005670(a, D_801E0D24);
}

#define func_801CD1CC func_801CD1CC__func_801CD420


extern void func_801CD1CC();

#undef func_801CD1CC
#define func_801CD1CC func_801CD1CC__func_801CD420_743e38c6
extern void func_801CD1CC();

typedef struct func_801CD420_Struct {
    f32 z;
    f32 y;
    f32 x;
    f32 w;
} func_801CD420_Struct;

void func_801CD420(void *arg0, s32 arg1) {
    func_801CD420_Struct p;

    p.x = *(f32 *)((u8 *)*(void **)(*(s32 *)(*(s32 *)((u8 *)arg0 + 0xC) + 0x24) + 0x2C) + 0x4);
    p.y = *(f32 *)((u8 *)*(void **)(*(s32 *)(*(s32 *)((u8 *)arg0 + 0xC) + 0x24) + 0x2C) + 0x8);
    p.z = *(f32 *)((u8 *)*(void **)(*(s32 *)(*(s32 *)((u8 *)arg0 + 0xC) + 0x24) + 0x2C) + 0xC);
    func_801CE330(arg0, 0x16, p.x, p.y, p.z, 0xFF, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x40, 0, func_8012C6B4(2) + 1, 0x18, 0.00999999978f, 1);
    func_800058DC(arg0, func_801CD1CC);
}
#undef func_801CD1CC
#define func_801CD1CC func_801CD1CC__func_801CD420
#undef func_801CD1CC

























/* Readonly constants retained after the last ASM donor became C. */

static const unsigned char rodata_801CBC70[] = {
    0x65, 0x66, 0x66, 0x65, 0x63, 0x74, 0x5F, 0x61, 0x75, 0x72, 0x61, 0x5F, 0x74, 0x69, 0x6D, 0x65,
    0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x69, 0x74, 0x65, 0x6D, 0x5F, 0x65, 0x66, 0x66,
    0x65, 0x63, 0x74, 0x5F, 0x73, 0x74, 0x65, 0x70, 0x20, 0x25, 0x30, 0x34, 0x78, 0x20, 0x69, 0x74,
    0x65, 0x6D, 0x5F, 0x65, 0x66, 0x66, 0x65, 0x63, 0x74, 0x5F, 0x67, 0x63, 0x6E, 0x74, 0x20, 0x25,
    0x64, 0x0A, 0x00, 0x00, 0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28, 0x75, 0x73, 0x65, 0x5F,
    0x72, 0x65, 0x66, 0x72, 0x65, 0x73, 0x68, 0x5F, 0x69, 0x74, 0x65, 0x6D, 0x5F, 0x6D, 0x61, 0x69,
    0x6E, 0x29, 0x20, 0x20, 0x67, 0x77, 0x2E, 0x69, 0x74, 0x65, 0x6D, 0x5F, 0x73, 0x74, 0x65, 0x70,
    0x20, 0x25, 0x64, 0x20, 0x69, 0x74, 0x65, 0x6D, 0x5F, 0x6E, 0x6F, 0x20, 0x3D, 0x20, 0x25, 0x64,
    0x0A, 0x00, 0x00, 0x00, 0xB2, 0xF3, 0xC9, 0xFC, 0xA5, 0xE2, 0xA1, 0xBC, 0xA5, 0xB7, 0xA5, 0xE7,
    0xA5, 0xF3, 0xBD, 0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x43, 0x68, 0x61, 0x6E, 0x67, 0x65, 0x50, 0x72,
    0x6F, 0x63, 0x65, 0x73, 0x73, 0x28, 0x67, 0x2C, 0x20, 0x70, 0x6C, 0x61, 0x79, 0x65, 0x72, 0x5F,
    0x6D, 0x6F, 0x76, 0x65, 0x5F, 0x63, 0x6F, 0x6E, 0x74, 0x72, 0x6F, 0x6C, 0x29, 0x0A, 0x00, 0x00,
};
/* hh-owned-pool func_801CBEF8 801E3200 801E32C4 */
/* hh-owned-pool func_801CC078 801E32C4 801E3328 */
/* hh-owned-pool func_801CC260 801E3328 801E33A4 */
/* hh-owned-pool func_801CC6F0 801E33A4 801E33A8 */
/* hh-owned-pool func_801CC830 801E33A8 801E33B0 */
/* hh-owned-pool func_801CCA44 801E33B0 801E3430 */
/* hh-owned-pool func_801CCFEC 801E3430 801E3434 */
/* hh-owned-pool func_801CD288 801E3434 801E343C */
/* hh-owned-pool func_801CD420 801E343C 801E3440 */
