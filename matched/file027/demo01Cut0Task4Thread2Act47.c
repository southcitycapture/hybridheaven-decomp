#include "common.h"

extern s32 func_801D271C(s32);
extern s32 func_801D278C(void);

s32 demo01Cut0Task4Thread2Act47(s32 arg0, s32 arg1) {
    if (func_801D278C() != 0) {
        func_801D271C(0);
        return 48;
    }
    return 47;
}
