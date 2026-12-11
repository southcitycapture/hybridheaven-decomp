#include "common.h"
/* Readonly diagnostics, formerly D_8018F090.s. */
const u8 D_8018F090[0x60] =
    "\241\343\245\271\245\310\245\351\245\257\245\310\245\354\245\331\245\353\302\340\310\362\241\344  level : %xh\n\000\000"
    "\241\343\245\273\241\274\245\326\273\376\245\271\245\310\245\351\245\257\245\310\245\354\245\331\245\353\241\344  level : %xh\n\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000";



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



/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F16C[0x18] =
    "%m\243\304\243\301\243\324\243\301\241\241\243\314\243\317\243\301\243\304\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F184[0x10] =
    "CONTROLLER PAK\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F194[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

extern const u8 D_8018F16C[];
extern const u8 D_8018F184[];
extern const u8 D_8018F194[];

void pakLoadMenuDrawFrame(void) {
    func_80142570();
    func_8001B204(7, 0x7D0, 0x1C, D_8018F16C, 3);
    func_8001B204(0xB, 0x26, 0x30, D_8018F184);
    func_8001A804(6, D_8018F194, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
}



/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F1BC[0x18] =
    "%m\243\304\243\301\243\324\243\301\241\241\243\323\243\301\243\326\243\305\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F1D4[0x10] =
    "CONTROLLER PAK\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F1E4[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

extern const u8 D_8018F1BC[];
extern const u8 D_8018F1D4[];
extern const u8 D_8018F1E4[];

void pakSaveMenuDrawFrame(void) {
    func_80142570();
    func_8001B204(7, 0x7D0, 0x1C, D_8018F1BC, 3);
    func_8001B204(0xB, 0x26, 0x30, D_8018F1D4);
    func_8001A804(6, D_8018F1E4, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
}


/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F20C[0x24] =
    "%m\243\302\243\301\243\324\243\324\243\314\243\305\241\241\243\304\243\301\243\324\243\301\241\241\243\314\243\317\243\301\243\304\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F230[0x24] =
    "\241\2701P CONTROLLER   \241\2702P CONTROLLER\000\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F254[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F27C[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F2A4[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F2CC[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

extern const u8 D_8018F20C[];
extern const u8 D_8018F230[];
extern const u8 D_8018F254[];
extern const u8 D_8018F27C[];
extern const u8 D_8018F2A4[];
extern const u8 D_8018F2CC[];

void pakBattleLoadDrawFrame(void) {
    func_80142570();
    func_8001B204(7, 0x7D0, 0x1C, D_8018F20C, 3);
    func_8001B204(0xB, 0x26, 0x30, D_8018F230);
    func_8001A804(6, D_8018F254, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
    func_8001A804(7, D_8018F27C, 0xA6, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
    func_8001A804(0, D_8018F2A4, 0x20, 0xA6, 0x7A, 0x35, 1, 0x40, 0x40, 0x40, 0x80, 0xC0, 0xC0, 0xC0, 0xC0);
    func_8001A804(8, D_8018F2CC, 0xA6, 0xA6, 0x7A, 0x35, 1, 0x40, 0x40, 0x40, 0x80, 0xC0, 0xC0, 0xC0, 0xC0);
}



/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F2F4[0x18] =
    "%m\243\304\243\301\243\324\243\301\241\241\243\305\243\304\243\311\243\324\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F30C[0x30] =
    "%m\241\241\241\241\241\241\243\315\243\301\243\323\243\324\243\305\243\322\241\241\241\241\241\241\241\241\241\241\241\241\241\241\243\323\243\314\243\301\243\326\243\305\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F33C[0x28] =
    "px py sx sy sf wr wg wb wa fr fg fb fa\000";

extern const u8 D_8018F2F4[];
extern const u8 D_8018F30C[];
extern const u8 D_8018F33C[];

void pakEditMenuDrawFrame(void) {
    func_80142570();
    func_8001B204(7, 0x7D0, 0x1C, D_8018F2F4, 3);
    func_8001B204(0xB, 0x26, 0x30, D_8018F30C, 1);
    func_8001A804(6, D_8018F33C, 0x20, 0x42, 0x7A, 0x5C, 1, 0x40, 0x40, 0x40, 0x80, 0x90, 0x90, 0x90, 0x80);
}

struct pakSlotHighlight_Struct { u8 b[4]; };
/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F364[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F370[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F37C[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F388[0xC] =
    "fr fg fb fa";

extern struct pakSlotHighlight_Struct D_801814B0;
extern const u8 D_8018F364[], D_8018F370[], D_8018F37C[], D_8018F388[];

void pakSlotHighlight(u8 arg0, u8 arg1) {
    struct pakSlotHighlight_Struct sp2C;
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


/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F394[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F3A0[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F3AC[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F3B8[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F3C4[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F3D0[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F3DC[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F3E8[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F3F4[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F400[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F40C[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F418[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F424[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F430[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F43C[0xC] =
    "fr fg fb fa";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F16C. */
const u8 D_8018F448[0xC] =
    "fr fg fb fa";

extern const u8 D_8018F394[], D_8018F3A0[], D_8018F3AC[], D_8018F3B8[], D_8018F3C4[], D_8018F3D0[], D_8018F3DC[], D_8018F3E8[];
extern const u8 D_8018F3F4[], D_8018F400[], D_8018F40C[], D_8018F418[], D_8018F424[], D_8018F430[], D_8018F43C[], D_8018F448[];

void pakSlotHighlight4(u8 arg0, u8 arg1) {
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

typedef struct pakSlotUnhighlight_Struct { u8 b[2][2]; } pakSlotUnhighlight_Struct;
extern pakSlotUnhighlight_Struct D_801814B4;
extern u8 D_8018F454[];
extern u8 D_8018F460[];

#define D_801814B4 D_801814B4__pakSlotUnhighlight
#define pakSlotUnhighlight_Struct pakSlotUnhighlight_Struct__pakSlotUnhighlight
typedef struct pakSlotUnhighlight_Struct { u8 b[2][2]; } pakSlotUnhighlight_Struct;
extern pakSlotUnhighlight_Struct D_801814B4;
void pakSlotUnhighlight(u8 arg0) {
extern void func_8001A804();
    pakSlotUnhighlight_Struct sp24;

    sp24 = D_801814B4;
    func_8001A804(sp24.b[arg0 & 1][0], "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    func_8001A804(sp24.b[arg0 & 1][1], "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
}
#undef D_801814B4
#undef pakSlotUnhighlight_Struct


extern u8 D_8018F46C[];
extern u8 D_8018F478[];
extern u8 D_8018F484[];
extern u8 D_8018F490[];

void pakSlotUnhighlightAll(void) {
extern void func_8001A804();

    func_8001A804(1, "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    func_8001A804(2, "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    func_8001A804(3, "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
    func_8001A804(4, "fr fg fb fa", 0x80, 0x80, 0x80, 0x80);
}

#define D_801814B8 D_801814B8__pakDrawDirectory
#define D_8018F49C D_8018F49C__pakDrawDirectory
#define D_8018F4A0 D_8018F4A0__pakDrawDirectory
#define D_8018F4A4 D_8018F4A4__pakDrawDirectory
#define D_8018F4B4 D_8018F4B4__pakDrawDirectory
#define D_8018F4C4 D_8018F4C4__pakDrawDirectory
#define D_8018F4C8 D_8018F4C8__pakDrawDirectory
#define D_8018F4CC D_8018F4CC__pakDrawDirectory
#define D_8018F4D0 D_8018F4D0__pakDrawDirectory
#define D_8018F4E0 D_8018F4E0__pakDrawDirectory
#define D_8018F4F0 D_8018F4F0__pakDrawDirectory
#define D_8018F4F4 D_8018F4F4__pakDrawDirectory
#define D_8018F4F8 D_8018F4F8__pakDrawDirectory
#define D_8018F4FC D_8018F4FC__pakDrawDirectory
#define D_8018F50C D_8018F50C__pakDrawDirectory
#define D_8018F51C D_8018F51C__pakDrawDirectory
#define D_8018F520 D_8018F520__pakDrawDirectory
#define D_8018F524 D_8018F524__pakDrawDirectory
#define D_8018F528 D_8018F528__pakDrawDirectory
#define D_8018F538 D_8018F538__pakDrawDirectory
#define D_8018F548 D_8018F548__pakDrawDirectory
#define D_8018F54C D_8018F54C__pakDrawDirectory
#define D_8018F550 D_8018F550__pakDrawDirectory
#define D_8018F554 D_8018F554__pakDrawDirectory
#define D_8018F564 D_8018F564__pakDrawDirectory
#define D_8018F574 D_8018F574__pakDrawDirectory
#define D_8018F578 D_8018F578__pakDrawDirectory
#define D_8018F57C D_8018F57C__pakDrawDirectory
#define D_8018F580 D_8018F580__pakDrawDirectory
#define D_8018F590 D_8018F590__pakDrawDirectory
#define D_8018F5A0 D_8018F5A0__pakDrawDirectory
#define D_8018F5A4 D_8018F5A4__pakDrawDirectory
#define D_8018F5A8 D_8018F5A8__pakDrawDirectory
#define D_8018F5AC D_8018F5AC__pakDrawDirectory
#define D_8018F5BC D_8018F5BC__pakDrawDirectory
#define D_8018F5CC D_8018F5CC__pakDrawDirectory
#define D_8018F5D0 D_8018F5D0__pakDrawDirectory
#define D_8018F5D4 D_8018F5D4__pakDrawDirectory
#define D_8018F5D8 D_8018F5D8__pakDrawDirectory
#define D_8018F5E8 D_8018F5E8__pakDrawDirectory
#define D_8018F5F8 D_8018F5F8__pakDrawDirectory
#define D_8018F5FC D_8018F5FC__pakDrawDirectory
#define D_8018F600 D_8018F600__pakDrawDirectory
#define D_8018F604 D_8018F604__pakDrawDirectory
#define D_8018F614 D_8018F614__pakDrawDirectory
#define pakSlotBoxDraw pakSlotBoxDraw__pakDrawDirectory
extern void pakSlotBoxDraw(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);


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

typedef struct pakDrawDirectory_StructE {
    u8 p0;
    u8 a;
    u8 p2;
    u8 b;
    s16 c;
    u16 d;
    u16 e;
} pakDrawDirectory_StructE;
typedef struct pakDrawDirectory_Struct {
    pakDrawDirectory_StructE e[2];
} pakDrawDirectory_Struct;
extern pakDrawDirectory_Struct D_801814B8;

#undef D_801814B8
#undef pakSlotBoxDraw
#define D_801814B8 D_801814B8__pakDrawDirectory_2469fc1a
#define pakDrawDirectory_Struct pakDrawDirectory_Struct__pakDrawDirectory_2469fc1a
#define pakDrawDirectory_StructE pakDrawDirectory_StructE__pakDrawDirectory_2469fc1a
#define pakSlotBoxDraw pakSlotBoxDraw__pakDrawDirectory_2469fc1a
extern void pakSlotBoxDraw(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
typedef struct pakDrawDirectory_StructE {
    u8 p0;
    u8 a;
    u8 p2;
    u8 b;
    s16 c;
    u16 d;
    u16 e;
} pakDrawDirectory_StructE;
typedef struct pakDrawDirectory_Struct {
    pakDrawDirectory_StructE e[2];
} pakDrawDirectory_Struct;
extern pakDrawDirectory_Struct D_801814B8;

void pakDrawDirectory(u8 arg0, u8 arg1, u8 *arg2) {
extern void func_8001A804();
    s32 i;
    pakDrawDirectory_Struct sp50;
    pakDrawDirectory_StructE *p;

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
        pakSlotBoxDraw(p->a, p->c, 0x48, arg2[0], arg2[2], arg2[3], *(u16 *)(arg2 + 4), arg2[6], arg2[7]);
        pakSlotBoxDraw(p->b, p->c, 0x76, arg2[8], arg2[10], arg2[11], *(u16 *)(arg2 + 12), arg2[14], arg2[15]);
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
#undef pakDrawDirectory_Struct
#undef pakDrawDirectory_StructE
#undef pakSlotBoxDraw
#define D_801814B8 D_801814B8__pakDrawDirectory
#define pakSlotBoxDraw pakSlotBoxDraw__pakDrawDirectory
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
#undef pakSlotBoxDraw

extern void pakSlotBoxDraw(s32 a0, s16 a1, s16 a2, u8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);

typedef struct pakRedrawSlots_StructE {
    u8 p0;
    u8 a;
    u8 p2;
    u8 b;
    s16 c;
    u8 pad[4];
} pakRedrawSlots_StructE;
typedef struct pakRedrawSlots_Struct {
    pakRedrawSlots_StructE e[2];
} pakRedrawSlots_Struct;
extern pakRedrawSlots_Struct D_801814CC;

void pakRedrawSlots(u8 arg0, u8 arg1, u8 *arg2) {
    pakRedrawSlots_Struct sp;

    sp = D_801814CC;
    if (arg1 == 1) {
        pakSlotBoxDraw(sp.e[arg0 & 1].a, sp.e[arg0 & 1].c, 0x48, arg2[0], arg2[2], arg2[3], *(u16 *)(arg2 + 4), arg2[6], arg2[7]);
        pakSlotBoxDraw(sp.e[arg0 & 1].b, sp.e[arg0 & 1].c, 0x76, arg2[8], arg2[10], arg2[11], *(u16 *)(arg2 + 12), arg2[14], arg2[15]);
    }
}


extern void pakScrollLeftDownStart(s32 arg0);
extern void pakScrollLeftUpStart(u8 *arg0);
extern void pakScrollRightDownStart(s32 arg0);
extern void pakScrollRightUpStart(u8 *arg0);
extern u8 gPakScrollMode;

void pakScrollStart(u8 arg0, u8 arg1, s32 arg2) {
    s32 temp;

    temp = (gPakScrollMode = arg0 * 2 + arg1);
    if (temp == 0) goto case0;
    if (temp == 1) goto case1;
    if (temp == 2) goto case2;
    if (temp != 3) goto end;
    goto case3;
case0:
    pakScrollLeftDownStart(arg2);
    goto end;
case1:
    pakScrollLeftUpStart((u8 *)arg2);
    goto end;
case2:
    pakScrollRightDownStart(arg2);
    goto end;
case3:
    pakScrollRightUpStart((u8 *)arg2);
end:
    ;
}


s32 pakScrollLeftDownStep();
s32 pakScrollLeftUpStep();
s32 pakScrollRightDownStep();
s32 pakScrollRightUpStep();

u8 pakScrollStep(void) {
    u8 var_v1;

    var_v1 = 0;
    if (gPakScrollMode == 0) {
        goto case0;
    }
    if (gPakScrollMode == 1) {
        goto case1;
    }
    if (gPakScrollMode == 2) {
        goto case2;
    }
    if (gPakScrollMode != 3) {
        goto done;
    }
    goto case3;
case0:
    if (pakScrollLeftDownStep() != 0) {
        var_v1 = 1;
    }
    goto done;
case1:
    if (pakScrollLeftUpStep() != 0) {
        var_v1 = 1;
    }
    goto done;
case2:
    if (pakScrollRightDownStep() != 0) {
        var_v1 = 1;
    }
    goto done;
case3:
    if (pakScrollRightUpStep() != 0) {
        var_v1 = 1;
    }
done:
    return var_v1;
}

extern s16 gPakScrollOffset;
void pakSlotBoxMove(s32 a0, s16 a1, s16 a2, s32 a3, s32 a4);

typedef struct pakScrollLeftDownStart_Struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 e;
    s16 f;
} pakScrollLeftDownStart_Struct;

extern pakScrollLeftDownStart_Struct D_801814E0;

void pakScrollLeftDownStart(s32 arg0)
{
  u8 *sp3C;
  pakScrollLeftDownStart_Struct sp40;
  sp40 = D_801814E0;
  sp3C = (u8 *) (arg0 - 0x10);
  gPakScrollOffset = 6;
  pakSlotBoxDraw(5, sp40.a, sp40.b, *sp3C, *((u8 *) (arg0 - 0xE)), *((u8 *) (arg0 - 0xD)), *((u16 *) (arg0 - 0xC)), *((u8 *) (arg0 - 0xA)), *((u8 *) (arg0 - 0x9)));
  sp3C = (u8 *) (arg0 - ((unsigned int) 0x10));
  pakSlotBoxDraw(1, sp40.c, sp40.d, sp3C[8], sp3C[0xA], sp3C[0xB], *((u16 *) (sp3C + 0xC)), sp3C[0xE], sp3C[0xF]);
  pakSlotBoxDraw(2, sp40.e, sp40.f, sp3C[0x10], sp3C[0x12], sp3C[0x13], *((u16 *) (sp3C + 0x14)), sp3C[0x16], sp3C[0x17]);
  pakSlotBoxMove(2, sp40.e, sp40.f, 0x42, 0x9E);
}


typedef struct pakScrollLeftDownStep_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} pakScrollLeftDownStep_StructWords;

extern pakScrollLeftDownStep_StructWords D_801814EC;
void pakSlotBoxHide(s32 a0);

s32 pakScrollLeftDownStep(void) {
    union {
        pakScrollLeftDownStep_StructWords w;
        s16 h[6];
    } sp;

    sp.w = D_801814EC;
    gPakScrollOffset += 8;
    pakSlotBoxMove(5, sp.h[0], (s16) (sp.h[1] - gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(1, sp.h[2], (s16) (sp.h[3] - gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(2, sp.h[4], (s16) (sp.h[5] - gPakScrollOffset), 0x42, 0x9E);
    if (gPakScrollOffset >= 0x2E) {
        pakSlotBoxHide(5);
        return 1;
    }
    return 0;
}


typedef struct pakScrollLeftUpStart_StructHalves {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s32 pad;
} pakScrollLeftUpStart_StructHalves;

typedef struct pakScrollLeftUpStart_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} pakScrollLeftUpStart_StructWords;

extern pakScrollLeftUpStart_StructWords D_801814F8;

void pakScrollLeftUpStart(u8 *arg0) {
    pakScrollLeftUpStart_StructHalves sp38;

    *(pakScrollLeftUpStart_StructWords *) &sp38 = D_801814F8;
    gPakScrollOffset = 6;
    pakSlotBoxDraw(1, sp38.x0, sp38.y0, arg0[0], arg0[2], arg0[3], ((u16 *) arg0)[2], arg0[6], arg0[7]);
    pakSlotBoxMove(1, sp38.x0, sp38.y0, 0x42, 0x9E);
    pakSlotBoxDraw(2, sp38.x1, sp38.y1, arg0[8], arg0[0xA], arg0[0xB], ((u16 *) arg0)[6], arg0[0xE], arg0[0xF]);
    pakSlotBoxDraw(5, sp38.x2, sp38.y2, arg0[0x10], arg0[0x12], arg0[0x13], ((u16 *) arg0)[10], arg0[0x16], arg0[0x17]);
}


typedef struct pakScrollLeftUpStep_Struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} pakScrollLeftUpStep_Struct;

extern pakScrollLeftUpStep_Struct D_80181504;

s32 pakScrollLeftUpStep(void) {
    pakScrollLeftUpStep_Struct sp;

    sp = D_80181504;
    gPakScrollOffset += 8;
    pakSlotBoxMove(1, sp.x0, (s16) (sp.y0 + gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(2, sp.x1, (s16) (sp.y1 + gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(5, sp.x2, (s16) (sp.y2 + gPakScrollOffset), 0x42, 0x9E);
    if (gPakScrollOffset >= 0x2E) {
        pakSlotBoxHide(5);
        return 1;
    }
    return 0;
}


typedef struct pakScrollRightDownStart_Struct {
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 e;
    s16 f;
} pakScrollRightDownStart_Struct;

extern pakScrollRightDownStart_Struct D_80181510;

void pakScrollRightDownStart(s32 arg0)
{
  u8 *sp3C;
  pakScrollRightDownStart_Struct sp40;
  sp40 = D_80181510;
  sp3C = (u8 *) (arg0 - 0x10);
  gPakScrollOffset = 6;
  pakSlotBoxDraw(5, sp40.a, sp40.b, *sp3C, *((u8 *) (arg0 - 0xE)), *((u8 *) (arg0 - 0xD)), *((u16 *) (arg0 - 0xC)), *((u8 *) (arg0 - 0xA)), *((u8 *) (arg0 - 0x9)));
  sp3C = (u8 *) (arg0 - ((unsigned int) 0x10));
  pakSlotBoxDraw(3, sp40.c, sp40.d, sp3C[8], sp3C[0xA], sp3C[0xB], *((u16 *) (sp3C + 0xC)), sp3C[0xE], sp3C[0xF]);
  pakSlotBoxDraw(4, sp40.e, sp40.f, sp3C[0x10], sp3C[0x12], sp3C[0x13], *((u16 *) (sp3C + 0x14)), sp3C[0x16], sp3C[0x17]);
  pakSlotBoxMove(4, sp40.e, sp40.f, 0x42, 0x9E);
}


typedef struct pakScrollRightDownStep_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} pakScrollRightDownStep_StructWords;

extern pakScrollRightDownStep_StructWords D_8018151C;

s32 pakScrollRightDownStep(void) {
    union {
        pakScrollRightDownStep_StructWords w;
        s16 h[6];
    } sp;

    sp.w = D_8018151C;
    gPakScrollOffset += 8;
    pakSlotBoxMove(5, sp.h[0], (s16) (sp.h[1] - gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(3, sp.h[2], (s16) (sp.h[3] - gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(4, sp.h[4], (s16) (sp.h[5] - gPakScrollOffset), 0x42, 0x9E);
    if (gPakScrollOffset >= 0x2E) {
        pakSlotBoxHide(5);
        return 1;
    }
    return 0;
}


typedef struct pakScrollRightUpStart_StructHalves {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
    s32 pad;
} pakScrollRightUpStart_StructHalves;

typedef struct pakScrollRightUpStart_StructWords {
    s32 w0;
    s32 w1;
    s32 w2;
} pakScrollRightUpStart_StructWords;

extern pakScrollRightUpStart_StructWords D_80181528;

void pakScrollRightUpStart(u8 *arg0) {
    pakScrollRightUpStart_StructHalves sp38;

    *(pakScrollRightUpStart_StructWords *) &sp38 = D_80181528;
    gPakScrollOffset = 6;
    pakSlotBoxDraw(3, sp38.x0, sp38.y0, arg0[0], arg0[2], arg0[3], ((u16 *) arg0)[2], arg0[6], arg0[7]);
    pakSlotBoxMove(3, sp38.x0, sp38.y0, 0x42, 0x9E);
    pakSlotBoxDraw(4, sp38.x1, sp38.y1, arg0[8], arg0[0xA], arg0[0xB], ((u16 *) arg0)[6], arg0[0xE], arg0[0xF]);
    pakSlotBoxDraw(5, sp38.x2, sp38.y2, arg0[0x10], arg0[0x12], arg0[0x13], ((u16 *) arg0)[10], arg0[0x16], arg0[0x17]);
}


typedef struct pakScrollRightUpStep_Struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s16 x2;
    s16 y2;
} pakScrollRightUpStep_Struct;

extern pakScrollRightUpStep_Struct D_80181534;

s32 pakScrollRightUpStep(void) {
    pakScrollRightUpStep_Struct sp;

    sp = D_80181534;
    gPakScrollOffset += 8;
    pakSlotBoxMove(3, sp.x0, (s16) (sp.y0 + gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(4, sp.x1, (s16) (sp.y1 + gPakScrollOffset), 0x42, 0x9E);
    pakSlotBoxMove(5, sp.x2, (s16) (sp.y2 + gPakScrollOffset), 0x42, 0x9E);
    if (gPakScrollOffset >= 0x2E) {
        pakSlotBoxHide(5);
        return 1;
    }
    return 0;
}


extern u8 D_8018F624[];
extern u8 D_8018F634[];
extern u8 D_8018F638[];
extern u8 D_8018F63C[];
extern u8 D_8018F640[];

void pakSlotBoxHide(s32 a0) {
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

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F644. */
const u8 D_8018F644[0x3C] =
    "px py  sx  sy  sf   wr   wg   wb   wa   fr   fg   fb   fa\000\000";

/* Readonly diagnostics, formerly D_8018F680.s. */
const u8 D_8018F680[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_8018F684.s. */
const u8 D_8018F684[0x18] =
    "%m\241\241\241\241\241\241\243\316\243\317\241\241\243\304\243\301\243\324\243\301\000";

/* Readonly diagnostics, formerly D_8018F69C.s. */
const u8 D_8018F69C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_8018F6A0.s. */
const u8 D_8018F6A0[0x1C] =
    "%m\241\241\241\270\243\307\243\301\243\315\243\305\241\241\243\303\243\314\243\305\243\301\243\322\000";

/* Readonly diagnostics, formerly D_8018F6BC.s. */
const u8 D_8018F6BC[0x20] =
    "%m\243\301\243\322\243\305\243\301\241\241\241\241\241\241\241\241\241\241%02d\241\335%d\000\000\000";

/* Readonly diagnostics, formerly D_8018F6DC.s. */
const u8 D_8018F6DC[0x20] =
    "%m\243\314\243\305\243\326\243\305\243\314\241\241\241\241\241\241\241\241\243\316\241\241%02d\000\000\000";

/* Readonly diagnostics, formerly D_8018F6FC.s. */
const u8 D_8018F6FC[0x20] =
    "%m\243\314\243\305\243\326\243\305\243\314\241\241\241\241\241\241\241\241\243\310\241\241%02d\000\000\000";

/* Readonly diagnostics, formerly D_8018F71C.s. */
const u8 D_8018F71C[0x20] =
    "%m\243\314\243\305\243\326\243\305\243\314\241\241\241\241\241\241\241\241\243\325\241\241%02d\000\000\000";

/* Readonly diagnostics, formerly D_8018F73C.s. */
const u8 D_8018F73C[0x1C] =
    "%m\243\324\243\311\243\315\243\305\241\241\241\241\241\241%03d\241\247%02o\000";

/* Readonly diagnostics, formerly D_8018F758.s. */
const u8 D_8018F758[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_8018F75C.s. */
const u8 D_8018F75C[0x1C] =
    "%m\241\241\241\241\243\304\243\301\243\324\243\301\241\241\243\314\243\317\243\323\243\324\000\000\000";

/* Readonly diagnostics, formerly D_8018F778.s. */
const u8 D_8018F778[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_8018F77C.s. */
const u8 D_8018F77C[0x8] =
    "%m\243\261\243\320\000";

/* Readonly diagnostics, formerly D_8018F784.s. */
const u8 D_8018F784[0x20] =
    "%m\243\303\243\357\243\356\243\364\243\362\243\357\243\354\243\354\243\345\243\362\241\270\243\320\243\341\243\353\000";

/* Readonly diagnostics, formerly D_8018F7A4.s. */
const u8 D_8018F7A4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_8018F7A8.s. */
const u8 D_8018F7A8[0x8] =
    "%m\243\262\243\320\000";

/* Readonly diagnostics, formerly D_8018F7B0.s. */
const u8 D_8018F7B0[0x20] =
    "%m\243\303\243\357\243\356\243\364\243\362\243\357\243\354\243\354\243\345\243\362\241\270\243\320\243\341\243\353\000";

/* Readonly diagnostics, formerly D_8018F7D0.s. */
const u8 D_8018F7D0[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_80142570_8018F644. */
const u8 D_8018F7D4[0x10] =
    "  px  py  sy\000\000\000";

#define D_80181540 D_80181540__pakSlotBoxDraw
#define D_80181560 D_80181560__pakSlotBoxDraw
#define D_8018F644 D_8018F644__pakSlotBoxDraw
#define D_8018F680 D_8018F680__pakSlotBoxDraw
#define D_8018F684 D_8018F684__pakSlotBoxDraw
#define D_8018F69C D_8018F69C__pakSlotBoxDraw
#define D_8018F6A0 D_8018F6A0__pakSlotBoxDraw
#define D_8018F6BC D_8018F6BC__pakSlotBoxDraw
#define D_8018F6DC D_8018F6DC__pakSlotBoxDraw
#define D_8018F6FC D_8018F6FC__pakSlotBoxDraw
#define D_8018F71C D_8018F71C__pakSlotBoxDraw
#define D_8018F73C D_8018F73C__pakSlotBoxDraw
#define D_8018F758 D_8018F758__pakSlotBoxDraw
#define D_8018F75C D_8018F75C__pakSlotBoxDraw
#define D_8018F778 D_8018F778__pakSlotBoxDraw
#define D_8018F77C D_8018F77C__pakSlotBoxDraw
#define D_8018F784 D_8018F784__pakSlotBoxDraw
#define D_8018F7A4 D_8018F7A4__pakSlotBoxDraw
#define D_8018F7A8 D_8018F7A8__pakSlotBoxDraw
#define D_8018F7B0 D_8018F7B0__pakSlotBoxDraw
#define D_8018F7D0 D_8018F7D0__pakSlotBoxDraw
#define func_8001A804 func_8001A804__pakSlotBoxDraw
#define func_8001B204 func_8001B204__pakSlotBoxDraw

typedef struct pakSlotBoxDraw_Struct { s32 w[8]; } pakSlotBoxDraw_Struct;
extern pakSlotBoxDraw_Struct D_80181540;
extern pakSlotBoxDraw_Struct D_80181560;
extern const u8 D_8018F644[];
extern const u8 D_8018F680[];
extern const u8 D_8018F684[];
extern const u8 D_8018F69C[];
extern const u8 D_8018F6A0[];
extern const u8 D_8018F6BC[];
extern const u8 D_8018F6DC[];
extern const u8 D_8018F6FC[];
extern const u8 D_8018F71C[];
extern const u8 D_8018F73C[];
extern const u8 D_8018F758[];
extern const u8 D_8018F75C[];
extern const u8 D_8018F778[];
extern const u8 D_8018F77C[];
extern const u8 D_8018F784[];
extern const u8 D_8018F7A4[];
extern const u8 D_8018F7A8[];
extern const u8 D_8018F7B0[];
extern const u8 D_8018F7D0[];
extern void func_8001A804(u8, void *, ...);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
void pakSlotBoxDraw(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8)
u8 arg0; s16 arg1; s16 arg2; u8 arg3; u8 arg4; u8 arg5; u16 arg6; u8 arg7; u8 arg8;
{
    pakSlotBoxDraw_Struct a = D_80181540;
    pakSlotBoxDraw_Struct b = D_80181560;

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

#define D_8001A804 D_8001A804__pakSlotBoxMove
#define D_8018F7D4 D_8018F7D4__pakSlotBoxMove
#define func_8001B194 func_8001B194__pakSlotBoxMove

extern void D_8001A804(u8, u8 *, ...);
extern void func_8001B194(u8, s16, s16, u8);
extern const u8 D_8018F7D4[];

#undef D_8001A804
#undef D_8018F7D4
#undef func_8001B194
#define D_8001A804 D_8001A804__pakSlotBoxMove_9a61f8df
#define D_8018F7D4 D_8018F7D4__pakSlotBoxMove_9a61f8df
#define func_8001B194 func_8001B194__pakSlotBoxMove_9a61f8df


#define DPRINT(args) ((void)(args))

extern void D_8001A804(u8, u8 *, ...);
extern void func_8001B194(u8, s16, s16, u8);
extern const u8 D_8018F7D4[];

void pakSlotBoxMove(a0, a1, a2, a3, a4)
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
#define D_8001A804 D_8001A804__pakSlotBoxMove
#define D_8018F7D4 D_8018F7D4__pakSlotBoxMove
#define func_8001B194 func_8001B194__pakSlotBoxMove
#undef D_8001A804
#undef D_8018F7D4
#undef func_8001B194

void savePackPlayerData(u8 **arg0) { typedef struct { u16 a; u8 b; u8 c; u16 d; } savePackPlayerData_StructDelta; typedef struct { u8 b[0x9C]; u16 h; } savePackPlayerData_StructA; typedef struct { u8 b[7]; } savePackPlayerData_StructB; typedef struct { u8 a; u8 pad; u16 h; u8 c; u8 pad2; } savePackPlayerData_StructC; typedef struct { u8 pad[4]; u8 b; u8 pad2[3]; } savePackPlayerData_StructD; typedef struct { u8 pad[2]; u8 b; } savePackPlayerData_StructE; extern savePackPlayerData_StructDelta func_80181580; extern savePackPlayerData_StructDelta func_8017DDA4; extern savePackPlayerData_StructB func_8017DF14[]; extern savePackPlayerData_StructD func_8017E004[]; extern savePackPlayerData_StructC func_80183CE0[]; extern u8 func_8017DC40[]; extern u8 func_8017DD7C[];
    u8 i;
    savePackPlayerData_StructDelta temp;

    temp = func_80181580;
    *(u16 *)(func_8017DC40 + 0x9C) += func_8017DDA4.a;
    func_8017DC40[0x88] += func_8017DDA4.b;
    func_8017DC40[0x89] += func_8017DDA4.c;
    *(u16 *)(func_8017DC40 + 0x8A) += func_8017DDA4.d;
    func_8017DDA4 = temp;
    *(savePackPlayerData_StructA *)*arg0 = *(savePackPlayerData_StructA *)func_8017DC40;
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
        *(savePackPlayerData_StructB *)*arg0 = func_8017DF14[i];
        *arg0 += 7;
    }
    for (i = 0; i < 6; i++) {
        **arg0 = ((savePackPlayerData_StructE *)(func_8017DD7C + i))->b;
        *arg0 += 1;
    }
}


typedef struct { u8 b[0x9C]; u16 h; } saveUnpackPlayerData_StructA;
typedef struct { u8 b[7]; } saveUnpackPlayerData_StructB;
typedef struct { u8 a; u8 pad; u16 h; u8 c; u8 pad2; } saveUnpackPlayerData_StructC;
typedef struct { u8 pad[4]; u8 b; u8 pad2[3]; } saveUnpackPlayerData_StructD;
typedef struct { u8 pad[2]; u8 b; } saveUnpackPlayerData_StructE;

extern u8 gPlayerParams[];
extern u8 gBattleModeRecord[];
extern saveUnpackPlayerData_StructB gCustomCombosP1[];
extern saveUnpackPlayerData_StructD gItemInventory[];
extern saveUnpackPlayerData_StructC D_80183CE0[];

#define gCustomCombosP1 gCustomCombosP1__saveUnpackPlayerData
#define gItemInventory gItemInventory__saveUnpackPlayerData
#define D_80183CE0 D_80183CE0__saveUnpackPlayerData
#define saveUnpackPlayerData_StructA saveUnpackPlayerData_StructA__saveUnpackPlayerData
#define saveUnpackPlayerData_StructB saveUnpackPlayerData_StructB__saveUnpackPlayerData
#define saveUnpackPlayerData_StructC saveUnpackPlayerData_StructC__saveUnpackPlayerData
#define saveUnpackPlayerData_StructD saveUnpackPlayerData_StructD__saveUnpackPlayerData
#define saveUnpackPlayerData_StructE saveUnpackPlayerData_StructE__saveUnpackPlayerData
extern u8 D_80183CE0[];


typedef struct { u8 b[0x9C]; u16 h; } saveUnpackPlayerData_StructA;
typedef struct { u8 b[7]; } saveUnpackPlayerData_StructB;
typedef struct { u8 a; u8 pad; u16 h; u8 c; u8 pad2; } saveUnpackPlayerData_StructC;
typedef struct { u8 pad[4]; u8 b; u8 pad2[3]; } saveUnpackPlayerData_StructD;
typedef struct { u8 pad[2]; u8 b; } saveUnpackPlayerData_StructE;

extern saveUnpackPlayerData_StructB gCustomCombosP1[];
extern saveUnpackPlayerData_StructD gItemInventory[];

void saveUnpackPlayerData(u8 **arg0) {
    u8 i;

    *(saveUnpackPlayerData_StructA *)gPlayerParams = *(saveUnpackPlayerData_StructA *)*arg0;
    *arg0 += 0x9E;
    for (i = 0; i < 0x56; i++) {
        ((saveUnpackPlayerData_StructC *)D_80183CE0)[i].a = *(*arg0)++;
        ((saveUnpackPlayerData_StructC *)D_80183CE0)[i].h = *(*arg0)++;
        ((saveUnpackPlayerData_StructC *)D_80183CE0)[i].c = *(*arg0)++;
    }
    for (i = 0; i < 0x2D; i++) {
        gItemInventory[i].b = *(*arg0)++;
    }
    for (i = 0; i < 3; i++) {
        gCustomCombosP1[i] = *(saveUnpackPlayerData_StructB *)*arg0;
        *arg0 += 7;
    }
    for (i = 0; i < 6; i++) {
        ((saveUnpackPlayerData_StructE *)(gBattleModeRecord + i))->b = *(*arg0)++;
    }
}
#undef gCustomCombosP1
#undef gItemInventory
#undef D_80183CE0
#undef saveUnpackPlayerData_StructA
#undef saveUnpackPlayerData_StructB
#undef saveUnpackPlayerData_StructC
#undef saveUnpackPlayerData_StructD
#undef saveUnpackPlayerData_StructE

#define D_80183CE0 D_80183CE0__saveUnpackP2Data

typedef struct saveUnpackP2Data_StructA { s16 b[0x4F]; } saveUnpackP2Data_StructA;
typedef struct saveUnpackP2Data_StructB { u8 a; u8 pad; u16 b; u8 c; } saveUnpackP2Data_StructB;
typedef struct saveUnpackP2Data_StructC { u8 b[7]; } saveUnpackP2Data_StructC;

extern u8 D_8017DCDE[];
extern saveUnpackP2Data_StructC gCustomCombosP2[];
extern u8 D_80183CE0[];
extern u8 D_801BBBF0[];

void saveUnpackP2Data(u8 **arg0) {
    u8 i;
    saveUnpackP2Data_StructB *p;

    *(saveUnpackP2Data_StructA *)D_8017DCDE = *(saveUnpackP2Data_StructA *)*arg0;
    *arg0 += 0x9E;
    for (i = 0; i < 0x56; i++) {
        p = (saveUnpackP2Data_StructB *)(D_80183CE0 + 0x204) + i;
        p->a = *(*arg0)++;
        p->b = *(*arg0)++;
        p->c = *(*arg0)++;
    }
    for (i = 0; i < 0x2D; i++) {
        (D_801BBBF0 + 0xB20)[i] = *(*arg0)++;
    }
    for (i = 0; i < 3; i++) {
        gCustomCombosP2[i] = *(saveUnpackP2Data_StructC *)*arg0;
        *arg0 += 7;
    }
    for (i = 0; i < 6; i++) {
        (gBattleModeRecord + 8)[i] = *(*arg0)++;
    }
}
#undef D_80183CE0



/* hh-owned-pool pakDrawDirectory 8018F7E4 8018F824 */





/* hh-placed-function func_80142570 */
/* hh-placed-function pakSlotUnhighlight */
/* hh-placed-function pakSlotUnhighlightAll */
/* hh-placed-function pakDrawDirectory */
/* hh-placed-function pakSlotBoxHide */
/* hh-layout-unit file008/80142570 */
