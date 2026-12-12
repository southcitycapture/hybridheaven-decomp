#include "common.h"

/* hh-data-storage begin (tools/hh/data_splits.json) */
s32 D_80037730 = 0;
u32 D_80037734 = 0;
s32 D_80037738 = 0;
u32 D_8003773C = 0;
u32 D_80037740 = 0;
u8 gDebugPrintOn[4] = { 0 };
u16 gPreNmiState = 0;
s16 D_8003774C = 0;
u16 gResolutionChangeReq = 0;
u16 gExpansionPak = 0;
u16 gHiRes = 0;
u64 D_80037760 = 0;
u64 D_80037768 = 0;
/* hh-data-storage end */

#define gHiRes gHiRes__mainIsHiRes

extern u16 gHiRes;

u16 mainIsHiRes(void) {
    return gHiRes;
}
#undef gHiRes

#define gExpansionPak gExpansionPak__mainHasExpansionPak

extern u16 gExpansionPak;

u16 mainHasExpansionPak(void) {
    return gExpansionPak;
}
#undef gExpansionPak

#define gExpansionPak gExpansionPak__main
#define gHiRes gHiRes__main
#define mainIdleThread mainIdleThread__main

extern void osInitialize(void);
extern s32 osGetMemSize(void);
extern void mainIdleThread(void *arg0);
extern void func_80028260(void *, s32, void (*)(void *), void *, void *, s32);
extern void func_80034C90(void *);
extern s32 D_80000300;
extern u16 gExpansionPak;
extern u16 gHiRes;
extern u8 gIdleThread[];
extern u8 gBootThread[];

void main(void) {
    osInitialize();
    if (D_80000300 == 0) {
        for (;;) {
        }
    }
    if (osGetMemSize() == 0x400000) {
        gExpansionPak = 0;
        gHiRes = 0;
    } else {
        gExpansionPak = 1;
        gHiRes = 1;
    }
    func_80028260(gIdleThread, 1, mainIdleThread, 0, gBootThread, 9);
    func_80034C90(gIdleThread);
}
#undef gExpansionPak
#undef gHiRes
#undef mainIdleThread

#define mainBootThread mainBootThread__mainIdleThread

extern void osCreatePiManager(s32, void *, void *, s32);
extern void osSetThreadPri(s32, s32);
extern void mainBootThread(s32 arg0);
extern u8 D_8005BF30[];
extern u8 D_8005BF48[];

void mainIdleThread(void *arg0) {
    osCreatePiManager(0x96, D_8005BF30, D_8005BF48, 0xC8);
    func_80028260(gBootThread, 5, mainBootThread, arg0, D_8005BF30, 0xA);
    func_80034C90(gBootThread);
    osSetThreadPri(0, 0);
    for (;;) {
    }
}
#undef mainBootThread

#define D_80037730 D_80037730__mainBootThread
#define gPreNmiState gPreNmiState__mainBootThread
#define D_8003774C D_8003774C__mainBootThread
#define mainIsHiRes mainIsHiRes__mainBootThread
#define mainPreNmiFrame mainPreNmiFrame__mainBootThread
u16 mainIsHiRes(void);

typedef struct mainBootThread_StructClient {
    struct mainBootThread_StructClient *next;
    void *messageQueue;
} mainBootThread_StructClient;
extern void mainSchedCreate(void *, s32, s32);
extern s32 mainSchedGetGfxQ(void *);
extern void mainSchedAddClient(void *, void *, void *);
extern void mainGameFrame(void);
extern void mainPreNmiFrame(void);
extern void mainInitGfxTasks(void);
extern void dmaInitHandles(void);
extern void joyInitControllers(void);
extern void contPakRumbleUpdate(void);
extern s32 fileLoad(s32, s32);
extern void initobj(s32, s32, s32, s32, s32);
extern s32 gobjCreate(s32);
extern void mainInitWork(void);
extern void resClearTable(void);
extern void heapInit(void *, s32);
extern s32 osRecvMesg(void *, s16 **, s32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void osViSetSpecialFeatures(s32);
extern void gameSetFrameInterval(s32);
extern s32 D_80037730;
extern s16 D_8003774C;
extern u16 gPreNmiState;
extern u8 D_8005C268[];
extern u8 D_8005C280[];
extern u8 D_8005C288[];
extern u8 D_8005C2A0[];
extern u8 gMainSched[];
extern s32 D_8005CD78;
extern u8 D_800CE9C0[];
extern u8 gFontGlyphTex[];
extern u8 gMsgLineTex[];
extern u8 D_80107830[];
extern u8 D_80162DD0[];
extern u8 gFrameBuffers[];
extern u8 func_801BF1A0[];

void mainBootThread(s32 arg0) {
    s16 event;
    mainBootThread_StructClient client;
    s16 *sp30;

    sp30 = NULL;
    dmaInitHandles();
    mainInitWork();
    mainInitGfxTasks();
    osCreateMesgQueue(D_8005C268, D_8005C280, 1);
    osCreateMesgQueue(D_8005C288, D_8005C2A0, 0x40);
    mainIsHiRes();
    if (mainIsHiRes() != 0) {
        if (D_80000300 == 2) {
            mainSchedCreate(gMainSched, 0x25, 1);
        } else {
            mainSchedCreate(gMainSched, 9, 1);
        }
    } else if (D_80000300 == 2) {
        mainSchedCreate(gMainSched, 0x1C, 1);
    } else {
        mainSchedCreate(gMainSched, 0, 1);
    }
    D_80037730 = 0;
    mainSchedAddClient(gMainSched, &client, D_8005C288);
    D_8005CD78 = mainSchedGetGfxQ(gMainSched);
    if (mainIsHiRes() != 0) {
        osViSetSpecialFeatures(0xAA);
    } else {
        osViSetSpecialFeatures(0x4A);
    }
    joyInitControllers();
    resClearTable();
    fileLoad(2, D_800CE9C0);
    fileLoad(4, gFontGlyphTex);
    fileLoad(5, gFrameBuffers);
    fileLoad(7, gMsgLineTex);
    fileLoad(8, D_80107830);
    heapInit(func_801BF1A0, gFrameBuffers - func_801BF1A0);
    initobj(0xA, 0x64, 0xA, 0xA, 0xA);
    gobjCreate(D_80162DD0);
    gameSetFrameInterval(2);
    do {
        osRecvMesg(D_8005C288, &sp30, 1);
        event = *sp30;
        switch (event) {
        case 1:
            contPakRumbleUpdate();
            if (gPreNmiState == 0) {
                mainGameFrame();
            } else {
                mainPreNmiFrame();
            }
            continue;
        case 2:
            continue;
        case 3:
            gPreNmiState = 1;
            D_8003774C = 0;
            continue;
        }
    } while (1);
}
#undef D_80037730
#undef gPreNmiState
#undef D_8003774C
#undef mainIsHiRes
#undef mainPreNmiFrame

extern s32 D_80037730;
extern u16 gHiRes;
extern u8 gMainWork[];
void mainSelectFrameBuffers(void);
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
#undef TIMER_PREV
#undef TIMER_NOW
#undef GLOBALS
#undef CLOCK

typedef struct mainSelectFrameBuffers_Struct {
    u8 pad[0x40];
    s32 unk40;
} mainSelectFrameBuffers_Struct;
typedef struct mainSelectFrameBuffers_Struct2 {
    u8 pad[0x10000];
    mainSelectFrameBuffers_Struct sub;
    u8 pad2[0x10048 - 0x10044];
} mainSelectFrameBuffers_Struct2;
extern mainSelectFrameBuffers_Struct2 gGfxFrameBufs[];
extern u8 gMainWork[];
extern mainSelectFrameBuffers_Struct2 *gDisplayListHead;
extern mainSelectFrameBuffers_Struct *D_8008D5C0;
extern s32 *D_8008D5C4;
extern s32 D_8008D5C8;
extern s32 D_8008D5CC;

void mainSelectFrameBuffers(void) {
    gDisplayListHead = &gGfxFrameBufs[*(s16 *)(gMainWork + 0x9C)];
    D_8008D5C0 = &gGfxFrameBufs[*(s16 *)(gMainWork + 0x9C)].sub;
    D_8008D5C8 = gGfxFrameBufs[*(s16 *)(gMainWork + 0x9C)].sub.unk40;
    D_8008D5C4 = &D_8008D5C0->unk40;
    D_8008D5CC = D_8008D5C8 + (*(u16 *)(gMainWork + 0x90) << 6);
}


void mainPreNmiFrame(void) {
}

