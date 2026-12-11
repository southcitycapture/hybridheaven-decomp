#include "common.h"

struct demo26Cut0Task4Thread2Act4_Struct {
    u8 pad[0x24];
    s32 unk24;
};

struct demo26Cut0Task4Thread2Act4_Struct *demoGetTask(s32 arg0);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo26Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    if (demoGetTask(4)->unk24 >= 6) {
        demoMotionSet(2, 0x03480066, 0, 0, 4.0f);
        return 5;
    }
    return 4;
}
