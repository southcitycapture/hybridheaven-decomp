#include "common.h"

extern s32 kindGetSegAddr();

typedef struct objSetSeg9FromKind_Arg0 {
    u8 pad0[0x24];
    u8 *unk24;
} objSetSeg9FromKind_Arg0;

void objSetSeg9FromKind(objSetSeg9FromKind_Arg0 *arg0, u16 arg1, s32 arg2) {
    u8 *temp_v0;

    temp_v0 = arg0->unk24;
    if (*(void **)(temp_v0 + 0x2C) != NULL) {
        kindGetSegAddr(arg0, *(u8 **)(temp_v0 + 0x2C) + 0x40, arg1, arg2);
        return;
    }
    kindGetSegAddr(arg0, *(u8 **)(temp_v0 + 0x30) + 0x40, arg1, arg2);
}
