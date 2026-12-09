#include "context.h"

extern s32 ndataAlloc(void);

struct dobjAllocData_Struct {
    u8 pad[0x2A];
    u16 unk2A;
    s32 unk2C;
    s32 unk30;
};

s32 dobjAllocData(void *arg0, u16 arg1) {
    s32 ret;

    arg1 = arg1 & 0xFFFF;
    switch (arg1) {
    case 12:
        ret = ((struct dobjAllocData_Struct *)arg0)->unk30 = sdataAlloc();
        ((struct dobjAllocData_Struct *)arg0)->unk2C = 0;
        ((struct dobjAllocData_Struct *)arg0)->unk2A = arg1;
        return ret;
    case 13:
        ret = ((struct dobjAllocData_Struct *)arg0)->unk30 = sdataAlloc();
        ((struct dobjAllocData_Struct *)arg0)->unk2C = 0;
        ((struct dobjAllocData_Struct *)arg0)->unk2A = arg1;
        return ret;
    default:
        ret = ((struct dobjAllocData_Struct *)arg0)->unk2C = ndataAlloc();
        ((struct dobjAllocData_Struct *)arg0)->unk30 = 0;
        ((struct dobjAllocData_Struct *)arg0)->unk2A = arg1;
        return ret;
    }
}
