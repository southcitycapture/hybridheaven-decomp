#include "context.h"

struct demo26Actor11EIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo26Actor11EIsAtMotionFrame_Struct D_801E1BC8;

s32 demo26Actor11EIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1BC8.unk0) {
        return 0;
    }
    return D_801E1BC8.unk4 == arg1;
}
