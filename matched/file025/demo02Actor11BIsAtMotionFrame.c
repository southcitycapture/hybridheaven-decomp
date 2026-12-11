#include "context.h"


extern struct demo02Actor11BIsAtMotionFrame_Struct D_801E1640;

s32 demo02Actor11BIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1640.unk0) {
        return 0;
    }
    return D_801E1640.unk4 == arg1;
}
