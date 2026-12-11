#include "common.h"

extern void demoExitPrepare(void);
extern void demoSetExitRoom(void);
extern void demoSetExitRoomAfterChain(void);
extern void demoSetExitParam(void);
extern void demoRequestExitRoom(void);
extern s32 gDemoSkipped;

void demoExitToNextRoom(void) {
    if (gDemoSkipped != 0) {
        demoExitPrepare();
        demoSetExitRoomAfterChain();
    } else {
        demoSetExitRoom();
    }
    demoSetExitParam();
    demoRequestExitRoom();
}
