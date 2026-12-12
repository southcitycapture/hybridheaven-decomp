#include "common.h"

extern u8 gSdataModelDobjDesc[];
extern u8 D_80250F40[];
extern void gobjSetMidProc(s32, void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, u32);
extern void gobjSetPausable();
extern void objSetDobjFromPlacement(void *, s32);
extern s32 objStructStart(s32, void *);
extern void objCommonDestruct();
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 evtFlagTest(s32 arg0);
typedef struct obj135Init_Sub {
    u8 pad0[0x10];
    u32 unk10;
} obj135Init_Sub;
typedef struct obj135Init_Arg0 {
    u8 pad0[0x38];
    obj135Init_Sub *unk38;
} obj135Init_Arg0;
typedef struct obj135Init_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x18 - 0x10];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj135Init_Leaf;
typedef struct obj135Init_Mid {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj135Init_Leaf *unk30;
} obj135Init_Mid;
typedef struct obj135Init_Arg1 {
    obj135Init_Mid *unk0;
    obj135Init_Mid *unk4;
    obj135Init_Mid *unk8;
} obj135Init_Arg1;
void obj135WaitFlag1A5(s32 arg0, struct obj135WaitFlag1A5_Outer *arg1);
extern void obj135Destroy();
void obj135Init(obj135Init_Arg0 *arg0, obj135Init_Arg1 *arg1) {
    gobjSetPausable();
    if (objStructStart((s32)arg0, objCommonDestruct) != 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);

        arg1->unk0->unk30->unk24 |= 0x60300;
        arg1->unk0->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk0->unk30->unk48 = 0xFF;
        arg1->unk0->unk30->unk49 = 0xFF;
        arg1->unk0->unk30->unk4A = 0xFF;
        arg1->unk0->unk30->unk4C = 0xFF;
        arg1->unk0->unk30->unk4D = 0xFF;
        arg1->unk0->unk30->unk4E = 0xFF;
        arg1->unk0->unk30->unk4B = 0x55;
        dobjSetPriority(arg1->unk0, 0x80000500);
        objSetDobjKindModel(arg0, 0, 3, 4);
        dobjSetSegFromKind(arg0, 0x502, 6, 0, 0);
        arg1->unk0->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk0->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk0->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;

        arg1->unk4->unk30->unk24 |= 0x60300;
        arg1->unk4->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk4->unk30->unk48 = 0xFF;
        arg1->unk4->unk30->unk49 = 0xFF;
        arg1->unk4->unk30->unk4A = 0xFF;
        arg1->unk4->unk30->unk4C = 0xFF;
        arg1->unk4->unk30->unk4D = 0xFF;
        arg1->unk4->unk30->unk4E = 0xFF;
        arg1->unk4->unk30->unk4B = 0x55;
        dobjSetPriority(arg1->unk4, 0x80000500);
        objSetDobjKindModel(arg0, 1, 3, 4);
        dobjSetSegFromKind(arg0, 0x502, 6, 1, 0);
        arg1->unk4->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk4->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk4->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk4->unk30->unk4 = arg1->unk0->unk30->unk4 + 3.0f;
        arg1->unk4->unk30->unkC = arg1->unk0->unk30->unkC + 3.0f;
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8 - 3.0f;

        arg1->unk8->unk30->unk24 |= 0x60300;
        arg1->unk8->unk30->unk30 = (s32)D_80250F40 | 0x40000000;
        arg1->unk8->unk30->unk48 = 0xFF;
        arg1->unk8->unk30->unk49 = 0xFF;
        arg1->unk8->unk30->unk4A = 0xFF;
        arg1->unk8->unk30->unk4C = 0xFF;
        arg1->unk8->unk30->unk4D = 0xFF;
        arg1->unk8->unk30->unk4E = 0xFF;
        arg1->unk8->unk30->unk4B = 0x55;
        dobjSetPriority(arg1->unk8, 0x80000500);
        objSetDobjKindModel(arg0, 2, 3, 4);
        dobjSetSegFromKind(arg0, 0x502, 6, 2, 0);
        arg1->unk8->unk30->unk18 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk8->unk30->unk1C = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0 / 1.3;
        arg1->unk8->unk30->unk20 = (f32)((u32)(arg0->unk38->unk10 >> 16) & 0xFF) / 200.0;
        arg1->unk8->unk30->unk4 = arg1->unk0->unk30->unk4 - 3.0f;
        arg1->unk8->unk30->unkC = arg1->unk0->unk30->unkC - 3.0f;
        arg1->unk8->unk30->unk8 = arg1->unk0->unk30->unk8 - 6.0f;

        arg1->unk0->unk22 = 0;
        arg1->unk4->unk22 = 0;
        arg1->unk8->unk22 = 0;
        if (evtFlagTest(0x1A5) != 0) {
            gobjSetMidProc((s32)arg0, obj135Destroy);
        } else {
            gobjSetMidProc((s32)arg0, obj135WaitFlag1A5);
        }
    }
}
