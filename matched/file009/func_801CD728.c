#include "context.h"

u8 func_801CD500(u8, u8, f32);
void func_801CD728(u8 *arg0, u8 *arg1, f32 arg2) {
    arg1[0x4C] = func_801CD500(arg0[0x80], arg0[0x84], arg2);
    arg1[0x4D] = func_801CD500(arg0[0x81], arg0[0x85], arg2);
    arg1[0x4E] = func_801CD500(arg0[0x82], arg0[0x86], arg2);
    arg1[0x4F] = func_801CD500(arg0[0x83], arg0[0x87], arg2);
}
