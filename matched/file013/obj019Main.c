#include "context.h"

struct obj019Main_StructY {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x24 - 0xC];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct obj019Main_StructX {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    struct obj019Main_StructY *unk30;
};
struct obj019Main_StructP {
    struct obj019Main_StructX *unk0;
    struct obj019Main_StructX *unk4;
};
extern void *gobjCreateChild(void *, s32 *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement();
struct obj019WaitPlayerNear_Struct;
extern void obj019WaitPlayerNear(struct obj019WaitPlayerNear_Struct *arg0, s32 arg1);
extern s32 D_801BBC30[];
extern s32 D_801BBC40;
extern u8 gObj018Desc[], gObj020Desc[], D_80245DA4[], gSdataModelDobjDesc[], D_8017B388[], D_8017B7F8[];

void obj019Main(s32 arg0, struct obj019Main_StructP *arg1) {
    gobjCreateChild(D_801BBC30[1], gObj020Desc);
    gobjCreateChild(D_801BBC30[1], gObj018Desc);
    gobjCreateChild(D_801BBC40, D_80245DA4);
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    objSetDobjFromPlacement(arg0, 1);
    arg1->unk0->unk30->unk24 |= 0x100;
    arg1->unk0->unk30->unk30 = (u32)D_8017B7F8 | 0x40000000;
    arg1->unk0->unk30->unk48 = 0;
    arg1->unk0->unk30->unk49 = 0xFF;
    arg1->unk0->unk30->unk4A = 0;
    arg1->unk0->unk30->unk4B = 0x80;
    arg1->unk0->unk30->unk8 = -10.0f;
    arg1->unk4->unk24 = 0x80000600;
    arg1->unk4->unk30->unk24 |= 0x100;
    arg1->unk4->unk30->unk30 = (u32)D_8017B388 | 0x40000000;
    arg1->unk4->unk30->unk48 = 0;
    arg1->unk4->unk30->unk49 = 0xFF;
    arg1->unk4->unk30->unk4A = 0;
    arg1->unk4->unk30->unk8 = -55.0f;
    objSetDobjKindModel((void *)arg0, 0, 0x80, 4);
    objSetDobjKindModel((void *)arg0, 1, 0x80, 3);
    {
        extern void evtFlagSet();
        evtFlagSet(4);
    }
    gobjSetMidProc((void *)arg0, (void *)obj019WaitPlayerNear);
}
