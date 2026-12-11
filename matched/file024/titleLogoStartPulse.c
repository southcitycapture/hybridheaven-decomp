#include "context.h"
extern s32 gTitleLogoObj;
extern void gobjSetMidProc(s32, void *);

typedef struct titleLogoStartPulse_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} titleLogoStartPulse_Struct;

extern void dobjResetPulsePhases(s32);
extern void titleLogoPulseIn();

s32 titleLogoStartPulse(void) {
    if (gTitleLogoObj != 0) {
        dobjResetPulsePhases(0x1800);
        ((titleLogoStartPulse_Struct *) gTitleLogoObj)->unk3C = 0;
        gobjSetMidProc(gTitleLogoObj, titleLogoPulseIn);
        return 1;
    }
    return 0;
}
