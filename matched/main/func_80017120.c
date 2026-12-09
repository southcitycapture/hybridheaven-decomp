#include "common.h"
s32 resFindFile(u16 arg0);
extern s32 resRemove(s32);


s32 func_80017120(u16 arg0) {
    s32 temp_v0;

    temp_v0 = resFindFile(arg0);
    if (temp_v0 == -1) {
        return 0;
    }
    resRemove(temp_v0);
    return 0;
}
