#include "context.h"

struct demo18Cut0Task4Thread0Act53_Struct {
    u8 pad[0x24];
    s32 unk24;
};

s32 demo18Cut0Task4Thread0Act53(s32 arg0, s32 arg1) {
    if (((struct demo18Cut0Task4Thread0Act53_Struct *)demoGetTask(4))->unk24 >= 0x32) {
        func_801CC470(0, 0x1B80039, 0, 0, 3.0f);
        return 0x36;
    }
    return 0x35;
}
