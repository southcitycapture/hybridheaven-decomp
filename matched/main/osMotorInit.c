#include "context.h"

struct osMotorInit_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 pad[0x65 - 0xC];
    u8 unk65;
};

extern s32 func_80027BF8(s32, void *);
extern s32 __osPfsSelectBank(void *, s32);
extern s32 __osContRamRead(s32, s32, s32, void *);
extern u8 D_800CBE60[];

s32 osMotorInit(s32 arg0, struct osMotorInit_Struct *arg1, s32 arg2) {
    u8 buf[0x24];
    s32 ret;

    arg1->unk4 = arg0;
    arg1->unk8 = arg2;
    arg1->unk65 = 0xFF;
    arg1->unk0 = 0;
    ret = __osPfsSelectBank(arg1, 0xFE);
    if (ret == 2) {
        ret = __osPfsSelectBank(arg1, 0x80);
    }
    if (ret != 0) {
        return ret;
    }
    ret = __osContRamRead(arg0, arg2, 0x400, buf);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (buf[0x1F] == 0xFE) {
        return 0xB;
    }
    ret = __osPfsSelectBank(arg1, 0x80);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    ret = __osContRamRead(arg0, arg2, 0x400, buf);
    if (ret == 2) {
        ret = 4;
    }
    if (ret != 0) {
        return ret;
    }
    if (buf[0x1F] != 0x80) {
        return 0xB;
    }
    if (!(arg1->unk0 & 8)) {
        func_80027BF8(arg2, D_800CBE60 + (arg2 << 6));
    }
    arg1->unk0 = 8;
    return 0;
}
