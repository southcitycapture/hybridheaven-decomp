#include "common.h"
extern u8 D_801BBC0D;
extern u8 D_80217434[];
extern void func_800058DC();
extern s32 (*D_802171F0[])();
struct func_801FCD4C_Struct {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0x91 - 0x3C];
    u8 unk91;
    u8 pad2[0xB0 - 0x92];
    u8 unkB0;
};

extern s32 gobjCountFreeChecked(void);
extern void func_80005700();
extern void func_8001F74C(void *);
extern void func_801FCE0C();
extern u8 D_80217150[];

void func_801FCD4C(struct func_801FCD4C_Struct *arg0, s32 arg1)
{
    if ((arg0->unk38 == 0) && (gobjCountFreeChecked() < 0x19)) {
        func_80005700(arg0);
        return;
    }
    func_8001F74C(arg0);
    if (((u8 **) D_80217434)[arg0->unk91] != 0) {
        arg0->unkB0 = ((u8 **) D_80217434)[arg0->unk91][D_801BBC0D];
    }
    if (((void (**)(struct func_801FCD4C_Struct *, s32)) D_80217150)[arg0->unk91] != 0) {
        ((void (**)(struct func_801FCD4C_Struct *, s32)) D_80217150)[arg0->unk91](arg0, arg1);
    }
    func_800058DC(arg0, func_801FCE0C);
}
