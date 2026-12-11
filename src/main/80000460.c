#include "common.h"

#define D_80049990 D_80049990__mainSchedCreate
#define D_8004FBD0 D_8004FBD0__mainSchedCreate
#define D_80051BD0 D_80051BD0__mainSchedCreate
#define D_80053BD0 D_80053BD0__mainSchedCreate
#define D_80055BD0 D_80055BD0__mainSchedCreate
#define mainSchedEventThread mainSchedEventThread__mainSchedCreate
#define mainSchedAudioThread mainSchedAudioThread__mainSchedCreate
#define mainSchedGfxThread mainSchedGfxThread__mainSchedCreate
#define mainSchedSwapThread mainSchedSwapThread__mainSchedCreate
#define func_80028260 func_80028260__mainSchedCreate
#define func_800295D0 func_800295D0__mainSchedCreate
#define func_80029FA0 func_80029FA0__mainSchedCreate
#define osSetEventMesg osSetEventMesg__mainSchedCreate
#define osCreateMesgQueue osCreateMesgQueue__mainSchedCreate
#define func_800329F0 func_800329F0__mainSchedCreate
#define osCreateViManager osCreateViManager__mainSchedCreate
#define func_80034C90 func_80034C90__mainSchedCreate


extern void func_80028260(void *, s32, void *, void *, void *, s32);
extern void func_800295D0(s32);
extern void func_80029FA0(void *);
extern void osSetEventMesg(s32, void *, s32);
extern void osCreateMesgQueue(void *, void *, s32);
extern void func_800329F0(void *, s32, u8);
extern void osCreateViManager(s32);
extern void func_80034C90(void *);
extern u8 D_80049990[];
extern u8 D_8004FBD0[];
extern u8 D_80051BD0[];
extern u8 D_80053BD0[];
extern u8 D_80055BD0[];
extern u8 mainSchedEventThread[];
extern u8 mainSchedAudioThread[];
extern u8 mainSchedGfxThread[];
extern u8 mainSchedSwapThread[];

void mainSchedCreate(Sched *arg0, u8 arg1, u8 arg2) {
    arg0->retraceMsg = 1;
    arg0->preNmiMsg = 3;
    arg0->curGfxTask = 0;
    arg0->curAudioTask = 0;
    arg0->waitingGfxTask = 0;
    arg0->clients = 0;
    arg0->pending = 0;
    arg0->bufferIndex = 0;
    arg0->unk8A0 = 1;
    arg0->unk8A4 = 1;
    arg0->faultMsg = 4;
    arg0->unk8A8 = 0;
    arg0->unk8B0 = 0;
    arg0->unk8B8 = 0;
    arg0->unk8C0 = 0;
    osCreateMesgQueue(&arg0->interruptQ, arg0->interruptMsgs, 8);
    osCreateMesgQueue(&arg0->spQ, arg0->spMsgs, 8);
    osCreateMesgQueue(&arg0->dpQ, arg0->dpMsgs, 8);
    osCreateMesgQueue(&arg0->gfxQ, arg0->gfxMsgs, 8);
    osCreateMesgQueue(&arg0->swapQ, arg0->swapMsgs, 8);
    osCreateMesgQueue(&arg0->audioQ, arg0->audioMsgs, 8);
    osCreateMesgQueue(&arg0->audioDoneQ, arg0->audioDoneMsgs, 8);
    osCreateMesgQueue(&arg0->unk190, arg0->unk190Msgs, 8);
    osCreateViManager(0xFE);
    func_80029FA0(D_80049990 + arg1 * 0x50);
    func_800295D0(1);
    func_800329F0(&arg0->interruptQ, 0x29A, arg2);
    osSetEventMesg(4, &arg0->spQ, 0x29B);
    osSetEventMesg(9, &arg0->dpQ, 0x29C);
    osSetEventMesg(0xE, &arg0->interruptQ, 0x29D);
    osSetEventMesg(0xC, &arg0->interruptQ, 0x29E);
    func_80028260(&arg0->eventThread, 0x13, mainSchedEventThread, arg0, D_8004FBD0, 0x82);
    func_80034C90(&arg0->eventThread);
    func_80028260(&arg0->audioThread, 0x12, mainSchedAudioThread, arg0, D_80051BD0, 0x78);
    func_80034C90(&arg0->audioThread);
    func_80028260(&arg0->gfxThread, 0x11, mainSchedGfxThread, arg0, D_80053BD0, 0x64);
    func_80034C90(&arg0->gfxThread);
    func_80028260(&arg0->swapThread, 0x10, mainSchedSwapThread, arg0, D_80055BD0, 0x6E);
    func_80034C90(&arg0->swapThread);
}
#undef D_80049990
#undef D_8004FBD0
#undef D_80051BD0
#undef D_80053BD0
#undef D_80055BD0
#undef mainSchedEventThread
#undef mainSchedAudioThread
#undef mainSchedGfxThread
#undef mainSchedSwapThread
#undef func_80028260
#undef func_800295D0
#undef func_80029FA0
#undef osSetEventMesg
#undef osCreateMesgQueue
#undef func_800329F0
#undef osCreateViManager
#undef func_80034C90


s32 mainSchedGetAudioQ(s32 arg0) {
    return arg0 + 8;
}


s32 mainSchedGetGfxQ(s32 arg0) {
    return arg0 + 64;
}


s32 mainSchedGetBufferIndex(u8 *arg0) {
    return *(s32 *)(arg0 + 0x898);
}


extern void osStopThread(void *);
extern void osDestroyThread(void *);

void mainSchedStopThreads(u8 *arg0) {
    osStopThread(arg0 + 0x528);
    osDestroyThread(arg0 + 0x528);
    *(s32 *)(arg0 + 0x88C) = 0;
    *(s32 *)(arg0 + 0x894) = 0;
    osStopThread(arg0 + 0x6D8);
    osDestroyThread(arg0 + 0x6D8);
    osStopThread(arg0 + 0x378);
    osDestroyThread(arg0 + 0x378);
}

#define D_80037350 D_80037350__mainSchedEventThread
#define D_80037354 D_80037354__mainSchedEventThread
#define D_80037358 D_80037358__mainSchedEventThread
#define mainSchedStopThreads mainSchedStopThreads__mainSchedEventThread
#define mainSchedBroadcast mainSchedBroadcast__mainSchedEventThread
#define mainFaultPrintData mainFaultPrintData__mainSchedEventThread
#define mainFaultPrintData_Struct mainFaultPrintData_Struct__mainSchedEventThread
#define mainFaultPrintData_StructSub mainFaultPrintData_StructSub__mainSchedEventThread
#define contPakRumbleStop contPakRumbleStop__mainSchedEventThread
#define osRecvMesg osRecvMesg__mainSchedEventThread
#define func_800295D0 func_800295D0__mainSchedEventThread
#define osAfterPreNMI osAfterPreNMI__mainSchedEventThread
#define __osGetCurrFaultedThread __osGetCurrFaultedThread__mainSchedEventThread
#define osViSetYScale osViSetYScale__mainSchedEventThread
extern u8 D_80037358[];
void mainSchedStopThreads(u8 *arg0);
void mainSchedBroadcast(u8 *arg0, void *arg1);
typedef struct mainFaultPrintData_StructSub {
    u8 pad[0xF8];
    s32 unkF8;
    u8 pad2[0x10];
    s32 unk10C;
} mainFaultPrintData_StructSub;
typedef struct mainFaultPrintData_Struct {
    u8 pad[0x20];
    mainFaultPrintData_StructSub sub;
    u8 pad2[0x120 - 0x20 - sizeof(mainFaultPrintData_StructSub)];
    s32 unk120;
} mainFaultPrintData_Struct;
void mainFaultPrintData(mainFaultPrintData_Struct *arg0);
extern void osRecvMesg(void *a0, void *a1, s32 a2);


extern s32 D_80037354;
extern s32 D_80037350;
extern s32 contPakRumbleStop(s32);
extern void osViSetYScale(f32);
extern mainFaultPrintData_Struct *__osGetCurrFaultedThread(void);
extern s32 osAfterPreNMI();
extern void func_800295D0(u8);

/* debug print, compiled out in the release build */
#define DPRINTF(args)

void mainSchedEventThread(u8 *arg0) {
    mainFaultPrintData_Struct *task;
    s32 sp60;
    s32 i;

    sp60 = 0;
    while (1) {
        osRecvMesg(arg0 + 0xB0, &sp60, 1);
        switch (sp60) {
        case 0x29A:
            mainSchedBroadcast(arg0, arg0);
            if (D_80037350 != 0) {
                if (D_80037354 == 0) {
                    osViSetYScale(1.0f);
                    func_800295D0(1);
                    for (i = 0; i != 4; i++) {
                        contPakRumbleStop(i & 0xFF);
                    }
                } else if (D_80037354 >= 0x14 && D_80037350 == 1) {
                    if (osAfterPreNMI() == 0) {
                        D_80037350 = 2;
                    } else {
                        DPRINTF(("prenmi: wait\n"));
                    }
                }
                D_80037354++;
            }
            break;
        case 0x29D:
            D_80037350 = 1;
            D_80037354 = 0;
            mainSchedStopThreads(arg0);
            mainSchedBroadcast(arg0, arg0 + 2);
            break;
        case 0x29E:
            task = __osGetCurrFaultedThread();
            if (task != NULL) {
                mainFaultPrintData(task);
                mainSchedBroadcast(arg0, arg0 + 4);
            }
            break;
        }
    }
}
#undef DPRINTF
#undef D_80037350
#undef D_80037354
#undef D_80037358
#undef mainSchedStopThreads
#undef mainSchedBroadcast
#undef mainFaultPrintData
#undef mainFaultPrintData_Struct
#undef mainFaultPrintData_StructSub
#undef contPakRumbleStop
#undef osRecvMesg
#undef func_800295D0
#undef osAfterPreNMI
#undef __osGetCurrFaultedThread
#undef osViSetYScale


s32 osSetIntMask();                                /* extern, unprototyped: called with 1 or 2 args */

typedef struct mainSchedAddClient_Struct {
    struct mainSchedAddClient_Struct *unk0;
    s32 unk4;
} mainSchedAddClient_Struct;

typedef struct mainSchedAddClient_Head {
    u8 pad[0x888];
    mainSchedAddClient_Struct *unk888;
} mainSchedAddClient_Head;

/* GGA: mainSchedAddClient */
void mainSchedAddClient(mainSchedAddClient_Head *arg0, mainSchedAddClient_Struct *arg1, s32 arg2) {
    s32 temp_a0;

    temp_a0 = osSetIntMask(1);
    arg1->unk4 = arg2;
    arg1->unk0 = arg0->unk888;
    arg0->unk888 = arg1;
    osSetIntMask(temp_a0, arg1);
}



/* GGA: mainSchedRemoveClient */
void mainSchedRemoveClient(u8 *arg0, s32 *arg1) {
    s32 *var_v1;
    s32 *var_a2;
    s32 temp_a0;

    var_v1 = *(s32 **)(arg0 + 0x888);
    var_a2 = NULL;
    temp_a0 = osSetIntMask(1);
    if (var_v1 != NULL) {
loop_1:
        if (var_v1 == arg1) {
            if (var_a2 != NULL) {
                *var_a2 = *arg1;
            } else {
                *(s32 **)(arg0 + 0x888) = (s32 *) *arg1;
            }
        } else {
            var_a2 = var_v1;
            var_v1 = (s32 *) *var_v1;
            if (var_v1 != NULL) {
                goto loop_1;
            }
        }
    }
    osSetIntMask(temp_a0, arg1, var_a2);
}


struct mainSchedBroadcast_Node {
    struct mainSchedBroadcast_Node *next; /* 0x00 */
    void *data;                      /* 0x04 */
};

extern void func_80026300(void *a0, void *a1, s32 a2);

/* GGA: mainSchedBroadcast */
void mainSchedBroadcast(u8 *arg0, void *arg1) {
    struct mainSchedBroadcast_Node *node;

    node = *(struct mainSchedBroadcast_Node **)(arg0 + 0x888);
    if (node != NULL) {
        do {
            func_80026300(node->data, arg1, 0);
            node = node->next;
        } while (node != NULL);
    }
}

#define D_80037358 D_80037358__mainSchedAudioThread
#define D_800374A8 D_800374A8__mainSchedAudioThread
#define osRecvMesg osRecvMesg__mainSchedAudioThread
#define func_80026B0C func_80026B0C__mainSchedAudioThread
#define osSpTaskStartGo osSpTaskStartGo__mainSchedAudioThread
#define func_80029690 func_80029690__mainSchedAudioThread
#define func_80030FF0 func_80030FF0__mainSchedAudioThread
#define func_800349E0 func_800349E0__mainSchedAudioThread
extern u8 D_80037358[];
extern u8 D_800374A8[];
extern void osRecvMesg(void *a0, void *a1, s32 a2);
extern void func_80026B0C(void *a0);
extern void osSpTaskStartGo(void *a0);
extern void func_80029690();
extern s32 func_80030FF0(void *a0);
extern void func_800349E0();

typedef struct mainSchedAudioThread_Struct {
    u8 pad[0x50];
    void *unk50;
    s32 unk54;
} mainSchedAudioThread_Struct;

/* GGA: mainSchedAudioThread */
#undef D_80037358
#undef D_800374A8
#undef osRecvMesg
#undef func_80026B0C
#undef osSpTaskStartGo
#undef func_80029690
#undef func_80030FF0
#undef func_800349E0
#define D_80037358 D_80037358__mainSchedAudioThread_9aecd73e
#define D_800374A8 D_800374A8__mainSchedAudioThread_9aecd73e
#define mainSchedAudioThread_Struct mainSchedAudioThread_Struct__mainSchedAudioThread_9aecd73e
#define osRecvMesg osRecvMesg__mainSchedAudioThread_9aecd73e
#define func_80026B0C func_80026B0C__mainSchedAudioThread_9aecd73e
#define osSpTaskStartGo osSpTaskStartGo__mainSchedAudioThread_9aecd73e
#define func_80029690 func_80029690__mainSchedAudioThread_9aecd73e
#define func_80030FF0 func_80030FF0__mainSchedAudioThread_9aecd73e
#define func_800349E0 func_800349E0__mainSchedAudioThread_9aecd73e
extern u8 D_80037358[];
extern u8 D_800374A8[];

extern void osRecvMesg(void *a0, void *a1, s32 a2);
extern void func_80026B0C(void *a0);
extern void osSpTaskStartGo(void *a0);
extern void func_80029690();
extern s32 func_80030FF0(void *a0);
extern void func_800349E0();

typedef struct mainSchedAudioThread_Struct {
    u8 pad[0x10];
    u8 unk10[0x40];
    void *unk50;
    s32 unk54;
} mainSchedAudioThread_Struct;

/* GGA: mainSchedAudioThread */
void mainSchedAudioThread(u8 *arg0) {
    void *sp64;
    mainSchedAudioThread_Struct *sp60;
    u8 *s3;
    u32 s1;
    void *replyQueue;

    sp64 = NULL;
    sp60 = NULL;
    s1 = 0;
    while (1) {
        osRecvMesg(arg0 + 8, &sp60, 1);
        func_800349E0();
        s3 = *(u8 **)(arg0 + 0x88C);
        if (s3 != NULL) {
            u8 *activeTask;
            func_80029690();
            osRecvMesg(arg0 + 0xE8, &sp64, 1);
            activeTask = s3 + 0x10;
            if (func_80030FF0(activeTask) != 0) {
                s1 = 1;
            } else {
                s1 = 2;
            }
        }
        *(void **)(arg0 + 0x890) = sp60;
        func_80026B0C(sp60->unk10);
        osSpTaskStartGo(sp60->unk10);
        osRecvMesg(arg0 + 0xE8, &sp64, 1);
        *(s32 *)(arg0 + 0x890) = 0;
        if (*(s32 *)(arg0 + 0x894) != 0) {
            func_80026300(arg0 + 0x158, &sp64, 1);
        }
        if (s1 == 1) {
            u8 *task = s3 + 0x10;
            func_80026B0C(task);
            osSpTaskStartGo(task);
        } else if (s1 == 2) {
            func_80026300(arg0 + 0xE8, &sp64, 1);
        }
        replyQueue = sp60->unk50;
        func_80026300(replyQueue, (void *)sp60->unk54, 1);
        s1 = 0;
    }
}
#undef D_80037358
#undef D_800374A8
#undef mainSchedAudioThread_Struct
#undef osRecvMesg
#undef func_80026B0C
#undef osSpTaskStartGo
#undef func_80029690
#undef func_80030FF0
#undef func_800349E0
#define D_80037358 D_80037358__mainSchedAudioThread
#define D_800374A8 D_800374A8__mainSchedAudioThread
#define osRecvMesg osRecvMesg__mainSchedAudioThread
#define func_80026B0C func_80026B0C__mainSchedAudioThread
#define osSpTaskStartGo osSpTaskStartGo__mainSchedAudioThread
#define func_80029690 func_80029690__mainSchedAudioThread
#define func_80030FF0 func_80030FF0__mainSchedAudioThread
#define func_800349E0 func_800349E0__mainSchedAudioThread
#undef D_80037358
#undef D_800374A8
#undef osRecvMesg
#undef func_80026B0C
#undef osSpTaskStartGo
#undef func_80029690
#undef func_80030FF0
#undef func_800349E0

#define D_80037358 D_80037358__mainSchedGfxThread
#define osRecvMesg osRecvMesg__mainSchedGfxThread
#define func_80026B0C func_80026B0C__mainSchedGfxThread
#define osSpTaskStartGo osSpTaskStartGo__mainSchedGfxThread
#define func_80028F20 func_80028F20__mainSchedGfxThread
#define func_800295D0 func_800295D0__mainSchedGfxThread
#define func_80035050 func_80035050__mainSchedGfxThread
extern u8 D_80037358[];
extern void osRecvMesg(void *a0, void *a1, s32 a2);
extern s32 func_80035050();
extern s32 func_80028F20();
extern void func_80026B0C(void *a0);
extern void osSpTaskStartGo(void *a0);
extern void func_800295D0(s32 a0);

typedef struct mainSchedGfxThread_Msg {
    u8 pad0[8];
    u32 unk8;
    s32 unkC;
    u8 pad10[0x40];
    void *unk50;
    void *unk54;
} mainSchedGfxThread_Msg;

typedef struct mainSchedGfxThread_Obj {
    u8 pad0[0x78];
    u8 unk78[0x70];
    u8 unkE8[0x38];
    u8 unk120[0x38];
    u8 unk158[0x734];
    s32 unk88C;
    s32 unk890;
    s32 unk894;
    u8 pad898[4];
    s32 unk89C;
    s32 unk8A0;
} mainSchedGfxThread_Obj;

/* GGA: mainSchedGfxThread */
#undef D_80037358
#undef osRecvMesg
#undef func_80026B0C
#undef osSpTaskStartGo
#undef func_80028F20
#undef func_800295D0
#undef func_80035050
#define D_80037358 D_80037358__mainSchedGfxThread_c083146b
#define mainSchedAddClient mainSchedAddClient__mainSchedGfxThread_c083146b
#define mainSchedAddClient_Head mainSchedAddClient_Head__mainSchedGfxThread_c083146b
#define mainSchedAddClient_Struct mainSchedAddClient_Struct__mainSchedGfxThread_c083146b
#define mainSchedRemoveClient mainSchedRemoveClient__mainSchedGfxThread_c083146b
#define mainSchedGfxThread_Msg mainSchedGfxThread_Msg__mainSchedGfxThread_c083146b
#define mainSchedGfxThread_Obj mainSchedGfxThread_Obj__mainSchedGfxThread_c083146b
#define osRecvMesg osRecvMesg__mainSchedGfxThread_c083146b
#define func_80026B0C func_80026B0C__mainSchedGfxThread_c083146b
#define osSpTaskStartGo osSpTaskStartGo__mainSchedGfxThread_c083146b
#define func_80028F20 func_80028F20__mainSchedGfxThread_c083146b
#define func_800295D0 func_800295D0__mainSchedGfxThread_c083146b
#define func_80035050 func_80035050__mainSchedGfxThread_c083146b
extern u8 D_80037358[];
typedef struct mainSchedAddClient_Struct {
    struct mainSchedAddClient_Struct *unk0;
    s32 unk4;
} mainSchedAddClient_Struct;
typedef struct mainSchedAddClient_Head {
    u8 pad[0x888];
    mainSchedAddClient_Struct *unk888;
} mainSchedAddClient_Head;
void mainSchedAddClient(mainSchedAddClient_Head *arg0, mainSchedAddClient_Struct *arg1, s32 arg2);
void mainSchedRemoveClient(u8 *arg0, s32 *arg1);

extern void osRecvMesg(void *a0, void *a1, s32 a2);
extern s32 func_80035050();
extern s32 func_80028F20();
extern void func_80026B0C(void *a0);
extern void osSpTaskStartGo(void *a0);
extern void func_800295D0(s32 a0);

typedef struct mainSchedGfxThread_Msg {
    u8 pad0[8];
    u32 unk8;
    s32 unkC;
    u8 unk10[0x40];
    void *unk50;
    void *unk54;
} mainSchedGfxThread_Msg;

typedef struct mainSchedGfxThread_Obj {
    u8 pad0[0x40];
    u8 unk40[0x38];
    u8 unk78[0x70];
    u8 unkE8[0x38];
    u8 unk120[0x38];
    u8 unk158[0x734];
    s32 unk88C;
    s32 unk890;
    s32 unk894;
    u8 pad898[4];
    s32 unk89C;
    s32 unk8A0;
} mainSchedGfxThread_Obj;

/* GGA: mainSchedGfxThread */
void mainSchedGfxThread(mainSchedGfxThread_Obj *arg0) {
    void *msg;
    mainSchedGfxThread_Msg *task;
    mainSchedAddClient_Struct client;
    u8 *waitQ;
    u8 *cmdQ;

    msg = NULL;
    cmdQ = arg0->unk40;
loop_1:
    osRecvMesg(cmdQ, &task, 1);
    while (func_80035050() == task->unkC || func_80028F20() == task->unkC) {
        mainSchedAddClient((void *)arg0, &client, (s32)(waitQ = arg0->unk158));
        osRecvMesg(waitQ, &msg, 1);
        mainSchedRemoveClient((u8 *)arg0, (s32 *)&client);
    }
    if (arg0->unk890 != 0) {
        arg0->unk894 = (s32)task;
        osRecvMesg(arg0->unk158, &msg, 1);
        arg0->unk894 = 0;
    }
    arg0->unk88C = (s32)task;
    func_80026B0C(task->unk10);
    osSpTaskStartGo(task->unk10);
    osRecvMesg(arg0->unkE8, &msg, 1);
    arg0->unk88C = 0;
    osRecvMesg(arg0->unk120, &msg, 1);
    if (arg0->unk8A0 != 0) {
        func_800295D0(0);
        arg0->unk8A0 = 0;
    }
    if (task->unk8 & 0x40) {
        func_80026300(arg0->unk78, task, 1);
        arg0->unk89C = arg0->unk89C - 1;
    }
    func_80026300(task->unk50, task->unk54, 1);
    goto loop_1;
}
#undef D_80037358
#undef mainSchedAddClient
#undef mainSchedAddClient_Head
#undef mainSchedAddClient_Struct
#undef mainSchedRemoveClient
#undef mainSchedGfxThread_Msg
#undef mainSchedGfxThread_Obj
#undef osRecvMesg
#undef func_80026B0C
#undef osSpTaskStartGo
#undef func_80028F20
#undef func_800295D0
#undef func_80035050
#define D_80037358 D_80037358__mainSchedGfxThread
#define osRecvMesg osRecvMesg__mainSchedGfxThread
#define func_80026B0C func_80026B0C__mainSchedGfxThread
#define osSpTaskStartGo osSpTaskStartGo__mainSchedGfxThread
#define func_80028F20 func_80028F20__mainSchedGfxThread
#define func_800295D0 func_800295D0__mainSchedGfxThread
#define func_80035050 func_80035050__mainSchedGfxThread
#undef D_80037358
#undef osRecvMesg
#undef func_80026B0C
#undef osSpTaskStartGo
#undef func_80028F20
#undef func_800295D0
#undef func_80035050

#define mainSchedAddClient_Head mainSchedAddClient_Head__mainSchedSwapThread
#define mainSchedAddClient_Struct mainSchedAddClient_Struct__mainSchedSwapThread
#define osRecvMesg osRecvMesg__mainSchedSwapThread
#define func_80028F20 func_80028F20__mainSchedSwapThread
#define osViSwapBuffer osViSwapBuffer__mainSchedSwapThread
#define func_80035050 func_80035050__mainSchedSwapThread
typedef struct mainSchedAddClient_Struct {
    struct mainSchedAddClient_Struct *unk0;
    s32 unk4;
} mainSchedAddClient_Struct;
typedef struct mainSchedAddClient_Head {
    u8 pad[0x888];
    mainSchedAddClient_Struct *unk888;
} mainSchedAddClient_Head;

typedef struct mainSchedSwapThread_StructMessage {
    u8 pad[0xC];
    s32 unkC;
} mainSchedSwapThread_StructMessage;
extern void osRecvMesg(void *, void *, s32);
extern s32 func_80028F20(void);
extern void osViSwapBuffer(s32);
extern s32 func_80035050(void);

/* GGA: mainSchedSwapThread */
void mainSchedSwapThread(u8 *arg0) {
    void *sp54;
    mainSchedSwapThread_StructMessage *sp50;
    mainSchedAddClient_Struct sp48;
    s32 temp_s0;
    u8 *temp_s1;

    sp54 = NULL;
loop_1:
        osRecvMesg(arg0 + 0x78, &sp50, 1);
        if (*(s32 *)(arg0 + 0x8A4) == 0) {
            temp_s0 = func_80035050();
            temp_s1 = arg0 + 0x190;
            if (func_80028F20() != temp_s0) {
                do {
                    mainSchedAddClient((mainSchedAddClient_Head *)arg0, &sp48, (s32)temp_s1);
                    osRecvMesg(temp_s1, &sp54, 1);
                    mainSchedRemoveClient(arg0, (s32 *)&sp48);
                    temp_s0 = func_80035050();
                } while (func_80028F20() != temp_s0);
            }
        } else {
            *(s32 *)(arg0 + 0x8A4) = 0;
        }
        osViSwapBuffer(sp50->unkC);
    goto loop_1;
}
#undef mainSchedAddClient_Head
#undef mainSchedAddClient_Struct
#undef osRecvMesg
#undef func_80028F20
#undef osViSwapBuffer
#undef func_80035050

/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 mainSchedGetPending(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x89C);
}


extern s16 D_80089356;

typedef struct mainSchedSendTask_Struct {
    u8 pad[0x898];
    s32 unk898;
    s32 unk89C;
} mainSchedSendTask_Struct;

typedef struct mainSchedSendTask_StructInput {
    u8 pad[8];
    u32 unk8;
} mainSchedSendTask_StructInput;

#define mainSchedSendTask_Struct mainSchedSendTask_Struct__mainSchedSendTask
#define mainSchedSendTask_StructInput mainSchedSendTask_StructInput__mainSchedSendTask



typedef struct mainSchedSendTask_Struct {
    u8 pad[0x898];
    s32 unk898;
    s32 unk89C;
} mainSchedSendTask_Struct;

typedef struct mainSchedSendTask_StructInput {
    u8 pad[8];
    u32 unk8;
} mainSchedSendTask_StructInput;

void mainSchedSendTask(mainSchedSendTask_Struct *arg0, void *arg1, mainSchedSendTask_StructInput *arg2) {
    s32 temp_a0;
    u32 temp_t1;
    u32 temp_v0;

    if (arg2->unk8 & 0x40) {
        if ((D_80089356 == 0) || (temp_v0 = arg0->unk898, temp_v0 == 2)) {
            arg0->unk898++;
            if ((u32)arg0->unk898 >= 3U) {
                arg0->unk898 = 0;
            }
        } else {
            temp_t1 = temp_v0 ^ 1;
            arg0->unk898 = temp_t1;
        }
        temp_a0 = osSetIntMask(1);
        arg0->unk89C = arg0->unk89C + 1;
        osSetIntMask(temp_a0);
    }
    func_80026300(arg1, arg2, 1);
}
#undef mainSchedSendTask_Struct
#undef mainSchedSendTask_StructInput


typedef struct mainSchedAddTwoPending_Struct {
    u8 pad[0x89C];
    s32 unk89C;
} mainSchedAddTwoPending_Struct;

void mainSchedAddTwoPending(void *arg0) {
    mainSchedAddTwoPending_Struct *s = (mainSchedAddTwoPending_Struct *) arg0;
    s->unk89C = s->unk89C + 2;
}


void mainUnusedStub(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

}


struct mainFaultPrintFlags_Struct;
void mainFaultPrintFlags(s32 arg0, s32 arg1, struct mainFaultPrintFlags_Struct *arg2);

extern u8 D_80037358[];
extern u8 D_800374A8[];
extern u8 D_8003761C[];
extern u8 D_8004B414[];
extern u8 D_8004B41C[];
extern u8 D_8004B5B8[];

typedef struct mainFaultPrintData_StructSub {
    u8 pad[0xF8];
    s32 unkF8;
    u8 pad2[0x10];
    s32 unk10C;
} mainFaultPrintData_StructSub;

typedef struct mainFaultPrintData_Struct {
    u8 pad[0x20];
    mainFaultPrintData_StructSub sub;
    u8 pad2[0x120 - 0x20 - sizeof(mainFaultPrintData_StructSub)];
    s32 unk120;
} mainFaultPrintData_Struct;

void mainFaultPrintData(mainFaultPrintData_Struct *arg0) {
    mainFaultPrintData_StructSub *p;

    p = &arg0->sub;
    mainFaultPrintFlags(arg0->unk120, (s32)D_8004B414, (struct mainFaultPrintFlags_Struct *)D_80037358);
    mainFaultPrintFlags(p->unkF8, (s32)D_8004B41C, (struct mainFaultPrintFlags_Struct *)D_800374A8);
    mainFaultPrintFlags(p->unk10C, (s32)D_8004B5B8, (struct mainFaultPrintFlags_Struct *)D_8003761C);
}


typedef struct mainFaultPrintFlags_Struct {
    s32 mask;
    s32 value;
    s32 unused;
} mainFaultPrintFlags_Struct;

void mainFaultPrintFlags(s32 arg0, s32 arg1, mainFaultPrintFlags_Struct *arg2) {
    s32 mask;
    s32 result;

    result = 1;
    mask = arg2->mask;
    if (mask != 0) {
        do {
            if (((mask & arg0) == arg2->value) && (result != 0)) {
                result = 0;
            }
            mask = arg2[1].mask;
            arg2++;
        } while (mask != 0);
    }
}

