#include "context.h"

typedef struct demo20Cut0Task1Thread1Act1_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task1Thread1Act1_Struct;

extern s32 demo20LightFlash();

s32 demo20Cut0Task1Thread1Act1(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task1Thread1Act1_Struct *)demoGetTask(0))->unkC > 0) {
        return 2;
    }
    demo20LightFlash();
    return 1;
}
