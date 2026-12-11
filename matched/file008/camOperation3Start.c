#include "common.h"

extern s32 camOperationPlayerBlend();
extern void camOperationSaveView();
extern void gobjSetMidProc();
extern void cam_operation3_main();

void camOperation3Start(s32 arg0) {
    if (camOperationPlayerBlend() == 0) {
        camOperationSaveView();
        gobjSetMidProc(arg0, cam_operation3_main);
    }
}
