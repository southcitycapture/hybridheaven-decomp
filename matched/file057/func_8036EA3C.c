#include "common.h"
#include "common.h"
extern void func_80011198();
extern void gobjSetMidProc();
extern void func_8036EA80();

typedef struct func_8036EA3C_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} func_8036EA3C_Arg0;

void func_8036EA3C(func_8036EA3C_Arg0 *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    func_80011198(arg1, (s32)(u64)data, arg0, data);
    gobjSetMidProc(arg0, func_8036EA80);
}
