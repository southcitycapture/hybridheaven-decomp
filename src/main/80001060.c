#include "common.h"

/* hh-data-storage begin (tools/hh/data_splits.json) */
s32 D_80037730 = 0;
u32 D_80037734 = 0;
s32 D_80037738 = 0;
u32 D_8003773C = 0;
u32 D_80037740 = 0;
u8 D_80037744[4] = { 0 };
u16 D_80037748 = 0;
s16 D_8003774C = 0;
u16 D_80037750 = 0;
u16 D_80037754 = 0;
u16 D_80037758 = 0;
u64 D_80037760 = 0;
u64 D_80037768 = 0;
/* hh-data-storage end */

#define D_80037758 D_80037758__func_80001060

extern u16 D_80037758;

u16 func_80001060(void) {
    return D_80037758;
}
#undef D_80037758

#define D_80037754 D_80037754__func_8000106C

extern u16 D_80037754;

u16 func_8000106C(void) {
    return D_80037754;
}
#undef D_80037754

#define D_80037754 D_80037754__main
#define D_80037758 D_80037758__main
#define func_80001124 func_80001124__main

extern void func_80028B10(void);
extern s32 func_8002C0B0(void);
extern void func_80001124(void *arg0);
extern void func_80028260(void *, s32, void (*)(void *), void *, void *, s32);
extern void func_80034C90(void *);
extern s32 D_80000300;
extern u16 D_80037754;
extern u16 D_80037758;
extern u8 D_80057BD0[];
extern u8 D_80059D80[];

void main(void) {
    func_80028B10();
    if (D_80000300 == 0) {
        for (;;) {
        }
    }
    if (func_8002C0B0() == 0x400000) {
        D_80037754 = 0;
        D_80037758 = 0;
    } else {
        D_80037754 = 1;
        D_80037758 = 1;
    }
    func_80028260(D_80057BD0, 1, func_80001124, 0, D_80059D80, 9);
    func_80034C90(D_80057BD0);
}
#undef D_80037754
#undef D_80037758
#undef func_80001124

#define func_800011B0 func_800011B0__func_80001124
#if __LINE__ == 2
void func_80001124_alignment(void) {
}
void func_80001124_alignment2(void) {
}
void func_80001124_alignment3(void) {
}
#endif

extern void func_8002AC60(s32, void *, void *, s32);
extern void func_80030B60(s32, s32);
extern void func_800011B0(s32 arg0);
extern u8 D_8005BF30[];
extern u8 D_8005BF48[];

void func_80001124(void *arg0) {
    func_8002AC60(0x96, D_8005BF30, D_8005BF48, 0xC8);
    func_80028260(D_80059D80, 5, func_800011B0, arg0, D_8005BF30, 0xA);
    func_80034C90(D_80059D80);
    func_80030B60(0, 0);
    for (;;) {
    }
}
#undef func_800011B0

#define D_80037730 D_80037730__func_800011B0
#define D_80037748 D_80037748__func_800011B0
#define D_8003774C D_8003774C__func_800011B0
#define func_80001060 func_80001060__func_800011B0
#define func_80001BB0 func_80001BB0__func_800011B0
u16 func_80001060(void);

typedef struct func_800011B0_StructClient {
    struct func_800011B0_StructClient *next;
    void *messageQueue;
} func_800011B0_StructClient;
extern void func_80000460(void *, s32, s32);
extern s32 func_800006FC(void *);
extern void func_80000934(void *, void *, void *);
extern void func_80001454(void);
extern void func_80001BB0(void);
extern void func_80001BC0(void);
extern void func_80001E70(void);
extern void func_800020B0(void);
extern void func_8000290C(void);
extern void func_8000469C(s32, void *);
extern void func_80005444(s32, s32, s32, s32, s32);
extern void func_80005624(void *);
extern void func_80007B70(void);
extern void func_80016DF0(void);
extern void func_8001F204(void *, s32);
extern s32 func_800266B0(void *, s16 **, s32);
extern void func_80030610(void *, void *, s32);
extern void func_80032890(s32);
extern void func_80133AAC(s32);
extern s32 D_80037730;
extern s16 D_8003774C;
extern u16 D_80037748;
extern u8 D_8005C268[];
extern u8 D_8005C280[];
extern u8 D_8005C288[];
extern u8 D_8005C2A0[];
extern u8 D_8005C4B0[];
extern s32 D_8005CD78;
extern u8 D_800CE9C0[];
extern u8 D_800F41C0[];
extern u8 D_800F51C0[];
extern u8 D_80107830[];
extern u8 D_80162DD0[];
extern u8 D_8038F800[];
extern u8 func_801BF1A0[];

void func_800011B0(s32 arg0) {
    s16 event;
    func_800011B0_StructClient client;
    s16 *sp30;

    sp30 = NULL;
    func_80001E70();
    func_80007B70();
    func_80001BC0();
    func_80030610(D_8005C268, D_8005C280, 1);
    func_80030610(D_8005C288, D_8005C2A0, 0x40);
    func_80001060();
    if (func_80001060() != 0) {
        if (D_80000300 == 2) {
            func_80000460(D_8005C4B0, 0x25, 1);
        } else {
            func_80000460(D_8005C4B0, 9, 1);
        }
    } else if (D_80000300 == 2) {
        func_80000460(D_8005C4B0, 0x1C, 1);
    } else {
        func_80000460(D_8005C4B0, 0, 1);
    }
    D_80037730 = 0;
    func_80000934(D_8005C4B0, &client, D_8005C288);
    D_8005CD78 = func_800006FC(D_8005C4B0);
    if (func_80001060() != 0) {
        func_80032890(0xAA);
    } else {
        func_80032890(0x4A);
    }
    func_800020B0();
    func_80016DF0();
    func_8000469C(2, D_800CE9C0);
    func_8000469C(4, D_800F41C0);
    func_8000469C(5, D_8038F800);
    func_8000469C(7, D_800F51C0);
    func_8000469C(8, D_80107830);
    func_8001F204(func_801BF1A0, D_8038F800 - func_801BF1A0);
    func_80005444(0xA, 0x64, 0xA, 0xA, 0xA);
    func_80005624(D_80162DD0);
    func_80133AAC(2);
    do {
        func_800266B0(D_8005C288, &sp30, 1);
        event = *sp30;
        switch (event) {
        case 1:
            func_8000290C();
            if (D_80037748 == 0) {
                func_80001454();
            } else {
                func_80001BB0();
            }
            continue;
        case 2:
            continue;
        case 3:
            D_80037748 = 1;
            D_8003774C = 0;
            continue;
        }
    } while (1);
}
#undef D_80037730
#undef D_80037748
#undef D_8003774C
#undef func_80001060
#undef func_80001BB0

extern s32 D_80037730;
extern u16 D_80037758;
extern u8 D_800892B0[];
void func_80001B30(void);
extern u32 func_80000EC8(u8 *);
extern void func_80001D5C(void), func_800021B4(void), func_8000433C(void), func_80005270(void), func_80006790(void), func_80006AF0(void);
extern void func_8001E978(s32,s32,s32,s32,s32,s32,s32,s32), func_8001EAA4(void);
extern u64 func_80026E58(u64,u64), func_80026F58(u64,u64);
extern void func_80029FA0(void *);
extern u64 func_80031190(void), func_80034AB8(f64);
extern f64 func_80034C24(u64);
extern void func_80126744(void);
extern s32 func_80126944(void), func_80133AA0(void);
extern void func_8012FE50(s32,s32,u8,s32,s32);
extern u32 D_80037734;
extern u32 D_8003773C;
extern s32 D_80037738;
extern u16 D_80037750;
u64 D_80037760, D_80037768;
extern u64 D_80037760;
extern u64 D_80037768;
#define TIMER_PREV D_80037760
#define TIMER_NOW D_80037768
extern u8 D_80049A30[];
extern u8 D_80049C60[];
extern u8 D_8004A2F0[];
extern u8 D_8004A520[];
extern u8 D_801BBBF0[];
extern u8 D_801BBD54;
extern u16 D_801BBBFC;
typedef struct func_80001454_StructClock {
    u8 pad[10];
    u16 timeA, timeC;
} func_80001454_StructClock;
typedef struct func_80001454_StructGlobals {
    u8 pad0[0x9C];
    s16 unk9C;
    u8 pad9E[6];
    s16 flagA4;
    u8 padA6[2];
    u16 unkA8;
    u8 pad1[0x4280-0xAA];
    s32 unk4280[4], unk4290;
    u8 flag4294, flag4295;
    u8 pad2[0x42D0-0x4296];
    s32 flag42D0;
} func_80001454_StructGlobals;
#define GLOBALS ((func_80001454_StructGlobals *)D_800892B0)
#define CLOCK ((func_80001454_StructClock *)D_801BBBF0)

void func_80001454(void) {
    struct func_80001454_StructState { s32 count; u8 pad[8]; } state;
    u64 t;
    u16 *clk = &D_801BBBFC;
    GLOBALS->flag42D0 = 0;
    if (D_80037730 != 0 || D_80037750 == 1) {
        switch ((u32)D_80037730) {
        case 0:
            func_8001EAA4();
            GLOBALS->flagA4 = 0;
            D_801BBBF0[0x164] = 0;
            D_801BBBF0[0x15D] = 0;
            func_8001E978(*(s32 *)(D_801BBBF0+0x3C),0,0,0,0xF,0,1,0);
            D_80037730++;
            break;
        case 1:
            if (D_801BBD54 == 0) {
                GLOBALS->flagA4 = 1;
                D_80037734 = 5;
                D_80037730++;
            }
            break;
        case 2:
            GLOBALS->flagA4 = 1;
            if (D_80037734--) break;
            if (D_80000300 == 2) func_80029FA0(D_8004A2F0);
            else func_80029FA0(D_80049A30);
            func_80032890(0x4A);
            D_80037758 = 0;
            func_80001BC0();
            D_80037730++;
            break;
        case 3:
            GLOBALS->flagA4 = 1;
            func_8012FE50(0x17,0x73,1,6,0);
            D_80037730 = 0;
            D_80037750 = 0;
            break;
        }
    }
    if (D_80037738 != 0 || D_80037750 == 2) {
        switch ((u32)D_80037738) {
        case 0:
            func_8001EAA4();
            GLOBALS->flagA4 = 0;
            D_801BBBF0[0x164] = 0;
            D_801BBBF0[0x15D] = 0;
            func_8001E978(*(s32 *)(D_801BBBF0+0x3C),0,0,0,0xF,0,1,0);
            D_80037738++;
            break;
        case 1:
            if (D_801BBD54 == 0) {
                GLOBALS->flagA4 = 1;
                D_8003773C = 5;
                D_80037738++;
            }
            break;
        case 2:
            GLOBALS->flagA4 = 1;
            if (D_8003773C--) break;
            if (D_80000300 == 2) func_80029FA0(D_8004A520);
            else func_80029FA0(D_80049C60);
            func_80032890(0xAA);
            D_80037758 = 1;
            func_80001BC0();
            D_80037738++;
            break;
        case 3:
            GLOBALS->flagA4 = 1;
            func_8012FE50(0x17,0x73,1,6,0);
            D_80037738 = 0;
            D_80037750 = 0;
            break;
        }
    }
    state.count = func_80001060();
    if (state.count != 0) GLOBALS->flag4294 = 1;
    else GLOBALS->flag4294 = 0;
    if (GLOBALS->flag4295 == 1 || GLOBALS->flag4294 != 1 || func_80000EC8(D_8005C4B0) < 2U) {
        GLOBALS->flag4295 = GLOBALS->flag4294;
    }
    func_80000EC8(D_8005C4B0);
    if (GLOBALS->flag4295 != 0 || func_80000EC8(D_8005C4B0) < 2U) {
        t = func_80031190();
        TIMER_NOW = t;
        t = func_80026F58(t-TIMER_PREV,0x40);
        t = func_80026E58(t,0xBB8);
        *clk = func_80034AB8(func_80034C24(t) / 16666.666) + D_801BBBFC;
        if (CLOCK->timeC >= 0xE10) {
            u16 v;
            CLOCK->timeC = 0;
            CLOCK->timeA++;
            v = CLOCK->timeA;
            if ((v & 0x3F) >= 0x3C) {
                CLOCK->timeA = v & 0xFFC0;
                CLOCK->timeA += 0x40;
                if (CLOCK->timeA >= 0xF9C1) CLOCK->timeA = 0xF9C0;
            }
        }
        TIMER_PREV = func_80031190();
        func_800021B4();
        if (GLOBALS->flag4295 == 1) func_80001B30();
        func_80126744();
        func_80005270();
        if (GLOBALS->flagA4 != 2) {
            if (GLOBALS->flag4295 == 2) {
                if (func_80000EC8(D_8005C4B0) < 2U) goto b53;
            } else {
b53:
                if (GLOBALS->flag4295 != 1) func_80001B30();
                GLOBALS->unk4290 = GLOBALS->unk4280[GLOBALS->unk9C * 2];
                func_80006790();
                if (func_80126944() == 1) func_80006AF0();
                if (GLOBALS->flag4295 != 1 || func_80000EC8(D_8005C4B0) == 0) {
                    func_80001D5C();
                    GLOBALS->unk9C ^= 1;
                }
            }
        }
        func_8000433C();
        GLOBALS->unkA8 += 1;
        state.count = func_80133AA0();
        if (state.count > 0) {
            do {
                t = func_80031190();
                TIMER_NOW = t;
                t = func_80026F58(t-TIMER_PREV,0x40);
                t = func_80026E58(t,0xBB8);
            } while (func_80034AB8(func_80034C24(t) / 16666.666) < (u64)(s64)state.count);
        }
    }
}
#undef TIMER_PREV
#undef TIMER_NOW
#undef GLOBALS
#undef CLOCK

typedef struct func_80001B30_Struct {
    u8 pad[0x40];
    s32 unk40;
} func_80001B30_Struct;
typedef struct func_80001B30_Struct2 {
    u8 pad[0x10000];
    func_80001B30_Struct sub;
    u8 pad2[0x10048 - 0x10044];
} func_80001B30_Struct2;
extern func_80001B30_Struct2 D_800692B0[];
extern u8 D_800892B0[];
extern func_80001B30_Struct2 *D_8008D5BC;
extern func_80001B30_Struct *D_8008D5C0;
extern s32 *D_8008D5C4;
extern s32 D_8008D5C8;
extern s32 D_8008D5CC;

void func_80001B30(void) {
    D_8008D5BC = &D_800692B0[*(s16 *)(D_800892B0 + 0x9C)];
    D_8008D5C0 = &D_800692B0[*(s16 *)(D_800892B0 + 0x9C)].sub;
    D_8008D5C8 = D_800692B0[*(s16 *)(D_800892B0 + 0x9C)].sub.unk40;
    D_8008D5C4 = &D_8008D5C0->unk40;
    D_8008D5CC = D_8008D5C8 + (*(u16 *)(D_800892B0 + 0x90) << 6);
}


void func_80001BB0(void) {
}

