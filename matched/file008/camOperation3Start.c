#include "common.h"

extern s32 func_80117DA0();
extern void camOperationSaveView();
extern void gobjSetMidProc();
extern void cam_operation3_main();

void camOperation3Start(s32 arg0) {
    if (func_80117DA0() == 0) {
        camOperationSaveView();
        gobjSetMidProc(arg0, cam_operation3_main);
    }
}
