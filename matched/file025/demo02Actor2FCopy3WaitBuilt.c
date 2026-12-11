#include "context.h"
/* starting point: demo26Actor11EWaitBuilt (file025), whose assembly is 100% the same as this function's */
struct demo02Actor2FCopy3WaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern void demo02Actor2FCopy3Main();
extern u8 D_801D3024[];

extern void gobjSetMidProc(void *, s32);
void demo02Actor2FCopy3WaitBuilt(struct demo02Actor2FCopy3WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo02Actor2FCopy3Main);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D3024);
}
