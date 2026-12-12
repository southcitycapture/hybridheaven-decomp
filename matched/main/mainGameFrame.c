#include "common.h"
extern s32 D_80000300;
extern s32 D_80037730;
extern u16 gHiRes;
extern u8 gMainSched[];
extern u8 gMainWork[];
u16 mainIsHiRes(void);
void mainSelectFrameBuffers(void);
extern void mainInitGfxTasks(void);
extern void osViSetSpecialFeatures(s32);

extern u32 mainSchedGetPending(u8 *);
extern void dmaSubmitFrame(void), joyReadControllers(void), fileLoadQueuedLists(void), gobjRunAll(void), dobjDrawAll(void), hitCheckAll(void);
extern void fadeStart(s32,s32,s32,s32,s32,s32,s32,s32), fadeReset(void);
extern u64 func_80026E58(u64,u64), func_80026F58(u64,u64);
extern void func_80029FA0(void *);
extern u64 func_80031190(void), func_80034AB8(f64);
extern f64 func_80034C24(u64);
extern void roomLatchFrameFlags(void);
extern s32 battleIsActive(void), gameGetFrameInterval(void);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern u32 D_80037734;
extern u32 D_8003773C;
extern s32 D_80037738;
extern u16 gResolutionChangeReq;
u64 D_80037760, D_80037768;
extern u64 D_80037760;
extern u64 D_80037768;
#define TIMER_PREV D_80037760
#define TIMER_NOW D_80037768
extern u8 D_80049A30[];
extern u8 D_80049C60[];
extern u8 D_8004A2F0[];
extern u8 D_8004A520[];
extern u8 gGameWork[];
extern u8 D_801BBD54;
extern u16 D_801BBBFC;
typedef struct mainGameFrame_StructClock {
    u8 pad[10];
    u16 timeA, timeC;
} mainGameFrame_StructClock;
typedef struct mainGameFrame_StructGlobals {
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
} mainGameFrame_StructGlobals;
#define GLOBALS ((mainGameFrame_StructGlobals *)gMainWork)
#define CLOCK ((mainGameFrame_StructClock *)gGameWork)

void mainGameFrame(void) {
    struct mainGameFrame_StructState { s32 count; u8 pad[8]; } state;
    u64 t;
    u16 *clk = &D_801BBBFC;
    GLOBALS->flag42D0 = 0;
    if (D_80037730 != 0 || gResolutionChangeReq == 1) {
        switch ((u32)D_80037730) {
        case 0:
            fadeReset();
            GLOBALS->flagA4 = 0;
            gGameWork[0x164] = 0;
            gGameWork[0x15D] = 0;
            fadeStart(*(s32 *)(gGameWork+0x3C),0,0,0,0xF,0,1,0);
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
            osViSetSpecialFeatures(0x4A);
            gHiRes = 0;
            mainInitGfxTasks();
            D_80037730++;
            break;
        case 3:
            GLOBALS->flagA4 = 1;
            roomRequestChange(0x17,0x73,1,6,0);
            D_80037730 = 0;
            gResolutionChangeReq = 0;
            break;
        }
    }
    if (D_80037738 != 0 || gResolutionChangeReq == 2) {
        switch ((u32)D_80037738) {
        case 0:
            fadeReset();
            GLOBALS->flagA4 = 0;
            gGameWork[0x164] = 0;
            gGameWork[0x15D] = 0;
            fadeStart(*(s32 *)(gGameWork+0x3C),0,0,0,0xF,0,1,0);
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
            osViSetSpecialFeatures(0xAA);
            gHiRes = 1;
            mainInitGfxTasks();
            D_80037738++;
            break;
        case 3:
            GLOBALS->flagA4 = 1;
            roomRequestChange(0x17,0x73,1,6,0);
            D_80037738 = 0;
            gResolutionChangeReq = 0;
            break;
        }
    }
    state.count = mainIsHiRes();
    if (state.count != 0) GLOBALS->flag4294 = 1;
    else GLOBALS->flag4294 = 0;
    if (GLOBALS->flag4295 == 1 || GLOBALS->flag4294 != 1 || mainSchedGetPending(gMainSched) < 2U) {
        GLOBALS->flag4295 = GLOBALS->flag4294;
    }
    mainSchedGetPending(gMainSched);
    if (GLOBALS->flag4295 != 0 || mainSchedGetPending(gMainSched) < 2U) {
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
        joyReadControllers();
        if (GLOBALS->flag4295 == 1) mainSelectFrameBuffers();
        roomLatchFrameFlags();
        gobjRunAll();
        if (GLOBALS->flagA4 != 2) {
            if (GLOBALS->flag4295 == 2) {
                if (mainSchedGetPending(gMainSched) < 2U) goto b53;
            } else {
b53:
                if (GLOBALS->flag4295 != 1) mainSelectFrameBuffers();
                GLOBALS->unk4290 = GLOBALS->unk4280[GLOBALS->unk9C * 2];
                dobjDrawAll();
                if (battleIsActive() == 1) hitCheckAll();
                if (GLOBALS->flag4295 != 1 || mainSchedGetPending(gMainSched) == 0) {
                    dmaSubmitFrame();
                    GLOBALS->unk9C ^= 1;
                }
            }
        }
        fileLoadQueuedLists();
        GLOBALS->unkA8 += 1;
        state.count = gameGetFrameInterval();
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
