#include "context.h"

typedef struct __osPfsCheckRamArea_Struct {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
} __osPfsCheckRamArea_Struct;

extern s32 _bcmp(u8 *, u8 *, s32);
extern s32 __osPfsSelectBank(__osPfsCheckRamArea_Struct *, s32);
extern s32 __osContRamWrite(s32, s32, s32, u8 *, s32);
extern s32 __osContRamRead(s32, s32, s32, u8 *);

s32 __osPfsCheckRamArea(__osPfsCheckRamArea_Struct *arg0) {
    s32 r;
    s32 i;
    u8 c[0x20];
    u8 b[0x20];
    u8 a[0x20];

    r = __osPfsSelectBank(arg0, 0);
    if (r != 0) {
        return r;
    }
    r = __osContRamRead(arg0->unk4, arg0->unk8, 0, a);
    if (r != 0) {
        return r;
    }
    for (i = 0; i < 0x20; i++) {
        c[i] = i;
    }
    r = __osContRamWrite(arg0->unk4, arg0->unk8, 0, c, 0);
    if (r != 0) {
        return r;
    }
    r = __osContRamRead(arg0->unk4, arg0->unk8, 0, b);
    if (r != 0) {
        return r;
    }
    if (_bcmp(c, b, 0x20) != 0) {
        return 0xB;
    }
    return __osContRamWrite(arg0->unk4, arg0->unk8, 0, a, 0);
}
