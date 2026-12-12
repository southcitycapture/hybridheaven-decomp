#include "common.h"
extern u8 gNdataModelDobjDesc[];
extern void gobjSetMidProc(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjOwnKindModel(void *, s32, s32);
typedef struct obj006Main_S2 {
    u8 pad[0x10];
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad2[0x32];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
} obj006Main_S2;
typedef struct obj006Main_S1 {
    u8 pad[0x2C];
    obj006Main_S2 *unk2C;
} obj006Main_S1;
typedef struct obj006Main_S0 {
    u8 pad[0x24];
    obj006Main_S1 *unk24;
} obj006Main_S0;
void obj006Main(obj006Main_S0 *arg0, obj006Main_S1 **arg1);


typedef struct obj006Init_Struct_P {
    u8 pad[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    u32 unk24;
    u8 pad28[8];
    void *unk30;
    u8 pad34[0x14];
    u8 unk48, unk49, unk4A, unk4B;
} obj006Init_Struct_P;
typedef struct obj006Init_Struct_H {
    u8 pad[0x2C];
    obj006Init_Struct_P *unk2C;
} obj006Init_Struct_H;
typedef struct obj006Init_Struct_A {
    u8 pad[0x24];
    obj006Init_Struct_H *unk24;
} obj006Init_Struct_A;
typedef struct obj006Init_Struct_B {
    obj006Init_Struct_H *unk0, *unk4;
} obj006Init_Struct_B;
extern void *dobjCreateChild(s32, void *, void *);
extern s32 D_80005E44(void *, void *);
extern u8 gModelSetupDlTexEdge[];
extern u8 gRenderPrimTexXluNoCullDl[];
extern void D_8012C784(void *, s32, s32);
void obj006Init(obj006Init_Struct_A *arg0, obj006Init_Struct_B *arg1) {
    f32 k;
    s32 c = 0x64;
    s32 r;

    r = D_80005E44(arg0, gNdataModelDobjDesc);
    dobjCreateChild(arg0, r, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    k = (0.01f);
    arg1->unk0->unk2C->unk18 = k;
    arg1->unk0->unk2C->unk1C = k;
    arg1->unk0->unk2C->unk20 = k;
    objSetDobjOwnKindModel(arg0, 0, 0);
    arg0->unk24->unk2C->unk4 = 0.0f;
    arg0->unk24->unk2C->unk8 = 20.0f;
    arg0->unk24->unk2C->unkC = -34.0f;
    arg0->unk24->unk2C->unk10 += 0x155;
    arg1->unk0->unk2C->unk24 |= 0x100;
    arg1->unk0->unk2C->unk30 = gRenderPrimTexXluNoCullDl;
    arg1->unk0->unk2C->unk48 = 0;
    arg1->unk0->unk2C->unk49 = c;
    arg1->unk0->unk2C->unk4A = c;
    arg1->unk0->unk2C->unk4B = 0xFF;
    objSetDobjOwnKindModel(arg0, 1, 1);
    k = (0.02f);
    arg1->unk4->unk2C->unk10 = 0x800;
    arg1->unk4->unk2C->unk12 = 0x1000;
    arg1->unk4->unk2C->unk4 = 0.0f;
    arg1->unk4->unk2C->unk8 = 0.0f;
    arg1->unk4->unk2C->unkC = 0.0f;
    arg1->unk4->unk2C->unk18 = k;
    arg1->unk4->unk2C->unk1C = k;
    arg1->unk4->unk2C->unk20 = k;
    arg1->unk4->unk2C->unk30 = gModelSetupDlTexEdge;
    gobjSetMidProc((s32)arg0, obj006Main);
}
