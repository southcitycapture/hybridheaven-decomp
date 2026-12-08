#include "context.h"
extern s32 func_801C1B1C();

struct func_801E48D4_Struct {
    u8 pad[0xC];
    s32 unkC;
};

s32 func_801E48D4(s32 arg0, s32 arg1) {
    if ((((struct func_801E48D4_Struct *) func_801BF6B0(7))->unkC < 0x24) || (func_801C1B1C() == 0)) {
        return 0x16;
    }
    return 0x17;
}
