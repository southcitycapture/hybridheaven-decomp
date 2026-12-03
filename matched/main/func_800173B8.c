#define void s32
#include "context.h"
#undef void

s32 func_800173B8(s32 arg0, s32 arg1) {
    if (arg0 >= 0x100) {
        return -1;
    }
    D_8008DFC4[arg0].value = arg1;
    return 0;
}
