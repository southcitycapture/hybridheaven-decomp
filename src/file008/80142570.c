#include "common.h"


extern void func_8001A804(s32, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 func_8001B204();
extern u8 D_8018F0F0[];
extern u8 D_8018F0F4[];
extern u8 D_8018F11C[];
extern u8 D_8018F144[];

void func_80142570(void) {
    s32 i;

    for (i = 0; i < 0x1C; i++) {
        func_8001B204(i & 0xFF, 0, 0, "");
    }
    for (i = 0; i < 8; i++) {
        func_8001A804(i & 0xFF, "px py sx sy sf wr wg wb wa fr fg fb fa", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    func_8001A804(8, "px py sx sy sf wr wg wb wa fr fg fb fa", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_8001A804(9, "px py sx sy sf wr wg wb wa fr fg fb fa", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}



extern u8 D_8018F16C[];
extern u8 D_8018F184[];
extern u8 D_8018F194[];

void func_801426B0(void) {
    func_80142570();
    func_8001B204(7, 0x7D0, 0x1C, D_8018F16C, 3);
    func_8001B204(0xB, 0x26, 0x30, D_8018F184);
    func_8001A804(6, D_8018F194, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
}



extern u8 D_8018F1BC[];
extern u8 D_8018F1D4[];
extern u8 D_8018F1E4[];

void func_80142778(void) {
    func_80142570();
    func_8001B204(7, 0x7D0, 0x1C, D_8018F1BC, 3);
    func_8001B204(0xB, 0x26, 0x30, D_8018F1D4);
    func_8001A804(6, D_8018F1E4, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
}


extern u8 D_8018F20C[];
extern u8 D_8018F230[];
extern u8 D_8018F254[];
extern u8 D_8018F27C[];
extern u8 D_8018F2A4[];
extern u8 D_8018F2CC[];

void func_80142840(void) {
    func_80142570();
    func_8001B204(7, 0x7D0, 0x1C, D_8018F20C, 3);
    func_8001B204(0xB, 0x26, 0x30, D_8018F230);
    func_8001A804(6, D_8018F254, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
    func_8001A804(7, D_8018F27C, 0xA6, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
    func_8001A804(0, D_8018F2A4, 0x20, 0xA6, 0x7A, 0x35, 1, 0x40, 0x40, 0x40, 0x80, 0xC0, 0xC0, 0xC0, 0xC0);
    func_8001A804(8, D_8018F2CC, 0xA6, 0xA6, 0x7A, 0x35, 1, 0x40, 0x40, 0x40, 0x80, 0xC0, 0xC0, 0xC0, 0xC0);
}



extern u8 D_8018F2F4[];
extern u8 D_8018F30C[];
extern u8 D_8018F33C[];

void func_80142A58(void) {
    func_80142570();
    func_8001B204(7, 0x7D0, 0x1C, D_8018F2F4, 3);
    func_8001B204(0xB, 0x26, 0x30, D_8018F30C, 1);
    func_8001A804(6, D_8018F33C, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
}

struct func_80142B28_Struct { u8 b[4]; };
extern struct func_80142B28_Struct D_801814B0;
extern u8 D_8018F364[], D_8018F370[], D_8018F37C[], D_8018F388[];

void func_80142B28(u8 arg0, u8 arg1) {
    struct func_80142B28_Struct sp2C;
    extern void func_8001A804();

    sp2C = D_801814B0;
    if (arg1 == 0) {
        func_8001A804(sp2C.b[(arg0 & 1) * 2], D_8018F364, 0, 0xFF, 0, 0xFF);
    } else {
        func_8001A804(sp2C.b[(arg0 & 1) * 2], D_8018F370, 0x80, 0x80, 0x80, 0x80);
    }
    if (arg1 == 1) {
        func_8001A804(sp2C.b[(arg0 & 1) * 2 + 1], D_8018F37C, 0, 0xFF, 0, 0xFF);
        return;
    }
    func_8001A804(sp2C.b[(arg0 & 1) * 2 + 1], D_8018F388, 0x80, 0x80, 0x80, 0x80);
}


extern u8 D_8018F394[], D_8018F3A0[], D_8018F3AC[], D_8018F3B8[], D_8018F3C4[], D_8018F3D0[], D_8018F3DC[], D_8018F3E8[];
extern u8 D_8018F3F4[], D_8018F400[], D_8018F40C[], D_8018F418[], D_8018F424[], D_8018F430[], D_8018F43C[], D_8018F448[];

void func_80142C50(u8 arg0, u8 arg1) {
    s32 v;
    extern void func_8001A804();
    v = arg0 * 2 + arg1;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    if (v != 3) goto end;
    goto c3;
c0:
    func_8001A804(1, D_8018F394, 0, 0xFF, 0, 0xFF);
    func_8001A804(2, D_8018F3A0, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(3, D_8018F3AC, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(4, D_8018F3B8, 0x80, 0x80, 0x80, 0x80);
    goto end;
c1:
    func_8001A804(1, D_8018F3C4, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(2, D_8018F3D0, 0, 0xFF, 0, 0xFF);
    func_8001A804(3, D_8018F3DC, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(4, D_8018F3E8, 0x80, 0x80, 0x80, 0x80);
    goto end;
c2:
    func_8001A804(1, D_8018F3F4, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(2, D_8018F400, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(3, D_8018F40C, 0, 0xFF, 0, 0xFF);
    func_8001A804(4, D_8018F418, 0x80, 0x80, 0x80, 0x80);
    goto end;
c3:
    func_8001A804(1, D_8018F424, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(2, D_8018F430, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(3, D_8018F43C, 0x80, 0x80, 0x80, 0x80);
    func_8001A804(4, D_8018F448, 0, 0xFF, 0, 0xFF);
end:
    return;
}

typedef struct func_80142F2C_Struct { u8 b[2][2]; } func_80142F2C_Struct;
extern func_80142F2C_Struct D_801814B4;
extern u8 D_8018F454[];
extern u8 D_8018F460[];

#define D_801814B4 D_801814B4__func_80142F2C
#define func_80142F2C_Struct func_80142F2C_Struct__func_80142F2C
typedef struct func_80142F2C_Struct { u8 b[2][2]; } func_80142F2C_Struct;
extern func_80142F2C_Struct D_801814B4;
void func_80142F2C(u8 arg0) {
extern void func_8001A804();
    func_80142F2C_Struct sp24;

    sp24 = D_801814B4;
    func_8001A804(sp24.b[arg0 & 1][0], "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    func_8001A804(sp24.b[arg0 & 1][1], "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
}
#undef D_801814B4
#undef func_80142F2C_Struct


extern u8 D_8018F46C[];
extern u8 D_8018F478[];
extern u8 D_8018F484[];
extern u8 D_8018F490[];

void func_80142FC4(void) {
extern void func_8001A804();

    func_8001A804(1, "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    func_8001A804(2, "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    func_8001A804(3, "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    func_8001A804(4, "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
}

#define D_801814B8 D_801814B8__func_8014307C
#define D_8018F49C D_8018F49C__func_8014307C
#define D_8018F4A0 D_8018F4A0__func_8014307C
#define D_8018F4A4 D_8018F4A4__func_8014307C
#define D_8018F4B4 D_8018F4B4__func_8014307C
#define D_8018F4C4 D_8018F4C4__func_8014307C
#define D_8018F4C8 D_8018F4C8__func_8014307C
#define D_8018F4CC D_8018F4CC__func_8014307C
#define D_8018F4D0 D_8018F4D0__func_8014307C
#define D_8018F4E0 D_8018F4E0__func_8014307C
#define D_8018F4F0 D_8018F4F0__func_8014307C
#define D_8018F4F4 D_8018F4F4__func_8014307C
#define D_8018F4F8 D_8018F4F8__func_8014307C
#define D_8018F4FC D_8018F4FC__func_8014307C
#define D_8018F50C D_8018F50C__func_8014307C
#define D_8018F51C D_8018F51C__func_8014307C
#define D_8018F520 D_8018F520__func_8014307C
#define D_8018F524 D_8018F524__func_8014307C
#define D_8018F528 D_8018F528__func_8014307C
#define D_8018F538 D_8018F538__func_8014307C
#define D_8018F548 D_8018F548__func_8014307C
#define D_8018F54C D_8018F54C__func_8014307C
#define D_8018F550 D_8018F550__func_8014307C
#define D_8018F554 D_8018F554__func_8014307C
#define D_8018F564 D_8018F564__func_8014307C
#define D_8018F574 D_8018F574__func_8014307C
#define D_8018F578 D_8018F578__func_8014307C
#define D_8018F57C D_8018F57C__func_8014307C
#define D_8018F580 D_8018F580__func_8014307C
#define D_8018F590 D_8018F590__func_8014307C
#define D_8018F5A0 D_8018F5A0__func_8014307C
#define D_8018F5A4 D_8018F5A4__func_8014307C
#define D_8018F5A8 D_8018F5A8__func_8014307C
#define D_8018F5AC D_8018F5AC__func_8014307C
#define D_8018F5BC D_8018F5BC__func_8014307C
#define D_8018F5CC D_8018F5CC__func_8014307C
#define D_8018F5D0 D_8018F5D0__func_8014307C
#define D_8018F5D4 D_8018F5D4__func_8014307C
#define D_8018F5D8 D_8018F5D8__func_8014307C
#define D_8018F5E8 D_8018F5E8__func_8014307C
#define D_8018F5F8 D_8018F5F8__func_8014307C
#define D_8018F5FC D_8018F5FC__func_8014307C
#define D_8018F600 D_8018F600__func_8014307C
#define D_8018F604 D_8018F604__func_8014307C
#define D_8018F614 D_8018F614__func_8014307C
#define func_8014456C func_8014456C__func_8014307C
extern void func_8014456C(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);


extern u8 D_8018F49C[];
extern u8 D_8018F4A0[];
extern u8 D_8018F4A4[];
extern u8 D_8018F4B4[];
extern u8 D_8018F4C4[];
extern u8 D_8018F4C8[];
extern u8 D_8018F4CC[];
extern u8 D_8018F4D0[];
extern u8 D_8018F4E0[];
extern u8 D_8018F4F0[];
extern u8 D_8018F4F4[];
extern u8 D_8018F4F8[];
extern u8 D_8018F4FC[];
extern u8 D_8018F50C[];
extern u8 D_8018F51C[];
extern u8 D_8018F520[];
extern u8 D_8018F524[];
extern u8 D_8018F528[];
extern u8 D_8018F538[];
extern u8 D_8018F548[];
extern u8 D_8018F54C[];
extern u8 D_8018F550[];
extern u8 D_8018F554[];
extern u8 D_8018F564[];
extern u8 D_8018F574[];
extern u8 D_8018F578[];
extern u8 D_8018F57C[];
extern u8 D_8018F580[];
extern u8 D_8018F590[];
extern u8 D_8018F5A0[];
extern u8 D_8018F5A4[];
extern u8 D_8018F5A8[];
extern u8 D_8018F5AC[];
extern u8 D_8018F5BC[];
extern u8 D_8018F5CC[];
extern u8 D_8018F5D0[];
extern u8 D_8018F5D4[];
extern u8 D_8018F5D8[];
extern u8 D_8018F5E8[];
extern u8 D_8018F5F8[];
extern u8 D_8018F5FC[];
extern u8 D_8018F600[];
extern u8 D_8018F604[];
extern u8 D_8018F614[];

typedef struct func_8014307C_StructE {
    u8 p0;
    u8 a;
    u8 p2;
    u8 b;
    s16 c;
    u16 d;
    u16 e;
} func_8014307C_StructE;
typedef struct func_8014307C_Struct {
    func_8014307C_StructE e[2];
} func_8014307C_Struct;
extern func_8014307C_Struct D_801814B8;

#undef D_801814B8
#undef func_8014456C
#define D_801814B8 D_801814B8__func_8014307C_2469fc1a
#define func_8014307C_Struct func_8014307C_Struct__func_8014307C_2469fc1a
#define func_8014307C_StructE func_8014307C_StructE__func_8014307C_2469fc1a
#define func_8014456C func_8014456C__func_8014307C_2469fc1a
extern void func_8014456C(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
typedef struct func_8014307C_StructE {
    u8 p0;
    u8 a;
    u8 p2;
    u8 b;
    s16 c;
    u16 d;
    u16 e;
} func_8014307C_StructE;
typedef struct func_8014307C_Struct {
    func_8014307C_StructE e[2];
} func_8014307C_Struct;
extern func_8014307C_Struct D_801814B8;

void func_8014307C(u8 arg0, u8 arg1, u8 *arg2) {
extern void func_8001A804();
    s32 i;
    func_8014307C_Struct sp50;
    func_8014307C_StructE *p;

    sp50 = D_801814B8;
    p = &sp50.e[arg0 & 1];
    for (i = 0; i < 3; i++) {
        func_8001B204((u8)(p->d + i), 0, 0, "");
        func_8001B204((u8)(p->d + i + 4), 0, 0, "");
    }
    func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
    func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
    switch (arg1) {
    case 0:
        func_8014456C(p->a, p->c, 0x48, arg2[0], arg2[2], arg2[3], *(u16 *)(arg2 + 4), arg2[6], arg2[7]);
        func_8014456C(p->b, p->c, 0x76, arg2[8], arg2[10], arg2[11], *(u16 *)(arg2 + 12), arg2[14], arg2[15]);
        break;
    case 1:
        func_8001B204((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            func_8001B204((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            func_8001B204((u8)(p->d + i + 4), 0, 0, "");
        }
        func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 3:
        func_8001B204((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            func_8001B204((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            func_8001B204((u8)(p->d + i + 4), 0, 0, "");
        }
        func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 15:
        func_8001B204((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            func_8001B204((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            func_8001B204((u8)(p->d + i + 4), 0, 0, "");
        }
        func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 4:
    case 5:
        func_8001B204((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            func_8001B204((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            func_8001B204((u8)(p->d + i + 4), 0, 0, "");
        }
        func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 7:
        func_8001B204((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            func_8001B204((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            func_8001B204((u8)(p->d + i + 4), 0, 0, "");
        }
        func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 9:
        func_8001B204((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            func_8001B204((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            func_8001B204((u8)(p->d + i + 4), 0, 0, "");
        }
        func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 14:
        func_8001B204((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            func_8001B204((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            func_8001B204((u8)(p->d + i + 4), 0, 0, "");
        }
        func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    case 0xFD:
        func_8001B204((u8)p->d, (s16)(p->e + 1000), 0x6A, "%m", 4);
        for (i = 1; i < 3; i++) {
            func_8001B204((u8)(p->d + i), 0, 0, "");
        }
        for (i = 1; i != 3; i++) {
            func_8001B204((u8)(p->d + i + 4), 0, 0, "");
        }
        func_8001A804(p->a, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        func_8001A804(p->b, "sx sy sf wa fa", 0, 0, 0, 0, 0);
        break;
    }
}
#undef D_801814B8
#undef func_8014307C_Struct
#undef func_8014307C_StructE
#undef func_8014456C
#define D_801814B8 D_801814B8__func_8014307C
#define func_8014456C func_8014456C__func_8014307C
#undef D_801814B8
#undef D_8018F49C
#undef D_8018F4A0
#undef D_8018F4A4
#undef D_8018F4B4
#undef D_8018F4C4
#undef D_8018F4C8
#undef D_8018F4CC
#undef D_8018F4D0
#undef D_8018F4E0
#undef D_8018F4F0
#undef D_8018F4F4
#undef D_8018F4F8
#undef D_8018F4FC
#undef D_8018F50C
#undef D_8018F51C
#undef D_8018F520
#undef D_8018F524
#undef D_8018F528
#undef D_8018F538
#undef D_8018F548
#undef D_8018F54C
#undef D_8018F550
#undef D_8018F554
#undef D_8018F564
#undef D_8018F574
#undef D_8018F578
#undef D_8018F57C
#undef D_8018F580
#undef D_8018F590
#undef D_8018F5A0
#undef D_8018F5A4
#undef D_8018F5A8
#undef D_8018F5AC
#undef D_8018F5BC
#undef D_8018F5CC
#undef D_8018F5D0
#undef D_8018F5D4
#undef D_8018F5D8
#undef D_8018F5E8
#undef D_8018F5F8
#undef D_8018F5FC
#undef D_8018F600
#undef D_8018F604
#undef D_8018F614
#undef func_8014456C

extern void func_8014456C(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

typedef struct func_801439C0_StructE {
    u8 p0;
    u8 a;
    u8 p2;
    u8 b;
    s16 c;
    u8 pad[4];
} func_801439C0_StructE;
typedef struct func_801439C0_Struct {
    func_801439C0_StructE e[2];
} func_801439C0_Struct;
extern func_801439C0_Struct D_801814CC;

void func_801439C0(u8 arg0, u8 arg1, u8 *arg2) {
    func_801439C0_Struct sp;

    sp = D_801814CC;
    if (arg1 == 1) {
        func_8014456C(sp.e[arg0 & 1].a, sp.e[arg0 & 1].c, 0x48, arg2[0], arg2[2], arg2[3], *(u16 *)(arg2 + 4), arg2[6], arg2[7]);
        func_8014456C(sp.e[arg0 & 1].b, sp.e[arg0 & 1].c, 0x76, arg2[8], arg2[10], arg2[11], *(u16 *)(arg2 + 12), arg2[14], arg2[15]);
    }
}


extern void func_80143C08(s32 arg0);
extern void func_80143E38(u8 *arg0);
extern void func_8014405C(s32 arg0);
extern void func_8014428C(u8 *arg0);
extern u8 D_801BEC50;

void func_80143AC4(u8 arg0, u8 arg1, s32 arg2) {
    s32 temp;

    temp = (D_801BEC50 = arg0 * 2 + arg1);
    if (temp == 0) goto case0;
    if (temp == 1) goto case1;
    if (temp == 2) goto case2;
    if (temp != 3) goto end;
    goto case3;
case0:
    func_80143C08(arg2);
    goto end;
case1:
    func_80143E38((u8 *)arg2);
    goto end;
case2:
    func_8014405C(arg2);
    goto end;
case3:
    func_8014428C((u8 *)arg2);
end:
    ;
}


s32 func_80143D38();
s32 func_80143F5C();
s32 func_8014418C();
s32 func_801443B0();

u8 func_80143B5C(void) {
    u8 var_v1;

    var_v1 = 0;
    if (D_801BEC50 == 0) {
        goto case0;
    }
    if (D_801BEC50 == 1) {
        goto case1;
    }
    if (D_801BEC50 == 2) {
        goto case2;
    }
    if (D_801BEC50 != 3) {
        goto done;
    }
    goto case3;
case0:
    if (func_80143D38() != 0) {
        var_v1 = 1;
    }
    goto done;
case1:
    if (func_80143F5C() != 0) {
        var_v1 = 1;
    }
    goto done;
case2:
    if (func_8014418C() != 0) {
        var_v1 = 1;
    }
    goto done;
case3:
    if (func_801443B0() != 0) {
        var_v1 = 1;
    }
done:
    return var_v1;
}

extern s16 D_801BEC52;
void func_80144A4C(s32 a0, s16 a1, s16 a2, s32 a3, s32 a4);

typedef struct func_80143C08_Struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 e;
    s16 f;
} func_80143C08_Struct;

extern func_80143C08_Struct D_801814E0;

void func_80143C08(s32 arg0)
{
  u8 *sp3C;
  func_80143C08_Struct sp40;
  sp40 = D_801814E0;
  sp3C = (u8 *) (arg0 - 0x10);
  D_801BEC52 = 6;
  func_8014456C(5, sp40.a, sp40.b, *sp3C, *((u8 *) (arg0 - 0xE)), *((u8 *) (arg0 - 0xD)), *((u16 *) (arg0 - 0xC)), *((u8 *) (arg0 - 0xA)), *((u8 *) (arg0 - 0x9)));
  sp3C = (u8 *) (arg0 - ((unsigned int) 0x10));
  func_8014456C(1, sp40.c, sp40.d, sp3C[8], sp3C[0xA], sp3C[0xB], *((u16 *) (sp3C + 0xC)), sp3C[0xE], sp3C[0xF]);
  func_8014456C(2, sp40.e, sp40.f, sp3C[0x10], sp3C[0x12], sp3C[0x13], *((u16 *) (sp3C + 0x14)), sp3C[0x16], sp3C[0x17]);
  func_80144A4C(2, sp40.e, sp40.f, 0x42, 0x9E);
}


typedef struct func_80143D38_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} func_80143D38_StructWords;

extern func_80143D38_StructWords D_801814EC;
void func_801444B0(s32 a0);

s32 func_80143D38(void) {
    union {
        func_80143D38_StructWords w;
        s16 h[6];
    } sp;

    sp.w = D_801814EC;
    D_801BEC52 += 8;
    func_80144A4C(5, sp.h[0], (s16) (sp.h[1] - D_801BEC52), 0x42, 0x9E);
    func_80144A4C(1, sp.h[2], (s16) (sp.h[3] - D_801BEC52), 0x42, 0x9E);
    func_80144A4C(2, sp.h[4], (s16) (sp.h[5] - D_801BEC52), 0x42, 0x9E);
    if (D_801BEC52 >= 0x2E) {
        func_801444B0(5);
        return 1;
    }
    return 0;
}


typedef struct func_80143E38_StructHalves {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s32 pad;
} func_80143E38_StructHalves;

typedef struct func_80143E38_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} func_80143E38_StructWords;

extern func_80143E38_StructWords D_801814F8;

void func_80143E38(u8 *arg0) {
    func_80143E38_StructHalves sp38;

    *(func_80143E38_StructWords *) &sp38 = D_801814F8;
    D_801BEC52 = 6;
    func_8014456C(1, sp38.x0, sp38.y0, arg0[0], arg0[2], arg0[3], ((u16 *) arg0)[2], arg0[6], arg0[7]);
    func_80144A4C(1, sp38.x0, sp38.y0, 0x42, 0x9E);
    func_8014456C(2, sp38.x1, sp38.y1, arg0[8], arg0[0xA], arg0[0xB], ((u16 *) arg0)[6], arg0[0xE], arg0[0xF]);
    func_8014456C(5, sp38.x2, sp38.y2, arg0[0x10], arg0[0x12], arg0[0x13], ((u16 *) arg0)[10], arg0[0x16], arg0[0x17]);
}


typedef struct func_80143F5C_Struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} func_80143F5C_Struct;

extern func_80143F5C_Struct D_80181504;

s32 func_80143F5C(void) {
    func_80143F5C_Struct sp;
    s32 var_v0;

    sp = D_80181504;
    D_801BEC52 += 8;
    func_80144A4C(1, sp.x0, (s16) (sp.y0 + D_801BEC52), 0x42, 0x9E);
    func_80144A4C(2, sp.x1, (s16) (sp.y1 + D_801BEC52), 0x42, 0x9E);
    func_80144A4C(5, sp.x2, (s16) (sp.y2 + D_801BEC52), 0x42, 0x9E);
    var_v0 = 0;
    if (D_801BEC52 >= 0x2E) {
        func_801444B0(5);
        return 1;
    }
    return var_v0;
}


typedef struct func_8014405C_Struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 e;
    s16 f;
} func_8014405C_Struct;

extern func_8014405C_Struct D_80181510;

void func_8014405C(s32 arg0)
{
  u8 *sp3C;
  func_8014405C_Struct sp40;
  sp40 = D_80181510;
  sp3C = (u8 *) (arg0 - 0x10);
  D_801BEC52 = 6;
  func_8014456C(5, sp40.a, sp40.b, *sp3C, *((u8 *) (arg0 - 0xE)), *((u8 *) (arg0 - 0xD)), *((u16 *) (arg0 - 0xC)), *((u8 *) (arg0 - 0xA)), *((u8 *) (arg0 - 0x9)));
  sp3C = (u8 *) (arg0 - ((unsigned int) 0x10));
  func_8014456C(3, sp40.c, sp40.d, sp3C[8], sp3C[0xA], sp3C[0xB], *((u16 *) (sp3C + 0xC)), sp3C[0xE], sp3C[0xF]);
  func_8014456C(4, sp40.e, sp40.f, sp3C[0x10], sp3C[0x12], sp3C[0x13], *((u16 *) (sp3C + 0x14)), sp3C[0x16], sp3C[0x17]);
  func_80144A4C(4, sp40.e, sp40.f, 0x42, 0x9E);
}


typedef struct func_8014418C_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} func_8014418C_StructWords;

extern func_8014418C_StructWords D_8018151C;

s32 func_8014418C(void) {
    union {
        func_8014418C_StructWords w;
        s16 h[6];
    } sp;

    sp.w = D_8018151C;
    D_801BEC52 += 8;
    func_80144A4C(5, sp.h[0], (s16) (sp.h[1] - D_801BEC52), 0x42, 0x9E);
    func_80144A4C(3, sp.h[2], (s16) (sp.h[3] - D_801BEC52), 0x42, 0x9E);
    func_80144A4C(4, sp.h[4], (s16) (sp.h[5] - D_801BEC52), 0x42, 0x9E);
    if (D_801BEC52 >= 0x2E) {
        func_801444B0(5);
        return 1;
    }
    return 0;
}


typedef struct func_8014428C_StructHalves {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s32 pad;
} func_8014428C_StructHalves;

typedef struct func_8014428C_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} func_8014428C_StructWords;

extern func_8014428C_StructWords D_80181528;

void func_8014428C(u8 *arg0) {
    func_8014428C_StructHalves sp38;

    *(func_8014428C_StructWords *) &sp38 = D_80181528;
    D_801BEC52 = 6;
    func_8014456C(3, sp38.x0, sp38.y0, arg0[0], arg0[2], arg0[3], ((u16 *) arg0)[2], arg0[6], arg0[7]);
    func_80144A4C(3, sp38.x0, sp38.y0, 0x42, 0x9E);
    func_8014456C(4, sp38.x1, sp38.y1, arg0[8], arg0[0xA], arg0[0xB], ((u16 *) arg0)[6], arg0[0xE], arg0[0xF]);
    func_8014456C(5, sp38.x2, sp38.y2, arg0[0x10], arg0[0x12], arg0[0x13], ((u16 *) arg0)[10], arg0[0x16], arg0[0x17]);
}


typedef struct func_801443B0_Struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} func_801443B0_Struct;

extern func_801443B0_Struct D_80181534;

s32 func_801443B0(void) {
    func_801443B0_Struct sp;
    s32 var_v0;

    sp = D_80181534;
    D_801BEC52 += 8;
    func_80144A4C(3, sp.x0, (s16) (sp.y0 + D_801BEC52), 0x42, 0x9E);
    func_80144A4C(4, sp.x1, (s16) (sp.y1 + D_801BEC52), 0x42, 0x9E);
    func_80144A4C(5, sp.x2, (s16) (sp.y2 + D_801BEC52), 0x42, 0x9E);
    var_v0 = 0;
    if (D_801BEC52 >= 0x2E) {
        func_801444B0(5);
        return 1;
    }
    return var_v0;
}


extern u8 D_8018F624[];
extern u8 D_8018F634[];
extern u8 D_8018F638[];
extern u8 D_8018F63C[];
extern u8 D_8018F640[];

void func_801444B0(s32 a0) {
    s32 temp_s0;
    u8 *arg;
extern void func_8001A804();

    arg = (u8 *) &a0 + 3;
    func_8001A804(*arg, "sx sy sf wa fa", 0, 0, 0, 0, 0);
    temp_s0 = *arg * 4;
    func_8001B204(temp_s0 & 0xFF, 0, 0, "");
    func_8001B204((temp_s0 + 1) & 0xFF, 0, 0, "");
    func_8001B204((temp_s0 + 2) & 0xFF, 0, 0, "");
    func_8001B204((temp_s0 + 3) & 0xFF, 0, 0, "");
}

#define D_80181540 D_80181540__func_8014456C
#define D_80181560 D_80181560__func_8014456C
#define D_8018F644 D_8018F644__func_8014456C
#define D_8018F680 D_8018F680__func_8014456C
#define D_8018F684 D_8018F684__func_8014456C
#define D_8018F69C D_8018F69C__func_8014456C
#define D_8018F6A0 D_8018F6A0__func_8014456C
#define D_8018F6BC D_8018F6BC__func_8014456C
#define D_8018F6DC D_8018F6DC__func_8014456C
#define D_8018F6FC D_8018F6FC__func_8014456C
#define D_8018F71C D_8018F71C__func_8014456C
#define D_8018F73C D_8018F73C__func_8014456C
#define D_8018F758 D_8018F758__func_8014456C
#define D_8018F75C D_8018F75C__func_8014456C
#define D_8018F778 D_8018F778__func_8014456C
#define D_8018F77C D_8018F77C__func_8014456C
#define D_8018F784 D_8018F784__func_8014456C
#define D_8018F7A4 D_8018F7A4__func_8014456C
#define D_8018F7A8 D_8018F7A8__func_8014456C
#define D_8018F7B0 D_8018F7B0__func_8014456C
#define D_8018F7D0 D_8018F7D0__func_8014456C
#define func_8001A804 func_8001A804__func_8014456C
#define func_8001B204 func_8001B204__func_8014456C

typedef struct func_8014456C_Struct { s32 w[8]; } func_8014456C_Struct;
extern func_8014456C_Struct D_80181540;
extern func_8014456C_Struct D_80181560;
extern u8 D_8018F644[];
extern u8 D_8018F680[];
extern u8 D_8018F684[];
extern u8 D_8018F69C[];
extern u8 D_8018F6A0[];
extern u8 D_8018F6BC[];
extern u8 D_8018F6DC[];
extern u8 D_8018F6FC[];
extern u8 D_8018F71C[];
extern u8 D_8018F73C[];
extern u8 D_8018F758[];
extern u8 D_8018F75C[];
extern u8 D_8018F778[];
extern u8 D_8018F77C[];
extern u8 D_8018F784[];
extern u8 D_8018F7A4[];
extern u8 D_8018F7A8[];
extern u8 D_8018F7B0[];
extern u8 D_8018F7D0[];
extern void func_8001A804(u8, void *, ...);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
void func_8014456C(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8)
u8 arg0; s16 arg1; s16 arg2; u8 arg3; u8 arg4; u8 arg5; u16 arg6; u8 arg7; u8 arg8;
{
    func_8014456C_Struct a = D_80181540;
    func_8014456C_Struct b = D_80181560;

    func_8001A804(arg0, D_8018F644, arg1, arg2, 110, 35, 1, 0, 0, 0, 128, 128, 128, 128, 128);
    switch (arg3) {
    case 0:
        func_8001B204(arg0 * 4, 0, 0, D_8018F680);
        func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F684, 0);
        func_8001B204(arg0 * 4 + 2, 0, 0, D_8018F69C);
        break;
    case 1:
        if (arg4 == 255) {
            func_8001B204(arg0 * 4, arg1 + 4, arg2 - 2, D_8018F6A0, 0);
        } else {
            func_8001B204(arg0 * 4, arg1 + 4, arg2 - 2, D_8018F6BC, 0, ((u8 *)&a)[arg7], ((u8 *)&b)[arg7]);
        }
        switch (arg8) {
        case 0:
            func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F6DC, 0, arg5);
            break;
        case 1:
            func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F6FC, 0, arg5);
            break;
        case 2:
            func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F71C, 0, arg5);
            break;
        }
        func_8001B204(arg0 * 4 + 2, arg1 + 4, arg2 + 22, D_8018F73C, 0, arg6 >> 6, arg6 & 63);
        break;
    case 2:
        func_8001B204(arg0 * 4, 0, 0, D_8018F758);
        func_8001B204(arg0 * 4 + 1, arg1 + 4, arg2 + 10, D_8018F75C, 0);
        func_8001B204(arg0 * 4 + 2, 0, 0, D_8018F778);
        break;
    case 3:
        func_8001B204(arg0 * 4, arg1 + 1, arg2 + 4, D_8018F77C, 0);
        func_8001B204(arg0 * 4 + 1, arg1 + 1, arg2 + 16, D_8018F784, 0);
        func_8001B204(arg0 * 4 + 2, 0, 0, D_8018F7A4);
        break;
    case 4:
        func_8001B204(arg0 * 4, arg1 + 1, arg2 + 4, D_8018F7A8, 0);
        func_8001B204(arg0 * 4 + 1, arg1 + 1, arg2 + 16, D_8018F7B0, 0);
        func_8001B204(arg0 * 4 + 2, 0, 0, D_8018F7D0);
        break;
    }
}
#undef D_80181540
#undef D_80181560
#undef D_8018F644
#undef D_8018F680
#undef D_8018F684
#undef D_8018F69C
#undef D_8018F6A0
#undef D_8018F6BC
#undef D_8018F6DC
#undef D_8018F6FC
#undef D_8018F71C
#undef D_8018F73C
#undef D_8018F758
#undef D_8018F75C
#undef D_8018F778
#undef D_8018F77C
#undef D_8018F784
#undef D_8018F7A4
#undef D_8018F7A8
#undef D_8018F7B0
#undef D_8018F7D0
#undef func_8001A804
#undef func_8001B204

#define D_8001A804 D_8001A804__func_80144A4C
#define D_8018F7D4 D_8018F7D4__func_80144A4C
#define func_8001B194 func_8001B194__func_80144A4C

extern void D_8001A804(u8, u8 *, ...);
extern void func_8001B194(u8, s16, s16, u8);
extern u8 D_8018F7D4[];

#undef D_8001A804
#undef D_8018F7D4
#undef func_8001B194
#define D_8001A804 D_8001A804__func_80144A4C_9a61f8df
#define D_8018F7D4 D_8018F7D4__func_80144A4C_9a61f8df
#define func_8001B194 func_8001B194__func_80144A4C_9a61f8df


#define DPRINT(args) ((void)(args))

extern void D_8001A804(u8, u8 *, ...);
extern void func_8001B194(u8, s16, s16, u8);
extern u8 D_8018F7D4[];

void func_80144A4C(a0, a1, a2, a3, a4)
u8 a0; s16 a1; s16 a2; s16 a3; s16 a4;
{
    s32 n = 0x23;
    s32 v;
    s32 y = a2;
    if (a2 < a3) {
        n = (a2 - a3) + 0x23;
        y = a3;
    }
    if (a4 < y + n) {
        n = a4 - y;
    }
    if (n <= 0) {
        n = 0;
        y = 0;
    }
    D_8001A804(a0, D_8018F7D4, a1, y, n);
    v = 0;
    if (a2 < a3 + 2) v = a2 - a3 - 2;
    n = a4 - 1;
    y = a0 << 2;
    if (v != 0) {
        DPRINT((v));
    }
    y = (s16)(4 + a1);
    if (n < a2 + 10) v = (u32)(a2 + 10) - a4 + 1;
    func_8001B194(a0 << 2, 4 + a1, a2 - 2, v);
    v = 0;
    y = a2 + 12;
    if (y < a3 + 2) v = y - a3 - 2;
    n = y + 10;
    if (a4 - 1 < n) v = n - a4 + 1;
    func_8001B194((a0 << 2) + 1, 4 + a1, a2 + 10, v);
    v = 0;
    y = a2 + 24;
    if (y < a3 + 2) v = y - a3 - 2;
    n = y + 10;
    if (a4 - 1 < n) v = n - a4 + 1;
    func_8001B194((a0 << 2) + 2, 4 + a1, a2 + 22, v);
}
#undef DPRINT
#undef D_8001A804
#undef D_8018F7D4
#undef func_8001B194
#define D_8001A804 D_8001A804__func_80144A4C
#define D_8018F7D4 D_8018F7D4__func_80144A4C
#define func_8001B194 func_8001B194__func_80144A4C
#undef D_8001A804
#undef D_8018F7D4
#undef func_8001B194

void func_80144C40(u8 **arg0) { typedef struct { u16 a; u8 b; u8 c; u16 d; } func_80144C40_StructDelta; typedef struct { u8 b[0x9C]; u16 h; } func_80144C40_StructA; typedef struct { u8 b[7]; } func_80144C40_StructB; typedef struct { u8 a; u8 pad; u16 h; u8 c; u8 pad2; } func_80144C40_StructC; typedef struct { u8 pad[4]; u8 b; u8 pad2[3]; } func_80144C40_StructD; typedef struct { u8 pad[2]; u8 b; } func_80144C40_StructE; extern func_80144C40_StructDelta func_80181580; extern func_80144C40_StructDelta func_8017DDA4; extern func_80144C40_StructB func_8017DF14[]; extern func_80144C40_StructD func_8017E004[]; extern func_80144C40_StructC func_80183CE0[]; extern u8 func_8017DC40[]; extern u8 func_8017DD7C[];
    u8 i;
    func_80144C40_StructDelta temp;

    temp = func_80181580;
    *(u16 *)(func_8017DC40 + 0x9C) += func_8017DDA4.a;
    func_8017DC40[0x88] += func_8017DDA4.b;
    func_8017DC40[0x89] += func_8017DDA4.c;
    *(u16 *)(func_8017DC40 + 0x8A) += func_8017DDA4.d;
    func_8017DDA4 = temp;
    *(func_80144C40_StructA *)*arg0 = *(func_80144C40_StructA *)func_8017DC40;
    *arg0 += 0x9E;
    for (i = 0; i < 0x56; i++) {
        **arg0 = func_80183CE0[i].a;
        *arg0 += 1;
        **arg0 = *(s16 *)&func_80183CE0[i].h;
        *arg0 += 1;
        **arg0 = func_80183CE0[i].c;
        *arg0 += 1;
    }
    for (i = 0; i < 0x2D; i++) {
        **arg0 = func_8017E004[i].b;
        *arg0 += 1;
    }
    for (i = 0; i < 3; i++) {
        *(func_80144C40_StructB *)*arg0 = func_8017DF14[i];
        *arg0 += 7;
    }
    for (i = 0; i < 6; i++) {
        **arg0 = ((func_80144C40_StructE *)(func_8017DD7C + i))->b;
        *arg0 += 1;
    }
}


typedef struct { u8 b[0x9C]; u16 h; } func_80144E68_StructA;
typedef struct { u8 b[7]; } func_80144E68_StructB;
typedef struct { u8 a; u8 pad; u16 h; u8 c; u8 pad2; } func_80144E68_StructC;
typedef struct { u8 pad[4]; u8 b; u8 pad2[3]; } func_80144E68_StructD;
typedef struct { u8 pad[2]; u8 b; } func_80144E68_StructE;

extern u8 D_8017DC40[];
extern u8 D_8017DD7C[];
extern func_80144E68_StructB D_8017DF14[];
extern func_80144E68_StructD D_8017E004[];
extern func_80144E68_StructC D_80183CE0[];

#define D_8017DF14 D_8017DF14__func_80144E68
#define D_8017E004 D_8017E004__func_80144E68
#define D_80183CE0 D_80183CE0__func_80144E68
#define func_80144E68_StructA func_80144E68_StructA__func_80144E68
#define func_80144E68_StructB func_80144E68_StructB__func_80144E68
#define func_80144E68_StructC func_80144E68_StructC__func_80144E68
#define func_80144E68_StructD func_80144E68_StructD__func_80144E68
#define func_80144E68_StructE func_80144E68_StructE__func_80144E68
extern u8 D_80183CE0[];


typedef struct { u8 b[0x9C]; u16 h; } func_80144E68_StructA;
typedef struct { u8 b[7]; } func_80144E68_StructB;
typedef struct { u8 a; u8 pad; u16 h; u8 c; u8 pad2; } func_80144E68_StructC;
typedef struct { u8 pad[4]; u8 b; u8 pad2[3]; } func_80144E68_StructD;
typedef struct { u8 pad[2]; u8 b; } func_80144E68_StructE;

extern func_80144E68_StructB D_8017DF14[];
extern func_80144E68_StructD D_8017E004[];

void func_80144E68(u8 **arg0) {
    u8 i;

    *(func_80144E68_StructA *)D_8017DC40 = *(func_80144E68_StructA *)*arg0;
    *arg0 += 0x9E;
    for (i = 0; i < 0x56; i++) {
        ((func_80144E68_StructC *)D_80183CE0)[i].a = *(*arg0)++;
        ((func_80144E68_StructC *)D_80183CE0)[i].h = *(*arg0)++;
        ((func_80144E68_StructC *)D_80183CE0)[i].c = *(*arg0)++;
    }
    for (i = 0; i < 0x2D; i++) {
        D_8017E004[i].b = *(*arg0)++;
    }
    for (i = 0; i < 3; i++) {
        D_8017DF14[i] = *(func_80144E68_StructB *)*arg0;
        *arg0 += 7;
    }
    for (i = 0; i < 6; i++) {
        ((func_80144E68_StructE *)(D_8017DD7C + i))->b = *(*arg0)++;
    }
}
#undef D_8017DF14
#undef D_8017E004
#undef D_80183CE0
#undef func_80144E68_StructA
#undef func_80144E68_StructB
#undef func_80144E68_StructC
#undef func_80144E68_StructD
#undef func_80144E68_StructE

#define D_80183CE0 D_80183CE0__func_80145014

typedef struct func_80145014_StructA { s16 b[0x4F]; } func_80145014_StructA;
typedef struct func_80145014_StructB { u8 a; u8 pad; u16 b; u8 c; } func_80145014_StructB;
typedef struct func_80145014_StructC { u8 b[7]; } func_80145014_StructC;

extern u8 D_8017DCDE[];
extern func_80145014_StructC D_8017DF2C[];
extern u8 D_80183CE0[];
extern u8 D_801BBBF0[];

void func_80145014(u8 **arg0) {
    u8 i;
    func_80145014_StructB *p;

    *(func_80145014_StructA *)D_8017DCDE = *(func_80145014_StructA *)*arg0;
    *arg0 += 0x9E;
    for (i = 0; i < 0x56; i++) {
        p = (func_80145014_StructB *)(D_80183CE0 + 0x204) + i;
        p->a = *(*arg0)++;
        p->b = *(*arg0)++;
        p->c = *(*arg0)++;
    }
    for (i = 0; i < 0x2D; i++) {
        (D_801BBBF0 + 0xB20)[i] = *(*arg0)++;
    }
    for (i = 0; i < 3; i++) {
        D_8017DF2C[i] = *(func_80145014_StructC *)*arg0;
        *arg0 += 7;
    }
    for (i = 0; i < 6; i++) {
        (D_8017DD7C + 8)[i] = *(*arg0)++;
    }
}
#undef D_80183CE0


/* Original readonly objects; named loads retain their original addresses. */

/* hh-owned-pool func_8014307C 8018F7E4 8018F824 */





static const unsigned char rodata_80142570_8018F090[] = {
    0xA1, 0xE3, 0xA5, 0xB9, 0xA5, 0xC8, 0xA5, 0xE9, 0xA5, 0xAF, 0xA5, 0xC8, 0xA5, 0xEC, 0xA5, 0xD9,
    0xA5, 0xEB, 0xC2, 0xE0, 0xC8, 0xF2, 0xA1, 0xE4, 0x20, 0x20, 0x6C, 0x65, 0x76, 0x65, 0x6C, 0x20,
    0x3A, 0x20, 0x25, 0x78, 0x68, 0x0A, 0x00, 0x00, 0xA1, 0xE3, 0xA5, 0xBB, 0xA1, 0xBC, 0xA5, 0xD6,
    0xBB, 0xFE, 0xA5, 0xB9, 0xA5, 0xC8, 0xA5, 0xE9, 0xA5, 0xAF, 0xA5, 0xC8, 0xA5, 0xEC, 0xA5, 0xD9,
    0xA5, 0xEB, 0xA1, 0xE4, 0x20, 0x20, 0x6C, 0x65, 0x76, 0x65, 0x6C, 0x20, 0x3A, 0x20, 0x25, 0x78,
    0x68, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};
static const unsigned char rodata_80142570_8018F16C[] = {
    0x25, 0x6D, 0xA3, 0xC4, 0xA3, 0xC1, 0xA3, 0xD4, 0xA3, 0xC1, 0xA1, 0xA1, 0xA3, 0xCC, 0xA3, 0xCF,
    0xA3, 0xC1, 0xA3, 0xC4, 0x00, 0x00, 0x00, 0x00, 0x43, 0x4F, 0x4E, 0x54, 0x52, 0x4F, 0x4C, 0x4C,
    0x45, 0x52, 0x20, 0x50, 0x41, 0x4B, 0x00, 0x00, 0x70, 0x78, 0x20, 0x70, 0x79, 0x20, 0x73, 0x78,
    0x20, 0x73, 0x79, 0x20, 0x73, 0x66, 0x20, 0x77, 0x72, 0x20, 0x77, 0x67, 0x20, 0x77, 0x62, 0x20,
    0x77, 0x61, 0x20, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x00,
    0x25, 0x6D, 0xA3, 0xC4, 0xA3, 0xC1, 0xA3, 0xD4, 0xA3, 0xC1, 0xA1, 0xA1, 0xA3, 0xD3, 0xA3, 0xC1,
    0xA3, 0xD6, 0xA3, 0xC5, 0x00, 0x00, 0x00, 0x00, 0x43, 0x4F, 0x4E, 0x54, 0x52, 0x4F, 0x4C, 0x4C,
    0x45, 0x52, 0x20, 0x50, 0x41, 0x4B, 0x00, 0x00, 0x70, 0x78, 0x20, 0x70, 0x79, 0x20, 0x73, 0x78,
    0x20, 0x73, 0x79, 0x20, 0x73, 0x66, 0x20, 0x77, 0x72, 0x20, 0x77, 0x67, 0x20, 0x77, 0x62, 0x20,
    0x77, 0x61, 0x20, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x00,
    0x25, 0x6D, 0xA3, 0xC2, 0xA3, 0xC1, 0xA3, 0xD4, 0xA3, 0xD4, 0xA3, 0xCC, 0xA3, 0xC5, 0xA1, 0xA1,
    0xA3, 0xC4, 0xA3, 0xC1, 0xA3, 0xD4, 0xA3, 0xC1, 0xA1, 0xA1, 0xA3, 0xCC, 0xA3, 0xCF, 0xA3, 0xC1,
    0xA3, 0xC4, 0x00, 0x00, 0xA1, 0xB8, 0x31, 0x50, 0x20, 0x43, 0x4F, 0x4E, 0x54, 0x52, 0x4F, 0x4C,
    0x4C, 0x45, 0x52, 0x20, 0x20, 0x20, 0xA1, 0xB8, 0x32, 0x50, 0x20, 0x43, 0x4F, 0x4E, 0x54, 0x52,
    0x4F, 0x4C, 0x4C, 0x45, 0x52, 0x00, 0x00, 0x00, 0x70, 0x78, 0x20, 0x70, 0x79, 0x20, 0x73, 0x78,
    0x20, 0x73, 0x79, 0x20, 0x73, 0x66, 0x20, 0x77, 0x72, 0x20, 0x77, 0x67, 0x20, 0x77, 0x62, 0x20,
    0x77, 0x61, 0x20, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x00,
    0x70, 0x78, 0x20, 0x70, 0x79, 0x20, 0x73, 0x78, 0x20, 0x73, 0x79, 0x20, 0x73, 0x66, 0x20, 0x77,
    0x72, 0x20, 0x77, 0x67, 0x20, 0x77, 0x62, 0x20, 0x77, 0x61, 0x20, 0x66, 0x72, 0x20, 0x66, 0x67,
    0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x00, 0x70, 0x78, 0x20, 0x70, 0x79, 0x20, 0x73, 0x78,
    0x20, 0x73, 0x79, 0x20, 0x73, 0x66, 0x20, 0x77, 0x72, 0x20, 0x77, 0x67, 0x20, 0x77, 0x62, 0x20,
    0x77, 0x61, 0x20, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x00,
    0x70, 0x78, 0x20, 0x70, 0x79, 0x20, 0x73, 0x78, 0x20, 0x73, 0x79, 0x20, 0x73, 0x66, 0x20, 0x77,
    0x72, 0x20, 0x77, 0x67, 0x20, 0x77, 0x62, 0x20, 0x77, 0x61, 0x20, 0x66, 0x72, 0x20, 0x66, 0x67,
    0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xC4, 0xA3, 0xC1, 0xA3, 0xD4,
    0xA3, 0xC1, 0xA1, 0xA1, 0xA3, 0xC5, 0xA3, 0xC4, 0xA3, 0xC9, 0xA3, 0xD4, 0x00, 0x00, 0x00, 0x00,
    0x25, 0x6D, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA3, 0xCD, 0xA3, 0xC1, 0xA3, 0xD3, 0xA3, 0xD4,
    0xA3, 0xC5, 0xA3, 0xD2, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1,
    0xA1, 0xA1, 0xA3, 0xD3, 0xA3, 0xCC, 0xA3, 0xC1, 0xA3, 0xD6, 0xA3, 0xC5, 0x00, 0x00, 0x00, 0x00,
    0x70, 0x78, 0x20, 0x70, 0x79, 0x20, 0x73, 0x78, 0x20, 0x73, 0x79, 0x20, 0x73, 0x66, 0x20, 0x77,
    0x72, 0x20, 0x77, 0x67, 0x20, 0x77, 0x62, 0x20, 0x77, 0x61, 0x20, 0x66, 0x72, 0x20, 0x66, 0x67,
    0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62,
    0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00,
    0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66,
    0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62,
    0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00,
    0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66,
    0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62,
    0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00,
    0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66,
    0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62,
    0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00,
    0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66,
    0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62,
    0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00,
    0x66, 0x72, 0x20, 0x66, 0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00, 0x66, 0x72, 0x20, 0x66,
    0x67, 0x20, 0x66, 0x62, 0x20, 0x66, 0x61, 0x00,
};
static const unsigned char rodata_80142570_8018F644[] = {
    0x70, 0x78, 0x20, 0x70, 0x79, 0x20, 0x20, 0x73, 0x78, 0x20, 0x20, 0x73, 0x79, 0x20, 0x20, 0x73,
    0x66, 0x20, 0x20, 0x20, 0x77, 0x72, 0x20, 0x20, 0x20, 0x77, 0x67, 0x20, 0x20, 0x20, 0x77, 0x62,
    0x20, 0x20, 0x20, 0x77, 0x61, 0x20, 0x20, 0x20, 0x66, 0x72, 0x20, 0x20, 0x20, 0x66, 0x67, 0x20,
    0x20, 0x20, 0x66, 0x62, 0x20, 0x20, 0x20, 0x66, 0x61, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x25, 0x6D, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA3, 0xCE, 0xA3, 0xCF, 0xA1, 0xA1, 0xA3, 0xC4,
    0xA3, 0xC1, 0xA3, 0xD4, 0xA3, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0xA1, 0xA1,
    0xA1, 0xB8, 0xA3, 0xC7, 0xA3, 0xC1, 0xA3, 0xCD, 0xA3, 0xC5, 0xA1, 0xA1, 0xA3, 0xC3, 0xA3, 0xCC,
    0xA3, 0xC5, 0xA3, 0xC1, 0xA3, 0xD2, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xC1, 0xA3, 0xD2, 0xA3, 0xC5,
    0xA3, 0xC1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0x25, 0x30, 0x32, 0x64,
    0xA1, 0xDD, 0x25, 0x64, 0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xCC, 0xA3, 0xC5, 0xA3, 0xD6,
    0xA3, 0xC5, 0xA3, 0xCC, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA3, 0xCE, 0xA1, 0xA1,
    0x25, 0x30, 0x32, 0x64, 0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xCC, 0xA3, 0xC5, 0xA3, 0xD6,
    0xA3, 0xC5, 0xA3, 0xCC, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA3, 0xC8, 0xA1, 0xA1,
    0x25, 0x30, 0x32, 0x64, 0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xCC, 0xA3, 0xC5, 0xA3, 0xD6,
    0xA3, 0xC5, 0xA3, 0xCC, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA3, 0xD5, 0xA1, 0xA1,
    0x25, 0x30, 0x32, 0x64, 0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xD4, 0xA3, 0xC9, 0xA3, 0xCD,
    0xA3, 0xC5, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0x25, 0x30, 0x33, 0x64, 0xA1, 0xA7, 0x25, 0x30,
    0x32, 0x6F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0xA1, 0xA1, 0xA1, 0xA1, 0xA3, 0xC4,
    0xA3, 0xC1, 0xA3, 0xD4, 0xA3, 0xC1, 0xA1, 0xA1, 0xA3, 0xCC, 0xA3, 0xCF, 0xA3, 0xD3, 0xA3, 0xD4,
    0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xB1, 0xA3, 0xD0, 0x00, 0x00,
    0x25, 0x6D, 0xA3, 0xC3, 0xA3, 0xEF, 0xA3, 0xEE, 0xA3, 0xF4, 0xA3, 0xF2, 0xA3, 0xEF, 0xA3, 0xEC,
    0xA3, 0xEC, 0xA3, 0xE5, 0xA3, 0xF2, 0xA1, 0xB8, 0xA3, 0xD0, 0xA3, 0xE1, 0xA3, 0xEB, 0x00, 0x00,
    0x00, 0x00, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xB2, 0xA3, 0xD0, 0x00, 0x00, 0x25, 0x6D, 0xA3, 0xC3,
    0xA3, 0xEF, 0xA3, 0xEE, 0xA3, 0xF4, 0xA3, 0xF2, 0xA3, 0xEF, 0xA3, 0xEC, 0xA3, 0xEC, 0xA3, 0xE5,
    0xA3, 0xF2, 0xA1, 0xB8, 0xA3, 0xD0, 0xA3, 0xE1, 0xA3, 0xEB, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
    0x20, 0x20, 0x70, 0x78, 0x20, 0x20, 0x70, 0x79, 0x20, 0x20, 0x73, 0x79, 0x00, 0x00, 0x00, 0x00,
};
/* hh-placed-function func_80142570 */
/* hh-placed-function func_80142F2C */
/* hh-placed-function func_80142FC4 */
/* hh-placed-function func_8014307C */
/* hh-placed-function func_801444B0 */
/* hh-rodata-layout [1968,[[0,96,124],[124,964,496],[620,0,96],[716,220,744],[1460,1460,508]]] */
/* hh-layout-unit file008/80142570 */
