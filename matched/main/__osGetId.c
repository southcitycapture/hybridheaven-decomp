#include "context.h"
extern void func_800317D0(void *, void *, s32);
typedef struct __osGetId_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8[4];
    u16 unk18;
    u8 unk1A;
    u8 unk1B;
    u16 unk1C;
    u16 unk1E;
} __osGetId_Struct;
typedef struct __osGetId_Arg {
    u8 pad0[4];
    s32 unk4;
    s32 unk8;
    u8 unkC[0x20];
    u8 unk2C[0x20];
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 unk64;
    u8 unk65;
} __osGetId_Arg;
#define __osRepairPackId_Struct __osGetId_Struct
#define __osRepairPackId(a, b, c) __osRepairPackId((void *)(a), (void *)(b), (void *)(c))

s32 __osGetId(__osGetId_Arg *arg0) {
    u16 sp6E;
    u16 sp6C;
    __osRepairPackId_Struct sp4C;
    __osRepairPackId_Struct *s1;
    __osRepairPackId_Struct sp28;
    s32 r;
    

    if (arg0->unk65 != 0) {
        r = __osPfsSelectBank(arg0, 0);
        if (r != 0) {
            return r;
        }
    }
    r = __osContRamRead(arg0->unk4, arg0->unk8, 1, &sp4C);
    if (r != 0) {
        return r;
    }
    __osIdCheckSum((u16 *)&sp4C, &sp6E, &sp6C);
    s1 = &sp4C;
    if (sp4C.unk1C != sp6E) goto L;
    if (sp4C.unk1E != sp6C) {
L:
        r = __osCheckPackId(arg0, (u16 *)&sp4C);
        if (r == 0xA) {
            r = __osRepairPackId(arg0, &sp4C, &sp28);
            if (r != 0) {
                return r;
            }
            s1 = &sp28;
        } else if (r != 0) {
            return r;
        }
    }
    if (!(s1->unk18 & 1)) {
        r = __osRepairPackId(arg0, s1, &sp28);
        if (r != 0) {
            return r;
        }
        s1 = &sp28;
        if (!(sp28.unk18 & 1)) {
            return 0xB;
        }
    }
    func_800317D0(s1, arg0->unkC, 0x20);
    arg0->unk4C = s1->unk1B;
    arg0->unk64 = s1->unk1A;
    arg0->unk60 = arg0->unk64 * 2 + 3;
    arg0->unk50 = 0x10;
    arg0->unk54 = 8;
    arg0->unk58 = arg0->unk64 * 8 + 8;
    arg0->unk5C = arg0->unk58 + arg0->unk64 * 8;
    r = __osContRamRead(arg0->unk4, arg0->unk8, 7, arg0->unk2C);
    if (r != 0) {
        return r;
    }
    return 0;
}
