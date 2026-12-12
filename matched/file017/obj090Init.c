#include "common.h"
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern u8 gGameWork[];
typedef struct a05S06DemoWaitBattle_StructGlobal {
    u8 pad[0xA2];
    u16 unkA2;
} a05S06DemoWaitBattle_StructGlobal;
extern struct a05S06DemoWaitBattle_StructGlobal *D_8025DDC0;
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(u16);
extern u8 a05S06DemoCamLine14E[];
void a05S06DemoIdle(s32 arg0, s32 arg1);


struct obj090Init_StructG {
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
};
struct obj090Init_StructS {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12;
    u8 pad1[0x24 - 0x14];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
};
struct obj090Init_StructN {
    u8 pad[0x30];
    struct obj090Init_StructS *unk30;
};
struct obj090Init_StructP {
    struct obj090Init_StructN *unk0;
};
struct obj090Init_StructO {
    u8 pad0[0x90];
    f32 unk90, unk94, unk98;
    s16 unk9C;
    u8 pad1[2];
    f32 unkA0, unkA4, unkA8;
};
struct obj085Init_Sq { u32 a; u32 b; u32 c; u32 d; };
struct obj090Init_Sq { u32 a; u32 b; u32 c; u32 d; };
#define G (*(struct obj090Init_StructG *)gGameWork)
extern u8 objCommonDestruct[];
extern s32 objStructStart();
extern void evtFlagClear();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel();
extern f32 mathCosTbl13();
extern f32 mathSinTbl13();
extern s32 a05DemoCreateChild(f32, f32, f32, s32, s32, s32, s32, s32);

void obj090Init(struct obj090Init_StructO *arg0, struct obj090Init_StructP *arg1) {
    struct obj090Init_Sq sp38;

    if (evtFlagTest(0x129) != 0) {
        evtFlagClear(0x129);
        G.unk32 = 0x1000;
        G.unk198 = 0.0f;
        G.unk19C = -100.0f;
        G.unk1A0 = -520.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp38 = *(struct obj090Init_Sq *)gSdataModelDobjDesc;
        sp38.b = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk9C = 0x1000;
        arg0->unk90 = 0.0f;
        arg0->unk94 = -100.0f;
        arg0->unk98 = -402.0f;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        arg1->unk0->unk30->unk24 |= 0x400;
        arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
        arg1->unk0->unk30->unk4 = mathCosTbl13(arg0->unk9C) * 46.0 + arg0->unk90;
        arg1->unk0->unk30->unk8 = arg0->unk94;
        arg1->unk0->unk30->unkC = arg0->unk98 - mathSinTbl13(arg0->unk9C) * 46.0;
        arg1->unk0->unk30->unk12 = *(u16 *)&arg0->unk9C;
        arg1->unk0->unk30->unk4C = G.unkF32;
        arg1->unk0->unk30->unk4D = G.unkF33;
        arg1->unk0->unk30->unk4E = G.unkF34;
        arg1->unk0->unk30->unk4F = G.unkF35;
        G.unkF20 = 10;
        G.unkF21 = 20;
        G.unkF22 = 40;
        G.unkF23 = 255;
        G.unkF24 = 255;
        G.unkF25 = 255;
        G.unkF26 = 0;
        G.unkF27 = -125;
        G.unkF28 = 30;
        G.unkF29 = 100;
        G.unkF2A = 60;
        G.unkF2B = 20;
        G.unkF2C = 10;
        G.unkF2D = -125;
        G.unkF2E = -40;
        G.unkF32 = 1;
        G.unkF33 = 1;
        G.unkF34 = 1;
        G.unkF35 = 160;
        G.unk29C = 5.0f;
        G.unk2A0 = 200.0f;
        arg0->unkA4 = 0.0f;
        arg0->unkA8 = -408.0f;
        D_8025DDC0 = a05DemoCreateChild(0.0f, -100.0f, -529.0f, 0x1000, 0x121, 0x129, 0x11F, 0x2C);
        if (evtFlagTest(0x121) == 0) {
            gobjSetMidProc(arg0, a05S06DemoCamLine14E);
            return;
        }
        gobjSetMidProc(arg0, a05S06DemoIdle);
    }
}
