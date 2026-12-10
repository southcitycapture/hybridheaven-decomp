#include "context.h"
extern void gobjSetMidProc(void *, s32);
void bootWaitThenStartLogo(s32 arg0, s32 arg1);

extern s32 gobjCreate(s32);
extern u16 D_80089474[];
extern u8 gPakMenuBootDesc[];
extern u8 gBootStartFrames;

void bootCheckPakMenuButton(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (D_80089474[1] & 0x1000) {
        var_v0 = 1;
        gBootStartFrames += 1;
    }
    if (var_v0 == 1) {
        if (gBootStartFrames >= 0xB) {
            gobjCreate(gPakMenuBootDesc);
        }
    } else {
        gobjSetMidProc(arg0, (void *) bootWaitThenStartLogo);
    }
}
