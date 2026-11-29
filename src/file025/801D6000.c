#include "common.h"


extern void func_8013B570(s32, s32, s32, s32, s32);
extern s32 D_801DB880;
extern s32 D_801DB89C;
extern s32 D_801DB8A0;
extern s32 D_801DB8A8;
extern s32 D_801DB884;
extern s32 D_801E16F0;
extern void func_801D606C();

void func_801D6000(s32 arg0, s32 arg1) {
    D_801E16F0 = arg0;
    D_801DB89C = 0;
    D_801DB8A0 = 0;
    D_801DB8A8 = 1;
    D_801DB880 = 0;
    D_801DB884 = 0;
    func_8013B570(arg0, 0x36, 0, 4, (s32)func_801D606C);
}


struct func_801D606C_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_8012D844(void *, s32, s32);
extern void func_800058DC(void *, void (*)(void));
extern void func_801D60C8();

void func_801D606C(struct func_801D606C_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        func_8012D844(arg0, 0x36, 0);
        func_800058DC(arg0, func_801D60C8);
        return;
    }
    func_800058DC(arg0, func_801D606C);
}

extern u8 D_801E16F8;
/* starting point: func_801D5C18 (file025), whose assembly is 97% the same as this function's */

struct func_801D60C8_Struct { s32 a; s32 b; s32 c; };
struct func_801D60C8_StructF { s32 a; s32 b; f32 c; };
struct func_801D60C8_Obj { u8 pad[0x5C]; u8 *unk5C; };

extern s32 func_801CC540();
extern void func_80006214(void *);
extern s32 func_80010550(s32, void *);
extern s32 func_80011140(s32, void *, struct func_801D60C8_Struct, u32);
extern void func_8013A28C(void *, struct func_801D60C8_Struct);
extern void func_801D63E0(void *);
extern void func_801D6514(void *);
extern u8 D_8008DA88[];
extern u8 D_801D60C8[];
extern u8 D_801BC025[];

#define func_80011140 func_80011140__func_801D60C8
#define func_8013A28C func_8013A28C__func_801D60C8
#define func_801D60C8_Obj func_801D60C8_Obj__func_801D60C8
#define func_801D60C8_Struct func_801D60C8_Struct__func_801D60C8
#define func_801D60C8_StructF func_801D60C8_StructF__func_801D60C8
#define func_801D63E0 func_801D63E0__func_801D60C8
#define func_801D6514 func_801D6514__func_801D60C8


struct func_801D60C8_Struct { s32 a; s32 b; s32 c; };
struct func_801D60C8_StructF { s32 a; s32 b; f32 c; };
struct func_801D60C8_State { u8 pad[0x76]; u8 active; };
struct func_801D60C8_Obj { u8 pad[0x5C]; struct func_801D60C8_State *unk5C; };
extern s32 func_80011140(s32, void *, struct func_801D60C8_Struct, u32);
extern void func_8013A28C(void *, struct func_801D60C8_Struct);
extern void func_801D63E0(void *);
extern void func_801D6514(void *);

void func_801D60C8(struct func_801D60C8_Obj *arg0, s32 arg1) {
    struct func_801D60C8_StructF *p;
    struct func_801D60C8_State *state;

    if (func_801CC540() != 0) {
        func_800058DC(arg0, (void (*)(void))D_801D60C8);
        return;
    }
    if (D_801DB89C != 0) {
        func_80006214(arg0);
        func_8013A28C(D_8008DA88, *(struct func_801D60C8_Struct *)D_801DB89C);
        state = arg0->unk5C;
        state->active = 1;
        D_801DB89C = 0;
    }
    p = (struct func_801D60C8_StructF *)D_801DB8A0;
    if (p != 0) {
        if (func_80011140(arg1, arg0->unk5C, *(struct func_801D60C8_Struct *)p, (u32)p->c) != 0) {
            D_801DB8A0 = 0;
        }
    } else {
        if (func_80010550(arg1, arg0->unk5C) != 0) {
            D_801DB8A8 = 1;
        } else {
            D_801DB8A8 = 0;
        }
        *(struct func_801D60C8_Struct *)&D_801E16F8 = *(struct func_801D60C8_Struct *)(D_801BC025 + 3);
    }
    if (D_801DB880 != 0) {
        func_801D63E0(arg0);
    }
    if (D_801DB884 != 0) {
        func_801D6514(arg0);
    }
}
#undef func_80011140
#undef func_8013A28C
#undef func_801D60C8_Obj
#undef func_801D60C8_Struct
#undef func_801D60C8_StructF
#undef func_801D63E0
#undef func_801D6514



s32 func_801D62C0(void) {
    return D_801DB8A0 != 0;
}



s32 func_801D62D0(void) {
    if (D_801DB8A0 != 0) {
        return 0;
    }
    if (D_801DB89C != 0) {
        return 0;
    }
    return D_801DB8A8;
}


u8 *func_801D6310(void) {
    return &D_801E16F8;
}

#define D_801DB8A4 D_801DB8A4__func_801D631C
#define D_801E1710 D_801E1710__func_801D631C
#define func_801C0B2C func_801C0B2C__func_801D631C
extern u64 func_801C0B2C();
extern s32 D_801DB8A4;
u8 func_801D63E0_bss_prefix[8];
u64 D_801E1708;
extern s32 D_801E1710;

void func_801D631C(s32 arg0) {
    if ((D_801DB880 = arg0) != 0) {
        D_801DB8A4 = 0;
        D_801E1708 = func_801C0B2C();
        D_801E1710 = 0;
        return;
    }
    func_8012D844((void *)D_801E16F0, 0x36, 0);
}
#undef D_801DB8A4
#undef D_801E1710
#undef func_801C0B2C

#define D_801DB8A4 D_801DB8A4__func_801D637C
#define D_801E1720 D_801E1720__func_801D637C
#define func_801C0B2C func_801C0B2C__func_801D637C
extern u64 func_801C0B2C(void);
extern s32 D_801DB8A4;
u8 func_801D6514_bss_prefix[8];
u64 D_801E1718;
extern s32 D_801E1720;

#undef D_801DB8A4
#undef D_801E1720
#undef func_801C0B2C
#define D_801DB8A4 D_801DB8A4__func_801D637C_48b2b10b
#define D_801E1720 D_801E1720__func_801D637C_48b2b10b
#define func_801C0B2C func_801C0B2C__func_801D637C_48b2b10b
extern u64 func_801C0B2C(void);
extern s32 D_801DB8A4;
u8 func_801D63E0_bss_prefix[8];
u64 D_801E1708;
u8 func_801D6514_bss_prefix[8];
u64 D_801E1718;
extern s32 D_801E1720;

void func_801D637C(s32 arg0) {
    if ((D_801DB884 = arg0) != 0) {
        D_801DB8A4 = 1;
        D_801E1718 = func_801C0B2C();
        D_801E1720 = 0;
    } else {
        func_8012D844((void *) D_801E16F0, 0x36, 0);
    }
}
#undef D_801DB8A4
#undef D_801E1720
#undef func_801C0B2C
#define D_801DB8A4 D_801DB8A4__func_801D637C
#define D_801E1720 D_801E1720__func_801D637C
#define func_801C0B2C func_801C0B2C__func_801D637C
#undef D_801DB8A4
#undef D_801E1720
#undef func_801C0B2C



#define D_801DB8AC D_801DB8AC__func_801D63E0
#define D_801DD5C0 D_801DD5C0__func_801D63E0
#define D_801E1710 D_801E1710__func_801D63E0
#define func_80034C24 func_80034C24__func_801D63E0
#define func_801C0B2C func_801C0B2C__func_801D63E0
extern u64 func_801C0B2C(void);
extern f64 func_80034C24(u64);
u8 func_801D63E0_bss_prefix[8];
u64 D_801E1708;
extern u32 D_801E1710;
extern f64 D_801DD5C0;
typedef struct func_801D63E0_Struct {
    f32 time;
    s32 action;
} func_801D63E0_Struct;
extern func_801D63E0_Struct D_801DB8AC[];

#undef D_801DB8AC
#undef D_801E1710
#undef func_80034C24
#undef func_801C0B2C
#define D_801DB8AC D_801DB8AC__func_801D63E0_cc155139
#define D_801E1710 D_801E1710__func_801D63E0_cc155139
#define func_80034C24 func_80034C24__func_801D63E0_cc155139
#define func_801C0B2C func_801C0B2C__func_801D63E0_cc155139
#define func_801D63E0_Struct func_801D63E0_Struct__func_801D63E0_cc155139
extern u64 func_801C0B2C(void);
extern f64 func_80034C24();
u8 func_801D63E0_bss_prefix[8];
u64 D_801E1708;
extern u32 D_801E1710;
typedef struct func_801D63E0_Struct {
    f32 time;
    s32 action;
} func_801D63E0_Struct;
extern func_801D63E0_Struct D_801DB8AC[];

void func_801D63E0(void *arg0) {
    u64 elapsed;
    u64 now;
    elapsed = func_801C0B2C() - D_801E1708;
    if (D_801DB8AC[D_801E1710].time <= func_80034C24(elapsed) / (1e+06)) {
        if (D_801DB8AC[D_801E1710].action == 0) goto action0;
        if (D_801DB8AC[D_801E1710].action != 1) goto advance;
        goto action1;
action0:
        if (1) {
            func_8012D844(arg0, 0x36, 0);
            goto advance;
        }
action1:
        if (1) {
            func_8012D844(arg0, 0x36, 1);
            goto advance;
        }
advance:
        D_801E1710++;
        if (D_801E1710 >= 15U) {
            now = func_801C0B2C();
            D_801E1708 = now;
        }
        D_801E1710 %= 15U;
    }
}
#undef D_801DB8AC
#undef D_801E1710
#undef func_80034C24
#undef func_801C0B2C
#undef func_801D63E0_Struct
#define D_801DB8AC D_801DB8AC__func_801D63E0
#define D_801E1710 D_801E1710__func_801D63E0
#define func_80034C24 func_80034C24__func_801D63E0
#define func_801C0B2C func_801C0B2C__func_801D63E0
#undef D_801DB8AC
#undef D_801DD5C0
#undef D_801E1710
#undef func_80034C24
#undef func_801C0B2C



#define D_801DB924 D_801DB924__func_801D6514
#define D_801DD5C8 D_801DD5C8__func_801D6514
#define D_801E1720 D_801E1720__func_801D6514
#define func_80034C24 func_80034C24__func_801D6514
#define func_801C0B2C func_801C0B2C__func_801D6514
u8 func_801D6514_bss_prefix[8];
extern u64 func_801C0B2C(void);
extern f64 func_80034C24(u64);
u64 D_801E1718;
extern u32 D_801E1720;
extern f64 D_801DD5C8;
typedef struct func_801D6514_Struct {
    f32 time;
    s32 action;
} func_801D6514_Struct;
extern func_801D6514_Struct D_801DB924[];

#undef D_801DB924
#undef D_801E1720
#undef func_80034C24
#undef func_801C0B2C
#define D_801DB924 D_801DB924__func_801D6514_ce8f00ae
#define D_801E1720 D_801E1720__func_801D6514_ce8f00ae
#define func_80034C24 func_80034C24__func_801D6514_ce8f00ae
#define func_801C0B2C func_801C0B2C__func_801D6514_ce8f00ae
#define func_801D6514_Struct func_801D6514_Struct__func_801D6514_ce8f00ae
u8 func_801D6514_bss_prefix[8];
extern u64 func_801C0B2C(void);
extern f64 func_80034C24();
u64 D_801E1718;
extern u32 D_801E1720;
typedef struct func_801D6514_Struct {
    f32 time;
    s32 action;
} func_801D6514_Struct;
extern func_801D6514_Struct D_801DB924[];

void func_801D6514(void *arg0) {
    u64 elapsed;
    u64 now;
    elapsed = func_801C0B2C() - D_801E1718;
    if (D_801DB924[D_801E1720].time <= func_80034C24(elapsed) / (1e+06)) {
        if (D_801DB924[D_801E1720].action == 0) goto action0;
        if (D_801DB924[D_801E1720].action != 1) goto advance;
        goto action1;
action0:
        if (1) {
            func_8012D844(arg0, 0x36, 0);
            goto advance;
        }
action1:
        if (1) {
            func_8012D844(arg0, 0x36, 1);
            goto advance;
        }
advance:
        D_801E1720++;
        if (D_801E1720 >= 5U) {
            now = func_801C0B2C();
            D_801E1718 = now;
        }
        D_801E1720 %= 5U;
    }
}
#undef D_801DB924
#undef D_801E1720
#undef func_80034C24
#undef func_801C0B2C
#undef func_801D6514_Struct
#define D_801DB924 D_801DB924__func_801D6514
#define D_801E1720 D_801E1720__func_801D6514
#define func_80034C24 func_80034C24__func_801D6514
#define func_801C0B2C func_801C0B2C__func_801D6514
#undef D_801DB924
#undef D_801DD5C8
#undef D_801E1720
#undef func_80034C24
#undef func_801C0B2C

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool func_801D63E0 801DD5C0 801DD5C8 */
/* hh-owned-pool func_801D6514 801DD5C8 801DD5D0 */
