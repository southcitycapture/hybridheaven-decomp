#include "common.h"

extern s32 gDemoTasks[];

s32 demoGetTaskPtr(s32 arg0, s32 *arg1) {
    s32 off;

    off = arg0 * 4;
    if (arg0 >= 9) {
        return 0;
    }
    *arg1 = *(s32 *)((u8 *)gDemoTasks + off);
    return 1;
}
