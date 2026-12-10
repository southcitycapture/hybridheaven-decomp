#include "context.h"

struct demo06Cut0Task3Thread0Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 demo06Cut0Task3Thread0Act0(s32 arg0, s32 arg1) {
    struct demo06Cut0Task3Thread0Act0_Struct *ptr;

    ptr = demoGetTask(2);
    if (ptr->unkC <= 0) {
        return 0;
    }
    return 1;
}
