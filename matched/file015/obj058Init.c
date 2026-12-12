#include "common.h"
extern u8 gGameWork[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 dobjFlagsToDisplayList(void *);
extern s32 objStructStart(s32, void *);
extern u8 objCommonDestruct[];
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void evtFlagClear(s32);
extern s32 evtFlagTest(s32);
typedef struct obj063Init_Vec { s32 w[4]; } obj063Init_Vec;


typedef struct obj058Init_StructSub {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; u16 unk12;
    u8 pad14[4]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8];
    s32 unk30; u8 pad34[0x14]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B;
    u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F;
} obj058Init_StructSub;
typedef struct obj058Init_StructMid { u8 pad0[0x30]; obj058Init_StructSub *unk30; } obj058Init_StructMid;
typedef struct obj058Init_Vec { s32 w[4]; } obj058Init_Vec;
extern u8 gRenderPrimTexDecalFogDl[];
extern struct obj063Init_Vec gSdataModelDobjDesc;
extern void obj058WaitPlayer();
extern void obj058Idle();

void obj058Init(void *arg0, obj058Init_StructMid **arg1) {
    obj058Init_Vec sp28;

    if (objStructStart((s32)arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x78) == 0) {
            sp28 = *(obj058Init_Vec *)&gSdataModelDobjDesc;
            sp28.w[1] = 0x80000600;
            dobjCreate(arg0, &sp28);
            goto l1;
l1:
            dobjCreate(arg0, &sp28);
            sp28.w[1] = 0x80000C00;
            goto l2;
l2:
            dobjCreate(arg0, &sp28);
            gobjCollectDobjs(arg0);
            objSetDobjKindModel(arg0, 0, 0x286, 4);
            arg1[0]->unk30->unk24 |= 0x500;
            arg1[0]->unk30->unk30 = (s32)gRenderPrimTexDecalFogDl | 0x40000000;
            arg1[0]->unk30->unk20 = 1.0f;
            arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
            arg1[0]->unk30->unk48 = 0;
            arg1[0]->unk30->unk49 = 0xFF;
            arg1[0]->unk30->unk4A = 0xA6;
            arg1[0]->unk30->unk4B = 0xFF;
            arg1[0]->unk30->unk4C = gGameWork[0xF32];
            arg1[0]->unk30->unk4D = gGameWork[0xF33];
            arg1[0]->unk30->unk4E = gGameWork[0xF34];
            arg1[0]->unk30->unk4F = gGameWork[0xF35];
            objSetDobjKindModel(arg0, 1, 0x286, 3);
            arg1[1]->unk30->unk24 |= 0x500;
            arg1[1]->unk30->unk30 = (s32)gRenderPrimTexDecalFogDl | 0x40000000;
            arg1[1]->unk30->unk20 = 1.0f;
            arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
            arg1[1]->unk30->unk48 = 0;
            arg1[1]->unk30->unk49 = 0xFF;
            arg1[1]->unk30->unk4A = 0xFF;
            arg1[1]->unk30->unk4B = 0xFF;
            arg1[1]->unk30->unk4C = gGameWork[0xF32];
            arg1[1]->unk30->unk4D = gGameWork[0xF33];
            arg1[1]->unk30->unk4E = gGameWork[0xF34];
            arg1[1]->unk30->unk4F = gGameWork[0xF35];
            objSetDobjKindModel(arg0, 2, 0x294, 0);
            arg1[2]->unk30->unk24 |= 0x13;
            arg1[2]->unk30->unk30 = dobjFlagsToDisplayList(arg1[2]);
            arg1[2]->unk30->unk20 = 1.0f;
            arg1[2]->unk30->unk18 = arg1[2]->unk30->unk1C = arg1[2]->unk30->unk20;
            arg1[2]->unk30->unk4 = -42.0f;
            arg1[2]->unk30->unk8 = 0.0f;
            arg1[2]->unk30->unkC = 272.0f;
            arg1[2]->unk30->unk12 = 0;
            arg1[2]->unk30->unk24 |= 0x400;
            arg1[2]->unk30->unk4C = gGameWork[0xF32];
            arg1[2]->unk30->unk4D = gGameWork[0xF33];
            arg1[2]->unk30->unk4E = gGameWork[0xF34];
            arg1[2]->unk30->unk4F = gGameWork[0xF35];
            evtFlagClear(0x73);
            evtFlagClear(0x77);
            gobjSetMidProc(arg0, obj058WaitPlayer);
        } else {
            gobjSetMidProc(arg0, obj058Idle);
        }
    }
}
