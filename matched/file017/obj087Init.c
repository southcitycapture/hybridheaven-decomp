#include "common.h"

extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern struct a05S04DemoWaitBattle_StructGlobal *D_8025DDB0;
struct obj085Init_StructG {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad2[0x29C - 0x1A4];
    f32 unk29C;
    f32 unk2A0;
    u8 pad3[0xF20 - 0x2A4];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26, unkF27, unkF28, unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E;
    u8 padF2F[3];
    u8 unkF32, unkF33, unkF34, unkF35;
};
extern struct obj085Init_StructG gGameWork;
#define HH80245A80 (*(struct obj085Init_StructG *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 objStructStart(void *, void *);
extern u8 objCommonDestruct[];
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void evtFlagClear(s32);
extern s32 evtFlagTest(u16);
extern void *a05DemoCreateChild(f32, f32, f32, s32, s32, s32, s32, s32);
struct obj084Init_StructO {
    u8 pad0[0x90];
    f32 unk90, unk94, unk98;
    u16 unk9C;
    u8 pad1[6];
    f32 unkA4, unkA8;
};
struct obj084Init_StructT {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad1[2];
    u16 unk12;
    u8 pad2[0x24 - 0x14];
    u32 unk24;
    u8 pad3[0x30 - 0x28];
    u32 unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
};
struct obj084Init_StructN {
    u8 pad[0x30];
    struct obj084Init_StructT *unk30;
};
struct obj084Init_StructP { struct obj084Init_StructN *unk0; };
extern void a05S04DemoCamLine227();
extern void a05S04DemoIdle(s32 arg0, s32 arg1);
void obj087Init(struct obj084Init_StructO *arg0, struct obj084Init_StructP *arg1) {
    struct obj087Init_V { s32 w[4]; } sp;

    if (evtFlagTest(0x12B) != 0) {
        evtFlagClear(0x12B);
        HH80245A80.unk32 = 0xAAA;
        HH80245A80.unk198 = 272.0f;
        HH80245A80.unk19C = 0.0f;
        HH80245A80.unk1A0 = -446.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp = *(struct obj087Init_V *)gSdataModelDobjDesc;
        sp.w[1] = 0x80000900;
        dobjCreate(arg0, &sp);
        gobjCollectDobjs(arg0);
        arg0->unk90 = 201.0f;
        arg0->unk94 = 0.0f;
        arg0->unk98 = (-349.0f);
        arg0->unk9C = 0xD55;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        arg1->unk0->unk30->unk24 |= 0x400;
        arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
        arg1->unk0->unk30->unk4 = (f32)((f64)mathCosTbl13(arg0->unk9C) * 46.0 + (f64)arg0->unk90);
        arg1->unk0->unk30->unk8 = arg0->unk94;
        arg1->unk0->unk30->unkC = (f32)((f64)arg0->unk98 - (f64)mathSinTbl13(arg0->unk9C) * 46.0);
        arg1->unk0->unk30->unk12 = arg0->unk9C;
        arg1->unk0->unk30->unk4C = HH80245A80.unkF32;
        arg1->unk0->unk30->unk4D = HH80245A80.unkF33;
        arg1->unk0->unk30->unk4E = HH80245A80.unkF34;
        arg1->unk0->unk30->unk4F = HH80245A80.unkF35;
        HH80245A80.unkF22 = 0x46;
        HH80245A80.unkF20 = 0x64;
        HH80245A80.unkF21 = 0x64;
        HH80245A80.unkF23 = 1;
        HH80245A80.unkF24 = 0x50;
        HH80245A80.unkF25 = 0xFF;
        HH80245A80.unkF26 = 0xB;
        HH80245A80.unkF27 = 0x19;
        HH80245A80.unkF28 = 0xB;
        HH80245A80.unkF29 = 0x9D;
        HH80245A80.unkF2A = 0x50;
        HH80245A80.unkF2B = 0xFF;
        HH80245A80.unkF2C = -0xB;
        HH80245A80.unkF2D = -0x22;
        HH80245A80.unkF2E = 0x25;
        HH80245A80.unkF32 = 0x3C;
        HH80245A80.unkF33 = 0x14;
        HH80245A80.unkF34 = 0x32;
        HH80245A80.unkF35 = 0xAA;
        HH80245A80.unk29C = 5.0f;
        HH80245A80.unk2A0 = 500.0f;
        arg0->unkA4 = 205.0f;
        arg0->unkA8 = (-355.0f);
        D_8025DDB0 = (void *)a05DemoCreateChild(280.0f, 0.0f, -449.0f, 0xAAA, 0x11B, 0x12B, 0x117, 0x2A);
        if (evtFlagTest(0x11B) == 0) {
            gobjSetMidProc(arg0, a05S04DemoCamLine227);
            return;
        }
        gobjSetMidProc(arg0, a05S04DemoIdle);
    }
}
