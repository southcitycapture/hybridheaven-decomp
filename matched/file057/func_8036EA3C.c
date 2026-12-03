#include "common.h"
#include "common.h"
extern void func_80011198(void *arg0, s32 arg1, void *arg2, void *arg3);
extern void func_800058DC();
extern void func_8036EA80();

void func_8036EA3C(void *arg0, void *arg1)
{
    void *data = *(void **)((u8 *)arg0 + 0x5C);

    func_80011198(arg1, (s32)(u64)data, arg0, data);
    func_800058DC(arg0, func_8036EA80);
}
