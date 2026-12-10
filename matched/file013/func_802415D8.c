#include "context.h"
extern void gobjDestroy();

void func_802415D8(s32 arg0, s32 arg1) {
    if (func_80150584() != 0) {
        gobjDestroy(arg0);
    }
}
