#include "common.h"
#include "common.h"
s32 resGetAddr(s32 arg0);
s32 resFindFile(u16 arg0);
extern s32 resRemove(s32);
extern s32 heapFree();

s32 resFree(u16 arg0) {
    s32 idx;
    s32 ret;

    idx = resFindFile(arg0);
    if (idx == -1) {
        return 0;
    }
    ret = heapFree(resGetAddr(idx));
    resRemove(idx);
    return ret;
}
