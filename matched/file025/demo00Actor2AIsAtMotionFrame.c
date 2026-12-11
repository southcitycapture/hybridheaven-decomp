#include "context.h"

struct demo00Actor2AIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo00Actor2AIsAtMotionFrame_Struct D_801E1380;

s32 demo00Actor2AIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1380.unk0) {
        return 0;
    }
    return D_801E1380.unk4 == arg1;
}
