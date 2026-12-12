#include "context.h"
struct obj101ChildDrift_Struct_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x4B - 0x10];
    u8 unk4B;
};
struct obj101ChildDrift_Struct_Node {
    u8 pad[0x30];
    struct obj101ChildDrift_Struct_Obj *unk30;
};
struct obj101ChildDrift_Struct_Arg0 {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
};
void obj101ChildDrift(struct obj101ChildDrift_Struct_Arg0 *arg0, struct obj101ChildDrift_Struct_Node **arg1);
typedef struct obj101ChildInit_StructO {
    u8 pad0[4];
    f32 unk4; f32 unk8; f32 unkC;
    u8 pad1[8];
    f32 unk18; f32 unk1C; f32 unk20;
    u32 unk24;
    u8 pad2[8];
    u32 unk30;
    u8 pad3[0x14];
    u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E;
} obj101ChildInit_StructO;
typedef struct obj101ChildInit_StructN { u8 pad[0x30]; obj101ChildInit_StructO *unk30; } obj101ChildInit_StructN;
typedef struct obj101ChildInit_StructA { u8 pad[0x90]; f32 unk90; f32 unk94; f32 unk98; } obj101ChildInit_StructA;
extern void kindGetSegAddr(void *, s32, s32, s32);
extern s32 gfxIsHiResVariant1();
extern u8 D_80254C18[];
extern f32 D_8025A250;
extern f32 D_8025A254;
void obj101ChildInit(obj101ChildInit_StructA *arg0, obj101ChildInit_StructN **arg1) {
    obj064WaitFlag79_StructV sp20;
    sp20 = gSdataModelDobjDesc;
    sp20.w[1] = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 5);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x28C, 2);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80254C18 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0x80;
    (*arg1)->unk30->unk4D = 0x80;
    (*arg1)->unk30->unk4E = 0x80;
    (*arg1)->unk30->unk1C = 0.219999999f;
    (*arg1)->unk30->unk20 = 0.219999999f;
    if (gfxIsHiResVariant1() == 0) {
        (*arg1)->unk30->unk18 = 0.219999999f;
    } else {
        (*arg1)->unk30->unk18 = 0.25f;
    }
    gobjSetMidProc(arg0, (void *)obj101ChildDrift);
}
