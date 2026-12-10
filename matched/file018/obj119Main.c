#include "common.h"



extern void gobjSetMidProc(void *, s32);
extern s32 func_80005F6C(void *, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern s32 func_8012C89C(void *, s32, s32, s32);
extern s32 func_8012CF8C(void *, s32, s32, s32);
extern u8 D_80164F40[];
extern u8 D_8017B6C0[];
extern f32 D_8025C5DC;
extern u8 obj119WaitShow[];

void obj119Main(void *arg0, obj119Main_StructOuter **arg1) {
    f32 fv;

    func_80005F6C(arg0, D_80164F40);
    gobjCollectDobjs(arg0);
    func_8012C89C(arg0, 0, 3, 2);
    func_8012CF8C(arg0, (s32)(*arg1)->unk30 + 0x40, 0x3D0, 0);
    (*arg1)->unk30->unk24 = 0x100;
    (*arg1)->unk30->unk30 = (s32)D_8017B6C0 | 0x40000000;
    dobjSetPriority(*arg1, 0x80000A00);
    fv = 0.100000001f;
    (*arg1)->unk30->unk18 = fv;
    (*arg1)->unk30->unk1C = fv;
    (*arg1)->unk30->unk20 = fv;
    (*arg1)->unk30->unk10 = 0x1800;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    ((u32 *)arg0)[0x2C / 4] |= 0x20;
    gobjSetMidProc(arg0, obj119WaitShow);
}
