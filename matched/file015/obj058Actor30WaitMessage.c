#include "common.h"

s32 func_800178E8(u64 arg0);                          /* extern */
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
extern void obj058Actor30Turn();

void obj058Actor30WaitMessage(u64 arg0) {
    if (func_800178E8(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj058Actor30Turn);
    }
}
