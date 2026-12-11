#include "context.h"

struct demo00Actor2BIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo00Actor2BIsAtMotionFrame_Struct D_801E13A8;

s32 demo00Actor2BIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E13A8.unk0) {
        return 0;
    }
    return D_801E13A8.unk4 == arg1;
}
