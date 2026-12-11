#include "context.h"

s32 demo08Cut0Task4Thread2Act32(s32 arg0, s32 arg1) {
    if (D_801E8E98 == 0) {
        goto case0;
    }
    if (D_801E8E98 == 1) {
        goto case1;
    }
    return 0x20;
case0:
    if (demoActor57AIsBlending() != 0) {
        goto tail;
    }
    demoMotionSet(2, 0x02A80027, 0, 0x1000, 2.0f);
    D_801E8E98 = 1;
    goto tail;
case1:
    if (demoActor57AMotionDone() == 0) {
        goto tail;
    }
    return 0x21;
tail:
    return 0x20;
}
