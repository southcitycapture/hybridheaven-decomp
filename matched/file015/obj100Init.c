#include "common.h"

extern struct obj066Init_Struct4 gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern struct obj066ChildACamReturn_Struct gGameWork;
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 objStructStart(void *, void *);
extern u8 objCommonDestruct[];
extern void objSetDobjKindModel(void *, s32, s32, s32);
typedef struct obj100Init_A0 { u8 pad[0x3C]; s16 unk3C; } obj100Init_A0;
typedef struct obj100Init_S4 { s32 w[4]; } obj100Init_S4;
typedef struct obj100Init_SB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x10];
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj100Init_SB;
typedef struct obj100Init_SA {
    u8 pad[0x30];
    obj100Init_SB *unk30;
} obj100Init_SA;
void obj100Main(struct obj100Main_Struct *arg0, s32 arg1);
void obj100Init(obj100Init_A0 *arg0, obj100Init_SA **arg1) {
    obj100Init_S4 sp28;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp28 = *(obj100Init_S4 *)&gSdataModelDobjDesc;
        sp28.w[1] = 0x80000900;
        dobjCreate(arg0, &sp28);
        sp28.w[1] = 0x80000900;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x29A, 0);
        arg1[0]->unk30->unk24 |= 0x400;
        arg1[0]->unk30->unk30 = (u32)gRenderFogOpaDl | 0x40000000;
        arg1[0]->unk30->unk4 = 100.0f;
        arg1[0]->unk30->unk8 = -410.0f;
        arg1[0]->unk30->unkC = 717.5f;
        arg1[0]->unk30->unk12 = 0x1000;
        arg1[0]->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        arg1[0]->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        arg1[0]->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        arg1[0]->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        objSetDobjKindModel(arg0, 1, 0x28D, 2);
        arg1[1]->unk30->unk24 |= 0x400;
        arg1[1]->unk30->unk30 = (u32)gRenderFogOpaDl | 0x40000000;
        arg1[1]->unk30->unk4 = 100.0f;
        arg1[1]->unk30->unk8 = -130.0f;
        arg1[1]->unk30->unkC = 744.0f;
        arg1[1]->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        arg1[1]->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        arg1[1]->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        arg1[1]->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj100Main);
    }
}
