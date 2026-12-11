#include "context.h"

extern s32 demoAllocKindFile(s32, void *, s32);

s32 demoAllocKindFile0(s32 arg0, s32 arg1) {
    return demoAllocKindFile(arg0, arg1, 0);
}
