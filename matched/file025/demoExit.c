#include "context.h"

extern void demoExitToRoom73();
extern void demoExitGw34D(void);
extern void demoExitToNextRoom(void);

extern s32 demoIsEntryKind1(void);
extern s32 demoIsGw34DSet(void);
void demoExit(void) {
    if (demoIsEntryKind1() != 0) {
        demoExitToRoom73();
        return;
    }
    if (demoIsGw34DSet() != 0) {
        demoExitGw34D();
        return;
    }
    demoExitToNextRoom();
}
