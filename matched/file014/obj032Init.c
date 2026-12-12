#include "common.h"

extern u8 gSdataModelDobjDesc[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
typedef struct obj031Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} obj031Main_StructC;
typedef struct obj031Main_StructB {
    u8 pad0[0x30];
    obj031Main_StructC *unk30;
} obj031Main_StructB;
typedef struct obj031Main_StructA {
    u8 pad0[0x24];
    obj031Main_StructB *unk24;
    u8 pad1[0x94 - 0x28];
    s16 unk94;
} obj031Main_StructA;
void obj032Main(s32 arg0, s32 arg1);
void obj032Init(obj031Main_StructA *arg0, s32 arg1) {
    if (objStructStart(arg0, &objCommonDestruct) != 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        arg0->unk24->unk30->unk4 = -151.0f;
        arg0->unk24->unk30->unk8 = (-489.799988f);
        arg0->unk24->unk30->unkC = (-100.800003f);
        arg0->unk24->unk30->unk12 = 0;
        objSetDobjKindModel(arg0, 0, 0x23B, 0);
        gobjSetMidProc(arg0, &obj032Main);
    }
}
