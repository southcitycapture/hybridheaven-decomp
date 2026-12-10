#include "context.h"
extern s16 D_80089354;
extern s32 func_801C0DE4(s32 arg0, s32 arg1, f32 arg2);
extern void func_801C0EB0(s32, s32);
extern void func_8038BED4(void);

s32 demo04Cut1Task0Thread0Act1Camera(s32 arg0, s32 arg1) {
    if (func_801C0DE4(0, 0, 1.0f) != 0) {
        func_801C0EB0(0, 0);
        D_80089354 = 0;
        func_8038BED4();
        return 2;
    }
    return 1;
}
