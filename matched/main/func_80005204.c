#include "context.h"

extern s32 func_8001703C(s32);
extern s32 resFindFile(s32);

s32 func_80005204(s32 arg0) {
    return func_8001703C(resFindFile(arg0 & 0xFFFF));
}
