#include "context.h"

extern void func_8012D814(s32, s32, s32, f32, s32);
extern void obj074ChildBWaitFlag132();
extern u8 D_80175C58[];
extern f32 D_8025D02C;

void obj074ChildBInit(s32 arg0, func_8024A610_Node **arg1) {
    func_8024A610_V sp28;

    sp28 = D_80164F40;
    sp28.b = 0x80000600;
    dobjCreate((void *) arg0, &sp28);
    gobjCollectDobjs((void *) arg0);
    func_8012C89C((void *) arg0, 0, 0x4B2, 0);
    func_8012D814(arg0, 0x4B2, 1, 1.0f, 1);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32) ((u32) &D_80175C58 | 0x40000000);
    (*arg1)->unk30->unk18 = 0.0500000007f;
    (*arg1)->unk30->unk1C = 0.0500000007f;
    (*arg1)->unk30->unk20 = 0.0500000007f;
    (*arg1)->unk30->unk48 = D_801BBBF0[0x204];
    (*arg1)->unk30->unk49 = D_801BBBF0[0x205];
    (*arg1)->unk30->unk4A = D_801BBBF0[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = D_801BBBF0[0x208];
    (*arg1)->unk30->unk4D = D_801BBBF0[0x209];
    (*arg1)->unk30->unk4E = D_801BBBF0[0x20A];
    gobjSetMidProc(arg0, obj074ChildBWaitFlag132);
}
