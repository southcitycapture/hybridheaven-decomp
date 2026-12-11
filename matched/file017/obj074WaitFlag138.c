#include "context.h"



extern s32 func_80133A24(s32);
extern void gobjSetMidProc(s32, void *);
extern void obj074Idle(s32 arg0, s32 arg1);

void obj074WaitFlag138(s32 arg0, struct obj074WaitFlag138_Struct *arg1) {
    if (func_80133A24(0x138) != 0) {
        arg1->unk4->unk22 = 0;
        gobjSetMidProc(arg0, obj074Idle);
    }
}
