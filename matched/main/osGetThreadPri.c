#include "context.h"

extern void *__osRunningThread;

s32 osGetThreadPri(void *arg0) {
    if (arg0 == NULL) {
        arg0 = __osRunningThread;
    }
    return ((s32 *)arg0)[1];
}
