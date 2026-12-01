#include "common.h"
extern s32 D_80000300;
extern s32 D_80037730;
extern u16 D_80037758;
extern u8 D_8005C4B0[];
extern u8 D_800892B0[];
u16 func_80001060(void);
void func_80001B30(void);
extern void func_80001BC0(void);
extern void func_80032890(s32);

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
