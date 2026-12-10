#include "context.h"

extern void gobjSetMidProc(void *, void *);
extern void itemMenuDelayWait();
extern s32 gItemMenuNextProc;
extern u8 gItemMenuReleaseIdx;

typedef struct itemMenuSetProcDelayed_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} itemMenuSetProcDelayed_Struct;

void itemMenuSetProcDelayed(itemMenuSetProcDelayed_Struct *arg0, s32 arg1, u8 arg2, u8 arg3) {
    gItemMenuNextProc = arg1;
    arg0->unk3C = 5;
    (&gItemMenuReleaseIdx)[0] = arg2;
    (&gItemMenuReleaseIdx)[1] = arg3;
    gobjSetMidProc(arg0, (void *)itemMenuDelayWait);
}
