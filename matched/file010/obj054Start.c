#include "common.h"
extern u8 D_801BBC0D;
extern u8 D_80217434[];
extern void gobjSetMidProc();
extern s32 (*D_802171F0[])();
struct obj054Start_Struct {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0x91 - 0x3C];
    u8 unk91;
    u8 pad2[0xB0 - 0x92];
    u8 unkB0;
};

extern s32 gobjCountFreeChecked(void);
extern void gobjDestroy();
extern void gobjSetPausable(void *);
extern void obj054Run();
extern u8 D_80217150[];

void obj054Start(struct obj054Start_Struct *arg0, s32 arg1)
{
    if ((arg0->unk38 == 0) && (gobjCountFreeChecked() < 0x19)) {
        gobjDestroy(arg0);
        return;
    }
    gobjSetPausable(arg0);
    if (((u8 **) D_80217434)[arg0->unk91] != 0) {
        arg0->unkB0 = ((u8 **) D_80217434)[arg0->unk91][D_801BBC0D];
    }
    if (((void (**)(struct obj054Start_Struct *, s32)) D_80217150)[arg0->unk91] != 0) {
        ((void (**)(struct obj054Start_Struct *, s32)) D_80217150)[arg0->unk91](arg0, arg1);
    }
    gobjSetMidProc(arg0, obj054Run);
}
