#include "common.h"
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
extern void func_80001BC0(void);
extern void dmaInitHandles(void);
extern void joyInitControllers(void);
extern void contPakRumbleUpdate(void);
extern s32 func_8000469C(s32, s32);
extern void initobj(s32, s32, s32, s32, s32);
extern s32 gobjCreate(s32);
extern void func_80007B70(void);
extern void resClearTable(void);
extern void heapInit(void *, s32);
extern s32 osRecvMesg(void *, s16 **, s32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void osViSetSpecialFeatures(s32);
extern void func_80133AAC(s32);
extern s32 D_80000300;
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
extern u8 D_800F41C0[];
extern u8 D_800F51C0[];
extern u8 D_80107830[];
extern u8 D_80162DD0[];
extern u8 D_8038F800[];
extern u8 func_801BF1A0[];

void mainBootThread(s32 arg0) {
    s16 event;
    mainBootThread_StructClient client;
    s16 *sp30;

    sp30 = NULL;
    dmaInitHandles();
    func_80007B70();
    func_80001BC0();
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
    func_8000469C(2, D_800CE9C0);
    func_8000469C(4, D_800F41C0);
    func_8000469C(5, D_8038F800);
    func_8000469C(7, D_800F51C0);
    func_8000469C(8, D_80107830);
    heapInit(func_801BF1A0, D_8038F800 - func_801BF1A0);
    initobj(0xA, 0x64, 0xA, 0xA, 0xA);
    gobjCreate(D_80162DD0);
    func_80133AAC(2);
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
