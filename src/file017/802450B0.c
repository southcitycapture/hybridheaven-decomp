#include "common.h"

extern f32 D_8025C900;
extern f32 D_8025C904;
extern f32 D_8025C908;
extern f32 D_8025C90C;
extern f32 D_8025C910;
extern f32 D_8025C914;
extern f32 D_8025C918;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 D_802588F0;
extern s32 battleIsActive(void);
extern s32 objStructStart(void *, void *);
extern s32 evtFlagTest(u16);
extern s32 func_801C3044();
extern s32 func_801C3D20(f32, f32, f32);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern const u8 D_8025C890[];
extern u8 objCommonDestruct[];
#define a05S04DemoPlayerAct4 a05S04DemoPlayerAct4__decl
extern u8 a05S04DemoPlayerAct4[];
extern void *a05DemoCreateChild(f32, f32, f32, s32, s32, s32, s32, s32);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void sndPlay(s32);
extern void sndPlayMusic(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void evtFlagClear(s32);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void a05S04DemoCamLine227();
extern void a05S04DemoCamLine227__obj084Init();
extern void a05S04DemoWaitBattle();
extern void a05S04DemoIdle(s32 arg0, s32 arg1);
extern void a05S04DemoIdle__obj084Init();

/* Readonly diagnostics, formerly D_8025C7A0.s. */
const u8 D_8025C7A0[0x6C] =
    "\245\323\241\274\245\340\245\267\241\274\245\353\245\311\244\316\277\364 : %d\n\000\000\000\000"
    "\311\364\262\260\243\261\244\330\302\263\244\257\310\342\312\304\272\277\n\000"
    "\311\364\262\260\243\262\244\330\302\263\244\257\310\342\312\304\272\277\n\000"
    "\311\364\262\260\243\263\244\330\302\263\244\257\310\342\312\304\272\277\n\000"
    "\311\364\262\260\243\264\244\330\302\263\244\257\310\342\312\304\272\277\n";

/* Readonly diagnostics, formerly D_8025C80C.s. */
const u8 D_8025C80C[0x84] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s03demo.c\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\311\364\262\260\243\261\245\273\245\303\245\310\n\000\000\000"
    "\311\364\262\260\243\262\245\273\245\303\245\310\n\000\000\000"
    "\311\364\262\260\243\263\245\273\245\303\245\310\n\000\000\000"
    "\311\364\262\260\243\264\245\273\245\303\245\310\n\000\000";

#define a05S04DemoCamLine227 a05S04DemoCamLine227__obj084Init
#define a05S04DemoIdle a05S04DemoIdle__obj084Init
struct obj084Init_StructG {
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
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25;
    s8 unkF26;
    u8 unkF27, unkF28, unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E;
    u8 padF2F[3];
    u8 unkF32, unkF33, unkF34, unkF35;
};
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
struct obj084Init_Sq { s32 a, b, c, d; };
extern void a05S04DemoCamLine227();
extern void a05S04DemoIdle(s32 arg0, s32 arg1);

struct obj085Init_StructG;
extern struct obj085Init_StructG gGameWork;
struct a05S04DemoWaitBattle_StructGlobal;
extern struct a05S04DemoWaitBattle_StructGlobal *D_8025DDB0;
#define G (*(struct obj084Init_StructG *)&gGameWork)

void obj084Init(struct obj084Init_StructO *arg0, struct obj084Init_StructP *arg1) {
    struct obj084Init_Sq sp38;

    if (evtFlagTest(0x128) != 0) {
        evtFlagClear(0x128);
        G.unk32 = 0x2AA;
        G.unk198 = 260.0f;
        G.unk19C = 0.0f;
        G.unk1A0 = 450.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp38 = *(struct obj084Init_Sq *)gSdataModelDobjDesc;
        sp38.b = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk9C = 0x2AA;
        arg0->unk90 = 202.0f;
        arg0->unk94 = 0.0f;
        arg0->unk98 = 348.0f;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        arg1->unk0->unk30->unk24 |= 0x400;
        arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
        arg1->unk0->unk30->unk4 = mathCosTbl13((s16)arg0->unk9C) * 46.0 + arg0->unk90;
        arg1->unk0->unk30->unk8 = arg0->unk94;
        arg1->unk0->unk30->unkC = arg0->unk98 - mathSinTbl13((s16)arg0->unk9C) * 46.0;
        arg1->unk0->unk30->unk12 = arg0->unk9C;
        arg1->unk0->unk30->unk4C = G.unkF32;
        arg1->unk0->unk30->unk4D = G.unkF33;
        arg1->unk0->unk30->unk4E = G.unkF34;
        arg1->unk0->unk30->unk4F = G.unkF35;
        G.unkF20 = 0x28;
        G.unkF21 = 0x28;
        G.unkF22 = 0x28;
        G.unkF23 = 0xFF;
        G.unkF24 = 0xFF;
        G.unkF25 = 0xFF;
        G.unkF26 = -0x28;
        G.unkF27 = 0x7D;
        G.unkF28 = 0x1E;
        G.unkF29 = 0x96;
        G.unkF2A = 0x64;
        G.unkF2B = 0x64;
        G.unkF2C = 0x64;
        G.unkF2D = 0;
        G.unkF2E = 0x5A;
        G.unkF32 = 0x16;
        G.unkF33 = 0xC;
        G.unkF34 = 0x1C;
        G.unkF35 = 0x7C;
        G.unk29C = 5.0f;
        G.unk2A0 = 500.0f;
        arg0->unkA4 = 205.0f;
        arg0->unkA8 = 355.0f;
        *(void **)&D_8025DDB0 = a05DemoCreateChild(265.0f, 0.0f, 458.0f, 0x2AA, 0x118, 0x128, 0x114, 0x2A);
        if (evtFlagTest(0x118) == 0) {
            gobjSetMidProc(arg0, a05S04DemoCamLine227);
            return;
        }
        gobjSetMidProc(arg0, a05S04DemoIdle);
    }
}
#undef a05S04DemoCamLine227
#undef a05S04DemoIdle

#define a05S04DemoCamLine227 a05S04DemoCamLine227__obj085Init
#define a05S04DemoIdle a05S04DemoIdle__obj085Init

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
struct obj085Init_StructO {
    u8 pad0[0x90];
    f32 unk90, unk94, unk98;
    u16 unk9C;
    u8 pad1[6];
    f32 unkA4, unkA8;
};
struct obj085Init_StructB {
    u8 pad0[0x4];
    f32 unk4, unk8, unkC;
    u8 pad1[2];
    u16 unk12;
    u8 pad2[0x24 - 0x14];
    u32 unk24;
    u8 pad3[0x30 - 0x28];
    void *unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
};
struct obj085Init_StructA { u8 pad[0x30]; struct obj085Init_StructB *unk30; };
struct obj085Init_StructP { struct obj085Init_StructA *unk0; };
extern void a05S04DemoCamLine227();
extern void a05S04DemoIdle();
#ifndef D_8025C908

#endif
#ifndef D_8025C90C

#endif
#ifndef D_8025C910

#endif

void obj085Init(struct obj084Init_StructO *arg0, struct obj084Init_StructP *arg1) {
    s32 sp38[4];
    if (evtFlagTest(0x129) != 0) {
        evtFlagClear(0x129);
        G.unk32 = 0x1D55;
        G.unk198 = -258.0f;
        G.unk19C = 0.0f;
        G.unk1A0 = 452.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        *(struct obj084Init_Sq *)sp38 = *(struct obj084Init_Sq *)gSdataModelDobjDesc;
        sp38[1] = 0x80000900;
        dobjCreate(arg0, sp38);
        gobjCollectDobjs(arg0);
        arg0->unk90 = -201.0f;
        arg0->unk94 = 0.0f;
        arg0->unk98 = 349.0f;
        arg0->unk9C = 0x1D55;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        arg1->unk0->unk30->unk24 |= 0x400;
        arg1->unk0->unk30->unk30 = (s32)gModelSetupDlLitFog | 0x40000000;
        arg1->unk0->unk30->unk4 = mathCosTbl13((s16)arg0->unk9C) * 46.0 + arg0->unk90;
        arg1->unk0->unk30->unk8 = arg0->unk94;
        arg1->unk0->unk30->unkC = arg0->unk98 - mathSinTbl13((s16)arg0->unk9C) * 46.0;
        arg1->unk0->unk30->unk12 = arg0->unk9C;
        arg1->unk0->unk30->unk4C = G.unkF32;
        arg1->unk0->unk30->unk4D = G.unkF33;
        arg1->unk0->unk30->unk4E = G.unkF34;
        arg1->unk0->unk30->unk4F = G.unkF35;
        G.unkF22 = 0x46;
        G.unkF20 = 0x64;
        G.unkF21 = 0x64;
        G.unkF23 = 1;
        G.unkF24 = 0x50;
        G.unkF25 = 0xFF;
        *(u8 *)&G.unkF26 = 0xB;
        G.unkF27 = 0x19;
        G.unkF28 = 0xB;
        G.unkF29 = 0x9D;
        G.unkF2A = 0x50;
        G.unkF2B = 0xFF;
        G.unkF2C = -0xB;
        G.unkF2D = -0x22;
        G.unkF2E = 0x25;
        G.unkF32 = 0x3C;
        G.unkF33 = 0x14;
        G.unkF34 = 0x32;
        G.unkF35 = 0xAA;
        G.unk29C = 5.0f;
        G.unk2A0 = 500.0f;
        arg0->unkA4 = -205.0f;
        arg0->unkA8 = 355.0f;
        D_8025DDB0 = a05DemoCreateChild((-263.0f), 0.0f, 459.0f, 0x1D55, 0x119, 0x129, 0x115, 0x2A);
        if (evtFlagTest(0x119) == 0) {
            gobjSetMidProc(arg0, a05S04DemoCamLine227);
            return;
        }
        gobjSetMidProc(arg0, (void *)a05S04DemoIdle);
    }
}
#undef a05S04DemoCamLine227
#undef a05S04DemoIdle


void obj086Init(struct obj084Init_StructO *arg0, struct obj084Init_StructP *arg1) {
    struct obj084Init_Sq sp38;

    if (evtFlagTest(0x12A) != 0) {
        evtFlagClear(0x12A);
        G.unk32 = 0x12AA;
        G.unk198 = -260.0f;
        G.unk19C = 0.0f;
        G.unk1A0 = -452.0f;
    }
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp38 = *(struct obj084Init_Sq *)gSdataModelDobjDesc;
        sp38.b = 0x80000900;
        dobjCreate(arg0, &sp38);
        gobjCollectDobjs(arg0);
        arg0->unk90 = -201.0f;
        arg0->unk94 = 0.0f;
        arg0->unk98 = (-349.0f);
        arg0->unk9C = 0x12AA;
        objSetDobjKindModel(arg0, 0, 0x30A, 0);
        arg1->unk0->unk30->unk24 |= 0x400;
        arg1->unk0->unk30->unk30 = (u32)gModelSetupDlLitFog | 0x40000000;
        arg1->unk0->unk30->unk4 = mathCosTbl13(arg0->unk9C) * 46.0 + arg0->unk90;
        arg1->unk0->unk30->unk8 = arg0->unk94;
        arg1->unk0->unk30->unkC = arg0->unk98 - mathSinTbl13(arg0->unk9C) * 46.0;
        arg1->unk0->unk30->unk12 = arg0->unk9C;
        arg1->unk0->unk30->unk4C = G.unkF32;
        arg1->unk0->unk30->unk4D = G.unkF33;
        arg1->unk0->unk30->unk4E = G.unkF34;
        arg1->unk0->unk30->unk4F = G.unkF35;
        G.unkF20 = 0x28;
        G.unkF21 = 0x28;
        G.unkF22 = 0x28;
        G.unkF23 = 0xFF;
        G.unkF24 = 0xFF;
        G.unkF25 = 0xFF;
        G.unkF26 = -0x28;
        G.unkF27 = 0x7D;
        G.unkF28 = 0x1E;
        G.unkF29 = 0x96;
        G.unkF2A = 0x64;
        G.unkF2B = 0x64;
        G.unkF2C = 0x64;
        G.unkF2D = 0;
        G.unkF2E = 0x5A;
        G.unkF32 = 0x16;
        G.unkF33 = 0xC;
        G.unkF34 = 0x1C;
        G.unkF35 = 0x7C;
        G.unk29C = 5.0f;
        G.unk2A0 = 500.0f;
        arg0->unkA4 = -205.0f;
        arg0->unkA8 = (-355.0f);
        D_8025DDB0 = a05DemoCreateChild(-264.0f, 0.0f, -459.0f, 0x12AA, 0x11A, 0x12A, 0x116, 0x2A);
        if (evtFlagTest(0x11A) == 0) {
            gobjSetMidProc(arg0, a05S04DemoCamLine227);
            return;
        }
        gobjSetMidProc(arg0, a05S04DemoIdle);
    }
}


#define HH80245A80 (*(struct obj085Init_StructG *)&gGameWork)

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
#undef HH80245A80

/* Readonly diagnostics, formerly _ro_a05S04DemoCamLine227.s. */
const u8 D_8025C890[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s04demo.c";

struct a05S04DemoCamLine227_Struct { u8 pad[0x9C]; s16 unk9C; u8 pad2[2]; f32 unkA0; f32 unkA4; f32 unkA8; };
struct a05S04DemoCamLine227_Struct3 { u8 pad[4]; f32 unk4; u8 pad2[4]; f32 unkC; };
struct a05S04DemoCamLine227_Struct2 { u8 pad[0x2C]; struct a05S04DemoCamLine227_Struct3 *unk2C; };
extern struct a05S04DemoCamLine227_Struct2 *D_801BBCD0;

#undef a05S04DemoPlayerAct4
#define D_801BBCD0 D_801BBCD0__a05S04DemoCamLine227
#define D_8025C890 D_8025C890__a05S04DemoCamLine227
#define obj085Init_StructA obj085Init_StructA__a05S04DemoCamLine227
#define obj085Init_StructB obj085Init_StructB__a05S04DemoCamLine227
#define obj085Init_StructP obj085Init_StructP__a05S04DemoCamLine227
#define a05S04DemoCamLine227_Struct a05S04DemoCamLine227_Struct__a05S04DemoCamLine227
#define a05S04DemoCamLine227_Struct2 a05S04DemoCamLine227_Struct2__a05S04DemoCamLine227
#define a05S04DemoCamLine227_Struct3 a05S04DemoCamLine227_Struct3__a05S04DemoCamLine227
#define a05S04DemoPlayerAct4 a05S04DemoPlayerAct4__a05S04DemoCamLine227
#define a05S04DemoPlayerAct4_StructO a05S04DemoPlayerAct4_StructO__a05S04DemoCamLine227
struct obj085Init_StructB {
    u8 pad0[0x4];
    f32 unk4, unk8, unkC;
    u8 pad1[2];
    u16 unk12;
    u8 pad2[0x24 - 0x14];
    u32 unk24;
    u8 pad3[0x30 - 0x28];
    void *unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
};
struct obj085Init_StructA { u8 pad[0x30]; struct obj085Init_StructB *unk30; };
struct obj085Init_StructP { struct obj085Init_StructA *unk0; };
struct a05S04DemoPlayerAct4_StructO {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84;
    u16 unk86;
    s16 unk88;
    u8 pad2[0x90 - 0x8A];
    f32 unk90, unk94, unk98;
    u16 unk9C;
    u8 pad3[2];
    f32 unkA0;
};
void a05S04DemoPlayerAct4(struct a05S04DemoPlayerAct4_StructO *arg0, struct obj085Init_StructP *arg1);


struct a05S04DemoCamLine227_Struct { u8 pad[0x9C]; s16 unk9C; u8 pad2[2]; f32 unkA0; f32 unkA4; f32 unkA8; };
struct a05S04DemoCamLine227_Struct3 { u8 pad[4]; f32 unk4; u8 pad2[4]; f32 unkC; };
struct a05S04DemoCamLine227_Struct2 { u8 pad[0x2C]; struct a05S04DemoCamLine227_Struct3 *unk2C; };
extern struct a05S04DemoCamLine227_Struct2 *D_801BBCD0;
extern u8 D_8025C890[];

void a05S04DemoCamLine227(struct a05S04DemoCamLine227_Struct *arg0, s32 arg1)
{
    s32 i;
    s16 a;
    s32 t;

    for (i = -0x28; i != 0x2C; i += 4) {
        {
            f32 f = (f32)i;
            if (func_801C3D20(arg0->unkA4 - mathCosTbl13(arg0->unk9C) * f, mathSinTbl13(arg0->unk9C) * f + arg0->unkA8, 3.0f) != 0) {
                func_801C3B2C(2);
                func_801C3B10(1);
                t = (s16)((u16)arg0->unk9C - 0x2AA) & 0x1FFF;
                a = t;
                camera_changeEX(D_8025C890, 0x227, arg0, 0, 1, 0.0f,
                    mathSinTbl13(a) * 30.0f + D_801BBCD0->unk2C->unk4, 2.0f,
                    mathCosTbl13(a) * 30.0f + D_801BBCD0->unk2C->unkC, 0.0f,
                    D_801BBCD0->unk2C->unk4, 15.0f, D_801BBCD0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
                arg0->unkA0 = 0.0f;
                sndPlayMusic(0x44);
                sndPlay(0x12F);
                D_802588F0 = 0;
                gobjSetMidProc(arg0, a05S04DemoPlayerAct4);
                return;
            }
        }
    }
}
#undef D_801BBCD0
#undef D_8025C890
#undef obj085Init_StructA
#undef obj085Init_StructB
#undef obj085Init_StructP
#undef a05S04DemoCamLine227_Struct
#undef a05S04DemoCamLine227_Struct2
#undef a05S04DemoCamLine227_Struct3
#undef a05S04DemoPlayerAct4
#undef a05S04DemoPlayerAct4_StructO
#define a05S04DemoPlayerAct4 a05S04DemoPlayerAct4__decl

#undef a05S04DemoPlayerAct4
#undef G
/* Readonly diagnostics, formerly _ro_a05S04DemoPlayerAct4.s. */
const u8 D_8025C8C8[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s04demo.c";

#define gGameWork gGameWork__a05S04DemoPlayerAct4
#define D_801BBCD8 D_801BBCD8__a05S04DemoPlayerAct4
#define D_8025C8C8 D_8025C8C8__a05S04DemoPlayerAct4
#define kindGetAddr kindGetAddr__a05S04DemoPlayerAct4
#define func_801C2FF8 func_801C2FF8__a05S04DemoPlayerAct4
#define obj084Init_StructG obj084Init_StructG__a05S04DemoPlayerAct4
#define obj085Init_StructA obj085Init_StructA__a05S04DemoPlayerAct4
#define obj085Init_StructB obj085Init_StructB__a05S04DemoPlayerAct4
#define obj085Init_StructG obj085Init_StructG__a05S04DemoPlayerAct4
#define obj085Init_StructP obj085Init_StructP__a05S04DemoPlayerAct4
#define a05S04DemoPlayerAct1 a05S04DemoPlayerAct1__a05S04DemoPlayerAct4
#define G (*(struct obj084Init_StructG *)&gGameWork)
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
struct obj084Init_StructG {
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
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25;
    s8 unkF26;
    u8 unkF27, unkF28, unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E;
    u8 padF2F[3];
    u8 unkF32, unkF33, unkF34, unkF35;
};
#define G (*(struct obj084Init_StructG *)&gGameWork)
extern s32 kindGetAddr(s32, s32);
extern s32 func_801C2FF8(void);
struct obj085Init_StructB {
    u8 pad0[0x4];
    f32 unk4, unk8, unkC;
    u8 pad1[2];
    u16 unk12;
    u8 pad2[0x24 - 0x14];
    u32 unk24;
    u8 pad3[0x30 - 0x28];
    void *unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
};
struct obj085Init_StructA { u8 pad[0x30]; struct obj085Init_StructB *unk30; };
struct obj085Init_StructP { struct obj085Init_StructA *unk0; };
struct a05S06DemoPlayerAct4_StructTransform {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct a05S06DemoPlayerAct4_StructGlobal {
    u8 pad[0x2C];
    struct a05S06DemoPlayerAct4_StructTransform *unk2C;
};


struct a05S04DemoPlayerAct4_StructO {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84;
    u16 unk86;
    s16 unk88;
    u8 pad2[0x90 - 0x8A];
    f32 unk90, unk94, unk98;
    u16 unk9C;
    u8 pad3[2];
    f32 unkA0;
};
struct a05S04DemoPlayerAct4_StructParams {
    s16 flag;
    s32 value;
    f32 scale;
    s16 duration;
};
struct a05S04DemoPlayerAct4_StructT {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct a05S04DemoPlayerAct4_StructG {
    u8 pad[0x2C];
    struct a05S04DemoPlayerAct4_StructT *unk2C;
};
extern struct a05S06DemoPlayerAct4_StructGlobal *D_801BBCD8;
void a05S04DemoPlayerAct1();
extern const u8 D_8025C8C8[];
#define G ((struct a05S04DemoPlayerAct4_StructG *) D_801BBCD8)

#undef D_801BBCD8
#undef D_8025C8C8
#undef kindGetAddr
#undef func_801C2FF8
#undef a05S04DemoPlayerAct1
#define D_801BBCD8 D_801BBCD8__a05S04DemoPlayerAct4_ff193518
#define D_8025C8C8 D_8025C8C8__a05S04DemoPlayerAct4_ff193518
#define kindGetAddr kindGetAddr__a05S04DemoPlayerAct4_ff193518
#define func_801C2FF8 func_801C2FF8__a05S04DemoPlayerAct4_ff193518
#define a05S04DemoPlayerAct4_StructG a05S04DemoPlayerAct4_StructG__a05S04DemoPlayerAct4_ff193518
#define a05S04DemoPlayerAct4_StructO a05S04DemoPlayerAct4_StructO__a05S04DemoPlayerAct4_ff193518
#define a05S04DemoPlayerAct4_StructParams a05S04DemoPlayerAct4_StructParams__a05S04DemoPlayerAct4_ff193518
#define a05S04DemoPlayerAct4_StructT a05S04DemoPlayerAct4_StructT__a05S04DemoPlayerAct4_ff193518
#define a05S04DemoPlayerAct1 a05S04DemoPlayerAct1__a05S04DemoPlayerAct4_ff193518
#define a05S04DemoPlayerAct1_Struct a05S04DemoPlayerAct1_Struct__a05S04DemoPlayerAct4_ff193518
struct a05S04DemoPlayerAct1_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void a05S04DemoPlayerAct1(struct a05S04DemoPlayerAct1_Struct *arg0, s32 arg1);


struct a05S04DemoPlayerAct4_StructO {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84;
    u16 unk86;
    s16 unk88;
    u8 pad2[0x90 - 0x8A];
    f32 unk90, unk94, unk98;
    u16 unk9C;
    u8 pad3[2];
    f32 unkA0;
};
struct a05S04DemoPlayerAct4_StructB {
    u8 pad0[0x4];
    f32 unk4, unk8, unkC;
};
struct a05S04DemoPlayerAct4_StructA { u8 pad[0x30]; struct a05S04DemoPlayerAct4_StructB *unk30; };
struct a05S04DemoPlayerAct4_StructP { struct a05S04DemoPlayerAct4_StructA *unk0; };
struct a05S04DemoPlayerAct4_StructParams {
    s16 flag;
    s32 value;
    f32 scale;
    s16 duration;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct a05S04DemoPlayerAct4_StructT {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct a05S04DemoPlayerAct4_StructG {
    u8 pad[0x2C];
    struct a05S04DemoPlayerAct4_StructT *unk2C;
};
extern struct a05S04DemoPlayerAct4_StructG *D_801BBCD8;
extern s32 kindGetAddr(s32, s32);
extern s32 func_801C2FF8(void);
extern u8 D_8025C8C8[];

void a05S04DemoPlayerAct4(struct a05S04DemoPlayerAct4_StructO *arg0, struct a05S04DemoPlayerAct4_StructP *arg1) {
    struct a05S04DemoPlayerAct4_StructParams sp60;

    if ((D_802588F0 == 0) && (func_801C2FF8() != 0)) {
        sp60.flag = 0x1000;
        sp60.value = 0x03480042;
        sp60.scale = 3.0f;
        func_801C2F0C(4, &sp60);
        D_802588F0 = 1;
    }
    arg1->unk0->unk30->unk4 = (f32) ((f64) arg1->unk0->unk30->unk4 - (f64) mathCosTbl13(arg0->unk9C));
    arg1->unk0->unk30->unkC += (f64) mathSinTbl13(arg0->unk9C);
    arg0->unkA0 = (f32) ((f64) arg0->unkA0 + 1.0);
    if ((f64) arg0->unkA0 >= 46.0) {
        camera_changeEX(D_8025C8C8, 0x24B, arg0, 2, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk2C = 0x800;
        arg0->unk74 = kindGetAddr(0x30A, 1);
        arg0->unk84 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = arg0->unk90;
        arg0->unk7C = arg0->unk94;
        arg0->unk80 = arg0->unk98;
        arg0->unk86 = arg0->unk9C;
        arg1->unk0->unk30->unk4 = arg0->unk90;
        arg1->unk0->unk30->unkC = arg0->unk98;
        sp60.flag = 0;
        sp60.value = 0x01680041;
        sp60.scale = 1.0f;
        sp60.duration = 0x14;
        func_801C2F0C(3, &sp60);
        gobjSetMidProc(arg0, a05S04DemoPlayerAct1);
    }
}
#undef D_801BBCD8
#undef D_8025C8C8
#undef kindGetAddr
#undef func_801C2FF8
#undef a05S04DemoPlayerAct4_StructG
#undef a05S04DemoPlayerAct4_StructO
#undef a05S04DemoPlayerAct4_StructParams
#undef a05S04DemoPlayerAct4_StructT
#undef a05S04DemoPlayerAct1
#undef a05S04DemoPlayerAct1_Struct
#define D_801BBCD8 D_801BBCD8__a05S04DemoPlayerAct4
#define D_8025C8C8 D_8025C8C8__a05S04DemoPlayerAct4
#define kindGetAddr kindGetAddr__a05S04DemoPlayerAct4
#define func_801C2FF8 func_801C2FF8__a05S04DemoPlayerAct4
#define a05S04DemoPlayerAct1 a05S04DemoPlayerAct1__a05S04DemoPlayerAct4
#undef G
#undef gGameWork
#undef D_801BBCD8
#undef D_8025C8C8
#undef kindGetAddr
#undef func_801C2FF8
#undef obj084Init_StructG
#undef obj085Init_StructA
#undef obj085Init_StructB
#undef obj085Init_StructG
#undef obj085Init_StructP
#undef a05S04DemoPlayerAct1
#define G (*(struct obj084Init_StructG *)&gGameWork)
#define a05S04DemoPlayerAct4 a05S04DemoPlayerAct4__decl

#define a05S04DemoWaitBattle a05S04DemoWaitBattle__a05S04DemoPlayerAct1

struct a05S04DemoPlayerAct1_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

extern void a05S04DemoWaitBattle();

void a05S04DemoPlayerAct1(struct a05S04DemoPlayerAct1_Struct *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        func_801C2F0C(1, 0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, a05S04DemoWaitBattle);
    }
}
#undef a05S04DemoWaitBattle

#define D_8025DDB0 D_8025DDB0__a05S04DemoWaitBattle
#define a05S04DemoIdle a05S04DemoIdle__a05S04DemoWaitBattle

typedef struct a05S04DemoWaitBattle_StructGlobal {
    u8 pad[0xA2];
    u16 unkA2;
} a05S04DemoWaitBattle_StructGlobal;

typedef struct a05S04DemoWaitBattle_StructObj {
    u8 pad[0x3C];
    u16 unk3C;
} a05S04DemoWaitBattle_StructObj;

extern a05S04DemoWaitBattle_StructGlobal *D_8025DDB0;
extern void a05S04DemoIdle(s32 arg0, s32 arg1);

void a05S04DemoWaitBattle(a05S04DemoWaitBattle_StructObj *arg0, s32 arg1)
{
  if (evtFlagTest(D_8025DDB0->unkA2) == 0)
  {
    return;
  }
  if (battleIsActive() == 1)
  {
    return;
  }
  if (arg0->unk3C++ >= 0x1E)
  {
    gobjSetMidProc(arg0, a05S04DemoIdle);
  }
}
#undef D_8025DDB0
#undef a05S04DemoIdle


void a05S04DemoIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

