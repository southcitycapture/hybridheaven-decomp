#include "common.h"
#include "common.h"
s32 func_8001703C(s32 arg0);
s32 resFindFile(u16 arg0);
extern s32 resRemove(s32);
extern s32 heapFree();

s32 func_800170C8(u16 arg0) {
    s32 idx;
    s32 ret;

    idx = resFindFile(arg0);
    if (idx == -1) {
        return 0;
    }
    ret = heapFree(func_8001703C(idx));
    resRemove(idx);
    return ret;
}
