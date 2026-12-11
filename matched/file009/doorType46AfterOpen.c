#include "context.h"

extern s32 func_80133A24(s32);
extern void func_80133980(s32 arg0);

void doorType46AfterOpen(s32 arg0, s32 arg1) {
    if (func_80133A24(0x72) == 0) {
        func_80133980(0x71);
    }
}
