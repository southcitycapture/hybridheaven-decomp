#include "common.h"

typedef struct obj091Init_StructV {
    s32 a, b, c, d;
} obj091Init_StructV;
extern obj091Init_StructV gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern u8 gObj091Node1Gfx[];
extern u8 gObj091Node2Gfx[];
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 kindGetAddr(s32, s32);
extern void dobjSetSegFromKind(s32, s32, s32, s32, s32);
extern s32 evtFlagTest(s32);
extern void *a05DemoCreateChild2(f32, f32, f32, u16, u16, u16, u16);
typedef struct obj091Init_StructT {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0xC];
    u8 unk22;
    u8 pad23;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj091Init_StructT;
typedef struct obj091Init_StructN {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj091Init_StructT *unk30;
} obj091Init_StructN;
typedef struct obj091Init_StructA {
    obj091Init_StructN *n[8];
} obj091Init_StructA;
typedef struct obj091Init_StructO {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0xC];
    s16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[6];
    s16 unk90;
    u8 unk92;
} obj091Init_StructO;
void obj091WaitFlag124(struct obj091WaitFlag124_StructObj *arg0, s32 arg1);
void obj091ChangeRoom(struct obj091ChangeRoom_Struct *arg0, s32 *arg1);
void obj091Init(obj091Init_StructO *arg0, obj091Init_StructA *arg1) {
    obj091Init_StructV sp40;
    s32 t;
    s32 i;
    s32 sp34;

    sp40 = gSdataModelDobjDesc;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000900;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000600;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000600;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000C00;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000C00;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000600;
    dobjCreate(arg0, &sp40);
    sp40.b = 0x80000600;
    dobjCreate(arg0, &sp40);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 1, 0x2FF, 6);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 0xA, 1, 0);
    arg1->n[1]->unk30->unk24 |= 0x4000;
    arg1->n[1]->unk30->unk30 = (u32)gObj091Node1Gfx | 0x40000000;
    arg1->n[1]->unk30->unk4C = 0;
    arg1->n[1]->unk30->unk4D = 0;
    arg1->n[1]->unk30->unk4E = 0xFF;
    arg1->n[1]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 2, 0x306, 0);
    dobjSetSegFromKind((s32)arg0, 0x306, 4, 2, 0);
    arg1->n[2]->unk30->unk24 |= 0x4100;
#define sp30 ((u32)gObj091Node2Gfx | 0x40000000)
    arg1->n[2]->unk30->unk30 = sp30;
    arg1->n[2]->unk30->unk4 = -360.0f;
    arg1->n[2]->unk30->unk8 = -200.0f;
    arg1->n[2]->unk30->unkC = 0.0f;
    arg1->n[2]->unk30->unk12 = 0;
    arg1->n[2]->unk30->unk48 = 0xFA;
    arg1->n[2]->unk30->unk49 = 2;
    arg1->n[2]->unk30->unk4A = 0x4F;
    arg1->n[2]->unk30->unk4B = 0xE6;
    arg1->n[2]->unk30->unk4C = 0;
    arg1->n[2]->unk30->unk4D = 0;
    arg1->n[2]->unk30->unk4E = 0xFF;
    arg1->n[2]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 3, 0x306, 1);
    dobjSetSegFromKind((s32)arg0, 0x306, 4, 3, 0);
    arg1->n[3]->unk30->unk24 |= 0x4100;
    arg1->n[3]->unk30->unk30 = sp30;
    arg1->n[3]->unk30->unk4 = -370.0f;
    arg1->n[3]->unk30->unk8 = -200.0f;
    arg1->n[3]->unk30->unkC = 0.0f;
    arg1->n[3]->unk30->unk12 = 0;
    arg1->n[3]->unk30->unk48 = 0x1B;
    arg1->n[3]->unk30->unk49 = 0xFA;
    arg1->n[3]->unk30->unk4A = 0;
    arg1->n[3]->unk30->unk4B = 0xE6;
    arg1->n[3]->unk30->unk4C = 0;
    arg1->n[3]->unk30->unk4D = 0;
    arg1->n[3]->unk30->unk4E = 0xFF;
    arg1->n[3]->unk30->unk4F = 0xFF;
    objSetDobjKindModel(arg0, 4, 0x2FF, 2);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 4, 0);
    arg1->n[4]->unk30->unk24 |= 0x400;
#undef sp30
#define sp30 ((u32)gRenderFogOpaDl | 0x40000000)
    arg1->n[4]->unk30->unk30 = sp30;
    arg1->n[4]->unk30->unk4C = gGameWork[0xF32];
    arg1->n[4]->unk30->unk4D = gGameWork[0xF33];
    arg1->n[4]->unk30->unk4E = gGameWork[0xF34];
    arg1->n[4]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 5, 0x2FF, 3);
    dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 5, 0);
    arg1->n[5]->unk30->unk24 |= 0x400;
    arg1->n[5]->unk30->unk30 = sp30;
    arg1->n[5]->unk30->unk4C = gGameWork[0xF32];
    arg1->n[5]->unk30->unk4D = gGameWork[0xF33];
    arg1->n[5]->unk30->unk4E = gGameWork[0xF34];
    arg1->n[5]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 6, 0x2FF, 4);
    if (evtFlagTest(0x125) != 0) {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 6, 0);
    } else {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 0, 6, 0);
    }
    arg1->n[6]->unk30->unk24 |= 0x400;
    arg1->n[6]->unk30->unk30 = sp30;
    arg1->n[6]->unk30->unk4C = gGameWork[0xF32];
    arg1->n[6]->unk30->unk4D = gGameWork[0xF33];
    arg1->n[6]->unk30->unk4E = gGameWork[0xF34];
    arg1->n[6]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 7, 0x2FF, 5);
    if (evtFlagTest(0x124) != 0) {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 1, 7, 0);
    } else {
        dobjSetSegFromKind((s32)arg0, 0x2F8, 0, 7, 0);
    }
    arg1->n[7]->unk30->unk24 |= 0x400;
    arg1->n[7]->unk30->unk30 = sp30;
    arg1->n[7]->unk30->unk4C = gGameWork[0xF32];
    arg1->n[7]->unk30->unk4D = gGameWork[0xF33];
    arg1->n[7]->unk30->unk4E = gGameWork[0xF34];
    arg1->n[7]->unk30->unk4F = gGameWork[0xF35];
    a05DemoCreateChild2((-385.0f), -200.0f, 20.0f, 0x1000, 0x2FF, 9, 0x122);
    a05DemoCreateChild2((-385.0f), -200.0f, -20.0f, 0, 0x2FF, 8, 0x123);
    sp34 = evtFlagTest(0x126) == 0;
    t = (evtFlagTest(0x127) == 0) + sp34;
    arg0->unk92 = t;
    arg0->unk3C = 0;
    arg0->unk90 = 0;
    if (arg0->unk92 != 0) {
        for (i = 0; i < 2 - arg0->unk92; i++) {
            arg1->n[i + 2]->unk22 = 0;
        }
        arg0->unk2C |= 0x800;
        arg0->unk74 = kindGetAddr(0x306, 5);
        arg0->unk78 = (f32)(arg0->unk92 * 10 - 0x17C);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk7C = -200.0f;
        arg0->unk80 = 0.0f;
        arg1->n[0]->unk30->unk4 = arg0->unk78;
        arg1->n[0]->unk30->unk8 = arg0->unk7C;
        arg1->n[0]->unk30->unkC = arg0->unk80;
        arg1->n[0]->unk30->unk10 = arg0->unk84;
        arg1->n[0]->unk30->unk12 = arg0->unk86;
        arg1->n[0]->unk30->unk14 = arg0->unk88;
    } else {
        for (i = 2; i < 4; i++) {
            arg1->n[i]->unk22 = 0;
        }
    }
    if (evtFlagTest(0x128) != 0 || evtFlagTest(0x129) != 0) {
        arg1->n[3 - arg0->unk92]->unk22 = 1;
        gobjSetMidProc(arg0, (void *)obj091ChangeRoom);
        return;
    }
    gobjSetMidProc(arg0, (void *)obj091WaitFlag124);
}
