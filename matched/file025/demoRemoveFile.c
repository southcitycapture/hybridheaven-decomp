#include "common.h"
extern s32 resFindFile(u16);
extern s32 resRemove(s32);
extern void resPrintTable(s32);

s32 demoRemoveFile(s32 arg0) {
    s32 temp_v0;

    if (arg0 != -1) {
        temp_v0 = resFindFile(arg0);
        if (temp_v0 == -1) {
            resPrintTable(temp_v0);
            return 0;
        }
        if (resRemove(temp_v0) == -1) {
            return 0;
        }
    }
    return 1;
}
