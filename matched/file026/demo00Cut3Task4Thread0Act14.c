#include "context.h"

s32 demo00Cut3Task4Thread0Act14(s32 arg0, s32 arg1) {
    s32 *temp;

    temp = demoGetTask(0);
    if (temp[3] >= 0xC) {
        return 0xF;
    }
    return 0xE;
}
