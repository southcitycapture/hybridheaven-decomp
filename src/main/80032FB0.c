#include "common.h"

#define __osPfsCheckRamArea __osPfsCheckRamArea__osPfsInitPak
#define __osPfsCheckRamArea_Struct __osPfsCheckRamArea_Struct__osPfsInitPak
typedef struct __osPfsCheckRamArea_Struct {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
} __osPfsCheckRamArea_Struct;
extern s32 __osPfsCheckRamArea(__osPfsCheckRamArea_Struct *arg0);

typedef struct osPfsInitPak_Buf {
    u8 pad0[0x18];
    u16 f18;
    u8 b1A;
    u8 b1B;
    u16 f1C;
    u16 f1E;
} osPfsInitPak_Buf;

typedef struct osPfsInitPak_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x20];
    u8 pad2C[0x20];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 unk64;
} osPfsInitPak_Struct;

extern void __osSiGetAccess();
extern void __osSiRelAccess();
extern s32 __osPfsGetStatus(s32, s32);
extern void __osIdCheckSum(osPfsInitPak_Buf *, u16 *, u16 *);
extern s32 __osRepairPackId(osPfsInitPak_Struct *, osPfsInitPak_Buf *, osPfsInitPak_Buf *);
extern s32 __osCheckPackId(osPfsInitPak_Struct *, osPfsInitPak_Buf *);
extern void func_800317D0(osPfsInitPak_Buf *, u8 *, s32);
extern s32 osPfsChecker(osPfsInitPak_Struct *);

s32 osPfsInitPak(s32 arg0, osPfsInitPak_Struct *arg1, s32 arg2) {
    s32 sp6C;
    u16 sp6A;
    u16 sp68;
    osPfsInitPak_Buf sp48;
    osPfsInitPak_Buf *sp44;
    s32 t;
    osPfsInitPak_Buf sp20;

    __osSiGetAccess();
    sp6C = __osPfsGetStatus(arg0, arg2);
    __osSiRelAccess();
    if (sp6C != 0) {
        return sp6C;
    }
    arg1->unk4 = arg0;
    arg1->unk8 = arg2;
    arg1->unk0 = 0;
    sp6C = __osPfsCheckRamArea((void *)arg1);
    if (sp6C != 0) {
        return sp6C;
    }
    sp6C = __osPfsSelectBank((void *)arg1, 0);
    if (sp6C != 0) {
        return sp6C;
    }
    sp6C = __osContRamRead(arg1->unk4, arg1->unk8, 1, (u8 *)&sp48);
    if (sp6C != 0) {
        return sp6C;
    }
    __osIdCheckSum(&sp48, &sp6A, &sp68);
    sp44 = &sp48;
    if (sp48.f1C != sp6A || sp48.f1E != sp68) {
        sp6C = __osCheckPackId(arg1, &sp48);
        if (sp6C != 0) {
            arg1->unk0 |= 4;
            return sp6C;
        }
    }
    if (!(sp48.f18 & 1)) {
        sp6C = __osRepairPackId(arg1, &sp48, &sp20);
        if (sp6C != 0) {
            if (sp6C == 0xA) {
                arg1->unk0 |= 4;
            }
            return sp6C;
        }
        sp44 = &sp20;
        if (!(sp20.f18 & 1)) {
            return 0xB;
        }
    }
    func_800317D0(sp44, arg1->padC, 0x20);
    arg1->unk4C = sp44->b1B;
    arg1->unk64 = sp44->b1A;
    t = arg1->unk64;
    arg1->unk60 = t * 2 + 3;
    arg1->unk50 = 0x10;
    arg1->unk54 = 8;
    arg1->unk58 = t * 8 + 8;
    arg1->unk5C = arg1->unk58 + t * 8;
    sp6C = __osContRamRead(arg1->unk4, arg1->unk8, 7, arg1->pad2C);
    if (sp6C != 0) {
        return sp6C;
    }
    sp6C = osPfsChecker(arg1);
    arg1->unk0 |= 1;
    return sp6C;
}
#undef __osPfsCheckRamArea
#undef __osPfsCheckRamArea_Struct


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

