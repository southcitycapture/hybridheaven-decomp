#include "context.h"
void titleSkipShow(s32 arg0, s32 arg1);
extern s32 D_801CC8AC;
extern s32 D_801CC8B0;
extern u8 D_801CCA20[];
extern const u8 D_801CEC34[];

void titleSkipSetup(s32 arg0, s32 arg1) {
    if (gTitleFadeState == 2) {
        camera_changeEX(D_801CEC34, 0x280, arg0, 0, 1, 3.0f, 0.0f, 120.0f, -22.0f, 3.0f, 0.0f, 42.5f, 0.0f, 0.0f, 30.0f, -1, -1);
        if (D_801CC8B4 == 0) {
            D_801CC8B4 = gobjCreateChild(arg0, D_801CC9F8);
        }
        if (D_801CC8B8 == 0) {
            D_801CC8B8 = gobjCreateChild(arg0, D_801CCA20);
        }
        if (D_801CC8AC != 0) {
            gobjDestroy(D_801CC8AC);
        }
        if (D_801CC8B0 != 0) {
            gobjDestroy(D_801CC8B0);
        }
        gobjSetMidProc(arg0, titleSkipShow);
    }
}
