#include "context.h"

typedef struct demo20Cut0Task1Thread1Act0_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo20Cut0Task1Thread1Act0_Struct;

extern void demo20LightFlashReset(void);

s32 demo20Cut0Task1Thread1Act0(s32 arg0, s32 arg1) {
    if (((demo20Cut0Task1Thread1Act0_Struct *) demoGetTask(1))->unkC >= 2) {
        demo20LightFlashReset();
        return 1;
    }
    return 0;
}
