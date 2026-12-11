#include "common.h"
extern u8 D_80037358[];
extern u8 D_800374A8[];
extern void func_80026300(void *a0, void *a1, s32 a2);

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
