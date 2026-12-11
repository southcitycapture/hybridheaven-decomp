#include "context.h"

struct demo01Cut2Task4Thread3Act4_Struct {
    u8 pad[0x3C];
    s32 unk3C;
};

s32 demo01Cut2Task4Thread3Act4(s32 arg0, s32 arg1) {
    if (((struct demo01Cut2Task4Thread3Act4_Struct *) demoGetTask(4))->unk3C >= 8) {
        demoMotionBlend(3, 0x02A80004, 0, 0x1001, 20.0f);
        return 5;
    }
    return 4;
}
