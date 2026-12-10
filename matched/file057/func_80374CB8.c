#include "context.h"

extern void func_80374254();
extern void gobjDestroy(s32);

void func_80374CB8(s32 arg0, s32 arg1) {
    func_80374254();
    gobjDestroy(arg0);
}
