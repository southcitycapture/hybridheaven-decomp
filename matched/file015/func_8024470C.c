#include "common.h"


struct func_8024470C_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};
extern s32 func_80010550(s32, s32, s32);

void func_8024470C(s32 arg0, s32 arg1, s32 arg2)
{
    s32 second = ((struct func_8024470C_Struct *)arg0)->unk5C;
    arg0 = arg1;
    arg1 = second;
    func_80010550(arg0, arg1, arg2);
}
