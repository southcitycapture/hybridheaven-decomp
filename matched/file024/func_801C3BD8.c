#include "context.h"
extern s32 pakMsgIdle(void);
extern void func_801C3C14();

void func_801C3BD8(s32 arg0, s32 arg1) {
    if (pakMsgIdle() == 1) {
        gobjSetMidProc(arg0, (void *) func_801C3C14);
    }
}
