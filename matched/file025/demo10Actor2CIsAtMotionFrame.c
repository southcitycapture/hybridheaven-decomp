#include "context.h"

struct demo10Actor2CIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo10Actor2CIsAtMotionFrame_Struct D_801E1748;

s32 demo10Actor2CIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1748.unk0) {
        return 0;
    }
    return D_801E1748.unk4 == arg1;
}
