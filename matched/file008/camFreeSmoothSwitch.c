#include "context.h"

extern s32 camMoveSmooth(void);
extern void camFreeAnglesFromView(void);
extern void camMoveSmoothEnd(s32 arg0, void (*arg1)(void));
extern void cam_free_main();

void camFreeSmoothSwitch(s32 arg0, s32 arg1) {
    if (camMoveSmooth() == 0) {
        camFreeAnglesFromView();
        camMoveSmoothEnd(arg0, cam_free_main);
    }
}
