#include "context.h"

typedef struct resGetAddr_Struct {
    s32 value;
    s32 unk4;
} resGetAddr_Struct;

extern resGetAddr_Struct D_8008DFC4[];

s32 resGetAddr(s32 arg0) {
    if (arg0 >= 0x100) {
        return -1;
    }
    return D_8008DFC4[arg0].value;
}
