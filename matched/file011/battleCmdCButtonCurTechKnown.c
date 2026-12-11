#include "common.h"

s32 battleCmdCButtonTechKnown(s32, u8);
extern u8 D_8024089E;

s32 battleCmdCButtonCurTechKnown(s32 a) {
    if (battleCmdCButtonTechKnown(a, D_8024089E) != 0) {
        return 1;
    }
    return 0;
}
