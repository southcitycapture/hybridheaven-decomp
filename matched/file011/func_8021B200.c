#include "context.h"

extern s32 func_800172F4(void);
extern s32 func_80016E40(s32);
extern void func_800058DC(void *obj, void *fn);
extern void func_8021B240(s32 arg0, s32 arg1);

void func_8021B200(s32 arg0, s32 arg1) {
    func_800172F4();
    func_80016E40(0x36FC0);
    func_800058DC((void *)arg0, func_8021B240);
}
