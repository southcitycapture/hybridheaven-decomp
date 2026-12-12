#include "context.h"

s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 demoCamRunHook(void);
void demoCamShakeUpdate(void);
extern u8 gDemoCamStates[];
extern u8 D_8038E0F0[];
extern s32 gDemoCamChangeArg0;
extern s32 gDemoCamChangeArg1;

void demoCamRun(void) {
    if (demoIsRunning() != 0) {
        gDemoCamChangeArg0 = 0;
        gDemoCamChangeArg1 = 0;
        demoTaskDispatch(gDemoCamStates, 0, D_8038E0F0);
        demoCamShakeUpdate();
        demoCamRunHook();
    }
}
