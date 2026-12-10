#include "context.h"


extern struct demo05Cut0Task6Thread0Act3_Struct *demoGetTask(s32);

s32 demo05Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC >= 6) {
        return 4;
    }
    return 3;
}
