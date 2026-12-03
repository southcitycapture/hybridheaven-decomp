#include "common.h"
extern void func_800058DC(void *, void *, void *);
extern void func_80229500();

void func_8038CFF4();

#define DPRINT(args)

void func_8038CFC0(s32 arg0, f32 arg1) {
extern void func_800058DC();
    func_80229500(arg0);
    if (arg0 != 0) {
        DPRINT((arg0));
    }
    func_800058DC(arg0, func_8038CFF4);
}
