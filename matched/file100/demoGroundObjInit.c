#include "context.h"

extern s32 D_8038D850;
extern s32 D_8038D854;
extern s32 D_8038DD60;

extern s32 demoTaskInit(s32);
void gobjSetMidProc(s32 arg0, void *arg1);
extern void demoGroundObjWaitStart(s32 arg0, s32 arg1);
void demoGroundReset(void);

void demoGroundObjInit(s32 arg0, s32 arg1) {
    D_8038DD60 = 0;
    D_8038D850 = 0;
    D_8038D854 = 0;
    demoTaskInit(2);
    demoGroundReset();
    gobjSetMidProc(arg0, demoGroundObjWaitStart);
}
