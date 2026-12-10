#include "common.h"

extern s32 gDemoTasks[];

s32 demoGetTask(s32 arg0) {
    return gDemoTasks[arg0];
}
