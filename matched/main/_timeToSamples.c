#include "context.h"

s32 _timeToSamples(struct func_8002C780_Struct *arg0, s32 arg1) {
    return (s64)(func_8002C780(arg0, arg1) & ~0xF);
}
