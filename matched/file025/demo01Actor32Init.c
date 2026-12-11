#include "context.h"
extern void *func_8013B570(void *, u16, u8, u8, s32);

extern s32 D_801E1400;
extern s32 D_801DB258;
extern s32 D_801DB25C;
extern s32 D_801DB280;
extern s32 D_801DB240;
extern void demo01Actor32WaitBuilt();

void demo01Actor32Init(s32 arg0, s32 arg1) {
    D_801E1400 = arg0;
    D_801DB258 = 0;
    D_801DB25C = 0;
    D_801DB280 = 1;
    D_801DB240 = 0;
    func_8013B570(arg0, 0x32, 0, 4, demo01Actor32WaitBuilt);
}
