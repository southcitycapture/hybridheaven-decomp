#include "context.h"

extern s32 func_801C11BC();
extern void obj167Main();

void obj167Init(s32 arg0, s32 arg1) {
    D_801CC8BC = func_80005670(arg0, &D_80044090);
    func_801C11BC(0x64);
    func_800058DC(arg0, &obj167Main);
}
