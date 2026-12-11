#include "context.h"

struct demo25Actor11DIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo25Actor11DIsAtMotionFrame_Struct D_801E17C8;

s32 demo25Actor11DIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E17C8.unk0) {
        return 0;
    }
    return D_801E17C8.unk4 == arg1;
}
