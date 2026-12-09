#include "context.h"
void func_800058DC(s32, void *);

extern void obj059Main();

extern s32 func_80133A24(s32);
void obj059Init(s32 arg0, s32 arg1) {
    if (func_80133A24(0x75) == 0) {
        func_800058DC(arg0, obj059Main);
    }
}
