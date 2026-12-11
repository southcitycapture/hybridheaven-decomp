#include "context.h"

struct demo02Actor2FCopy3IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo02Actor2FCopy3IsAtMotionFrame_Struct D_801E1490;

s32 demo02Actor2FCopy3IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1490.unk0) {
        return 0;
    }
    return D_801E1490.unk4 == arg1;
}
