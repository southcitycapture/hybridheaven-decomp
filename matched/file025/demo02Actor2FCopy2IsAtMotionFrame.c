#include "context.h"


extern struct demo02Actor2FCopy2IsAtMotionFrame_Struct D_801E1470;

s32 demo02Actor2FCopy2IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1470.unk0) {
        return 0;
    }
    return D_801E1470.unk4 == arg1;
}
