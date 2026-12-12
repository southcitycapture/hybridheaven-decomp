#include "context.h"

struct a05S08DemoWaitBattle_StructGlobal;
extern struct a05S08DemoWaitBattle_StructGlobal *D_8025DDD0;
extern void gobjSetMidProc(void *, void *);
extern void a05S08DemoIdle(s32 arg0, s32 arg1);
extern s32 evtFlagTest(u16);

typedef struct obj092Init_StructB {
    u8 pad0[0x30];
    s32 unk30;
} obj092Init_StructB;

typedef struct obj092Init_StructA {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
    u8 pad14[0x30 - 0x14];
    struct obj092Init_StructA *unk30p;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj092Init_StructA;

typedef struct obj092Init_StructObj {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad28[0x30 - 0x28];
    u32 unk30;
} obj092Init_StructObj;

typedef struct obj092Init_StructHold {
    u8 pad0[0x30];
    obj092Init_StructObj *unk30;
} obj092Init_StructHold;

typedef struct obj092Init_StructP {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 pad9E[0xA4 - 0x9E];
    f32 unkA4;
    f32 unkA8;
} obj092Init_StructP;

typedef struct obj092Init_StructG {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad34[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad1A4[0x29C - 0x1A4];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0xF20 - 0x2A4];
    u8 unkF20[16];
    u8 pad_F30[2];
    u8 unkF32[4];
} obj092Init_StructG;

extern obj092Init_StructG gGameWork;
typedef struct obj092Init_StructV { s32 w[4]; } obj092Init_StructV;
extern obj092Init_StructV gSdataModelDobjDesc;
extern u8 gModelSetupDlLitFog[];
extern void a05S08DemoCamLine14E();
extern void objCommonDestruct();
extern s32 objStructStart();
extern void evtFlagClear();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern f32 mathCosTbl13(s16);
extern f32 mathSinTbl13(s16);
extern void objSetDobjKindModel();
extern void *a05DemoCreateChild(f32, f32, f32, u16, u16, u16, u16, u16);

void obj092Init(obj092Init_StructP *arg0, obj092Init_StructHold **arg1) {
    obj092Init_StructV sp38;

    if (evtFlagTest(0x128) != 0) {
        evtFlagClear(0x128);
        gGameWork.unk32 = 0x1C00;
        gGameWork.unk198 = -55.0f;
        gGameWork.unk19C = -200.0f;
        gGameWork.unk1A0 = 600.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp38 = gSdataModelDobjDesc;
        sp38.w[1] = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk9C = 0;
        arg0->unk90 = 20.0f;
        arg0->unk94 = -200.0f;
        arg0->unk98 = 462.0f;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk30 = (s32)gModelSetupDlLitFog | 0x40000000;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4 = (f32)((f64)mathCosTbl13(arg0->unk9C) * 46.0 + (f64)arg0->unk90);
        ((obj092Init_StructA *)(*arg1)->unk30)->unk8 = arg0->unk94;
        ((obj092Init_StructA *)(*arg1)->unk30)->unkC = (f32)((f64)arg0->unk98 - (f64)mathSinTbl13(arg0->unk9C) * 46.0);
        ((obj092Init_StructA *)(*arg1)->unk30)->unk12 = *(u16 *)&arg0->unk9C;
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4C = gGameWork.unkF32[0];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4D = gGameWork.unkF32[1];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4E = gGameWork.unkF32[2];
        ((obj092Init_StructA *)(*arg1)->unk30)->unk4F = gGameWork.unkF32[3];
        gGameWork.unkF20[0] = 1;
        gGameWork.unkF20[1] = 1;
        gGameWork.unkF20[2] = 1;
        gGameWork.unkF20[3] = 0xFF;
        gGameWork.unkF20[4] = 0xFF;
        gGameWork.unkF20[5] = 0xFF;
        gGameWork.unkF20[6] = 0x55;
        gGameWork.unkF20[7] = 0x7D;
        gGameWork.unkF20[8] = 0x46;
        gGameWork.unkF20[9] = 0xC8;
        gGameWork.unkF20[10] = 0xC8;
        gGameWork.unkF20[11] = 0x96;
        *(s8 *)&gGameWork.unkF20[12] = -0x55;
        gGameWork.unkF20[13] = 0x7D;
        *(s8 *)&gGameWork.unkF20[14] = -0x46;
        gGameWork.unkF32[0] = 0;
        gGameWork.unkF32[1] = 0x82;
        gGameWork.unkF32[2] = 0x82;
        gGameWork.unkF32[3] = 0xB0;
        gGameWork.unk29C = 5.0f;
        gGameWork.unk2A0 = 500.0f;
        arg0->unkA4 = 20.0f;
        arg0->unkA8 = 470.0f;
        *(s32 *)&D_8025DDD0 = a05DemoCreateChild(-60.0f, -200.0f, 609.0f, 0x1C00, 0x126, 0x128, 0x124, 0x2E);
        if (evtFlagTest(0x126) == 0) {
            gobjSetMidProc(arg0, a05S08DemoCamLine14E);
            return;
        }
        gobjSetMidProc(arg0, a05S08DemoIdle);
    }
}
