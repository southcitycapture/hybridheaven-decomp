#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void sndInit(void);
extern void bootResetResources();

void bootSoundInit(s32 arg0, s32 arg1) {
    sndInit();
    gobjSetMidProc(arg0, &bootResetResources);
}
