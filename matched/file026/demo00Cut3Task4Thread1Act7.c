#include "context.h"

s32 demo00Cut3Task4Thread1Act7(s32 arg0, s32 arg1) {
    s32 *temp;

    temp = demoGetTask(0);
    if (temp[3] >= 0xC) {
        return 0x8;
    }
    return 0x7;
}
