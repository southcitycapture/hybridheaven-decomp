#include "common.h"
typedef struct func_8001703C_Struct {
    s32 value;
    s32 unk4;
} func_8001703C_Struct;
extern func_8001703C_Struct D_8008DFC4[];
s32 func_800173B8(s32 arg0, s32 arg1) {
    if (arg0 >= 0x100) {
        return -1;
    }
    D_8008DFC4[arg0].value = arg1;
    return 0;
}
