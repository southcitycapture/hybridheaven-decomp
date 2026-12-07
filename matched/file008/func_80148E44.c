#include "common.h"

extern s32 func_80147218(void *);
extern void func_80147D60(u8 arg0);

void func_80148E44(s32 arg0) {
    func_80147D60(0x1C);
    func_80147218(arg0);
}
