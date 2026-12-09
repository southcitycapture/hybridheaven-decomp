#include "context.h"

extern void func_800058DC();
extern void obj061Main();

void obj061Init(u8 *arg0, void *arg1) {
    *(u16 *)(arg0 + 0x3C) = 0;
    func_800058DC(arg0, obj061Main);
}
