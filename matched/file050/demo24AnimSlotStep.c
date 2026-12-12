#include "context.h"
extern s32 gDemoMeshObj;
extern s32 D_801E3A8C;
extern s32 D_801E3B00[];
extern void kindGetSegAddr(s32, s32, s32, s32);

s32 demo24AnimSlotStep(s32 arg0) {
    if (D_801E3D90[arg0] != 0) {
        kindGetSegAddr(gDemoMeshObj, *(s32 *)(((s32 *)gDemoMeshDobjs)[arg0 + 8] + 0x30) + 0x40, 0x46F, D_801E3B00[D_801E3DC8[arg0]]);
        D_801E3DC8[arg0] += 1;
        D_801E3DC8[arg0] %= D_801E3A8C;
    }
}
