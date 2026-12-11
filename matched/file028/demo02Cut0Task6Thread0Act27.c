#include "context.h"
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void demoSoundPlay(s32 arg0);

s32 demo02Cut0Task6Thread0Act27(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0x1B;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
    demoSoundPlay(8);
    return 0x1C;
}
