#include "context.h"

extern void osStopThread(void *);
extern void osDestroyThread(void *);

void mainSchedStopThreads(u8 *arg0) {
    osStopThread(arg0 + 0x528);
    osDestroyThread(arg0 + 0x528);
    *(s32 *)(arg0 + 0x88C) = 0;
    *(s32 *)(arg0 + 0x894) = 0;
    osStopThread(arg0 + 0x6D8);
    osDestroyThread(arg0 + 0x6D8);
    osStopThread(arg0 + 0x378);
    osDestroyThread(arg0 + 0x378);
}
