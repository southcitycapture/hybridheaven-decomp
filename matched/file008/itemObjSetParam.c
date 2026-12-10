#include "context.h"

struct itemObjSetPos_Struct;
extern struct itemObjSetPos_Struct *D_8014B7CC(u16);

s32 itemObjSetParam(u16 arg0, u8 arg1) {
    u8 *p = (u8 *)D_8014B7CC(arg0);
    if (p != NULL) {
        p[1] = arg1;
        return 1;
    }
    return 0;
}
