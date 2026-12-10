#include "context.h"

extern void gobjDestroy(s32 arg0);
extern s32 D_801DA614;

void func_801C904C(s32 arg0, s32 arg1) {
    if (D_801DA614 == 0) {
        gobjDestroy(arg0);
    }
}
