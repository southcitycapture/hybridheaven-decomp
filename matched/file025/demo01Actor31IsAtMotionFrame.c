#include "context.h"


extern struct demo01Actor31IsAtMotionFrame_Struct D_801E13D8;

s32 demo01Actor31IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E13D8.unk0) {
        return 0;
    }
    return D_801E13D8.unk4 == arg1;
}
