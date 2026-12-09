#include "context.h"

typedef struct __osCheckId_Struct {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    u8 pad1[0x65 - 0xC];
    u8 unk65;
} __osCheckId_Struct;

s32 _bcmp(void *, void *, s32);
s32 __osPfsSelectBank(void *, s32);
s32 __osContRamRead(s32, s32, s32, void *);

s32 __osCheckId(__osCheckId_Struct *arg0) {
    s32 sp28[8];
    s32 temp_v0_2;
    s32 var_v0;

    if (arg0->unk65 != 0) {
        var_v0 = __osPfsSelectBank(arg0, 0);
        if (var_v0 == 2) {
            var_v0 = __osPfsSelectBank(arg0, 0);
        }
        if (var_v0 == 0) {
            goto block_5;
        }
        return var_v0;
    }
block_5:
    temp_v0_2 = __osContRamRead(arg0->unk4, arg0->unk8, 1, sp28);
    if (temp_v0_2 == 0) {
        goto case_0;
    }
    if (temp_v0_2 != 2) {
        return temp_v0_2;
    }
    var_v0 = __osContRamRead(arg0->unk4, arg0->unk8, 1, sp28);
    if (var_v0 != 0) {
        return var_v0;
    }
case_0:
    if (_bcmp((u8 *)arg0 + 0xC, sp28, 0x20) != 0) {
        return 2;
    }
    return 0;
}
