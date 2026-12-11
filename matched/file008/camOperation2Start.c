#include "context.h"
extern void gobjSetMidProc();

extern s32 camOperationPlayerBlend();
extern void camOperationSaveView();
extern void cam_operation2_main();

void camOperation2Start(s32 arg0) {
    if (camOperationPlayerBlend() == 0) {
        camOperationSaveView();
        gobjSetMidProc(arg0, cam_operation2_main);
    }
}
