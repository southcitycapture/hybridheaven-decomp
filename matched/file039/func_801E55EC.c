#include "context.h"

extern void func_801C7DB4(void);
extern s32 D_801EA65C;

s32 func_801E55EC(s32 arg0, s32 arg1) {
    D_801EA65C = 0;
    func_801C7DB4();
    return 5;
}
