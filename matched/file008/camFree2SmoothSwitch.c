#include "context.h"

extern s32 camMoveSmooth(void);
extern void camFree2AnglesFromView(void);
extern void camMoveSmoothEnd(s32 arg0, void (*arg1)(void));
extern void cam_free2_main();

void camFree2SmoothSwitch(s32 arg0, s32 arg1) {
    if (camMoveSmooth() == 0) {
        camFree2AnglesFromView();
        camMoveSmoothEnd(arg0, cam_free2_main);
    }
}
