#include "context.h"

struct demo01Cut0Task4Thread2Act16_Struct {
    u8 pad0[0x24];
    s32 unk24;
};

s32 demo01Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    if (((struct demo01Cut0Task4Thread2Act16_Struct *)demoGetTask(4))->unk24 >= 0x14) {
        demoMotionSet(2, 0x03200018, 0, 0, 2.0f);
        return 0x11;
    }
    return 0x10;
}
