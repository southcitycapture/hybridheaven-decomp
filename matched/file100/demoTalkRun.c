#include "common.h"

extern s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 demoTalkRunHook(void);
extern u8 gDemoTalkStates[];
extern s32 D_8038DB90;
extern s32 D_8038DB94;
extern u8 D_8038E118[];

void demoTalkRun(void) {
    if (demoIsRunning() != 0) {
        D_8038DB90 = 0;
        D_8038DB94 = 0;
        demoTaskDispatch(gDemoTalkStates, 7, D_8038E118);
        demoTalkRunHook();
    }
}
