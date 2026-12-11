#include "context.h"
void func_80017990(s32 arg0);

extern s32 D_80044118;

void msgStartIfIdleArg(s32 arg0, s32 arg1) {
    D_80044118 = arg1;
    func_80017990(arg0);
}
