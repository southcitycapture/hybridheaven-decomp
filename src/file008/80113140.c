#include "common.h"


void func_80113140(void) {
}


typedef struct func_80113148_StructO { u8 pad0[0x24]; struct func_80113148_StructO *unk24; u8 pad28[4]; f32 *unk2C; } func_80113148_StructO;
typedef struct func_80113148_Struct {
    u8 pad0[0x54]; func_80113148_StructO *unk54;
    u8 pad58[0xE0-0x58]; func_80113148_StructO *unkE0; func_80113148_StructO *unkE4; func_80113148_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; func_80113148_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} func_80113148_Struct;

extern void func_800058DC(void *, void *);
extern void *func_80005E44(s32, void *);
extern void func_80114728();
extern void func_80114758();
extern s32 func_8011A1B8(u8);
extern void func_8011A7FC();
extern void func_80123270(f32 *, f32 *, f32 *, void *);
extern void func_8012329C(f32 *, f32 *, f32 *, void *);
extern void func_80123360(f32, f32, s32, s32, f32, f32, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, void *);
extern s32 D_801636F4;
extern f32 D_80163980;
extern f32 D_80163984;
extern f32 D_80163988;
extern u8 D_801639DC[];
extern u8 D_801BBAF0[];
extern f32 D_801BBB0C;
extern f32 D_801BBB10;
extern f32 D_801BBB14;
extern f32 D_801BBB18;
extern f32 D_801BBB1C;
extern f32 D_801BBB20;
extern func_80113148_Struct D_801BBBF0;
#define func_801133D0 func_801133D0__decl39
extern u8 func_801133D0[];
extern void func_80113AB4(s32 arg0, s32 arg1);

void func_80113148(func_80113148_StructO *arg0, s32 arg1) {
    s16 sp56;

    func_80005E44(arg0, D_801639DC);
    D_801BBBF0.unkE8 = (D_801BBBF0.unkE4 = D_801BBBF0.unk54 = arg0)->unk24;
    if (D_801BBBF0.unkE0 != NULL && D_801BBBF0.unkF0 != 0 && D_801BBBF0.unkF5 != 0) {
        D_801BBB0C = D_801BBBF0.unkE0->unk2C[1];
        D_801BBB10 = D_801BBBF0.unkE0->unk2C[2];
        D_801BBB14 = D_801BBBF0.unkE0->unk2C[3];
        D_801BBB18 = (*D_801BBBF0.unk448)->unk24->unk2C[1];
        D_801BBB1C = (*D_801BBBF0.unk448)->unk24->unk2C[2];
        D_801BBB20 = (*D_801BBBF0.unk448)->unk24->unk2C[3];
    } else {
        func_80123270(&D_801BBB0C, &D_801BBB10, &D_801BBB14, &sp56);
        func_8012329C(&D_801BBB18, &D_801BBB1C, &D_801BBB20, &sp56);
    }
    if (D_801636F4 != 0) {
        func_80114728();
    }
    if (D_801636F4 != 0) {
        func_80114758();
    }
    if (D_801BBBF0.unk1031 == 0) {
        func_80123360(D_801BBB0C, D_801BBB10, *(s32 *)&D_801BBB14, *(s32 *)&D_801BBB18, D_801BBB1C, D_801BBB20, D_801BBBF0.unkE8->unk2C + 12, D_801BBBF0.unkE8->unk2C + 13, D_801BBBF0.unkE8->unk2C + 14, D_801BBBF0.unkE8->unk2C + 15, D_801BBBF0.unkE8->unk2C + 16, D_801BBBF0.unkE8->unk2C + 17, D_801BBAF0);
    } else {
        func_8011A1B8(0);
    }
    D_80163980 = D_801BBBF0.unkE8->unk2C[15];
    D_80163984 = D_801BBBF0.unkE8->unk2C[16];
    D_80163988 = D_801BBBF0.unkE8->unk2C[17];
    func_8011A7FC();
    D_801BBBF0.unk299 = 0;
    D_801BBBF0.unkE8->unk2C[9] = D_801BBBF0.unk29C;
    D_801BBBF0.unkE8->unk2C[10] = D_801BBBF0.unk2A0;
    if (D_801BBBF0.unk1031 == 0) {
        func_800058DC(arg0, func_801133D0);
        return;
    }
    func_800058DC(arg0, func_80113AB4);
}
#undef func_801133D0

#define D_8016398C D_8016398C__func_801133D0
#define D_80188028 D_80188028__func_801133D0
#define D_80188030 D_80188030__func_801133D0
#define D_801BBAF4 D_801BBAF4__func_801133D0
#define D_801BBAF8 D_801BBAF8__func_801133D0
#define D_801BBAFC D_801BBAFC__func_801133D0
#define D_801BBB00 D_801BBB00__func_801133D0
#define D_801BBB04 D_801BBB04__func_801133D0
#define D_801BBB08 D_801BBB08__func_801133D0
#define D_801BBBF0 D_801BBBF0__func_801133D0
#define func_8001EAD0 func_8001EAD0__func_801133D0
#define func_8001EB64 func_8001EB64__func_801133D0
#define func_8001EF38 func_8001EF38__func_801133D0
#define func_8002FC20 func_8002FC20__func_801133D0
#define func_801084C4 func_801084C4__func_801133D0
#define func_80113148_Struct func_80113148_Struct__func_801133D0
#define func_80113148_StructO func_80113148_StructO__func_801133D0
#define func_801152B8_Struct0 func_801152B8_Struct0__func_801133D0
#define func_801152B8_Struct1 func_801152B8_Struct1__func_801133D0
typedef struct func_80113148_StructO { u8 pad0[0x24]; struct func_80113148_StructO *unk24; u8 pad28[4]; f32 *unk2C; } func_80113148_StructO;
typedef struct func_80113148_Struct {
    u8 pad0[0x54]; func_80113148_StructO *unk54;
    u8 pad58[0xE0-0x58]; func_80113148_StructO *unkE0; func_80113148_StructO *unkE4; func_80113148_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; func_80113148_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} func_80113148_Struct;
extern func_80113148_Struct D_801BBBF0;
extern s32 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32, f32);
typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801152B8_Struct1;
typedef struct {
    u8 pad0[0x2C];
    func_801152B8_Struct1 *unk2C;
} func_801152B8_Struct0;


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801133D0_StructA;

typedef struct {
    u8 pad0[0x2C];
    func_801133D0_StructA *unk2C;
} func_801133D0_StructB;

typedef struct {
    u8 pad0[0x24];
    func_801133D0_StructB *unk24;
} func_801133D0_StructC;

typedef struct {
    u8 pad0[0xE0];
    func_801133D0_StructB *unkE0;
    u8 padE4[4];
    func_801152B8_Struct0 *unkE8;
    s32 unkEC;
    s32 unkF0;
    u8 padF4;
    u8 unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230;
    u8 unk231;
    u8 pad232[0x299 - 0x232];
    u8 unk299;
    u8 pad29A[0x380 - 0x29A];
    f32 unk380;
    u8 pad384[4];
    f32 unk388;
    u8 pad38C[0x448 - 0x38C];
    func_801133D0_StructC **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} func_801133D0_Struct;

#define G (*(func_801133D0_Struct *)&D_801BBBF0)
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_801084C4(f32, f32, f32, f32, f32, f32);
extern s16 D_8016398C;
extern f64 D_80188028;
extern f64 D_80188030;
#define ANGLE (*(s16 *)D_801BBAF0)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;

#undef ABS
#undef ANGLE
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef D_801BBBF0
#undef G
#undef WRAP
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8002FC20
#undef func_801084C4
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801152B8_Struct0
#undef func_801152B8_Struct1
#define D_8016398C D_8016398C__func_801133D0_75cbddc7
#define D_801BBAF4 D_801BBAF4__func_801133D0_75cbddc7
#define D_801BBAF8 D_801BBAF8__func_801133D0_75cbddc7
#define D_801BBAFC D_801BBAFC__func_801133D0_75cbddc7
#define D_801BBB00 D_801BBB00__func_801133D0_75cbddc7
#define D_801BBB04 D_801BBB04__func_801133D0_75cbddc7
#define D_801BBB08 D_801BBB08__func_801133D0_75cbddc7
#define D_801BBBF0 D_801BBBF0__func_801133D0_75cbddc7
#define func_8001EAD0 func_8001EAD0__func_801133D0_75cbddc7
#define func_8001EB64 func_8001EB64__func_801133D0_75cbddc7
#define func_8001EF38 func_8001EF38__func_801133D0_75cbddc7
#define func_8002FC20 func_8002FC20__func_801133D0_75cbddc7
#define func_801084C4 func_801084C4__func_801133D0_75cbddc7
#define func_80113148_Struct func_80113148_Struct__func_801133D0_75cbddc7
#define func_80113148_StructO func_80113148_StructO__func_801133D0_75cbddc7
#define func_801133D0_Struct func_801133D0_Struct__func_801133D0_75cbddc7
#define func_801133D0_StructA func_801133D0_StructA__func_801133D0_75cbddc7
#define func_801133D0_StructB func_801133D0_StructB__func_801133D0_75cbddc7
#define func_801133D0_StructC func_801133D0_StructC__func_801133D0_75cbddc7
#define func_80114728 func_80114728__func_801133D0_75cbddc7
#define func_801152B8_Struct0 func_801152B8_Struct0__func_801133D0_75cbddc7
#define func_801152B8_Struct1 func_801152B8_Struct1__func_801133D0_75cbddc7
typedef struct func_80113148_StructO { u8 pad0[0x24]; struct func_80113148_StructO *unk24; u8 pad28[4]; f32 *unk2C; } func_80113148_StructO;
typedef struct func_80113148_Struct {
    u8 pad0[0x54]; func_80113148_StructO *unk54;
    u8 pad58[0xE0-0x58]; func_80113148_StructO *unkE0; func_80113148_StructO *unkE4; func_80113148_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; func_80113148_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} func_80113148_Struct;
extern func_80113148_Struct D_801BBBF0;
extern s32 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern void func_80114728();
typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801152B8_Struct1;
typedef struct {
    u8 pad0[0x2C];
    func_801152B8_Struct1 *unk2C;
} func_801152B8_Struct0;


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801133D0_StructA;

typedef struct {
    u8 pad0[0x2C];
    func_801133D0_StructA *unk2C;
} func_801133D0_StructB;

typedef struct {
    u8 pad0[0x24];
    func_801133D0_StructB *unk24;
} func_801133D0_StructC;

typedef struct {
    u8 pad0[0xE0];
    func_801133D0_StructB *unkE0;
    u8 padE4[4];
    func_801152B8_Struct0 *unkE8;
    s32 unkEC;
    s32 unkF0;
    u8 padF4;
    u8 unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230;
    u8 unk231;
    u8 pad232[0x299 - 0x232];
    u8 unk299;
    u8 pad29A[0x380 - 0x29A];
    f32 unk380;
    u8 pad384[4];
    f32 unk388;
    u8 pad38C[0x448 - 0x38C];
    func_801133D0_StructC **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} func_801133D0_Struct;

#define G (*(func_801133D0_Struct *)&D_801BBBF0)
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_801084C4(f32, f32, f32, f32, f32, f32);
extern s16 D_8016398C;
#define ANGLE (*(s16 *)D_801BBAF0)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;

#undef ANGLE
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef D_801BBBF0
#undef G
#undef WRAP
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8002FC20
#undef func_801084C4
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801133D0_Struct
#undef func_801133D0_StructA
#undef func_801133D0_StructB
#undef func_801133D0_StructC
#undef func_80114728
#undef func_801152B8_Struct0
#undef func_801152B8_Struct1
#define D_8016398C D_8016398C__func_801133D0_5c4e1e9d
#define D_801BBAF4 D_801BBAF4__func_801133D0_5c4e1e9d
#define D_801BBAF8 D_801BBAF8__func_801133D0_5c4e1e9d
#define D_801BBAFC D_801BBAFC__func_801133D0_5c4e1e9d
#define D_801BBB00 D_801BBB00__func_801133D0_5c4e1e9d
#define D_801BBB04 D_801BBB04__func_801133D0_5c4e1e9d
#define D_801BBB08 D_801BBB08__func_801133D0_5c4e1e9d
#define D_801BBBF0 D_801BBBF0__func_801133D0_5c4e1e9d
#define func_8001EAD0 func_8001EAD0__func_801133D0_5c4e1e9d
#define func_8001EB64 func_8001EB64__func_801133D0_5c4e1e9d
#define func_8001EF38 func_8001EF38__func_801133D0_5c4e1e9d
#define func_8002FC20 func_8002FC20__func_801133D0_5c4e1e9d
#define func_801084C4 func_801084C4__func_801133D0_5c4e1e9d
#define func_80113148_Struct func_80113148_Struct__func_801133D0_5c4e1e9d
#define func_80113148_StructO func_80113148_StructO__func_801133D0_5c4e1e9d
#define func_801133D0_Struct func_801133D0_Struct__func_801133D0_5c4e1e9d
#define func_801133D0_StructA func_801133D0_StructA__func_801133D0_5c4e1e9d
#define func_801133D0_StructB func_801133D0_StructB__func_801133D0_5c4e1e9d
#define func_801133D0_StructC func_801133D0_StructC__func_801133D0_5c4e1e9d
#define func_80113AB4 func_80113AB4__func_801133D0_5c4e1e9d
#define func_80114728 func_80114728__func_801133D0_5c4e1e9d
#define func_80114758 func_80114758__func_801133D0_5c4e1e9d
#define func_801152B8_Struct0 func_801152B8_Struct0__func_801133D0_5c4e1e9d
#define func_801152B8_Struct1 func_801152B8_Struct1__func_801133D0_5c4e1e9d
#define ANGLE (*(s16 *)D_801BBAF0)
#define DPRINT(args) ((void)(args))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ANGLE (*(s16 *)D_801BBAF0)
#define DPRINT(args) ((void)(args))
extern s16 D_8016398C;
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;
typedef struct func_80113148_StructO { u8 pad0[0x24]; struct func_80113148_StructO *unk24; u8 pad28[4]; f32 *unk2C; } func_80113148_StructO;
typedef struct func_80113148_Struct {
    u8 pad0[0x54]; func_80113148_StructO *unk54;
    u8 pad58[0xE0-0x58]; func_80113148_StructO *unkE0; func_80113148_StructO *unkE4; func_80113148_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; func_80113148_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} func_80113148_Struct;
extern func_80113148_Struct D_801BBBF0;
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern s32 func_801084C4(f32, f32, f32, f32, f32, f32);
extern u8 func_80113AB4[];
extern void func_80114728();
extern void func_80114758();
typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801152B8_Struct1;
typedef struct {
    u8 pad0[0x2C];
    func_801152B8_Struct1 *unk2C;
} func_801152B8_Struct0;


typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_801133D0_StructA;

typedef struct {
    u8 pad0[0x2C];
    func_801133D0_StructA *unk2C;
} func_801133D0_StructB;

typedef struct {
    u8 pad0[0x24];
    func_801133D0_StructB *unk24;
} func_801133D0_StructC;

typedef struct {
    u8 pad0[0xE0];
    func_801133D0_StructB *unkE0;
    u8 padE4[4];
    func_801152B8_Struct0 *unkE8;
    s32 unkEC;
    s32 unkF0;
    u8 padF4;
    u8 unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230;
    u8 unk231;
    u8 pad232[0x299 - 0x232];
    u8 unk299;
    u8 pad29A[0x380 - 0x29A];
    f32 unk380;
    u8 pad384[4];
    f32 unk388;
    u8 pad38C[0x448 - 0x38C];
    func_801133D0_StructC **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} func_801133D0_Struct;

#define G (*(func_801133D0_Struct *)&D_801BBBF0)

void func_801133D0(arg0, arg1)
s32 arg0;
s32 arg1;
{
    s16 sp56;
    s16 sp54;
    f32 sp50;
    func_801152B8_Struct1 *p;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    func_801152B8_Struct0 *e;
    s32 v0, dist, v1;
    s16 sp2E;
    s16 sp2C;
    s16 sp2A;

    if ((G.unkE0 != NULL) && (G.unkF0 != 0) && (G.unkF5 != 0)) {
        if (G.unk230 == 0) {
            D_801BBAF4 = D_801BBB0C;
            D_801BBAF8 = D_801BBB10;
            D_801BBAFC = D_801BBB14;
        } else {
            D_801BBB0C = G.unkE0->unk2C->unk4;
            D_801BBAF4 = D_801BBB0C;
            D_801BBB10 = G.unkE0->unk2C->unk8;
            D_801BBAF8 = D_801BBB10;
            D_801BBB14 = G.unkE0->unk2C->unkC;
            D_801BBAFC = D_801BBB14;
        }
        if (G.unk231 == 0) {
            D_801BBB00 = D_801BBB18;
            D_801BBB04 = D_801BBB1C;
            D_801BBB08 = D_801BBB20;
        } else {
            D_801BBB18 = (*G.unk448)->unk24->unk2C->unk4;
            D_801BBB00 = D_801BBB18;
            D_801BBB1C = (*G.unk448)->unk24->unk2C->unk8;
            D_801BBB04 = D_801BBB1C;
            D_801BBB20 = (*G.unk448)->unk24->unk2C->unkC;
            D_801BBB08 = D_801BBB20;
        }
        sp50 = D_801BBB00 - D_801BBAF4;
        sp48 = D_801BBB08 - D_801BBAFC;
        sp44 = func_8002FC20(sp50 * sp50 + sp48 * sp48, sp50);
        sp54 = func_8001EF38(sp48, sp50);
        G.unkE8->unk2C->unk3C = (D_801BBAF4 + D_801BBB00) * 0.5;
        G.unkE8->unk2C->unk40 = (D_801BBAF8 + D_801BBB04) * 0.5 + 8.0;
        G.unkE8->unk2C->unk44 = (D_801BBAFC + D_801BBB08) * 0.5;
        if (D_801636F4 != 0) {
            DPRINT((sp44, sp54));
        }
        D_80163980 = G.unkE8->unk2C->unk3C;
        D_80163984 = G.unkE8->unk2C->unk40;
        D_80163988 = G.unkE8->unk2C->unk44;
        if (D_801636F4 != 0) {
            func_80114728();
        }
        if (D_801636F4 != 0) {
            func_80114758();
        }
        if (G.unk1031 == 0 || G.unk1031 == 1 || G.unk1031 == 2 || G.unk1031 == 3) {
            sp56 = (s16)(sp54 - 0x200) & 0x1FFF;
            v1 = (s16)(sp56 - ANGLE);
            if (D_801636F4 != 0) {
                DPRINT((sp56, ANGLE, v1));
            }
            v0 = WRAP(v1);
            v0 = (v0 < 0) ? -WRAP(v1) : WRAP(v1);
            if (v0 > 0x30) {
                dist = WRAP(v1);
                if (dist > 0) {
                    sp56 = ANGLE + 0x30;
                } else {
                    sp56 = ANGLE - 0x30;
                }
                if (D_801636F4 != 0) {
                    DPRINT((sp56));
                }
            } else {
                G.unk299 = 1;
                e = G.unkE8;
                p = e->unk2C;
                sp2E = func_8001EF38(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
                p = G.unkE8->unk2C;
                if ((s16)(sp2E - func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1000) {
                    p = G.unkE8->unk2C;
                    sp2C = func_8001EF38(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
                    p = G.unkE8->unk2C;
                    D_8016398C = ((s16)(sp2C - func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF) - 0x2000;
                } else {
                    p = G.unkE8->unk2C;
                    sp2A = func_8001EF38(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
                    p = G.unkE8->unk2C;
                    D_8016398C = (s16)(sp2A - func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF;
                }
                func_800058DC((void *)arg0, (void *)func_80113AB4);
            }
        } else {
            func_800058DC((void *)arg0, (void *)func_80113AB4);
            return;
        }
        if (sp44 > 20.0) {
            sp40 = (((sp44 - 20.0) / 20.0) * 0.25 + 1.0) * (55.0);
        } else {
            sp40 = 55.0f;
        }
        sp44 = func_8001EB64(sp56) * sp40;
        p = G.unkE8->unk2C;
        p->unk30 = p->unk3C - sp44;
        G.unkE8->unk2C->unk34 = (D_801BBAF8 + D_801BBB04) * 0.5 + (35.0);
        sp44 = func_8001EAD0(sp56) * sp40;
        p = G.unkE8->unk2C;
        p->unk38 = p->unk44 - sp44;
        p = G.unkE8->unk2C;
        if (func_801084C4(p->unk3C, p->unk40, p->unk44, p->unk30, p->unk34, p->unk38) != 0) {
            G.unkE8->unk2C->unk30 = G.unk380;
            G.unkE8->unk2C->unk38 = G.unk388;
        }
        ANGLE = sp56;
    }
}
#undef ANGLE
#undef DPRINT
#undef WRAP
#undef G
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef D_801BBBF0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8002FC20
#undef func_801084C4
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801133D0_Struct
#undef func_801133D0_StructA
#undef func_801133D0_StructB
#undef func_801133D0_StructC
#undef func_80113AB4
#undef func_80114728
#undef func_80114758
#undef func_801152B8_Struct0
#undef func_801152B8_Struct1
#define ANGLE (*(s16 *)D_801BBAF0)
#define D_8016398C D_8016398C__func_801133D0_75cbddc7
#define D_801BBAF4 D_801BBAF4__func_801133D0_75cbddc7
#define D_801BBAF8 D_801BBAF8__func_801133D0_75cbddc7
#define D_801BBAFC D_801BBAFC__func_801133D0_75cbddc7
#define D_801BBB00 D_801BBB00__func_801133D0_75cbddc7
#define D_801BBB04 D_801BBB04__func_801133D0_75cbddc7
#define D_801BBB08 D_801BBB08__func_801133D0_75cbddc7
#define D_801BBBF0 D_801BBBF0__func_801133D0_75cbddc7
#define G (*(func_801133D0_Struct *)&D_801BBBF0)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define func_8001EAD0 func_8001EAD0__func_801133D0_75cbddc7
#define func_8001EB64 func_8001EB64__func_801133D0_75cbddc7
#define func_8001EF38 func_8001EF38__func_801133D0_75cbddc7
#define func_8002FC20 func_8002FC20__func_801133D0_75cbddc7
#define func_801084C4 func_801084C4__func_801133D0_75cbddc7
#define func_80113148_Struct func_80113148_Struct__func_801133D0_75cbddc7
#define func_80113148_StructO func_80113148_StructO__func_801133D0_75cbddc7
#define func_801133D0_Struct func_801133D0_Struct__func_801133D0_75cbddc7
#define func_801133D0_StructA func_801133D0_StructA__func_801133D0_75cbddc7
#define func_801133D0_StructB func_801133D0_StructB__func_801133D0_75cbddc7
#define func_801133D0_StructC func_801133D0_StructC__func_801133D0_75cbddc7
#define func_80114728 func_80114728__func_801133D0_75cbddc7
#define func_801152B8_Struct0 func_801152B8_Struct0__func_801133D0_75cbddc7
#define func_801152B8_Struct1 func_801152B8_Struct1__func_801133D0_75cbddc7
#undef G
#undef ANGLE
#undef WRAP
#undef ABS
#undef D_8016398C
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef D_801BBBF0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8002FC20
#undef func_801084C4
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801133D0_Struct
#undef func_801133D0_StructA
#undef func_801133D0_StructB
#undef func_801133D0_StructC
#undef func_80114728
#undef func_801152B8_Struct0
#undef func_801152B8_Struct1
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ANGLE (*(s16 *)D_801BBAF0)
#define D_8016398C D_8016398C__func_801133D0
#define D_801BBAF4 D_801BBAF4__func_801133D0
#define D_801BBAF8 D_801BBAF8__func_801133D0
#define D_801BBAFC D_801BBAFC__func_801133D0
#define D_801BBB00 D_801BBB00__func_801133D0
#define D_801BBB04 D_801BBB04__func_801133D0
#define D_801BBB08 D_801BBB08__func_801133D0
#define D_801BBBF0 D_801BBBF0__func_801133D0
#define G (*(func_801133D0_Struct *)&D_801BBBF0)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define func_8001EAD0 func_8001EAD0__func_801133D0
#define func_8001EB64 func_8001EB64__func_801133D0
#define func_8001EF38 func_8001EF38__func_801133D0
#define func_8002FC20 func_8002FC20__func_801133D0
#define func_801084C4 func_801084C4__func_801133D0
#define func_80113148_Struct func_80113148_Struct__func_801133D0
#define func_80113148_StructO func_80113148_StructO__func_801133D0
#define func_801152B8_Struct0 func_801152B8_Struct0__func_801133D0
#define func_801152B8_Struct1 func_801152B8_Struct1__func_801133D0
#undef G
#undef ANGLE
#undef WRAP
#undef ABS
#undef D_8016398C
#undef D_80188028
#undef D_80188030
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef D_801BBBF0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8002FC20
#undef func_801084C4
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801152B8_Struct0
#undef func_801152B8_Struct1

#define D_8002FC20 D_8002FC20__func_80113AB4
#define D_8016398C D_8016398C__func_80113AB4
#define D_801639F4 D_801639F4__func_80113AB4
#define D_801639F8 D_801639F8__func_80113AB4
#define D_801639FC D_801639FC__func_80113AB4
#define D_80163A00 D_80163A00__func_80113AB4
#define D_80163A04 D_80163A04__func_80113AB4
#define D_801BBAF2 D_801BBAF2__func_80113AB4
#define D_801BBAF4 D_801BBAF4__func_80113AB4
#define D_801BBAF8 D_801BBAF8__func_80113AB4
#define D_801BBAFC D_801BBAFC__func_80113AB4
#define D_801BBB00 D_801BBB00__func_80113AB4
#define D_801BBB04 D_801BBB04__func_80113AB4
#define D_801BBB08 D_801BBB08__func_80113AB4
#define D_801BBB24 D_801BBB24__func_80113AB4
#define D_801BBB28 D_801BBB28__func_80113AB4
#define D_801BBB2C D_801BBB2C__func_80113AB4
#define D_801BBB30 D_801BBB30__func_80113AB4
#define D_801BBBF0 D_801BBBF0__func_80113AB4
#define func_8001EAD0 func_8001EAD0__func_80113AB4
#define func_8001EB64 func_8001EB64__func_80113AB4
#define func_8001EF38 func_8001EF38__func_80113AB4
#define func_8002FC20 func_8002FC20__func_80113AB4
#define func_801084C4 func_801084C4__func_80113AB4
#define func_80113148_Struct func_80113148_Struct__func_80113AB4
#define func_80113148_StructO func_80113148_StructO__func_80113AB4
#define func_801133D0 func_801133D0__func_80113AB4
#define func_80114728 func_80114728__func_80113AB4
#define func_80114758 func_80114758__func_80113AB4
#define func_80119F9C func_80119F9C__func_80113AB4
#define func_8011A724 func_8011A724__func_80113AB4
#define func_8022560C func_8022560C__func_80113AB4
#define func_80233430 func_80233430__func_80113AB4
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ANGLE (*(s16 *)D_801BBAF0)
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
extern u8 D_801BBAF8__func_80113AB4_vec[], D_801BBB00__func_80113AB4_vec[];
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ANGLE (*(s16 *)D_801BBAF0)
extern s16 D_8016398C;
extern f32 D_801BBAF4;
extern f32 D_801BBAF8;
extern f32 D_801BBAFC;
extern f32 D_801BBB00;
extern f32 D_801BBB04;
extern f32 D_801BBB08;
typedef struct func_80113148_StructO { u8 pad0[0x24]; struct func_80113148_StructO *unk24; u8 pad28[4]; f32 *unk2C; } func_80113148_StructO;
typedef struct func_80113148_Struct {
    u8 pad0[0x54]; func_80113148_StructO *unk54;
    u8 pad58[0xE0-0x58]; func_80113148_StructO *unkE0; func_80113148_StructO *unkE4; func_80113148_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; func_80113148_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} func_80113148_Struct;
extern func_80113148_Struct D_801BBBF0;
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern s32 func_801084C4(f32, f32, f32, f32, f32, f32);
extern u8 func_801133D0[];
extern void func_80114728();
extern void func_80114758();
extern void func_80119F9C(s16 *, s16 *);
extern void func_8011A724(s32);


typedef struct func_80113AB4_StructPos {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x14];
    f32 unk24, unk28;
    u8 pad2C[4];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} func_80113AB4_StructPos;
typedef struct func_80113AB4_StructNode {
    u8 pad0[0x2C];
    func_80113AB4_StructPos *unk2C;
} func_80113AB4_StructNode;
typedef struct func_80113AB4_StructOuter {
    u8 pad0[0x24];
    func_80113AB4_StructNode *unk24;
} func_80113AB4_StructOuter;
typedef struct func_80113AB4_StructDC {
    u8 pad0[0x5C];
    s32 unk5C;
} func_80113AB4_StructDC;
typedef struct func_80113AB4_StructState {
    u8 pad0[0x40];
    func_80113AB4_StructOuter *unk40;
    u8 pad44[0xDC - 0x44];
    func_80113AB4_StructDC *unkDC;
    func_80113AB4_StructNode *unkE0;
    s32 unkE4;
    func_80113AB4_StructNode *unkE8;
    s32 unkEC, unkF0;
    u8 unkF4, unkF5;
    u8 padF6[0x230 - 0xF6];
    u8 unk230, unk231;
    s16 unk232;
    u8 pad234[0x29C - 0x234];
    f32 unk29C, unk2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 unk2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 unk2B5;
    u8 pad2B6[0x380 - 0x2B6];
    f32 unk380, unk384, unk388;
    u8 pad38C[0x448 - 0x38C];
    func_80113AB4_StructOuter **unk448;
    u8 pad44C[0x1031 - 0x44C];
    u8 unk1031;
} func_80113AB4_StructState;
#define GW (*(func_80113AB4_StructState *)&D_801BBBF0)

extern f32 D_8002FC20(f32);
extern s32 func_8022560C(s32);
extern void func_80233430(s16, f32, f32, s32, s16 *);
extern s32 D_80163A04;
extern f32 D_801639F4;
extern f32 D_801639F8;
extern f32 D_801639FC;
extern u8 D_80163A00;
extern s16 D_801BBAF2;
extern f32 D_801BBB24;
extern f32 D_801BBB28;
extern f32 D_801BBB2C;
extern s16 D_801BBB30[];

typedef struct func_80113AB4_StructVec {
    f32 x, y, z;
} func_80113AB4_StructVec;
#define DPRINT(args) ((void)(args))
#define SQ(x) ((x) * (x))
#define SGN(x) (((x) < 0) ? '-' : ' ')
void func_80113AB4(s32 arg0, s32 arg1) {
    s16 hn[2];
    s16 dh;
    s16 sp78;
    f32 ox;
    f32 oz;
    f32 sp6C;
    func_80113AB4_StructPos *p;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    u8 c;
    s32 sp54;
    s32 d;
    s32 a;
    s32 v;
    s32 w;
    s16 sp42;
    s16 sp40;
    s16 sp3E;
    s16 hd;

    sp54 = GW.unkDC->unk5C;
    if (GW.unk1031 == 15) {
        return;
    }
    GW.unkE8->unk2C->unk24 = GW.unk29C;
    GW.unkE8->unk2C->unk28 = GW.unk2A0;
    if (GW.unk2AD != 0) {
        if (GW.unk2B5 == 1) {
            func_8011A724(1);
            func_8011A7FC();
        } else if (GW.unk2B5 == 2) {
            func_800058DC((void *)arg0, func_801133D0);
            return;
        } else {
            GW.unk2AD = 0;
            GW.unk2B5 = 0;
        }
    }
    if ((GW.unkE0 != NULL) && (GW.unkF0 != 0) && (GW.unkF5 != 0)) {
        if ((GW.unkF0 != 0) && (GW.unk231 != 0)) {
            D_801BBB18 = (*GW.unk448)->unk24->unk2C->unk4;
            D_801BBB00 = D_801BBB18;
            D_801BBB1C = (*GW.unk448)->unk24->unk2C->unk8;
            D_801BBB04 = D_801BBB1C;
            D_801BBB20 = (*GW.unk448)->unk24->unk2C->unkC;
            D_801BBB08 = D_801BBB20;
        }
        if (GW.unk40->unk24 == NULL) {
            D_80163A04 = *(s32 *)(&D_80163A00 + 4) + 1;
            return;
        }
        if (GW.unkF5 == 0) {
            D_80163A04 = *(s32 *)(&D_80163A00 + 4) + 1;
            return;
        }
        D_80163A04 = 0;
        c = GW.unk231;
        if (GW.unk230 == 0) {
            D_801BBAF4 = D_801BBB0C;
            D_801BBAF8 = D_801BBB10;
            D_801BBAFC = D_801BBB14;
        } else {
            D_801BBB0C = GW.unkE0->unk2C->unk4;
            D_801BBAF4 = D_801BBB0C;
            D_801BBB10 = GW.unkE0->unk2C->unk8;
            D_801BBAF8 = D_801BBB10;
            D_801BBB14 = GW.unkE0->unk2C->unkC;
            D_801BBAFC = D_801BBB14;
        }
        if ((c != 0) && ((GW.unk1031 == 10) || (GW.unk1031 == 11) || (GW.unk1031 == 12) || (GW.unk1031 == 14))) {
            DPRINT((0));
        }
        if ((c == 0) || (GW.unk1031 == 10) || (GW.unk1031 == 11) || (GW.unk1031 == 12) || (GW.unk1031 == 14)) {
            D_801BBB00 = D_801BBB18;
            D_801BBB04 = D_801BBB1C;
            D_801BBB08 = D_801BBB20;
        } else {
            D_801BBB18 = (*GW.unk448)->unk24->unk2C->unk4;
            D_801BBB00 = D_801BBB18;
            D_801BBB1C = (*GW.unk448)->unk24->unk2C->unk8;
            D_801BBB04 = D_801BBB1C;
            D_801BBB20 = (*GW.unk448)->unk24->unk2C->unkC;
            D_801BBB08 = D_801BBB20;
        }
        sp6C = D_801BBB00 - D_801BBAF4;
        sp64 = D_801BBB08 - D_801BBAFC;
        sp60 = func_8002FC20(sp6C * sp6C + sp64 * sp64, sp6C);
        sp78 = func_8001EF38(sp64, sp6C);
        p = GW.unkE0->unk2C;
        DPRINT((D_8002FC20(SQ(p->unk4 - D_801639F4) + SQ(p->unkC - D_801639FC))));
        if (D_801636F4 != 0) {
            func_80114728();
        }
        if (D_801636F4 != 0) {
            func_80114758();
        }
        if (D_801636F4 != 0) {
            DPRINT((GW.unk230 ? 1 : 2, GW.unk230, SGN(sp78 & 0x1FFF), ABS(sp78 & 0x1FFF), GW.unk231, sp60));
            if ((GW.unk231 != 0) && (GW.unkF5 != 0) && (GW.unkF4 != 0)) {
                DPRINT((0));
            }
        }
        ox = D_80163984;
        oz = D_801639F8;
        GW.unkE8->unk2C->unk3C = D_80163980 + ((D_801BBAF4 + D_801BBB00) * 0.5 - D_80163980) * 0.25;
        GW.unkE8->unk2C->unk40 = (D_801BBAF8 + D_801BBB04) * 0.5 + 8.0;
        GW.unkE8->unk2C->unk44 = D_80163988 + ((D_801BBAFC + D_801BBB08) * 0.5 - D_80163988) * 0.25;
        hn[1] = (s16)(sp78 - 0x200) & 0x1FFF;
        if (D_801636F4 != 0) {
            DPRINT((hn[1]));
        }
        if ((ox != oz) && (oz != ox)) {
            DPRINT((hn[1], hn[0]));
        }
        if (sp60 > 20.0) {
            sp5C = (((sp60 - 20.0) / 20.0) * 0.25 + 1.0) * 55.0;
        } else {
            sp5C = 55.0f;
        }
        func_80233430(hn[1], sp5C, (((func_80113AB4_StructVec *)D_801BBAF8__func_80113AB4_vec)->x + ((func_80113AB4_StructVec *)D_801BBB00__func_80113AB4_vec)->y) * 0.5 + 8.0, 0, hn);
        if (D_801636F4 != 0) {
            dh = hn[0] - ANGLE;
            w = WRAP(dh);
            DPRINT((ANGLE, hn[0], SGN(w), ABS(w)));
            d = WRAP(dh);
            v = d;
            if (d < 0) {
                if (dh & 0x1000) {
                    v = (dh & 0x1FFF) - 0x2000;
                }
            } else {
                if (dh & 0x1000) {
                    v = (dh & 0x1FFF) - 0x2000;
                }
            }
            if (v) {
                DPRINT((v));
            }
        }
        if (D_801636F4 != 0) {
            dh = hn[0] - ANGLE;
            DPRINT((SGN(dh & 0x1FFF)));
            w = WRAP(dh);
            DPRINT((ANGLE, hn[0], SGN(w), ABS(w)));
            d = WRAP(dh);
            if (d < 0) {
                w = WRAP(dh);
            }
            if (w) {
                DPRINT((w));
            }
        }
        if (D_80163A00 != 0 && func_8022560C(sp54) == 1) {
            if (D_801636F4 != 0) {
                dh = hn[0] - ANGLE;
                v = WRAP(dh);
                DPRINT((SGN(v / 8)));
                d = WRAP(dh);
                DPRINT(((d / 8 < 0) ? -(WRAP(dh) / 8) : (WRAP(dh) / 8)));
            }
            w = ANGLE;
            dh = hn[0] - w;
            if (w != 0) {
                DPRINT((w));
            }
            DPRINT((SGN(dh & 0x1FFF)));
            v = WRAP(dh);
            hn[0] = (s16)(v / 8 + w) & 0x1FFF;
        } else {
            w = ANGLE;
            dh = hn[0] - w;
            if (w != 0) {
                DPRINT((w));
            }
            DPRINT((WRAP(dh), SGN(dh & 0x1FFF)));
            if (*(u32 *)&D_801636F4 != 0) {
                v = WRAP(dh);
                DPRINT((SGN(v / 16)));
                d = WRAP(dh);
                DPRINT(((d / 16 < 0) ? -(WRAP(dh) / 16) : (WRAP(dh) / 16)));
            }
            v = WRAP(dh);
            hn[0] = (s16)(v / 16 + w) & 0x1FFF;
            if (D_801636F4 != 0) {
                DPRINT((hn[0]));
            }
        }
        sp60 = func_8001EB64(hn[0]) * sp5C;
        p = GW.unkE8->unk2C;
        p->unk30 = p->unk3C - sp60;
        GW.unkE8->unk2C->unk34 = (D_801BBAF8 + D_801BBB04) * 0.5 + 35.0;
        sp60 = func_8001EAD0(hn[0]) * sp5C;
        p = GW.unkE8->unk2C;
        p->unk38 = p->unk44 - sp60;
        p = GW.unkE8->unk2C;
        if (func_801084C4(p->unk3C, p->unk40, p->unk44, p->unk30, p->unk34, p->unk38) != 0) {
            GW.unkE8->unk2C->unk30 = GW.unk380;
            GW.unkE8->unk2C->unk38 = GW.unk388;
        }
        ANGLE = hn[0];
        D_80163980 = GW.unkE8->unk2C->unk3C;
        D_80163984 = GW.unkE8->unk2C->unk40;
        D_80163988 = GW.unkE8->unk2C->unk44;
        p = GW.unkE8->unk2C;
        hd = (d = func_8001EF38(D_801BBAFC - p->unk38, D_801BBAF4 - p->unk30));
        v = d - hn[0];
        v = (s16)v;
        if (v & 0x1000) {
            a = (s16)((v & 0x1FFF) - 0x2000);
        } else {
            a = (s16)(v & 0x1FFF);
        }
        if (d) {
            DPRINT((d));
        }
        if (a > 0x180) {
            a = (s16)(hd - 0x180);
            sp60 = func_8001EB64(a);
            p = GW.unkE8->unk2C;
            p->unk3C = sp60 * sp5C + p->unk30;
            sp60 = func_8001EAD0(a);
            p = GW.unkE8->unk2C;
            p->unk44 = sp60 * sp5C + p->unk38;
        } else if (a < -0x180) {
            a = (s16)(hd + 0x180);
            sp60 = func_8001EB64(a);
            p = GW.unkE8->unk2C;
            p->unk3C = sp60 * sp5C + p->unk30;
            sp60 = func_8001EAD0(a);
            p = GW.unkE8->unk2C;
            p->unk44 = sp60 * sp5C + p->unk38;
        }
        p = GW.unkE8->unk2C;
        sp42 = func_8001EF38(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
        p = GW.unkE8->unk2C;
        if ((s16)(sp42 - func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1000) {
            p = GW.unkE8->unk2C;
            sp40 = func_8001EF38(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
            p = GW.unkE8->unk2C;
            D_8016398C = ((s16)(sp40 - func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF) - 0x2000;
        } else {
            p = GW.unkE8->unk2C;
            sp3E = func_8001EF38(D_801BBB08 - p->unk38, D_801BBB00 - p->unk30);
            p = GW.unkE8->unk2C;
            D_8016398C = (s16)(sp3E - func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30)) & 0x1FFF;
        }
        GW.unk232 = hn[0];
        p = GW.unkE8->unk2C;
        D_801BBB24 = p->unk30;
        D_801BBB28 = p->unk34;
        D_801BBB2C = p->unk38;
        func_80119F9C(D_801BBB30, &D_801BBAF2);
        p = (func_80113AB4_StructPos *)GW.unkE0->unk2C;
        D_801639F4 = p->unk4;
        D_801639F8 = p->unk8;
        D_801639FC = p->unkC;
    }
}
#undef ABS
#undef ANGLE
#undef WRAP
#undef GW
#undef DPRINT
#undef SQ
#undef SGN
#undef D_8002FC20
#undef D_8016398C
#undef D_801639F4
#undef D_801639F8
#undef D_801639FC
#undef D_80163A00
#undef D_80163A04
#undef D_801BBAF2
#undef D_801BBAF4
#undef D_801BBAF8
#undef D_801BBAFC
#undef D_801BBB00
#undef D_801BBB04
#undef D_801BBB08
#undef D_801BBB24
#undef D_801BBB28
#undef D_801BBB2C
#undef D_801BBB30
#undef D_801BBBF0
#undef func_8001EAD0
#undef func_8001EB64
#undef func_8001EF38
#undef func_8002FC20
#undef func_801084C4
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801133D0
#undef func_80114728
#undef func_80114758
#undef func_80119F9C
#undef func_8011A724
#undef func_8022560C
#undef func_80233430

#define D_801BCC21 D_801BCC21__func_80114728


extern u8 D_801BCC21;
extern u8 jtbl_80188048[];

void func_80114728(void)
{
    switch (D_801BCC21) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
        break;
    }
}
#undef D_801BCC21

#define D_801BBCCC D_801BBCCC__func_80114758
#define func_8022560C func_8022560C__func_80114758


typedef struct func_80114758_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} func_80114758_Struct;

extern func_80114758_Struct *D_801BBCCC;
extern u16 func_8022560C(s32);

void func_80114758(void)
{
    s32 value;

    value = func_8022560C(D_801BBCCC->unk5C);
    if (value >= 0x27) {
        if (value != 0xFF) {
            return;
        }
    } else {
        switch (value + 6) {
        case 6: case 7: case 8: case 9: case 10:
        case 11: case 12: case 13: case 14: case 15:
        case 16: case 17: case 18: case 19: case 20:
        case 21: case 22: case 23: case 24: case 25:
        case 26: case 27: case 28: case 29: case 30:
        case 31: case 32: case 33: case 34: case 35:
        case 36: case 37: case 38: case 39: case 40:
        case 41: case 42: case 43: case 44:
            break;
        }
    }
}
#undef D_801BBCCC
#undef func_8022560C

typedef struct { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[8]; f32 unk18; f32 unk1C; f32 unk20; } func_801147C0_S4;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; func_801147C0_S4 *unk30; } func_801147C0_S5;
typedef struct { u8 pad0[4]; func_801147C0_S5 *unk4; } func_801147C0_S1;
extern u8 D_80163A70[];
extern u8 D_80163A80[];
extern s16 D_80163A18;
extern f32 D_8018848C;
extern void func_800023A8();
extern void func_80002364();
extern void func_8012C89C();
extern void func_801149C4();
extern void func_801152B8(void);
extern void func_80006214(void *);
extern void func_8011A724(s32);
extern void func_8011AA0C(s32, void (*)(s32, s32), void (*)());
void func_80114980(s32 arg0, s32 arg1);
void func_801147C0(func_80113148_StructO *arg0, func_801147C0_S1 *arg1) {
    func_801147C0_S4 *t;
    func_80005E44(arg0, D_80163A70);
    func_80005E44(arg0, D_80163A80);
    func_80006214(arg0);
    D_801BBBF0.unkE8 = (D_801BBBF0.unkE4 = D_801BBBF0.unk54 = arg0)->unk24;
    arg1->unk4->unk22 = 0;
    func_8011A724(0);
    D_80163A18 = 0;
    func_800023A8(3);
    func_80002364(0xC000, 0xA, 0, 3);
    func_8012C89C(arg0, 1, 0xCA, 1);
    arg1->unk4->unk30->unk20 = (0.005f);
    t = arg1->unk4->unk30;
    t->unk1C = t->unk20;
    arg1->unk4->unk30->unk18 = t->unk20;
    arg1->unk4->unk30->unk4 = D_801BBBF0.unkE8->unk2C[15];
    arg1->unk4->unk30->unk8 = D_801BBBF0.unkE8->unk2C[16];
    arg1->unk4->unk30->unkC = D_801BBBF0.unkE8->unk2C[17];
    D_801BBBF0.unkE8->unk2C[9] = D_801BBBF0.unk29C;
    D_801BBBF0.unkE8->unk2C[10] = D_801BBBF0.unk2A0;
    if (((u8 *)&D_801BBBF0)[0x2B5] == 1) {
        func_801152B8();
        func_8011A7FC();
        func_800058DC(arg0, func_801149C4);
        return;
    }
    if (((u8 *)&D_801BBBF0)[0x2B5] == 2) {
        func_8011AA0C((s32)arg0, func_80114980, func_801149C4);
        return;
    }
    func_800058DC(arg0, func_801149C4);
}


extern s32 func_8011A3D4(void);
extern void func_801152B8(void);
extern void func_8011AA88(s32 arg0, void (*arg1)(void));
extern void func_801149C4();

void func_80114980(s32 arg0, s32 arg1) {
    if (func_8011A3D4() == 0) {
        func_801152B8();
        func_8011AA88(arg0, func_801149C4);
    }
}

#define D_8011A148 D_8011A148__func_801149C4
#define D_80163800 D_80163800__func_801149C4
#define D_80163804 D_80163804__func_801149C4
#define D_80163808 D_80163808__func_801149C4
#define D_8016380C D_8016380C__func_801149C4
#define D_80163810 D_80163810__func_801149C4
#define D_80163814 D_80163814__func_801149C4
#define D_80163818 D_80163818__func_801149C4
#define D_8016381C D_8016381C__func_801149C4
#define D_80163820 D_80163820__func_801149C4
#define D_80163824 D_80163824__func_801149C4
#define D_80163828 D_80163828__func_801149C4
#define D_8016382C D_8016382C__func_801149C4
#define D_80163830 D_80163830__func_801149C4
#define D_80163834 D_80163834__func_801149C4
#define D_80163838 D_80163838__func_801149C4
#define D_8016383C D_8016383C__func_801149C4
#define D_80163840 D_80163840__func_801149C4
#define D_80163844 D_80163844__func_801149C4
#define D_80163848 D_80163848__func_801149C4
#define D_8016384C D_8016384C__func_801149C4
#define D_80163850 D_80163850__func_801149C4
#define D_80163854 D_80163854__func_801149C4
#define D_80163858 D_80163858__func_801149C4
#define D_8016385C D_8016385C__func_801149C4
#define D_80163860 D_80163860__func_801149C4
#define D_80163864 D_80163864__func_801149C4
#define D_80163868 D_80163868__func_801149C4
#define D_8016386C D_8016386C__func_801149C4
#define D_80163870 D_80163870__func_801149C4
#define D_80163874 D_80163874__func_801149C4
#define D_80163878 D_80163878__func_801149C4
#define D_8016387C D_8016387C__func_801149C4
#define D_80163880 D_80163880__func_801149C4
#define D_80163884 D_80163884__func_801149C4
#define D_80163A10 D_80163A10__func_801149C4
#define D_80163A14 D_80163A14__func_801149C4
#define D_80163A90 D_80163A90__func_801149C4
#define D_8018828C D_8018828C__func_801149C4
#define D_801882AC D_801882AC__func_801149C4
#define D_801882B0 D_801882B0__func_801149C4
#define D_801882B4 D_801882B4__func_801149C4
#define D_801882B8 D_801882B8__func_801149C4
#define D_801882BC D_801882BC__func_801149C4
#define D_801882C0 D_801882C0__func_801149C4
#define D_801882C4 D_801882C4__func_801149C4
#define D_801882C8 D_801882C8__func_801149C4
#define D_801882CC D_801882CC__func_801149C4
#define D_801882D0 D_801882D0__func_801149C4
#define D_801882D4 D_801882D4__func_801149C4
#define D_801882DC D_801882DC__func_801149C4
#define D_801882E0 D_801882E0__func_801149C4
#define D_801882E4 D_801882E4__func_801149C4
#define D_801882EC D_801882EC__func_801149C4
#define D_801882F0 D_801882F0__func_801149C4
#define D_801882F4 D_801882F4__func_801149C4
#define D_801882FC D_801882FC__func_801149C4
#define D_80188304 D_80188304__func_801149C4
#define D_80188308 D_80188308__func_801149C4
#define D_801BBBF0 D_801BBBF0__func_801149C4
#define func_8001DFFC func_8001DFFC__func_801149C4
#define func_8001EF38 func_8001EF38__func_801149C4
#define func_80113148_Struct func_80113148_Struct__func_801149C4
#define func_80113148_StructO func_80113148_StructO__func_801149C4
#define func_801147C0_S1 func_801147C0_S1__func_801149C4
#define func_801147C0_S4 func_801147C0_S4__func_801149C4
#define func_801147C0_S5 func_801147C0_S5__func_801149C4
#define func_80119F9C func_80119F9C__func_801149C4
#define func_8011A0F0 func_8011A0F0__func_801149C4
extern s16 D_80163A10;
extern s16 D_80163A14;
typedef struct func_80113148_StructO { u8 pad0[0x24]; struct func_80113148_StructO *unk24; u8 pad28[4]; f32 *unk2C; } func_80113148_StructO;
typedef struct func_80113148_Struct {
    u8 pad0[0x54]; func_80113148_StructO *unk54;
    u8 pad58[0xE0-0x58]; func_80113148_StructO *unkE0; func_80113148_StructO *unkE4; func_80113148_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; func_80113148_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} func_80113148_Struct;
extern func_80113148_Struct D_801BBBF0;
extern s32 func_8001EF38(f32, f32);
typedef struct { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[8]; f32 unk18; f32 unk1C; f32 unk20; } func_801147C0_S4;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; func_801147C0_S4 *unk30; } func_801147C0_S5;
typedef struct { u8 pad0[4]; func_801147C0_S5 *unk4; } func_801147C0_S1;
extern void func_80119F9C(s16 *, s16 *);
extern void func_8011A0F0(s16 *);


typedef struct func_801149C4_StructP {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[4];
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} func_801149C4_StructP;

typedef struct func_801149C4_StructE {
    u8 pad0[0x2C];
    func_801149C4_StructP *unk2C;
} func_801149C4_StructE;

typedef struct func_801149C4_StructG {
    u8 pad0[0x7E];
    u16 unk7E;
    u16 unk80;
    u8 pad82[6];
    u16 unk88;
    u8 pad8A[0xE8 - 0x8A];
    func_801149C4_StructE *unkE8;
    u8 padEC[0x232 - 0xEC];
    s16 unk232;
    u8 pad234[0x29C - 0x234];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 unk2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 unk2B5;
} func_801149C4_StructG;

typedef struct func_801149C4_StructD {
    s32 a[7];
} func_801149C4_StructD;

#define X (*(func_801149C4_StructG *)&D_801BBBF0)
extern void func_8001DFFC();
extern void D_8011A148(s16, s16, s16, f32 *, f32 *, f32 *);
extern func_801149C4_StructD D_80163A90;
extern u8 D_80163800[];
extern u8 D_80163804[];
extern u8 D_80163808[];
extern u8 D_8016380C[];
extern u8 D_80163810[];
extern u8 D_80163814[];
extern u8 D_80163818[];
extern u8 D_8016381C[];
extern u8 D_80163820[];
extern u8 D_80163824[];
extern u8 D_80163828[];
extern u8 D_8016382C[];
extern u8 D_80163830[];
extern u8 D_80163834[];
extern u8 D_80163838[];
extern u8 D_8016383C[];
extern u8 D_80163840[];
extern u8 D_80163844[];
extern u8 D_80163848[];
extern u8 D_8016384C[];
extern u8 D_80163850[];
extern u8 D_80163854[];
extern u8 D_80163858[];
extern u8 D_8016385C[];
extern u8 D_80163860[];
extern u8 D_80163864[];
extern u8 D_80163868[];
extern u8 D_8016386C[];
extern u8 D_80163870[];
extern u8 D_80163874[];
extern u8 D_80163878[];
extern u8 D_8016387C[];
extern u8 D_80163880[];
extern u8 D_80163884[];

extern u8 D_8018828C[];
extern u8 D_801882AC[];
extern u8 D_801882B0[];
extern u8 D_801882B4[];
extern u8 D_801882B8[];
extern u8 D_801882BC[];
extern u8 D_801882C0[];
extern u8 D_801882C4[];
extern u8 D_801882C8[];
extern u8 D_801882CC[];
extern u8 D_801882D0[];
extern u8 D_801882D4[];
extern u8 D_801882DC[];
extern u8 D_801882E0[];
extern u8 D_801882E4[];
extern u8 D_801882EC[];
extern u8 D_801882F0[];
extern u8 D_801882F4[];
extern u8 D_801882FC[];
extern u8 D_80188304[];
extern u8 D_80188308[];

#undef D_8011A148
#undef D_80163800
#undef D_80163804
#undef D_80163808
#undef D_8016380C
#undef D_80163810
#undef D_80163814
#undef D_80163818
#undef D_8016381C
#undef D_80163820
#undef D_80163824
#undef D_80163828
#undef D_8016382C
#undef D_80163830
#undef D_80163834
#undef D_80163838
#undef D_8016383C
#undef D_80163840
#undef D_80163844
#undef D_80163848
#undef D_8016384C
#undef D_80163850
#undef D_80163854
#undef D_80163858
#undef D_8016385C
#undef D_80163860
#undef D_80163864
#undef D_80163868
#undef D_8016386C
#undef D_80163870
#undef D_80163874
#undef D_80163878
#undef D_8016387C
#undef D_80163880
#undef D_80163884
#undef D_80163A10
#undef D_80163A14
#undef D_80163A90
#undef D_8018828C
#undef D_801882AC
#undef D_801882B0
#undef D_801882B4
#undef D_801882B8
#undef D_801882BC
#undef D_801882C0
#undef D_801882C4
#undef D_801882C8
#undef D_801882CC
#undef D_801882D0
#undef D_801882D4
#undef D_801882DC
#undef D_801882E0
#undef D_801882E4
#undef D_801882EC
#undef D_801882F0
#undef D_801882F4
#undef D_801882FC
#undef D_80188304
#undef D_80188308
#undef D_801BBBF0
#undef X
#undef func_8001DFFC
#undef func_8001EF38
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801147C0_S1
#undef func_801147C0_S4
#undef func_801147C0_S5
#undef func_80119F9C
#undef func_8011A0F0
#define D_8011A148 D_8011A148__func_801149C4_370f798a
#define D_80163800 D_80163800__func_801149C4_370f798a
#define D_80163804 D_80163804__func_801149C4_370f798a
#define D_80163808 D_80163808__func_801149C4_370f798a
#define D_8016380C D_8016380C__func_801149C4_370f798a
#define D_80163810 D_80163810__func_801149C4_370f798a
#define D_80163814 D_80163814__func_801149C4_370f798a
#define D_80163818 D_80163818__func_801149C4_370f798a
#define D_8016381C D_8016381C__func_801149C4_370f798a
#define D_80163820 D_80163820__func_801149C4_370f798a
#define D_80163824 D_80163824__func_801149C4_370f798a
#define D_80163828 D_80163828__func_801149C4_370f798a
#define D_8016382C D_8016382C__func_801149C4_370f798a
#define D_80163830 D_80163830__func_801149C4_370f798a
#define D_80163834 D_80163834__func_801149C4_370f798a
#define D_80163838 D_80163838__func_801149C4_370f798a
#define D_8016383C D_8016383C__func_801149C4_370f798a
#define D_80163840 D_80163840__func_801149C4_370f798a
#define D_80163844 D_80163844__func_801149C4_370f798a
#define D_80163848 D_80163848__func_801149C4_370f798a
#define D_8016384C D_8016384C__func_801149C4_370f798a
#define D_80163850 D_80163850__func_801149C4_370f798a
#define D_80163854 D_80163854__func_801149C4_370f798a
#define D_80163858 D_80163858__func_801149C4_370f798a
#define D_8016385C D_8016385C__func_801149C4_370f798a
#define D_80163860 D_80163860__func_801149C4_370f798a
#define D_80163864 D_80163864__func_801149C4_370f798a
#define D_80163868 D_80163868__func_801149C4_370f798a
#define D_8016386C D_8016386C__func_801149C4_370f798a
#define D_80163870 D_80163870__func_801149C4_370f798a
#define D_80163874 D_80163874__func_801149C4_370f798a
#define D_80163878 D_80163878__func_801149C4_370f798a
#define D_8016387C D_8016387C__func_801149C4_370f798a
#define D_80163880 D_80163880__func_801149C4_370f798a
#define D_80163884 D_80163884__func_801149C4_370f798a
#define D_80163A10 D_80163A10__func_801149C4_370f798a
#define D_80163A14 D_80163A14__func_801149C4_370f798a
#define D_80163A90 D_80163A90__func_801149C4_370f798a
#define D_8018828C D_8018828C__func_801149C4_370f798a
#define D_801882AC D_801882AC__func_801149C4_370f798a
#define D_801882B0 D_801882B0__func_801149C4_370f798a
#define D_801882B4 D_801882B4__func_801149C4_370f798a
#define D_801882B8 D_801882B8__func_801149C4_370f798a
#define D_801882BC D_801882BC__func_801149C4_370f798a
#define D_801882C0 D_801882C0__func_801149C4_370f798a
#define D_801882C4 D_801882C4__func_801149C4_370f798a
#define D_801882C8 D_801882C8__func_801149C4_370f798a
#define D_801882CC D_801882CC__func_801149C4_370f798a
#define D_801882D0 D_801882D0__func_801149C4_370f798a
#define D_801882D4 D_801882D4__func_801149C4_370f798a
#define D_801882DC D_801882DC__func_801149C4_370f798a
#define D_801882E0 D_801882E0__func_801149C4_370f798a
#define D_801882E4 D_801882E4__func_801149C4_370f798a
#define D_801882EC D_801882EC__func_801149C4_370f798a
#define D_801882F0 D_801882F0__func_801149C4_370f798a
#define D_801882F4 D_801882F4__func_801149C4_370f798a
#define D_801882FC D_801882FC__func_801149C4_370f798a
#define D_80188304 D_80188304__func_801149C4_370f798a
#define D_80188308 D_80188308__func_801149C4_370f798a
#define D_801BBBF0 D_801BBBF0__func_801149C4_370f798a
#define func_8001DFFC func_8001DFFC__func_801149C4_370f798a
#define func_8001EF38 func_8001EF38__func_801149C4_370f798a
#define func_80113148_Struct func_80113148_Struct__func_801149C4_370f798a
#define func_80113148_StructO func_80113148_StructO__func_801149C4_370f798a
#define func_801147C0_S1 func_801147C0_S1__func_801149C4_370f798a
#define func_801147C0_S4 func_801147C0_S4__func_801149C4_370f798a
#define func_801147C0_S5 func_801147C0_S5__func_801149C4_370f798a
#define func_801149C4_StructD func_801149C4_StructD__func_801149C4_370f798a
#define func_801149C4_StructE func_801149C4_StructE__func_801149C4_370f798a
#define func_801149C4_StructG func_801149C4_StructG__func_801149C4_370f798a
#define func_801149C4_StructP func_801149C4_StructP__func_801149C4_370f798a
#define func_80119F9C func_80119F9C__func_801149C4_370f798a
#define func_8011A0F0 func_8011A0F0__func_801149C4_370f798a
extern s16 D_80163A10;
extern s16 D_80163A14;
typedef struct func_80113148_StructO { u8 pad0[0x24]; struct func_80113148_StructO *unk24; u8 pad28[4]; f32 *unk2C; } func_80113148_StructO;
typedef struct func_80113148_Struct {
    u8 pad0[0x54]; func_80113148_StructO *unk54;
    u8 pad58[0xE0-0x58]; func_80113148_StructO *unkE0; func_80113148_StructO *unkE4; func_80113148_StructO *unkE8;
    u8 padEC[4]; s32 unkF0; u8 padF4; u8 unkF5;
    u8 padF6[0x299-0xF6]; u8 unk299; u8 pad29A[2]; f32 unk29C; f32 unk2A0;
    u8 pad2A4[0x448-0x2A4]; func_80113148_StructO **unk448;
    u8 pad44C[0x1031-0x44C]; u8 unk1031;
} func_80113148_Struct;
extern func_80113148_Struct D_801BBBF0;
extern s32 func_8001EF38(f32, f32);
typedef struct { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[8]; f32 unk18; f32 unk1C; f32 unk20; } func_801147C0_S4;
typedef struct { u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; func_801147C0_S4 *unk30; } func_801147C0_S5;
typedef struct { u8 pad0[4]; func_801147C0_S5 *unk4; } func_801147C0_S1;
extern void func_80119F9C(s16 *, s16 *);
extern void func_8011A0F0(s16 *);


typedef struct func_801149C4_StructP {
    u8 pad0[0x1C];
    f32 unk1C;
    u8 pad20[4];
    f32 unk24;
    f32 unk28;
    u8 pad2C[4];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    f32 unk50;
} func_801149C4_StructP;

typedef struct func_801149C4_StructE {
    u8 pad0[0x2C];
    func_801149C4_StructP *unk2C;
} func_801149C4_StructE;

typedef struct func_801149C4_StructG {
    u8 pad0[0x7E];
    u16 unk7E;
    u16 unk80;
    u8 pad82[6];
    u16 unk88;
    u8 pad8A[0xE8 - 0x8A];
    func_801149C4_StructE *unkE8;
    u8 padEC[0x232 - 0xEC];
    s16 unk232;
    u8 pad234[0x29C - 0x234];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0x2AD - 0x2A4];
    u8 unk2AD;
    u8 pad2AE[0x2B5 - 0x2AE];
    u8 unk2B5;
} func_801149C4_StructG;

typedef struct func_801149C4_StructD {
    s32 a[7];
} func_801149C4_StructD;

#define X (*(func_801149C4_StructG *)&D_801BBBF0)
extern void func_8001DFFC();
extern void D_8011A148(s16, s16, s16, f32 *, f32 *, f32 *);
extern func_801149C4_StructD D_80163A90;
extern u8 D_80163800[];
extern u8 D_80163804[];
extern u8 D_80163808[];
extern u8 D_8016380C[];
extern u8 D_80163810[];
extern u8 D_80163814[];
extern u8 D_80163818[];
extern u8 D_8016381C[];
extern u8 D_80163820[];
extern u8 D_80163824[];
extern u8 D_80163828[];
extern u8 D_8016382C[];
extern u8 D_80163830[];
extern u8 D_80163834[];
extern u8 D_80163838[];
extern u8 D_8016383C[];
extern u8 D_80163840[];
extern u8 D_80163844[];
extern u8 D_80163848[];
extern u8 D_8016384C[];
extern u8 D_80163850[];
extern u8 D_80163854[];
extern u8 D_80163858[];
extern u8 D_8016385C[];
extern u8 D_80163860[];
extern u8 D_80163864[];
extern u8 D_80163868[];
extern u8 D_8016386C[];
extern u8 D_80163870[];
extern u8 D_80163874[];
extern u8 D_80163878[];
extern u8 D_8016387C[];
extern u8 D_80163880[];
extern u8 D_80163884[];

extern u8 D_8018828C[];
extern u8 D_801882AC[];
extern u8 D_801882B0[];
extern u8 D_801882B4[];
extern u8 D_801882B8[];
extern u8 D_801882BC[];
extern u8 D_801882C0[];
extern u8 D_801882C4[];
extern u8 D_801882C8[];
extern u8 D_801882CC[];
extern u8 D_801882D0[];
extern u8 D_801882D4[];
extern u8 D_801882DC[];
extern u8 D_801882E0[];
extern u8 D_801882E4[];
extern u8 D_801882EC[];
extern u8 D_801882F0[];
extern u8 D_801882F4[];
extern u8 D_801882FC[];
extern u8 D_80188304[];
extern u8 D_80188308[];

void func_801149C4(s32 arg0, func_801147C0_S1 *arg1) {
    func_801149C4_StructD sp44;
    f32 var_fv0;
    f32 fv1;
    s32 abc;
    func_801149C4_StructP *p;

    sp44 = D_80163A90;
    X.unkE8->unk2C->unk24 = X.unk29C;
    X.unkE8->unk2C->unk28 = X.unk2A0;
    if (X.unk2AD != 0) {
        if (X.unk2B5 == 1) {
            func_8011A1B8(1);
            func_801152B8();
            func_8011A7FC();
        } else if (X.unk2B5 == 2) {
            func_8011AA0C(arg0, func_80114980, func_801149C4);
            return;
        } else {
            X.unk2AD = 0;
            X.unk2B5 = 0;
        }
    }
    func_8011A0F0(&D_80163A18);
    func_8001DFFC(0, 0x14, 0x14, D_8018828C);
    func_8001DFFC(1, 0x14, 0x1E, D_801882AC);
    func_8001DFFC(2, 0x14, 0x1E, D_801882B0);
    func_8001DFFC(3, 0x14, 0x1E, D_801882B4);
    func_8001DFFC(4, 0x14, 0x1E, D_801882B8);
    func_8001DFFC(5, 0x14, 0x1E, D_801882BC);
    func_8001DFFC(6, 0x14, 0x1E, D_801882C0);
    func_8001DFFC(7, 0x14, 0x1E, D_801882C4);
    func_8001DFFC(8, 0x14, 0x1E, D_801882C8);
    func_8001DFFC(9, 0x14, 0x1E, D_801882CC);
    if ((X.unk80 & 0x800) || (X.unk88 & 0x800)) {
        if ((*(u8 *)&D_80163800[700]) <= 0) {
            (*(u8 *)&D_80163804[696]) = 3;
        } else {
            (*(u8 *)&D_80163808[692]) = (*(u8 *)&D_8016380C[688]) - 1;
        }
    }
    if ((X.unk80 & 0x400) || (X.unk88 & 0x400)) {
        if ((*(u8 *)&D_80163810[684]) >= 3) {
            (*(u8 *)&D_80163814[680]) = 0;
        } else {
            (*(u8 *)&D_80163818[676]) = (*(u8 *)&D_8016381C[672]) + 1;
        }
    }
    if ((X.unk80 & 0x200) || (X.unk88 & 0x200)) {
        if ((*(u8 *)&D_80163820[664]) <= 0) {
            (*(u8 *)&D_80163824[660]) = 2;
        } else {
            (*(u8 *)&D_80163828[656]) = (*(u8 *)&D_8016382C[652]) - 1;
        }
        if (((*(u8 *)&D_80163830[652]) == 0) || ((*(u8 *)&D_80163830[652]) == 1)) {
            (*(u8 *)&D_80163834[652]) = (*(u8 *)&D_80163838[640]);
        }
    }
    abc = (*(u8 *)&D_8016383C[640]);
    if ((X.unk80 & 0x100) || (X.unk88 & 0x100)) {
        if ((*(u8 *)&D_80163840[632]) >= 2) {
            (*(u8 *)&D_80163844[628]) = 0;
        } else {
            (*(u8 *)&D_80163848[624]) = (*(u8 *)&D_8016384C[620]) + 1;
        }
        if ((abc == 0) || (abc == 1)) {
            (*(u8 *)&D_80163850[624]) = (*(u8 *)&D_80163854[612]);
        }
    }
    if ((abc == 2) || (abc == 3)) {
        (*(u8 *)&D_80163858[608]) = 0;
    } else {
        (*(u8 *)&D_8016385C[604]) = (*(u8 *)&D_80163860[608]);
    }
    func_8001DFFC(1, (s16)(((*(u8 *)&D_80163864[596]) * 0x32) + 0x2D), (s16)((abc * 0xA) + 0x1E), D_801882D0);
    if (X.unk7E & 0x20) {
        (*(s32 *)&D_80163868[604]) = (*(s32 *)&D_8016386C[600]) - 1;
    }
    if (X.unk7E & 0x10) {
        (*(s32 *)&D_80163870[596]) = (*(s32 *)&D_80163874[592]) + 1;
    }
    func_8001DFFC(2, 0x14, 0x1E, D_801882D4, (s32)X.unkE8->unk2C->unk30);
    func_8001DFFC(3, 0x66, 0x1E, D_801882DC, (s32)X.unkE8->unk2C->unk34);
    func_8001DFFC(4, 0x98, 0x1E, D_801882E0, (s32)X.unkE8->unk2C->unk38);
    func_8001DFFC(5, 0x14, 0x28, D_801882E4, (s32)X.unkE8->unk2C->unk3C);
    func_8001DFFC(6, 0x66, 0x28, D_801882EC, (s32)X.unkE8->unk2C->unk40);
    func_8001DFFC(7, 0x98, 0x28, D_801882F0, (s32)X.unkE8->unk2C->unk44);
    func_8001DFFC(8, 0x14, 0x32, D_801882F4, (s32)X.unkE8->unk2C->unk1C);
    func_8001DFFC(9, 0x14, 0x3C, D_801882FC, arg1->unk4->unk22 != 0 ? D_80188304 : D_80188308);
    if (X.unk7E & 0x10) {
        var_fv0 = 10.0f;
    } else {
        var_fv0 = 1.0f;
    }
    if (X.unk80 & 0x8000) {
        switch ((u8)((*(u8 *)&D_80163878[576]) + ((*(u8 *)&D_8016387C[576]) * 3))) {
        case 0:
            p = X.unkE8->unk2C;
            p->unk30 = p->unk30 + var_fv0;
            break;
        case 1:
            p = X.unkE8->unk2C;
            p->unk34 = p->unk34 + var_fv0;
            break;
        case 2:
            p = X.unkE8->unk2C;
            p->unk38 = p->unk38 + var_fv0;
            break;
        case 3:
            p = X.unkE8->unk2C;
            p->unk3C = p->unk3C + var_fv0;
            break;
        case 4:
            p = X.unkE8->unk2C;
            p->unk40 = p->unk40 + var_fv0;
            break;
        case 5:
            p = X.unkE8->unk2C;
            p->unk44 = p->unk44 + var_fv0;
            break;
        case 6:
            p = X.unkE8->unk2C;
            fv1 = p->unk1C + var_fv0;
            if (fv1 < 360.0f) {
                p->unk1C = fv1;
            }
            break;
        case 9:
            arg1->unk4->unk22 = 1;
            break;
        }
    }
    if (X.unk80 & 0x4000) {
        switch ((u8)((*(u8 *)&D_80163880[568]) + ((*(u8 *)&D_80163884[568]) * 3))) {
        case 0:
            p = X.unkE8->unk2C;
            p->unk30 = p->unk30 - var_fv0;
            break;
        case 1:
            p = X.unkE8->unk2C;
            p->unk34 = p->unk34 - var_fv0;
            break;
        case 2:
            p = X.unkE8->unk2C;
            p->unk38 = p->unk38 - var_fv0;
            break;
        case 3:
            p = X.unkE8->unk2C;
            p->unk3C = p->unk3C - var_fv0;
            break;
        case 4:
            p = X.unkE8->unk2C;
            p->unk40 = p->unk40 - var_fv0;
            break;
        case 5:
            p = X.unkE8->unk2C;
            p->unk44 = p->unk44 - var_fv0;
            break;
        case 6:
            p = X.unkE8->unk2C;
            if (var_fv0 < p->unk1C) {
                p->unk1C = p->unk1C - var_fv0;
            }
            break;
        case 9:
            arg1->unk4->unk22 = 0;
            break;
        }
    }
    arg1->unk4->unk30->unk4 = X.unkE8->unk2C->unk3C;
    arg1->unk4->unk30->unk8 = X.unkE8->unk2C->unk40;
    arg1->unk4->unk30->unkC = X.unkE8->unk2C->unk44;
    p = X.unkE8->unk2C;
    X.unk232 = func_8001EF38(p->unk44 - p->unk38, p->unk3C - p->unk30);
    func_80119F9C(&D_80163A10, &D_80163A14);
    p = X.unkE8->unk2C;
    D_8011A148(D_80163A10, D_80163A14, D_80163A18, &p->unk48, &p->unk4C, &p->unk50);
    if (X.unk80 & 0x20) {
        if (X.unk80 & 0x40) {
            abc = X.unk88;
        }
    }
}
#undef X
#undef D_8011A148
#undef D_80163800
#undef D_80163804
#undef D_80163808
#undef D_8016380C
#undef D_80163810
#undef D_80163814
#undef D_80163818
#undef D_8016381C
#undef D_80163820
#undef D_80163824
#undef D_80163828
#undef D_8016382C
#undef D_80163830
#undef D_80163834
#undef D_80163838
#undef D_8016383C
#undef D_80163840
#undef D_80163844
#undef D_80163848
#undef D_8016384C
#undef D_80163850
#undef D_80163854
#undef D_80163858
#undef D_8016385C
#undef D_80163860
#undef D_80163864
#undef D_80163868
#undef D_8016386C
#undef D_80163870
#undef D_80163874
#undef D_80163878
#undef D_8016387C
#undef D_80163880
#undef D_80163884
#undef D_80163A10
#undef D_80163A14
#undef D_80163A90
#undef D_8018828C
#undef D_801882AC
#undef D_801882B0
#undef D_801882B4
#undef D_801882B8
#undef D_801882BC
#undef D_801882C0
#undef D_801882C4
#undef D_801882C8
#undef D_801882CC
#undef D_801882D0
#undef D_801882D4
#undef D_801882DC
#undef D_801882E0
#undef D_801882E4
#undef D_801882EC
#undef D_801882F0
#undef D_801882F4
#undef D_801882FC
#undef D_80188304
#undef D_80188308
#undef D_801BBBF0
#undef func_8001DFFC
#undef func_8001EF38
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801147C0_S1
#undef func_801147C0_S4
#undef func_801147C0_S5
#undef func_801149C4_StructD
#undef func_801149C4_StructE
#undef func_801149C4_StructG
#undef func_801149C4_StructP
#undef func_80119F9C
#undef func_8011A0F0
#define D_8011A148 D_8011A148__func_801149C4
#define D_80163800 D_80163800__func_801149C4
#define D_80163804 D_80163804__func_801149C4
#define D_80163808 D_80163808__func_801149C4
#define D_8016380C D_8016380C__func_801149C4
#define D_80163810 D_80163810__func_801149C4
#define D_80163814 D_80163814__func_801149C4
#define D_80163818 D_80163818__func_801149C4
#define D_8016381C D_8016381C__func_801149C4
#define D_80163820 D_80163820__func_801149C4
#define D_80163824 D_80163824__func_801149C4
#define D_80163828 D_80163828__func_801149C4
#define D_8016382C D_8016382C__func_801149C4
#define D_80163830 D_80163830__func_801149C4
#define D_80163834 D_80163834__func_801149C4
#define D_80163838 D_80163838__func_801149C4
#define D_8016383C D_8016383C__func_801149C4
#define D_80163840 D_80163840__func_801149C4
#define D_80163844 D_80163844__func_801149C4
#define D_80163848 D_80163848__func_801149C4
#define D_8016384C D_8016384C__func_801149C4
#define D_80163850 D_80163850__func_801149C4
#define D_80163854 D_80163854__func_801149C4
#define D_80163858 D_80163858__func_801149C4
#define D_8016385C D_8016385C__func_801149C4
#define D_80163860 D_80163860__func_801149C4
#define D_80163864 D_80163864__func_801149C4
#define D_80163868 D_80163868__func_801149C4
#define D_8016386C D_8016386C__func_801149C4
#define D_80163870 D_80163870__func_801149C4
#define D_80163874 D_80163874__func_801149C4
#define D_80163878 D_80163878__func_801149C4
#define D_8016387C D_8016387C__func_801149C4
#define D_80163880 D_80163880__func_801149C4
#define D_80163884 D_80163884__func_801149C4
#define D_80163A10 D_80163A10__func_801149C4
#define D_80163A14 D_80163A14__func_801149C4
#define D_80163A90 D_80163A90__func_801149C4
#define D_8018828C D_8018828C__func_801149C4
#define D_801882AC D_801882AC__func_801149C4
#define D_801882B0 D_801882B0__func_801149C4
#define D_801882B4 D_801882B4__func_801149C4
#define D_801882B8 D_801882B8__func_801149C4
#define D_801882BC D_801882BC__func_801149C4
#define D_801882C0 D_801882C0__func_801149C4
#define D_801882C4 D_801882C4__func_801149C4
#define D_801882C8 D_801882C8__func_801149C4
#define D_801882CC D_801882CC__func_801149C4
#define D_801882D0 D_801882D0__func_801149C4
#define D_801882D4 D_801882D4__func_801149C4
#define D_801882DC D_801882DC__func_801149C4
#define D_801882E0 D_801882E0__func_801149C4
#define D_801882E4 D_801882E4__func_801149C4
#define D_801882EC D_801882EC__func_801149C4
#define D_801882F0 D_801882F0__func_801149C4
#define D_801882F4 D_801882F4__func_801149C4
#define D_801882FC D_801882FC__func_801149C4
#define D_80188304 D_80188304__func_801149C4
#define D_80188308 D_80188308__func_801149C4
#define D_801BBBF0 D_801BBBF0__func_801149C4
#define X (*(func_801149C4_StructG *)&D_801BBBF0)
#define func_8001DFFC func_8001DFFC__func_801149C4
#define func_8001EF38 func_8001EF38__func_801149C4
#define func_80113148_Struct func_80113148_Struct__func_801149C4
#define func_80113148_StructO func_80113148_StructO__func_801149C4
#define func_801147C0_S1 func_801147C0_S1__func_801149C4
#define func_801147C0_S4 func_801147C0_S4__func_801149C4
#define func_801147C0_S5 func_801147C0_S5__func_801149C4
#define func_80119F9C func_80119F9C__func_801149C4
#define func_8011A0F0 func_8011A0F0__func_801149C4
#undef X
#undef D_8011A148
#undef D_80163800
#undef D_80163804
#undef D_80163808
#undef D_8016380C
#undef D_80163810
#undef D_80163814
#undef D_80163818
#undef D_8016381C
#undef D_80163820
#undef D_80163824
#undef D_80163828
#undef D_8016382C
#undef D_80163830
#undef D_80163834
#undef D_80163838
#undef D_8016383C
#undef D_80163840
#undef D_80163844
#undef D_80163848
#undef D_8016384C
#undef D_80163850
#undef D_80163854
#undef D_80163858
#undef D_8016385C
#undef D_80163860
#undef D_80163864
#undef D_80163868
#undef D_8016386C
#undef D_80163870
#undef D_80163874
#undef D_80163878
#undef D_8016387C
#undef D_80163880
#undef D_80163884
#undef D_80163A10
#undef D_80163A14
#undef D_80163A90
#undef D_8018828C
#undef D_801882AC
#undef D_801882B0
#undef D_801882B4
#undef D_801882B8
#undef D_801882BC
#undef D_801882C0
#undef D_801882C4
#undef D_801882C8
#undef D_801882CC
#undef D_801882D0
#undef D_801882D4
#undef D_801882DC
#undef D_801882E0
#undef D_801882E4
#undef D_801882EC
#undef D_801882F0
#undef D_801882F4
#undef D_801882FC
#undef D_80188304
#undef D_80188308
#undef D_801BBBF0
#undef func_8001DFFC
#undef func_8001EF38
#undef func_80113148_Struct
#undef func_80113148_StructO
#undef func_801147C0_S1
#undef func_801147C0_S4
#undef func_801147C0_S5
#undef func_80119F9C
#undef func_8011A0F0


typedef struct {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} func_801152B8_Struct1;

typedef struct {
    u8 pad0[0x2C];
    func_801152B8_Struct1 *unk2C;
} func_801152B8_Struct0;

extern s32 func_8001EF38(f32, f32);
extern f32 func_8002FC20(f32, f32);
extern s16 D_80163A10;
extern s16 D_80163A14;
extern f32 D_80163A1C;
extern func_801152B8_Struct0 *D_801BBCD8;

void func_801152B8(void) {
    f32 a;
    f32 b;
    f32 c;
    f32 r;
    func_801152B8_Struct1 *p;

    p = D_801BBCD8->unk2C;
    a = p->unk3C - p->unk30;
    b = p->unk40 - p->unk34;
    c = p->unk44 - p->unk38;
    r = func_8002FC20(a * a + c * c, a);
    D_80163A10 = func_8001EF38(c, a) & 0x1FFF;
    if (func_8001EF38(b, r) & 0x1000) {
        D_80163A14 = (func_8001EF38(b, r) & 0x1FFF) - 0x2000;
    } else {
        D_80163A14 = func_8001EF38(b, r) & 0x1FFF;
    }
    D_80163A1C = r;
}

extern u8 D_80163B1C[];
extern void func_80006214(void *);
void func_801154A4(s32 arg0, s32 arg1);
void func_8011547C(s32 arg0, s32 arg1);
extern void func_8011A724(s32);
extern void func_8011AA0C(s32, void (*)(s32, s32), void (*)());

void func_80115390(s32 arg0, s32 arg1) {
    func_80005E44((void *)arg0, D_80163B1C);
    func_80006214((void *)arg0);
    D_801BBBF0.unkE4 = D_801BBBF0.unk54 = (func_80113148_StructO *)arg0;
    D_801BBBF0.unkE8 = D_801BBBF0.unkE4->unk24;
    func_8011A724(0);
    D_801BBBF0.unkE8->unk2C[9] = D_801BBBF0.unk29C;
    D_801BBBF0.unkE8->unk2C[10] = D_801BBBF0.unk2A0;
    if (((u8 *)&D_801BBBF0)[0x2B5] == 1) {
        func_8011A7FC();
        func_800058DC((void *)arg0, func_801154A4);
        return;
    }
    if (((u8 *)&D_801BBBF0)[0x2B5] == 2) {
        func_8011AA0C(arg0, func_8011547C, func_801154A4);
        return;
    }
    func_800058DC((void *)arg0, func_801154A4);
}


extern void func_8011AA54(s32 arg0, void (*arg1)(void));

void func_8011547C(s32 arg0, s32 arg1) {
    func_8011AA54(arg0, func_801154A4);
}


#define B ((u8 *)&D_801BBBF0)

extern f32 D_80163B2C;
extern f32 D_80163B30;
extern f32 D_80163B34;
extern void func_80119F9C(s16 *, s16 *);
extern void func_8011A0F0(s16 *);
extern void func_8011A148(s16, s16, s16, f32 *, f32 *, f32 *);
extern void func_8011A878(f32, f32);
extern u8 D_801154A4[];

void func_801154A4(s32 arg0, s32 arg1) {
    s16 sp36;
    s16 sp34;
    s16 sp32;
    f32 *v;

    D_801BBBF0.unkE8->unk2C[9] = D_801BBBF0.unk29C;
    D_801BBBF0.unkE8->unk2C[10] = D_801BBBF0.unk2A0;
    if (B[0x2AD] != 0) {
        if (B[0x2B5] == 1) {
            func_8011A724(1);
            func_8011A7FC();
        } else if (B[0x2B5] == 2) {
            func_8011AA0C(arg0, func_8011547C, (void (*)())D_801154A4);
            return;
        } else {
            B[0x2AD] = 0;
            B[0x2B5] = 0;
        }
    }
    func_8011A0F0(&sp32);
    D_801BBBF0.unkE8->unk2C[15] = D_801BBBF0.unkE0->unk2C[1];
    D_801BBBF0.unkE8->unk2C[16] = D_801BBBF0.unkE0->unk2C[2];
    D_801BBBF0.unkE8->unk2C[17] = D_801BBBF0.unkE0->unk2C[3];
    func_8011A878(D_80163B2C, D_80163B34);
    v = D_801BBBF0.unkE0->unk2C;
    D_80163B2C = v[1];
    D_80163B30 = v[2];
    D_80163B34 = v[3];
    func_80119F9C(&sp36, &sp34);
    v = D_801BBBF0.unkE8->unk2C;
    func_8011A148(sp36, sp34, sp32, &v[18], &v[19], &v[20]);
}


/* Original readonly objects; named loads retain their original addresses. */

/* hh-owned-pool func_801149C4 80188490 801884E0 */





static const unsigned char rodata_80113140_80187640[] = {
    0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4, 0xA1, 0xBC, 0xA1, 0xA4, 0xC5, 0xA8, 0x20, 0x20,
    0xC2, 0xD4, 0xA4, 0xC1, 0xBD, 0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x00, 0x00, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x62, 0x61, 0x74, 0x74, 0x6C, 0x65, 0x5F, 0x69,
    0x6E, 0x69, 0x74, 0x31, 0x29, 0x20, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x3E, 0x20, 0x25, 0x64, 0x0A, 0x00, 0x00, 0xA4, 0xD7, 0xA4, 0xEC,
    0xA4, 0xA4, 0xA4, 0xE4, 0xA1, 0xBC, 0x20, 0xA4, 0xA4, 0xA4, 0xC1, 0x20, 0x3D, 0x20, 0x25, 0x66,
    0x2C, 0x20, 0x25, 0x66, 0x2C, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0xA4, 0xA8, 0xA4, 0xCD,
    0xA4, 0xDF, 0xA1, 0xBC, 0x20, 0x20, 0x20, 0xA4, 0xA4, 0xA4, 0xC1, 0x20, 0x3D, 0x20, 0x25, 0x66,
    0x2C, 0x20, 0x25, 0x66, 0x2C, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0xA4, 0xD7, 0xA4, 0xEC,
    0xA4, 0xA4, 0xA4, 0xE4, 0xA1, 0xBC, 0x20, 0xA4, 0xA8, 0xA4, 0xCD, 0xA4, 0xDF, 0xA1, 0xBC, 0x20,
    0xA4, 0xDE, 0xA4, 0xC0, 0xA4, 0xA2, 0xA4, 0xBF, 0xA4, 0xA4, 0xA4, 0xF2, 0xA4, 0xB5, 0xA4, 0xF3,
    0xA4, 0xB7, 0xA4, 0xE7, 0xA4, 0xA6, 0xA4, 0xC7, 0xA4, 0xAD, 0xA4, 0xCA, 0xA4, 0xA4, 0xA1, 0xA3,
    0x0A, 0x00, 0x00, 0x00, 0x20, 0x20, 0x20, 0x20, 0x43, 0x20, 0x20, 0x20, 0x25, 0x66, 0x20, 0x25,
    0x66, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0x20, 0x20, 0x20, 0x20, 0x43, 0x41, 0x20, 0x20,
    0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x62, 0x61, 0x74, 0x74, 0x6C, 0x65, 0x5F, 0x69,
    0x6E, 0x69, 0x74, 0x32, 0x29, 0x0A, 0x00, 0x00, 0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4,
    0xA1, 0xBC, 0xA1, 0xA4, 0xC5, 0xA8, 0x20, 0x20, 0xC2, 0xD4, 0xA4, 0xC1, 0xC3, 0xE6, 0xA4, 0xC7,
    0xA4, 0xB9, 0xA1, 0xA3, 0x0A, 0x00, 0x00, 0x00, 0x23, 0x69, 0x66, 0x20, 0x44, 0x49, 0x52, 0x45,
    0x43, 0x54, 0x32, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xB2, 0xF3, 0xC5, 0xBE, 0xC3, 0xE6, 0xA1, 0xA6,
    0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6,
    0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6,
    0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0x0A, 0x00, 0x00, 0x00,
    0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6,
    0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6,
    0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xA1, 0xA6, 0xB2, 0xF3, 0xC5, 0xBE,
    0xBD, 0xAA, 0xCE, 0xBB, 0x0A, 0x00, 0x00, 0x00, 0x20, 0x20, 0x20, 0x20, 0x43, 0x20, 0x20, 0x20,
    0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0x20, 0x20, 0x20, 0x20,
    0x43, 0x41, 0x20, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00,
    0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x62, 0x61, 0x74, 0x74,
    0x6C, 0x65, 0x5F, 0x6D, 0x61, 0x69, 0x6E, 0x29, 0x0A, 0x00, 0x00, 0x00, 0xBD, 0xD6, 0xBB, 0xFE,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x62, 0x61, 0x74, 0x74, 0x6C, 0x65, 0x5F, 0x6D,
    0x61, 0x69, 0x6E, 0x29, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x62, 0x61, 0x74, 0x74, 0x6C, 0x65, 0x5F, 0x6D,
    0x61, 0x69, 0x6E, 0x29, 0x0A, 0x00, 0x00, 0x00, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8,
    0xBA, 0xD1, 0x6F, 0x72, 0xC2, 0xD0, 0xBE, 0xDD, 0xB3, 0xB0, 0xA2, 0xAA, 0x5B, 0x25, 0x64, 0x5D,
    0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA, 0xC0, 0xDA, 0xA4, 0xEA,
    0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xCB, 0xA1, 0xA2, 0x00, 0x00, 0x00,
    0xA4, 0xB3, 0xA4, 0xF3, 0xA4, 0xCA, 0xA4, 0xC8, 0xA4, 0xB3, 0xA4, 0xDE, 0xA4, 0xC7, 0xCD, 0xE8,
    0xA4, 0xC6, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xC3, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xC3,
    0xA1, 0xAA, 0xA1, 0xAA, 0xA1, 0xAA, 0x0A, 0x00, 0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4,
    0xA1, 0xBC, 0xA1, 0xA4, 0xC5, 0xA8, 0x20, 0x20, 0xC2, 0xD4, 0xA4, 0xC1, 0xC3, 0xE6, 0xA4, 0xC7,
    0xA4, 0xB9, 0xA1, 0xA3, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4,
    0xA1, 0xBC, 0xA4, 0xAC, 0xA4, 0xDE, 0xA4, 0xC0, 0xA4, 0xC7, 0xA4, 0xAD, 0xA4, 0xC6, 0xA4, 0xCA,
    0xA4, 0xA4, 0xA4, 0xCE, 0xA4, 0xC7, 0xC2, 0xD4, 0xB5, 0xA1, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9,
    0xA1, 0xA3, 0x69, 0x6E, 0x20, 0x63, 0x61, 0x6D, 0x5F, 0x62, 0x61, 0x74, 0x74, 0x6C, 0x65, 0x5F,
    0x6D, 0x61, 0x69, 0x6E, 0x3A, 0x5B, 0x25, 0x64, 0x5D, 0x0A, 0x00, 0x00, 0x50, 0x47, 0x78, 0x2C,
    0x20, 0x50, 0x47, 0x79, 0x2C, 0x20, 0x50, 0x47, 0x7A, 0x20, 0xA4, 0xAC, 0xA4, 0xDE, 0xA4, 0xC0,
    0xC0, 0xDF, 0xC4, 0xEA, 0xA4, 0xB5, 0xA4, 0xEC, 0xA4, 0xC6, 0xA4, 0xCA, 0xA4, 0xA4, 0xA4, 0xCE,
    0xA4, 0xC7, 0xC2, 0xD4, 0xB5, 0xA1, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0xA1, 0xA3, 0x69, 0x6E,
    0x20, 0x63, 0x61, 0x6D, 0x5F, 0x62, 0x61, 0x74, 0x74, 0x6C, 0x65, 0x5F, 0x6D, 0x61, 0x69, 0x6E,
    0x3A, 0x5B, 0x25, 0x64, 0x5D, 0x0A, 0x00, 0x00, 0x67, 0x77, 0x2E, 0x62, 0x61, 0x74, 0x74, 0x6C,
    0x65, 0x5F, 0x73, 0x74, 0x65, 0x70, 0x20, 0x3D, 0x3D, 0x20, 0x42, 0x54, 0x5F, 0x57, 0x4F, 0x4E,
    0x20, 0x6F, 0x72, 0x20, 0x42, 0x54, 0x5F, 0x4C, 0x4F, 0x53, 0x54, 0x20, 0x6F, 0x72, 0x20, 0x42,
    0x54, 0x5F, 0x56, 0x53, 0x57, 0x4F, 0x4E, 0x20, 0x6F, 0x72, 0x20, 0x42, 0x54, 0x5F, 0x45, 0x4E,
    0x44, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xCB, 0xA1, 0xA2, 0x0A, 0x67, 0x77, 0x2E, 0x65, 0x6E, 0x65,
    0x6D, 0x79, 0x5F, 0x6D, 0x6F, 0x76, 0x65, 0x5F, 0x66, 0x67, 0x20, 0x21, 0x3D, 0x20, 0x30, 0x20,
    0xA1, 0xA9, 0xA1, 0xAA, 0x0A, 0x00, 0x00, 0x00, 0xA5, 0xD7, 0xA5, 0xEC, 0xA5, 0xA4, 0xA5, 0xE4,
    0xA1, 0xBC, 0xC2, 0xAE, 0xC5, 0xD9, 0x20, 0x3D, 0x20, 0x25, 0x66, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x25, 0x73, 0x20, 0xC6, 0xA9, 0xCC, 0xC0, 0x66, 0x67, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x20, 0x20,
    0x43, 0x43, 0x45, 0x5F, 0x48, 0x6E, 0x72, 0x61, 0x64, 0x20, 0x3D, 0x20, 0x25, 0x73, 0x25, 0x78,
    0x20, 0x20, 0x45, 0x6F, 0x75, 0x74, 0x20, 0x3D, 0x20, 0x25, 0x64, 0x20, 0x20, 0x50, 0x45, 0x64,
    0x72, 0x20, 0x3D, 0x20, 0x25, 0x66, 0x0A, 0x00, 0xA1, 0xF9, 0xA1, 0xF9, 0xA1, 0xF9, 0x20, 0xC6,
    0xA9, 0xCC, 0xC0, 0xC5, 0xA8, 0x20, 0xA1, 0xF9, 0xA1, 0xF9, 0xA1, 0xF9, 0x0A, 0x00, 0x00, 0x00,
    0xA1, 0xFA, 0xA1, 0xFA, 0xA1, 0xFA, 0x20, 0xC9, 0xE1, 0xC4, 0xCC, 0xC5, 0xA8, 0x20, 0xA1, 0xFA,
    0xA1, 0xFA, 0xA1, 0xFA, 0x0A, 0x00, 0x00, 0x00, 0x2D, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x63, 0x5F, 0x48, 0x6E, 0x72, 0x61, 0x64, 0x5F, 0x62, 0x61, 0x73, 0x65, 0x2C, 0x20, 0x63, 0x5F,
    0x48, 0x6E, 0x72, 0x61, 0x64, 0x20, 0x3D, 0x20, 0x25, 0x78, 0x2C, 0x20, 0x25, 0x78, 0x0A, 0x00,
    0x62, 0x5F, 0x63, 0x5F, 0x48, 0x6E, 0x72, 0x61, 0x64, 0x2C, 0x20, 0x20, 0x20, 0x20, 0x63, 0x5F,
    0x48, 0x6E, 0x72, 0x61, 0x64, 0x20, 0x3D, 0x20, 0x25, 0x78, 0x2C, 0x20, 0x25, 0x78, 0x20, 0x3A,
    0x20, 0x25, 0x73, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x2D, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0xC6, 0xA9, 0xCC, 0xC0, 0xA5, 0xD5, 0xA5, 0xE9, 0xA5, 0xB0, 0xA3, 0xB2, 0x20, 0x4F, 0x4E, 0xA4,
    0xCB, 0xA4, 0xB7, 0xA4, 0xC6, 0xA1, 0xA2, 0xB3, 0xD1, 0xC5, 0xD9, 0x28, 0x25, 0x73, 0x25, 0x78,
    0x29, 0xA4, 0xF2, 0xA5, 0xBB, 0xA1, 0xBC, 0xA5, 0xD6, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x2D, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x28, 0x62, 0x5F, 0x63,
    0x5F, 0x48, 0x6E, 0x72, 0x61, 0x64, 0x20, 0x2D, 0x20, 0x74, 0x6F, 0x75, 0x6D, 0x65, 0x69, 0x5F,
    0x48, 0x6E, 0x72, 0x61, 0x64, 0x29, 0x20, 0x3D, 0x20, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0xC6, 0xA9, 0xCC, 0xC0, 0xA5, 0xD5, 0xA5, 0xE9, 0xA5, 0xB0, 0xA3, 0xB2, 0x20, 0x4F, 0x46, 0x46,
    0x0A, 0x00, 0x00, 0x00, 0xC6, 0xA9, 0xCC, 0xC0, 0xA5, 0xD5, 0xA5, 0xE9, 0xA5, 0xB0, 0xA3, 0xB2,
    0x20, 0x4F, 0x4E, 0xC3, 0xE6, 0xA4, 0xCB, 0xA4, 0xC4, 0xA4, 0xAD, 0xA1, 0xA2, 0xA5, 0xBB, 0xA1,
    0xBC, 0xA5, 0xD6, 0xB3, 0xD1, 0xC5, 0xD9, 0x28, 0x25, 0x73, 0x25, 0x78, 0x29, 0xA4, 0xF2, 0xC5,
    0xCF, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xB9, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x2D, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x62, 0x5F, 0x63, 0x5F, 0x48, 0x6E, 0x72, 0x61, 0x64, 0x2C, 0x20, 0x20,
    0x20, 0x20, 0x63, 0x5F, 0x48, 0x6E, 0x72, 0x61, 0x64, 0x20, 0x3D, 0x20, 0x25, 0x78, 0x2C, 0x20,
    0x25, 0x78, 0x20, 0x3A, 0x20, 0x25, 0x73, 0x25, 0x78, 0x0A, 0x00, 0x00, 0x2D, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0xBC, 0xFD, 0xC2, 0xAB, 0xA5, 0xB9, 0xA5, 0xD4, 0xA1, 0xBC, 0xA5, 0xC9,
    0x20, 0xC2, 0xE7, 0x28, 0x25, 0x73, 0x25, 0x78, 0x29, 0x0A, 0x00, 0x00, 0x2D, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0xBC, 0xFD, 0xC2, 0xAB, 0xA5, 0xB9, 0xA5, 0xD4, 0xA1, 0xBC, 0xA5, 0xC9,
    0x20, 0xBE, 0xAE, 0x28, 0x25, 0x73, 0x25, 0x78, 0x29, 0x0A, 0x00, 0x00, 0x2D, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6,
    0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6,
    0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0xB1, 0xA6, 0x0A, 0x00,
    0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8,
    0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8,
    0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0xBA, 0xB8, 0x0A, 0x00, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3E, 0x20, 0x00, 0x00, 0x00, 0x00, 0x42, 0x54, 0x5F, 0x49,
    0x4E, 0x49, 0x54, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x42, 0x54, 0x5F, 0x49, 0x4E, 0x49, 0x54, 0x31,
    0x0A, 0x00, 0x00, 0x00, 0x42, 0x54, 0x5F, 0x57, 0x49, 0x50, 0x45, 0x4F, 0x55, 0x54, 0x0A, 0x00,
    0x42, 0x54, 0x5F, 0x45, 0x4E, 0x45, 0x4D, 0x59, 0x55, 0x50, 0x0A, 0x00, 0x42, 0x54, 0x5F, 0x47,
    0x41, 0x47, 0x45, 0x5F, 0x49, 0x4E, 0x0A, 0x00, 0x42, 0x54, 0x5F, 0x4D, 0x41, 0x49, 0x4E, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x42, 0x54, 0x5F, 0x53, 0x45, 0x4C, 0x45, 0x43, 0x54, 0x0A, 0x00, 0x00,
    0x42, 0x54, 0x5F, 0x4D, 0x4F, 0x54, 0x49, 0x4F, 0x4E, 0x0A, 0x00, 0x00, 0x42, 0x54, 0x5F, 0x52,
    0x45, 0x53, 0x55, 0x4C, 0x54, 0x0A, 0x00, 0x00, 0x42, 0x54, 0x5F, 0x53, 0x45, 0x4C, 0x5F, 0x50,
    0x55, 0x54, 0x0A, 0x00, 0x42, 0x54, 0x5F, 0x57, 0x4F, 0x4E, 0x0A, 0x00, 0x42, 0x54, 0x5F, 0x4C,
    0x4F, 0x53, 0x54, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x42, 0x54, 0x5F, 0x56, 0x53, 0x57, 0x4F, 0x4E,
    0x0A, 0x00, 0x00, 0x00, 0x42, 0x54, 0x5F, 0x57, 0x41, 0x49, 0x54, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x42, 0x54, 0x5F, 0x45, 0x4E, 0x44, 0x0A, 0x00, 0x42, 0x54, 0x5F, 0x48, 0x45, 0x4C, 0x50, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x3F, 0x3F, 0x3F, 0x20, 0x75, 0x6E, 0x6B, 0x6E, 0x6F, 0x77, 0x6E, 0x20,
    0x73, 0x74, 0x65, 0x70, 0x20, 0x28, 0x25, 0x64, 0x29, 0x0A, 0x00, 0x00, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D,
    0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3D, 0x3E, 0x20, 0x00, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x4B, 0x41, 0x4D, 0x41, 0x45, 0x0A, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x52, 0x55, 0x4E, 0x0A, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x53,
    0x55, 0x52, 0x49, 0x5F, 0x52, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x53,
    0x55, 0x52, 0x49, 0x5F, 0x4C, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x54,
    0x55, 0x52, 0x4E, 0x5F, 0x52, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x54,
    0x55, 0x52, 0x4E, 0x5F, 0x4C, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x54,
    0x55, 0x52, 0x4E, 0x5F, 0x42, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B,
    0x41, 0x4D, 0x41, 0x45, 0x5F, 0x4C, 0x52, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x46, 0x31, 0x0A, 0x00, 0x00, 0x00,
    0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x42, 0x31,
    0x0A, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C,
    0x4B, 0x5F, 0x52, 0x31, 0x0A, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B,
    0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x4C, 0x31, 0x0A, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x52, 0x46, 0x31, 0x0A, 0x00, 0x00,
    0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x4C, 0x46,
    0x31, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C,
    0x4B, 0x5F, 0x52, 0x42, 0x31, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B,
    0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x4C, 0x42, 0x31, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x46, 0x32, 0x0A, 0x00, 0x00, 0x00,
    0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x42, 0x32,
    0x0A, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C,
    0x4B, 0x5F, 0x52, 0x32, 0x0A, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B,
    0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x4C, 0x32, 0x0A, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x52, 0x46, 0x32, 0x0A, 0x00, 0x00,
    0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x4C, 0x46,
    0x32, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x57, 0x41, 0x4C,
    0x4B, 0x5F, 0x52, 0x42, 0x32, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B,
    0x5F, 0x57, 0x41, 0x4C, 0x4B, 0x5F, 0x4C, 0x42, 0x32, 0x0A, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x44, 0x41, 0x53, 0x48, 0x5F, 0x46, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x44, 0x41, 0x53, 0x48, 0x5F, 0x42, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B, 0x5F, 0x44, 0x41, 0x53,
    0x48, 0x5F, 0x52, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4B,
    0x5F, 0x44, 0x41, 0x53, 0x48, 0x5F, 0x4C, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x4B, 0x59, 0x4F, 0x52, 0x4F, 0x0A, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x46, 0x45, 0x49, 0x4E, 0x54, 0x5F, 0x52, 0x48, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x46, 0x45, 0x49, 0x4E, 0x54, 0x5F, 0x4C, 0x48, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x46, 0x45, 0x49, 0x4E, 0x54,
    0x5F, 0x52, 0x46, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x46,
    0x45, 0x49, 0x4E, 0x54, 0x5F, 0x4C, 0x46, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x4D, 0x44, 0x4C, 0x5F,
    0x4D, 0x4B, 0x5F, 0x4D, 0x41, 0x58, 0x0A, 0x00, 0x4D, 0x44, 0x4C, 0x5F, 0x4D, 0x4B, 0x5F, 0x4E,
    0x55, 0x4C, 0x4C, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x3F, 0x3F, 0x3F, 0x20, 0x75, 0x6E, 0x6B, 0x6E,
    0x6F, 0x77, 0x6E, 0x20, 0x6D, 0x6F, 0x74, 0x69, 0x6F, 0x6E, 0x20, 0x28, 0x25, 0x64, 0x29, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};
static const unsigned char rodata_80113140_80188124[] = {
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65, 0x32, 0x5F, 0x69, 0x6E,
    0x69, 0x74, 0x31, 0x29, 0x0A, 0x00, 0x00, 0x00, 0xBD, 0xD6, 0xBB, 0xFE, 0xC0, 0xDA, 0xA4, 0xEA,
    0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28,
    0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65, 0x32, 0x5F, 0x69, 0x6E, 0x69, 0x74, 0x31, 0x29,
    0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA, 0xC0, 0xDA, 0xA4, 0xEA,
    0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63, 0x65, 0x73, 0x73, 0x28,
    0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65, 0x32, 0x5F, 0x69, 0x6E, 0x69, 0x74, 0x31, 0x29,
    0x0A, 0x00, 0x00, 0x00, 0x2A, 0x45, 0x52, 0x52, 0x4F, 0x52, 0x2A, 0x20, 0x3A, 0x20, 0xC0, 0xDA,
    0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0xCA, 0xFD, 0xCB, 0xA1, 0xA4, 0xAC, 0xCA, 0xD1, 0xA4, 0xC0,
    0xA4, 0xE8, 0xA2, 0xAA, 0x5B, 0x25, 0x64, 0x5D, 0x0A, 0x00, 0x00, 0x00, 0xBD, 0xD6, 0xBB, 0xFE,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65, 0x32, 0x5F, 0x6D, 0x61,
    0x69, 0x6E, 0x29, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA,
    0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0x69, 0x6E, 0x20, 0x70, 0x72, 0x6F, 0x63,
    0x65, 0x73, 0x73, 0x28, 0x63, 0x61, 0x6D, 0x5F, 0x66, 0x72, 0x65, 0x65, 0x32, 0x5F, 0x6D, 0x61,
    0x69, 0x6E, 0x29, 0x0A, 0x00, 0x00, 0x00, 0x00, 0xC0, 0xDA, 0xA4, 0xEA, 0xC2, 0xD8, 0xA4, 0xA8,
    0xBA, 0xD1, 0x6F, 0x72, 0xC2, 0xD0, 0xBE, 0xDD, 0xB3, 0xB0, 0xA2, 0xAA, 0x5B, 0x25, 0x64, 0x5D,
    0x0A, 0x00, 0x00, 0x00, 0xA5, 0xB9, 0xA5, 0xE0, 0xA1, 0xBC, 0xA5, 0xBA, 0xC0, 0xDA, 0xA4, 0xEA,
    0xC2, 0xD8, 0xA4, 0xA8, 0x20, 0xA4, 0xCA, 0xA4, 0xCE, 0xA4, 0xCB, 0xA1, 0xA2, 0x00, 0x00, 0x00,
    0xA4, 0xB3, 0xA4, 0xF3, 0xA4, 0xCA, 0xA4, 0xC8, 0xA4, 0xB3, 0xA4, 0xDE, 0xA4, 0xC7, 0xCD, 0xE8,
    0xA4, 0xC6, 0xA4, 0xB7, 0xA4, 0xDE, 0xA4, 0xC3, 0xA4, 0xC6, 0xA4, 0xA4, 0xA4, 0xEB, 0xA4, 0xC3,
    0xA1, 0xAA, 0xA1, 0xAA, 0xA1, 0xAA, 0x0A, 0x00, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x20, 0x43, 0x41,
    0x4D, 0x45, 0x52, 0x41, 0x20, 0x41, 0x47, 0x4E, 0x4C, 0x45, 0x20, 0x54, 0x45, 0x53, 0x54, 0x20,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x4F, 0x00, 0x00, 0x00,
    0x45, 0x59, 0x20, 0x20, 0x25, 0x64, 0x00, 0x00, 0x25, 0x64, 0x00, 0x00, 0x25, 0x64, 0x00, 0x00,
    0x41, 0x54, 0x20, 0x20, 0x25, 0x64, 0x00, 0x00, 0x25, 0x64, 0x00, 0x00, 0x25, 0x64, 0x00, 0x00,
    0x46, 0x56, 0x20, 0x20, 0x25, 0x64, 0x00, 0x00, 0x4D, 0x4B, 0x20, 0x20, 0x25, 0x73, 0x00, 0x00,
    0x4F, 0x4E, 0x00, 0x00, 0x4F, 0x46, 0x46, 0x00, 0x6F, 0x70, 0x5F, 0x70, 0x61, 0x72, 0x61, 0x6D,
    0x20, 0x3D, 0x20, 0x25, 0x64, 0x20, 0x3A, 0x20, 0x00, 0x00, 0x00, 0x00, 0x58, 0x45, 0x59, 0x45,
    0x0A, 0x00, 0x00, 0x00, 0x59, 0x45, 0x59, 0x45, 0x0A, 0x00, 0x00, 0x00, 0x5A, 0x45, 0x59, 0x45,
    0x0A, 0x00, 0x00, 0x00, 0x58, 0x41, 0x54, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x59, 0x41, 0x54, 0x0A,
    0x00, 0x00, 0x00, 0x00, 0x5A, 0x41, 0x54, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x46, 0x4F, 0x56, 0x59,
    0x0A, 0x00, 0x00, 0x00, 0x4D, 0x41, 0x52, 0x4B, 0x0A, 0x00, 0x00, 0x00, 0xC2, 0xD0, 0xBE, 0xDD,
    0xB3, 0xB0, 0x0A, 0x00, 0x6F, 0x70, 0x5F, 0x70, 0x61, 0x72, 0x61, 0x6D, 0x20, 0x3D, 0x20, 0x25,
    0x64, 0x20, 0x3A, 0x20, 0x00, 0x00, 0x00, 0x00, 0x58, 0x45, 0x59, 0x45, 0x0A, 0x00, 0x00, 0x00,
    0x59, 0x45, 0x59, 0x45, 0x0A, 0x00, 0x00, 0x00, 0x5A, 0x45, 0x59, 0x45, 0x0A, 0x00, 0x00, 0x00,
    0x58, 0x41, 0x54, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x59, 0x41, 0x54, 0x0A, 0x00, 0x00, 0x00, 0x00,
    0x5A, 0x41, 0x54, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x46, 0x4F, 0x56, 0x59, 0x0A, 0x00, 0x00, 0x00,
    0x4D, 0x41, 0x52, 0x4B, 0x0A, 0x00, 0x00, 0x00, 0xC2, 0xD0, 0xBE, 0xDD, 0xB3, 0xB0, 0x0A, 0x00,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x20, 0x3C, 0x20, 0x43, 0x41, 0x4D, 0x45, 0x52, 0x41,
    0x20, 0x44, 0x45, 0x42, 0x55, 0x47, 0x20, 0x49, 0x4E, 0x46, 0x4F, 0x20, 0x3E, 0x20, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x0A, 0x00, 0x00, 0x53, 0x50, 0x20, 0x20, 0x20, 0x20, 0x25, 0x2E,
    0x32, 0x66, 0x0A, 0x00, 0x50, 0x20, 0x20, 0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35,
    0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x0A, 0x00, 0x50, 0x52, 0x20, 0x20, 0x25, 0x20, 0x35, 0x64,
    0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x0A, 0x00, 0x43, 0x20, 0x20, 0x20,
    0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x0A, 0x00,
    0x43, 0x41, 0x20, 0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20, 0x35, 0x64, 0x20, 0x25, 0x20,
    0x35, 0x64, 0x0A, 0x00, 0x44, 0x4F, 0x20, 0x20, 0x25, 0x20, 0x35, 0x64, 0x28, 0x25, 0x20, 0x34,
    0x64, 0x29, 0x20, 0x25, 0x20, 0x35, 0x64, 0x28, 0x25, 0x20, 0x34, 0x64, 0x29, 0x0A, 0x00, 0x00,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x2D,
    0x2D, 0x2D, 0x2D, 0x2D, 0x2D, 0x0A, 0x0A, 0x00,
};
/* hh-layout-unit file008/80113140 */
/* hh-placed-function func_801133D0 */
/* hh-placed-function func_80113AB4 */
/* hh-placed-function func_80114728 */
/* hh-placed-function func_80114758 */
/* hh-placed-function func_801147C0 */
/* hh-rodata-layout [3744,[[0,0,2536],[2536,2788,872],[3408,2536,252],[3660,3660,84]]] */
