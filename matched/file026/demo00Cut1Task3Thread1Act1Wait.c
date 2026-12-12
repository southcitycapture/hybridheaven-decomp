#include "context.h"

extern void kindGetSegAddr(s32, s32, s32, s32);
extern struct demo00Cut3Task3Thread3Act4Wait_Struct1 *gDemoMeshDobjs;

s32 demo00Cut1Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x08EC8BBF) != 0) {
        return 2;
    }
    kindGetSegAddr(func_8038D8B8[5], ((s32 *)((s32 *)gDemoMeshDobjs)[1])[12] + 0x40, 0x25B, 1);
    return 1;
}
