#include "context.h"

s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 func_8038C5D4(void);
void demoCamShakeUpdate(void);
extern u8 D_8038D8E0[];
extern u8 D_8038E0F0[];
extern s32 D_8038DB50;
extern s32 D_8038DB54;

void demoCamRun(void) {
    if (demoIsRunning() != 0) {
        D_8038DB50 = 0;
        D_8038DB54 = 0;
        demoTaskDispatch(D_8038D8E0, 0, D_8038E0F0);
        demoCamShakeUpdate();
        func_8038C5D4();
    }
}
