#include "context.h"

typedef struct obj089Init_StructG {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198, unk19C, unk1A0;
    u8 pad2[0x29C - 0x1A4];
    f32 unk29C, unk2A0;
    u8 pad3[0xF20 - 0x2A4];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26;
    s8 unkF27;
    u8 unkF28, unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E;
    u8 unkF2F, unkF30, unkF31, unkF32, unkF33, unkF34, unkF35;
} obj089Init_StructG;
typedef struct obj089Init_StructS {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12;
    u8 pad1[0x24 - 0x14];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
} obj089Init_StructS;
typedef struct obj089Init_StructN {
    u8 pad[0x30];
    obj089Init_StructS *unk30;
} obj089Init_StructN;
typedef struct obj089Init_StructP {
    obj089Init_StructN *unk0;
} obj089Init_StructP;
typedef struct obj089Init_StructO {
    u8 pad0[0x90];
    f32 unk90, unk94, unk98;
    s16 unk9C;
    u8 pad1[2];
    f32 unkA0, unkA4, unkA8;
} obj089Init_StructO;

extern u8 objCommonDestruct[];
extern u8 a05S06DemoCamLine14E[];
extern u8 gModelSetupDlLitFog[];
extern s32 objStructStart();
extern void evtFlagClear();
extern f32 mathCosTbl13();
extern f32 mathSinTbl13();
extern s32 a05DemoCreateChild(f32, f32, f32, s32, s32, s32, s32, s32);
struct a05S06DemoWaitBattle_StructGlobal;
extern struct a05S06DemoWaitBattle_StructGlobal *D_8025DDC0;
extern void a05S06DemoIdle(s32 arg0, s32 arg1);

#define GG (*(obj089Init_StructG *)&gGameWork)

void obj089Init(obj089Init_StructO *arg0, obj089Init_StructP *arg1) {
    struct obj088Init_Sq sp38;

    if (evtFlagTest(0x128) != 0) {
        evtFlagClear(0x128);
        GG.unk32 = 0;
        GG.unk198 = 0.0f;
        GG.unk19C = -100.0f;
        GG.unk1A0 = 520.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp38 = *(struct obj088Init_Sq *)gSdataModelDobjDesc;
        sp38.b = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk9C = 0;
        arg0->unk90 = 0.0f;
        arg0->unk94 = -100.0f;
        arg0->unk98 = 402.0f;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        arg1->unk0->unk30->unk24 |= 0x400;
        arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
        arg1->unk0->unk30->unk4 = (f64)mathCosTbl13(arg0->unk9C) * 46.0 + (f64)arg0->unk90;
        arg1->unk0->unk30->unk8 = arg0->unk94;
        arg1->unk0->unk30->unkC = (f64)arg0->unk98 - (f64)mathSinTbl13(arg0->unk9C) * 46.0;
        arg1->unk0->unk30->unk12 = *(u16 *)&arg0->unk9C;
        arg1->unk0->unk30->unk4C = GG.unkF32;
        arg1->unk0->unk30->unk4D = GG.unkF33;
        arg1->unk0->unk30->unk4E = GG.unkF34;
        arg1->unk0->unk30->unk4F = GG.unkF35;
        GG.unkF20 = 0xA;
        GG.unkF21 = 0x14;
        GG.unkF22 = 0x28;
        GG.unkF23 = 0xFF;
        GG.unkF24 = 0xFF;
        GG.unkF25 = 0xFF;
        GG.unkF26 = 0;
        GG.unkF27 = -0x7D;
        GG.unkF28 = 0x1E;
        GG.unkF29 = 0x64;
        GG.unkF2A = 0x3C;
        GG.unkF2B = 0x14;
        GG.unkF2C = 0xA;
        GG.unkF2D = -0x7D;
        GG.unkF2E = -0x28;
        GG.unkF32 = 1;
        GG.unkF33 = 1;
        GG.unkF34 = 1;
        GG.unkF35 = 0xA0;
        GG.unk29C = 5.0f;
        GG.unk2A0 = 200.0f;
        arg0->unkA4 = 0.0f;
        arg0->unkA8 = 408.0f;
        *(s32 *)&D_8025DDC0 = a05DemoCreateChild(0.0f, -100.0f, 529.0f, 0, 0x120, 0x128, 0x11E, 0x2C);
        if (evtFlagTest(0x120) == 0) {
            gobjSetMidProc(arg0, a05S06DemoCamLine14E);
            return;
        }
        gobjSetMidProc(arg0, a05S06DemoIdle);
    }
}
