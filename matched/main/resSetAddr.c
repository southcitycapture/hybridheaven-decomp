#include "common.h"
typedef struct resGetAddr_Struct {
    s32 value;
    s32 unk4;
} resGetAddr_Struct;
extern resGetAddr_Struct D_8008DFC4[];
s32 resSetAddr(s32 arg0, s32 arg1) {
    if (arg0 >= 0x100) {
        return -1;
    }
    D_8008DFC4[arg0].value = arg1;
    return 0;
}
