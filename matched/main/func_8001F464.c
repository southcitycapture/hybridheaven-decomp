#include "context.h"

extern void func_8001F160(s32 arg0, s32 arg1);
extern s32 func_8001F364();

s32 func_8001F464(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_8001F364();
    func_8001F160(temp_v0, arg0);
    return temp_v0;
}
