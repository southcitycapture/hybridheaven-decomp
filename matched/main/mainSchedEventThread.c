#include "common.h"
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
