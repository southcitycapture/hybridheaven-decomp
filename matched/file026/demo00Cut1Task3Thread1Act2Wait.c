#include "context.h"

extern s32 kindGetSegAddr(s32, s32, s32, s32);
extern s32 func_8038D8B8;

s32 demo00Cut1Task3Thread1Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x094B267FULL) != 0) {
        return 3;
    }
    kindGetSegAddr(*(s32 *)((u8 *)&func_8038D8B8 + 0x14),
                  *(s32 *)((u8 *)(((s32 *)gDemoMeshDobjs)[1]) + 0x30) + 0x40, 0x25B, 0);
    return 2;
}
