#include "context.h"
extern s32 D_801E4DB8;
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801D6FB0(void);

s32 demo10Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if (func_801D6FB0() == 0) {
        func_801CC470(1, 0x01B80045, 0, 0, 6.0f);
        D_801E4DB8 = 0;
        return 0x27;
    }
    return 0x26;
}
