#include "context.h"

extern s32 battleMotionCamPathClear(s32, u16, u16, s32);
s32 battleMotionCamCheckTrack(s32 arg0, u16 *arg1, u8 arg2) {
    u32 t = arg2;
    if (arg1 == NULL) {
        return 0;
    }
    return battleMotionCamPathClear(arg0, arg1[0], arg1[1], t);
}
