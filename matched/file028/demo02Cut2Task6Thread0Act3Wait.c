#include "context.h"
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s32 demoTimeElapsed(u64);


s32 demo02Cut2Task6Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6DDD00) != 0) {
        if (D_801BBD54 != 0) {
            return 3;
        }
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x5A, 0, 1);
        return 4;
    }
    return 3;
}
