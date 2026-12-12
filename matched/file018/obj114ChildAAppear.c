#include "context.h"
void obj114ChildLaunchSound(obj114ChildLaunchSound_Struct *arg0);
extern u8 gObj114ChildGfx[];
extern obj114ChildAHit_StructTbl gObj114ChildSlots[];

extern f32 D_8025C5E4;
extern u8 obj114ChildAMoveToPoint[];

void obj114ChildAAppear(obj114ChildAAppear_StructA *arg0, obj114ChildAAppear_Obj **arg1) {
    f32 k;
    s32 t;
    s32 sp34;
    f32 sp28[3];

    t = arg0->unk92;
    arg0->unk92 = t - 1;
    if (t == 0) {
        arg0->unk2C |= 0x20;
        if (gObj114Instance != NULL) {
            sp34 = *(s32 *)(gObj114Instance + 0x5C);
            gobjCollectDobjs(gObj114Instance);
            humanoidGetNodePos(sp28, (s32)arg1, sp34, 6);
            gobjCollectDobjs(arg0);
        }
        objSetDobjKindModel(arg0, 0, 3, 4);
        kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x3D0, 6);
        (*arg1)->unk30->unk24 = 0x60300;
        (*arg1)->unk30->unk30 = (s32)gObj114ChildGfx | 0x40000000;
        dobjSetPriority(*arg1, 0x80000600);
        k = 0.200000003f;
        (*arg1)->unk30->unk18 = k;
        (*arg1)->unk30->unk1C = k;
        (*arg1)->unk30->unk20 = k;
        (*arg1)->unk30->unk48 = 0xFF;
        (*arg1)->unk30->unk49 = 0xFF;
        (*arg1)->unk30->unk4A = 0xFF;
        (*arg1)->unk30->unk4B = 0xFF;
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0;
        (*arg1)->unk30->unk4 = sp28[0];
        (*arg1)->unk30->unk8 = sp28[1];
        (*arg1)->unk30->unkC = sp28[2];
        gObj114ChildSlots[arg0->unk90].unk0 = 1;
        arg0->unk92 = 2;
        arg0->unk94 = 0;
        obj114ChildLaunchSound((void *)arg0);
        gobjSetMidProc(arg0, obj114ChildAMoveToPoint);
    }
}
