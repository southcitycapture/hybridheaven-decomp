#include "common.h"
#include "common.h"
s32 func_8001703C(s32 arg0);
s32 func_80017064(u16 arg0);
extern s32 func_800173E4(s32);
extern s32 func_8001F540();

s32 func_800170C8(u16 arg0) {
    s32 idx;
    s32 ret;

    idx = func_80017064(arg0);
    if (idx == -1) {
        return 0;
    }
    ret = func_8001F540(func_8001703C(idx));
    func_800173E4(idx);
    return ret;
}
