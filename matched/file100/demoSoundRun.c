#include "common.h"

extern s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 demoSoundRunHook(void);
extern u8 gDemoSoundStates[];
extern s32 D_8038DBFC;
extern s32 D_8038DC00;
extern u8 D_8038E190[];

void demoSoundRun(void) {
    if (demoIsRunning() != 0) {
        D_8038DBFC = 0;
        D_8038DC00 = 0;
        demoTaskDispatch(gDemoSoundStates, 8, D_8038E190);
        demoSoundRunHook();
    }
}
