#include "context.h"

struct demo04Cut1Task6Thread0Act3_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo04Cut1Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (((struct demo04Cut1Task6Thread0Act3_Struct *) demoGetTask(0))->unkC >= 0xA) {
        return 4;
    }
    return 3;
}
