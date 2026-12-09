#include "context.h"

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
