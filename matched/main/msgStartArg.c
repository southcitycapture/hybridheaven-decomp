#include "context.h"
void msgStart(s32 arg0);

extern s32 D_80044118;

void msgStartArg(s32 arg0, s32 arg1) {
    D_80044118 = arg1;
    msgStart(arg0);
}
