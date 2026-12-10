#include "context.h"

typedef struct itemMenuDelayWait_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} itemMenuDelayWait_Struct;

extern s32 gPauseReleaseProcs[];
extern s32 gItemMenuNextProc;
extern u8 gItemMenuReleaseIdx;
extern u8 D_801BED15;

void itemMenuDelayWait(itemMenuDelayWait_Struct *arg0, s32 arg1) {
    void (*temp_v0)();

    if (--arg0->unk3C == 0) {
        temp_v0 = (void (*)())gPauseReleaseProcs[gItemMenuReleaseIdx];
        if (temp_v0 != NULL) {
            temp_v0();
        }
        temp_v0 = (void (*)())gPauseReleaseProcs[D_801BED15];
        if (temp_v0 != NULL) {
            temp_v0(arg0);
        }
        gobjSetMidProc(arg0, (void *)gItemMenuNextProc);
    }
}
