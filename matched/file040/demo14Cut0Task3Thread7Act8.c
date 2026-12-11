#include "context.h"

extern s32 D_801E82F4;

s32 demo14Cut0Task3Thread7Act8(s32 arg0, s32 arg1) {
    s32 v;

    v = D_801E82F4;
    if (v == 0) {
        goto case0;
    }
    if (v == 1) {
        goto case1;
    }
    return 8;
case0:
    demoSprite733Create(1, -47.0f, 34.0f, 38.0f, 0, 0x71, 0, 3.0f, 3.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x28);
    D_801E82F4 = 1;
    goto ret8;
case1:
    demoSprite733Create(1, -35.0f, 41.0f, 43.0f, 0, 0x74, 0, 3.0f, 3.0f, 0xFF, 0xFF, 0x70, 0xD8, 0x20, 0, 0x28);
    return 9;
ret8:
    return 8;
}
