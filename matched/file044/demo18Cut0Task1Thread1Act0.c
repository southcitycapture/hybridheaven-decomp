#include "context.h"

typedef struct demo18Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo18Cut0Task1Thread1Act0_Struct;

s32 demo18Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (((demo18Cut0Task1Thread1Act0_Struct *)demoGetTask(1))->unkC >= 2) {
        return 1;
    }
    return 0;
}
