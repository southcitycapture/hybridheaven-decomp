#include "common.h"
#include "common.h"

typedef struct func_8035C98C_Obj {
    u8 pad0[0x5C];
    void *unk5C;
} func_8035C98C_Obj;
extern void func_80011198(void *arg0, s32 arg1, void *arg2, void *arg3);
extern void func_800058DC();
extern void func_8035C9D0();

void func_8035C98C(func_8035C98C_Obj *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    func_80011198(arg1, (s32)(u64)data, arg0, data);
    func_800058DC(arg0, func_8035C9D0);
}
