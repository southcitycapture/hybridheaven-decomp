#include "context.h"

extern s32 gobjCreateChild();
extern s32 D_8023E3BC;
extern u8 D_8023E3D8[];

s32 battleCmdOpenFreeComboNext(s32 arg0) {
    if (D_8023E3BC == 0) {
        D_8023E3BC = gobjCreateChild(arg0, D_8023E3D8);
        return 1;
    }
    return 0;
}
