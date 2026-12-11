#include "context.h"
struct demo02Actor2FCopy2WaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern void demo02Actor2FCopy2Main();
extern u8 D_801D2CF4[];

extern void gobjSetMidProc(void *, s32);
void demo02Actor2FCopy2WaitBuilt(struct demo02Actor2FCopy2WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo02Actor2FCopy2Main);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D2CF4);
}
