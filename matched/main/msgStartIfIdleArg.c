#include "context.h"
void msgStartIfIdle(s32 arg0);

extern s32 D_80044118;

void msgStartIfIdleArg(s32 arg0, s32 arg1) {
    D_80044118 = arg1;
    msgStartIfIdle(arg0);
}
