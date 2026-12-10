#include "common.h"

extern void func_801CED5C(s32);
s32 func_801CEDE4(void);

s32 demo06Cut0Task4Thread1Act49(s32 arg0, s32 arg1) {
    if (func_801CEDE4() != 0) {
        func_801CED5C(0);
        return 50;
    }
    return 49;
}
