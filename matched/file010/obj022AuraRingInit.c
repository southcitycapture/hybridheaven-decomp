#include "context.h"

struct obj022AuraRingGrow_Obj;
extern void gobjDestroy(s32);
extern void dobjSetPaletteColors(s32, s32, s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern s32 gobjSetMidProc(s32, void *);
void obj022AuraRingGrow(s32 arg0, struct obj022AuraRingGrow_Obj **arg1);

struct obj022AuraRingInit_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj022AuraRingInit_StructB { u8 pad0[0x24]; struct obj022AuraRingInit_StructB *unk24; u8 pad28[4]; struct obj022AuraRingInit_StructC *unk2C; };
struct obj022AuraRingInit_StructG { u8 pad0[0xEC]; struct obj022AuraRingInit_StructB *unkEC; };
struct obj022AuraRingInit_StructS { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u16 pad10; u8 pad12[6]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8]; s32 unk30; };
struct obj022AuraRingInit_StructO { u8 pad0[0x30]; struct obj022AuraRingInit_StructS *unk30; };
extern s32 D_801BBCDC;
extern u8 D_80216F30[];
extern f32 D_80218E40;
extern f64 D_80218E48;
extern void objSetDobjKindModel(s32, s32, s32, s32);

void obj022AuraRingInit(s32 arg0, struct obj022AuraRingInit_StructO **arg1) {
    f32 k;
    gobjSetPausable((void *)arg0);
    if (D_801BBCDC != 0) {
        dobjCreate((void *)arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs((void *)arg0);
        objSetDobjKindModel(arg0, 0, 0x225, 2);
        (*arg1)->unk30->unk24 |= 0x300;
        (*arg1)->unk30->unk30 = (s32)D_80216F30 | 0x40000000;
        dobjSetPaletteColors((s32)*arg1, 1, 0xD);
        k = (0.30000001192092896f);
        (*arg1)->unk30->unk4 = ((struct obj022AuraRingInit_StructG *)gGameWork)->unkEC->unk24->unk2C->unk4;
        (*arg1)->unk30->unk8 = ((struct obj022AuraRingInit_StructG *)gGameWork)->unkEC->unk24->unk2C->unk8 + (0.1);
        (*arg1)->unk30->unkC = ((struct obj022AuraRingInit_StructG *)gGameWork)->unkEC->unk24->unk2C->unkC;
        (*arg1)->unk30->unk18 = k;
        (*arg1)->unk30->unk1C = k;
        (*arg1)->unk30->unk20 = k;
        *(s16 *)((u8 *)(*arg1)->unk30 + 0x10) = -0x800;
    } else {
        gobjDestroy(arg0);
    }
    gobjSetMidProc(arg0, (void *)obj022AuraRingGrow);
}
