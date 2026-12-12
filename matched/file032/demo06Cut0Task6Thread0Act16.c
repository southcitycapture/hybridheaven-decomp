#include "context.h"

s32 demo06Cut0Task6Thread0Act16(s32 arg0, s32 arg1) {
    if (demoFadeFlagIsSet() != 0) {
        return 0x10;
    }
    D_80089354 = 0;
    D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
    demoSoundPlay(0xA);
    return 0x11;
}
