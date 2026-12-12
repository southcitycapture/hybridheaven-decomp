#include "context.h"

typedef struct playerTestFlag20Or880_Struct_Inner2 {
    u8 pad0[0x4];
    u16 unk4;
} playerTestFlag20Or880_Struct_Inner2;

typedef struct playerTestFlag20Or880_Struct_Inner {
    u8 pad0[0x68];
    playerTestFlag20Or880_Struct_Inner2 *unk68;
} playerTestFlag20Or880_Struct_Inner;

typedef struct playerTestFlag20Or880_Struct {
    u8 pad0[0xDC];
    playerTestFlag20Or880_Struct_Inner *unkDC;
    u8 pad1[0xEF0 - 0xE0];
    u16 unkEF0;
} playerTestFlag20Or880_Struct;

extern playerTestFlag20Or880_Struct gGameWork;

s32 playerTestFlag20Or880(void) {
    s32 var_a0;
    playerTestFlag20Or880_Struct_Inner2 *p;
    s32 flags;

    p = gGameWork.unkDC->unk68;
    flags = gGameWork.unkEF0;
    if (flags & 0x20) {
        return 1;
    }
    var_a0 = (p->unk4 & 0x4000) != 0;
    if (var_a0 != 0) {
        var_a0 = (flags & 0x880) != 0;
    }
    return var_a0 & 0xFF;
}
