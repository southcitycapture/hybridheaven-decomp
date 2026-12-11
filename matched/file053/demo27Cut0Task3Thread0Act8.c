#include "context.h"
extern struct demo27Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);

struct demo27Cut0Task3Thread0Act8_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo27Cut0Task3Thread0Act8(s32 arg0, s32 arg1) {
    if (((struct demo27Cut0Task3Thread0Act8_Struct *) demoGetTask(4))->unkC >= 0x2B) {
        demoFrameTimerStart(3, 0);
        return 9;
    }
    return 8;
}
