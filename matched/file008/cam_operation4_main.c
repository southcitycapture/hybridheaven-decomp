#include "common.h"

extern void gobjSetMidProc();
extern u16 D_801BBC8E;
extern void cam_operationA_end();

void cam_operation4_main(s32 arg0, s32 arg1) {
    if (!(D_801BBC8E & 4)) {
        gobjSetMidProc(arg0, cam_operationA_end);
    }
}
