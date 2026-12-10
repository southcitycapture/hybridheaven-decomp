#include "context.h"
extern void gobjSetMidProc();

extern s32 func_80117DA0();
extern void camOperationSaveView();
extern void cam_operation2_main();

void camOperation2Start(s32 arg0) {
    if (func_80117DA0() == 0) {
        camOperationSaveView();
        gobjSetMidProc(arg0, cam_operation2_main);
    }
}
