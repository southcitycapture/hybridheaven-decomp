#include "common.h"
#include "common.h"

typedef struct func_8035C98C_Obj {
    u8 pad0[0x5C];
    void *unk5C;
} func_8035C98C_Obj;
extern void func_80011198();
extern void gobjSetMidProc();
extern void func_8035C9D0();

void func_8035C98C(func_8035C98C_Obj *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    func_80011198(arg1, (s32)(u64)data, arg0, data);
    gobjSetMidProc(arg0, func_8035C9D0);
}
