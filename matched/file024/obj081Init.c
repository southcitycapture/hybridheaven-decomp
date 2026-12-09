#include "common.h"

extern void func_800058DC(s32 arg0, void (*arg1)(void));
extern void obj081Main();

void obj081Init(s32 arg0, s32 arg1) {
    func_800058DC(arg0, obj081Main);
}
