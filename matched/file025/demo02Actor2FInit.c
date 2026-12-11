#include "context.h"

extern void *func_8013B570(void *, u16, u8, u8, s32);
extern s32 D_801DB314;
extern s32 D_801DB318;
extern s32 D_801DB31C;
extern void demo02Actor2FWaitBuilt();

void demo02Actor2FInit(s32 arg0, s32 arg1) {
    D_801DB314 = 0;
    D_801DB318 = 0;
    D_801DB31C = 1;
    func_8013B570(arg0, 0x2F, 0, 4, &demo02Actor2FWaitBuilt);
}
