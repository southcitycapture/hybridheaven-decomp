#include "common.h"

extern void func_800058DC();
extern void obj033Main();

void obj033Init(s32 arg0, s32 arg1) {
    func_800058DC(arg0, obj033Main);
}
