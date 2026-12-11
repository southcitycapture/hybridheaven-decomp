#include "context.h"

struct demo02Actor2FIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo02Actor2FIsAtMotionFrame_Struct D_801E1450;

s32 demo02Actor2FIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1450.unk0) {
        return 0;
    }
    return D_801E1450.unk4 == arg1;
}
