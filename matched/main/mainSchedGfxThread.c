#include "common.h"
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
extern void func_80026300(void *a0, void *a1, s32 a2);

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
