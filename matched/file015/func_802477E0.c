#include "context.h"
void func_800058DC(s32, void *);

extern void func_8024781C();

extern s32 func_80133A24(s32);
void func_802477E0(s32 arg0, s32 arg1) {
    if (func_80133A24(0x75) == 0) {
        func_800058DC(arg0, func_8024781C);
    }
}
