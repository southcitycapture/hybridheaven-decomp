#include "context.h"

struct demo10Actor142IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo10Actor142IsAtMotionFrame_Struct D_801E1788;

s32 demo10Actor142IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1788.unk0) {
        return 0;
    }
    return D_801E1788.unk4 == arg1;
}
