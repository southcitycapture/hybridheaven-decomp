#include "common.h"
struct obj120Init_Local {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern struct obj120Init_Local gSdataModelDobjDesc;
extern u8 gGameWork[];
extern u8 D_80216F30[];
extern s32 D_802170C0;
extern s32 gobjSetMidProc(s32, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern void objCommonDestruct(void *, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void objTexAnimStart(void *, s32, s32, f32, s32, s32);
extern void dobjSetPaletteColors(s32, s32, s32);
struct obj022AuraMain_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
void obj022AuraMain(struct obj022AuraMain_Struct *arg0, s32 arg1);


typedef struct { f32 x, y; } obj022AuraInit_Pair;
typedef struct { obj022AuraInit_Pair p[4]; } obj022AuraInit_Blk;
extern obj022AuraInit_Blk D_802170C4;
extern f64 D_80218E38;

typedef struct { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } obj022AuraInit_S3;
typedef struct { u8 pad[0x2C]; obj022AuraInit_S3 *unk2C; } obj022AuraInit_S2;
typedef struct { u8 pad[0x24]; obj022AuraInit_S2 *unk24; } obj022AuraInit_S1;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
} obj022AuraInit_Sub;
typedef struct { u8 pad[0x30]; obj022AuraInit_Sub *unk30; } obj022AuraInit_Obj;

void obj022AuraInit(u8 *arg0, obj022AuraInit_Obj **arg1) {
    u8 i;
    obj022AuraInit_Blk sp6C;
#define t (&arg1[i])
#define k 0.01

    sp6C = D_802170C4;
    if (objStructStartSelfSet(arg0, objCommonDestruct, *(u16 *)(arg0 + 0x72), 0x225) != 0) {
        gobjSetPausable(arg0);
        D_802170C0 = (s32)arg0;
        for (i = 0; i < 4; i++) {
            dobjCreate(arg0, &gSdataModelDobjDesc);
            gobjCollectDobjs(arg0);
            objSetDobjKindModel((s32)arg0, i, 0x225, 1);
            (*t)->unk30->unk24 |= 0x300;
            (*t)->unk30->unk30 = (s32)D_80216F30 | 0x40000000;
            dobjSetPaletteColors((s32)*t, 1, 13);
            (*t)->unk30->unk4 = (*(obj022AuraInit_S1 **)(gGameWork + 0xEC))->unk24->unk2C->unk4;
            (*t)->unk30->unk8 = (*(obj022AuraInit_S1 **)(gGameWork + 0xEC))->unk24->unk2C->unk8 - (f32)(i == 3 ? 4 : 0);
            (*t)->unk30->unkC = (*(obj022AuraInit_S1 **)(gGameWork + 0xEC))->unk24->unk2C->unkC;
            (*t)->unk30->unk18 = sp6C.p[i].y * k;
            (*t)->unk30->unk1C = sp6C.p[i].x * k;
            (*t)->unk30->unk20 = sp6C.p[i].y * k;
            objTexAnimStart(arg0, 0x225, 0, 1.0f, 1, (s32)&((u8 *)0)[i]);
        }
        gobjSetMidProc((s32)arg0, obj022AuraMain);
    }
}
