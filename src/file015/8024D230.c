#include "common.h"

#define obj067Message1 obj067Message1__obj067Init
#define obj067Idle obj067Idle__obj067Init
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(s32);
void obj067Message1(void *arg0, void *arg1);

/* Forward declarations needed because this function sits before obj067Message1 in the file. */
struct obj067Message1_Arg;

extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern void obj067Idle();

typedef struct obj067Init_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj067Init_Arg0;
void obj067Init(struct obj067Message1_Arg *arg0, s32 arg1) {
    if (objStructStart(arg0, (void *)objCommonDestruct) != 0) {
        if (evtFlagTest(0x7E) != 0) {
            gobjSetMidProc(arg0, (void *)obj067Idle);
            return;
        }
        ((obj067Init_Arg0 *)arg0)->unk3C = 0;
        gobjSetMidProc(arg0, (void *)obj067Message1);
    }
}
#undef obj067Message1
#undef obj067Idle

#define obj067PlayerAct2 obj067PlayerAct2__obj067Message1

struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};

struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};

extern s32 gobjCreateChild(void *, void *);
extern void msgStart(void *);
extern void evtFlagSet(s32);
extern void evtFlagClear(s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void hudHpHide(void);
extern void obj067PlayerAct2(s32 arg0, s32 arg1);
extern struct obj067Message1_Top gGameWork;
extern u8 D_802541F4[];
extern u8 D_802542B0[];
extern s32 D_8025A2E0;

typedef struct obj067Message1_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj067Message1_Arg0;
void obj067Message1(obj067Message1_Arg0 *arg0, void *arg1) {
    if ((func_801C3D20(540.0f, -60.0f, 25.0f) != 0) || (func_801C3D20(560.0f, -100.0f, 25.0f) != 0)) {
        evtFlagSet(0x7E);
        evtFlagClear(0x73);
        evtFlagClear(0x77);
        D_8025A2E0 = gobjCreateChild(arg0, D_802541F4);
        gGameWork.unkDC->unk40 = 0.0f;
        gGameWork.unkDC->unk48 = 0.0f;
        func_801C3B2C(2);
        func_801C3B10(1);
        msgStart(D_802542B0);
        arg0->unk3C = 0;
        hudHpHide();
        gobjSetMidProc(arg0, obj067PlayerAct2);
    }
}
#undef obj067PlayerAct2

/* Readonly diagnostics, formerly D_80259830.s. */
const u8 D_80259830[0x20] =
    "\245\250\245\352\245\242\243\263\241\335\243\270\245\261\245\323\245\363\304\251\310\257\243\265\245\307\245\342\n\000\000";

#define obj067PlayerAct5 obj067PlayerAct5__obj067PlayerAct2

typedef struct obj067PlayerAct2_Struct {
    f32 v[3];
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    s16 e;
    u8 pad[4];
} obj067PlayerAct2_Struct;

s32 msgIsDone();
extern s32 func_801C2F0C(u16, void *);
s32 func_801C2FF8();

extern u8 obj067PlayerAct5[];

void obj067PlayerAct2(s32 arg0, s32 arg1) {
    obj067PlayerAct2_Struct sp18;

    if ((func_801C2FF8() != 0) && (msgIsDone() != 0)) {
        sp18.v[0] = 593.099976f;
        sp18.v[1] = (-82.3000031f);
        sp18.v[2] = 0.0f;
        sp18.a = 0x1100;
        sp18.b = 0x0168003F;
        sp18.c = 1.0f;
        sp18.d = 0;
        sp18.e = 0xFA;
        func_801C2F0C(2, (f32 *)&sp18);
        gobjSetMidProc(arg0, obj067PlayerAct5);
    }
}
#undef obj067PlayerAct5

/* Readonly diagnostics, formerly _ro_obj067PlayerAct5.s. */
const u8 D_80259850[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo2.c\000\000\000";

#define gGameWork gGameWork__obj067PlayerAct5
#define func_801C2F0C func_801C2F0C__obj067PlayerAct5
#define obj067Message1_Sub obj067Message1_Sub__obj067PlayerAct5
#define obj067Message1_Top obj067Message1_Top__obj067PlayerAct5
#define obj067WaitCue obj067WaitCue__obj067PlayerAct5
struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};
extern struct obj067Message1_Top gGameWork;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj067WaitCue(void *arg0, void *arg1);

extern s32 func_801C2F0C(s32, void *);

typedef struct obj067PlayerAct5_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x12];
} obj067PlayerAct5_Struct;

typedef struct obj067PlayerAct5_Struct2 {
    u8 pad[0x1E8];
    f32 unk1E8;
    f32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj067PlayerAct5_Struct2;
extern s32 func_801C3044();
extern const u8 D_80259850[];

void obj067PlayerAct5(void *arg0, s32 arg1) {
    obj067PlayerAct5_Struct sp50;

    if (func_801C3044() == 0) {
        sp50.a = 0x1100;
        sp50.b = 0x0348007A;
        sp50.d = 0x14;
        sp50.c = 10.0f;
        func_801C2F0C(5, (f32 *)&sp50);
        ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1E8 = 577.5f;
        ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1EC = -117.0f;
        ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1F0 = (-118.199997f);
        ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1F4 = 592.400024f;
        ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1F8 = (-123.599998f);
        ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1FC = (-41.5999985f);
        camera_changeEX(D_80259850, 0x14B, arg0, 0, 1, 0.0f,
                      ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1E8,
                      ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1EC,
                      ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1F0, 0.0f,
                      ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1F4,
                      ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1F8,
                      ((obj067PlayerAct5_Struct2 *)&gGameWork)->unk1FC, 0.0f, 35.0f, -1, -1);
        evtFlagSet(0x73);
        gobjSetMidProc(arg0, obj067WaitCue);
    }
}
#undef gGameWork
#undef func_801C2F0C
#undef obj067Message1_Sub
#undef obj067Message1_Top
#undef obj067WaitCue

#define obj067PlayerAct1 obj067PlayerAct1__obj067WaitCue

struct obj067WaitCue_Inner {
    u8 pad[0x12];
    s16 unk12;
};
struct obj067WaitCue_Struct {
    u8 pad[0x2C];
    struct obj067WaitCue_Inner *unk2C;
};
extern s16 mathAngleLerp(s16, s32, f32);
extern void obj067PlayerAct1();
extern struct obj067WaitCue_Struct *D_801BBCD0;

void obj067WaitCue(void *arg0, void *arg1) {
    D_801BBCD0->unk2C->unk12 = mathAngleLerp(D_801BBCD0->unk2C->unk12, 0, 0.05f);
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, (void *)obj067PlayerAct1);
    }
}
#undef obj067PlayerAct1

/* Readonly diagnostics, formerly _ro_obj067PlayerAct1.s. */
const u8 D_80259890[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo2.c\000\000\000";
const u8 D_802598D0[0x58] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo2.c\000\000\000\000"
    "\245\261\245\323\245\363\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310\n";

#define gGameWork gGameWork__obj067PlayerAct1
#define obj067Message1_Sub obj067Message1_Sub__obj067PlayerAct1
#define obj067Message1_Top obj067Message1_Top__obj067PlayerAct1
#define obj067Idle obj067Idle__obj067PlayerAct1
struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};
extern struct obj067Message1_Top gGameWork;
extern void obj067Idle();

extern const u8 D_80259890[];
extern const u8 D_802598D0[];

extern void hudHpShow();
struct obj067PlayerAct1_Struct_P { u8 pad[0x2C]; struct obj067PlayerAct1_Struct_T *unk2C; };
struct obj067PlayerAct1_Struct_T { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj067PlayerAct1_Struct_G {
    u8 pad[0xE0];
    struct obj067PlayerAct1_Struct_P *unkE0;
    u8 pad2[0x104];
    f32 unk1E8, unk1EC, unk1F0, unk1F4, unk1F8, unk1FC;
};
#define G (*(struct obj067PlayerAct1_Struct_G *)&gGameWork)

void obj067PlayerAct1(void *arg0, s32 arg1) {
    G.unk1E8 += (G.unkE0->unk2C->unk4 - G.unk1E8) * 0.2;
    G.unk1EC += ((G.unkE0->unk2C->unk8 + 20.0f) - G.unk1EC) * 0.2;
    G.unk1F0 += ((G.unkE0->unk2C->unkC - 40.0f) - G.unk1F0) * 0.2;
    G.unk1F4 += (G.unkE0->unk2C->unk4 - G.unk1F4) * 0.3;
    G.unk1F8 += ((G.unkE0->unk2C->unk8 + 17.0f) - G.unk1F8) * 0.3;
    G.unk1FC += (G.unkE0->unk2C->unkC - G.unk1FC) * 0.3;
    camera_changeEX(D_80259890, 0x16F, arg0, 0, 1, 0.0f, G.unk1E8, G.unk1EC, G.unk1F0, 0.0f, G.unk1F4, G.unk1F8, G.unk1FC, 0.0f, 35.0f, -1, -1);
    if ((s32)((G.unkE0->unk2C->unk4 < G.unk1E8) ? -(G.unkE0->unk2C->unk4 - G.unk1E8) : (G.unkE0->unk2C->unk4 - G.unk1E8)) == 0) {
        camera_changeEX(D_802598D0, 0x175, arg0, 2, 1, 0.0f, G.unk1E8, G.unk1EC, G.unk1F0, 0.0f, G.unk1F4, G.unk1F8, G.unk1FC, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        hudHpShow();
        gobjSetMidProc(arg0, obj067Idle);
    }
}
#undef gGameWork
#undef obj067Message1_Sub
#undef obj067Message1_Top
#undef obj067Idle


void obj067Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj067ChildAModelPlay obj067ChildAModelPlay__obj067ChildACreateModels
extern s32 D_8025A2E4;
void obj067ChildAModelPlay(void *arg0, s32 arg1);

struct obj067ChildAInit_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad3[8];
    void *unk30;
    u8 pad4[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct obj067ChildAInit_Top {
    u8 pad[0x30];
    struct obj067ChildAInit_Sub *unk30;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern s32 motionModelCreate(s32);
struct obj067ChildAInit_Words {
    s32 w0;
    s32 w1;
    s32 w2;
    s32 w3;
};

extern struct obj067ChildAInit_Words gSdataModelDobjDesc;
extern u8 D_80254260[];

void obj067ChildAInit(s32 arg0, struct obj067ChildAInit_Top **arg1) {
    struct obj067ChildAInit_Words sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.w1 = 0x80000C00;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 1);
    (*arg1)->unk30->unk30 = D_80254260;
    (*arg1)->unk30->unk24 = 0x100;
    (*arg1)->unk30->unk4 = -600.0f;
    (*arg1)->unk30->unk8 = 0.0f;
    (*arg1)->unk30->unkC = -20.0f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = 1.0f;
    (*arg1)->unk30->unk20 = 1.0f;
    D_8025A2E4 = motionModelCreate(0x30);
    gobjSetMidProc((void *) arg0, (void *) obj067ChildAModelPlay);
}
#undef obj067ChildAModelPlay

#define obj067ChildAWaitCue obj067ChildAWaitCue__obj067ChildAModelPlay
/* context.h declaration lines this function uses, needed before the file's own declarations. */
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern void obj067ChildAWaitCue();

extern s32 motionModelIsValid(s32);
extern s32 motionModelSetRotY(void *, u16);
extern u8 D_80254208[];

typedef struct obj067ChildAModelPlay_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj067ChildAModelPlay_Arg0;
void obj067ChildAModelPlay(obj067ChildAModelPlay_Arg0 *arg0, s32 arg1) {
    if (motionModelIsValid(D_8025A2E4) != 0) {
        motionModelSetPos(D_8025A2E4, 590.8f, 3.7e+02f, 110.7f);
        motionModelSetRotY(D_8025A2E4, 0x1000);
        motionModelPlay(D_8025A2E4, D_80254208);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, &obj067ChildAWaitCue);
    }
}
#undef obj067ChildAWaitCue

#define obj067ChildAMessage1 obj067ChildAMessage1__obj067ChildAWaitCue

struct obj067ChildAWaitCue_Struct {
    u8 pad[0x90];
    s16 unk90;
};

extern s32 motionModelBlend(void *, void *, u16);
extern void obj067ChildAMessage1();
extern u8 D_80254214[];

void obj067ChildAWaitCue(struct obj067ChildAWaitCue_Struct *arg0, s32 arg1) {
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        motionModelBlend(D_8025A2E4, D_80254214, 0x14);
        motionModelSetPos(D_8025A2E4, 590.8f, -1.3e+02f, 110.7f);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildAMessage1);
    }
}
#undef obj067ChildAMessage1

/* Readonly diagnostics, formerly _ro_obj067ChildAMessage1.s. */
const u8 D_80259928[0x80] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo2.c\000\000\000\000"
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo2.c\000\000\000";

#define gGameWork gGameWork__obj067ChildAMessage1
#define obj067Message1_Sub obj067Message1_Sub__obj067ChildAMessage1
#define obj067Message1_Top obj067Message1_Top__obj067ChildAMessage1
#define obj067PlayerAct1_Struct_G obj067PlayerAct1_Struct_G__obj067ChildAMessage1
#define obj067PlayerAct1_Struct_P obj067PlayerAct1_Struct_P__obj067ChildAMessage1
#define obj067PlayerAct1_Struct_T obj067PlayerAct1_Struct_T__obj067ChildAMessage1
#define obj067ChildAMessage2 obj067ChildAMessage2__obj067ChildAMessage1
extern u8 D_8025422C[];
extern u8 D_802545D4[];
struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};
extern struct obj067Message1_Top gGameWork;
struct obj067PlayerAct1_Struct_T { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj067PlayerAct1_Struct_P { u8 pad[0x2C]; struct obj067PlayerAct1_Struct_T *unk2C; };
struct obj067PlayerAct1_Struct_G {
    u8 pad[0xE0];
    struct obj067PlayerAct1_Struct_P *unkE0;
    u8 pad2[0x104];
    f32 unk1E8, unk1EC, unk1F0, unk1F4, unk1F8, unk1FC;
};
#define G (*(struct obj067PlayerAct1_Struct_G *)&gGameWork)
extern s32 motionModelIsBusy(s32);
extern void obj067ChildAMessage2();


typedef struct obj067ChildAMessage1_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj067ChildAMessage1_Struct;
extern void msgStartIfIdle(void *);
extern u8 D_80254220[];
extern u8 D_80254238[];
extern u8 D_802542F0[];
extern u8 D_8025438C[];
extern u8 gObj067ChildAMsgBrilliant[];
extern u8 D_802544D4[];
extern const u8 D_80259928[];

void obj067ChildAMessage1(obj067ChildAMessage1_Struct *arg0, s32 arg1) {
    if (motionModelIsBusy(D_8025A2E4) == 0 && msgIsDone() != 0) {
        switch (arg0->unk90++) {
        case 0:
            motionModelPlay(D_8025A2E4, D_80254214);
            msgStart(D_802542F0);
            return;
        case 1:
            motionModelPlay(D_8025A2E4, D_8025422C);
            msgStartIfIdle(D_8025438C);
            return;
        case 2:
            motionModelPlay(D_8025A2E4, D_80254220);
            msgStartIfIdle(gObj067ChildAMsgBrilliant);
            return;
        case 3:
            motionModelPlay(D_8025A2E4, D_80254238);
            msgStartIfIdle(D_802544D4);
            return;
        case 4:
            G.unk1E8 = 593.6f;
            G.unk1EC = -120.0f;
            G.unk1F0 = 71.0f;
            G.unk1F4 = 584.1f;
            G.unk1F8 = -120.4f;
            G.unk1FC = 106.8f;
            camera_changeEX(D_80259928, 0x205, arg0, 0, 1, 0.0f,
                         G.unk1E8, G.unk1EC, G.unk1F0, 0.0f,
                         G.unk1F4, G.unk1F8, G.unk1FC, 0.0f,
                         35.0f, -1, -1);
            msgStart(D_802545D4);
            motionModelPlay(D_8025A2E4, D_8025422C);
            arg0->unk90 = 0;
            gobjSetMidProc(arg0, obj067ChildAMessage2);
            break;
        }
    }
}
#undef gGameWork
#undef obj067Message1_Sub
#undef obj067Message1_Top
#undef obj067PlayerAct1_Struct_G
#undef obj067PlayerAct1_Struct_P
#undef obj067PlayerAct1_Struct_T
#undef obj067ChildAMessage2

void func_8024DD1C(void) {}

#define obj067ChildACamLine26B obj067ChildACamLine26B__obj067ChildAFadeStart

typedef struct obj067ChildAFadeStart_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj067ChildAFadeStart_Struct;

extern void fadeStart(void *, s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern void obj067ChildACamLine26B();

void obj067ChildAFadeStart(obj067ChildAFadeStart_Struct *arg0, s32 arg1)
{
  s32 temp_v0;
  s32 cond;
  obj067ChildAFadeStart_Struct *new_var;
  new_var = arg0;
  temp_v0 = new_var->unk90;
  cond = (0, temp_v0 >= 0x17);
  arg0->unk90 = temp_v0 - -1;
  temp_v0 = 0xFF;
  if (cond != 0)
  {
    D_80089354 = 0;
    fadeStart(arg0, temp_v0, temp_v0, temp_v0, 0x14, 0, 1, 0);
    arg0->unk90 = 0;
    gobjSetMidProc(new_var, obj067ChildACamLine26B);
  }
}
#undef obj067ChildACamLine26B

/* Readonly diagnostics, formerly _ro_obj067ChildACamLine26B.s. */
const u8 D_802599A8[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo2.c\000\000\000";

#define gGameWork gGameWork__obj067ChildACamLine26B
#define obj067Message1_Sub obj067Message1_Sub__obj067ChildACamLine26B
#define obj067Message1_Top obj067Message1_Top__obj067ChildACamLine26B
#define obj067ChildAStartMessage obj067ChildAStartMessage__obj067ChildACamLine26B
struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};
extern struct obj067Message1_Top gGameWork;
struct obj067ChildAStartMessage_Struct {
    u8 pad[0x90];
    u16 unk90;
};


typedef struct obj067ChildACamLine26B_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj067ChildACamLine26B_Struct;
struct obj067ChildAStartMessage_Struct;
void obj067ChildAStartMessage(struct obj067ChildAStartMessage_Struct *arg0, s32 arg1);
extern const u8 D_802599A8[];

void obj067ChildACamLine26B(obj067ChildACamLine26B_Struct *arg0, s32 arg1) {
    u8 *b;
    f32 *f;

    if (arg0->unk90++ >= 0x19) {
        b = (u8 *)&gGameWork;
        f = (f32 *)&gGameWork;
        b[0xF20] = 0x75;
        b[0xF21] = 0x6C;
        b[0xF22] = 0x40;
        b[0xF23] = 0xFF;
        b[0xF24] = 0xB0;
        b[0xF25] = 0x80;
        b[0xF26] = 0;
        ((s8 *)b)[0xF27] = 0x40;
        b[0xF28] = 0;
        f[0x1E8 / 4] = 593.599976f;
        f[0x1EC / 4] = -120.0f;
        f[0x1F0 / 4] = 71.0f;
        f[0x1F4 / 4] = 584.099976f;
        f[0x1F8 / 4] = (-120.400002f);
        f[0x1FC / 4] = 106.800003f;
        camera_changeEX(D_802599A8, 0x26B, arg0, 0, 1, 0.0f, f[0x1E8 / 4], f[0x1EC / 4], f[0x1F0 / 4], 0.0f, f[0x1F4 / 4], f[0x1F8 / 4], f[0x1FC / 4], 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        fadeStart(arg0, 0xFF, 0xFF, 0xFF, 8, 0, 2, 0);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildAStartMessage);
    }
}
#undef gGameWork
#undef obj067Message1_Sub
#undef obj067Message1_Top
#undef obj067ChildAStartMessage

#define obj067ChildAStartMessage_Struct obj067ChildAStartMessage_Struct__obj067ChildAStartMessage
#define obj067ChildAMessage2 obj067ChildAMessage2__obj067ChildAStartMessage

struct obj067ChildAStartMessage_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void obj067ChildAMessage2();

void obj067ChildAStartMessage(struct obj067ChildAStartMessage_Struct *arg0, s32 arg1) {
    if (arg0->unk90++ >= 0x1C) {
        msgStart(D_802545D4);
        motionModelPlay(D_8025A2E4, D_8025422C);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildAMessage2);
    }
}
#undef obj067ChildAStartMessage_Struct
#undef obj067ChildAMessage2

/* Readonly diagnostics, formerly _ro_obj067ChildAMessage2.s. */
const u8 D_802599E8[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo2.c\000\000\000";
const u8 D_80259A28[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08provdemo2.c\000\000\000";

#define gGameWork gGameWork__obj067ChildAMessage2
#define obj067Message1_Sub obj067Message1_Sub__obj067ChildAMessage2
#define obj067Message1_Top obj067Message1_Top__obj067ChildAMessage2
#define obj067ChildAModelPlay2 obj067ChildAModelPlay2__obj067ChildAMessage2
struct obj067Message1_Sub {
    u8 pad[0x40];
    f32 unk40;
    u8 pad2[4];
    f32 unk48;
};
struct obj067Message1_Top {
    u8 pad[0xDC];
    struct obj067Message1_Sub *unkDC;
};
extern struct obj067Message1_Top gGameWork;
extern u8 D_80254250[];
typedef struct obj067ChildAModelPlay2_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj067ChildAModelPlay2_Struct;
void obj067ChildAModelPlay2(obj067ChildAModelPlay2_Struct *arg0, s32 arg1);


struct obj067ChildAMessage2_StructArg {
    u8 pad[0x90];
    u16 state;
};
struct obj067ChildAMessage2_StructCamera {
    u8 pad[0x1E8];
    f32 x, y, z, a, b, c;
};
extern u8 D_802546C4[];
extern u8 D_80254760[];
extern u8 D_802547D4[];
extern u8 D_80254864[];
extern u8 D_80254940[];
extern u8 D_802549F0[];
extern u8 D_80254244[];
extern const u8 D_802599E8[];
extern const u8 D_80259A28[];

void obj067ChildAMessage2(struct obj067ChildAMessage2_StructArg *arg0, s32 arg1)
{
    if (motionModelIsBusy(D_8025A2E4) != 0) return;
    if (msgIsDone() == 0) return;
    switch (arg0->state++) {
    case 0:
        motionModelPlay(D_8025A2E4, D_8025422C);
        msgStartIfIdle(D_802546C4);
        return;
    case 1:
        motionModelPlay(D_8025A2E4, D_8025422C);
        msgStartIfIdle(D_80254760);
        return;
    case 2:
        motionModelPlay(D_8025A2E4, D_8025422C);
        msgStartIfIdle(D_802547D4);
        return;
    case 3:
        motionModelPlay(D_8025A2E4, D_80254244);
        msgStartIfIdle(D_80254864);
        return;
    case 4:
        motionModelPlay(D_8025A2E4, D_80254214);
        msgStartIfIdle(D_80254940);
        return;
    case 5:
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->x = 591.0f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->y = (-117.699997f);
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->z = 91.6999969f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->a = 590.799988f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->b = (-115.400002f);
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->c = 110.0f;
        camera_changeEX(D_802599E8, 0x2BB, arg0, 0, 1, 0.0f,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->x,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->y,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->z, 0.0f,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->a,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->b,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->c, 0.0f, 35.0f, -1, -1);
        motionModelPlay(D_8025A2E4, D_80254238);
        msgStart(D_802549F0);
        return;
    case 6:
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->x = 577.5f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->y = -117.0f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->z = (-118.199997f);
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->a = 592.400024f;
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->b = (-123.599998f);
        ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->c = (-41.5999985f);
        camera_changeEX(D_80259A28, 0x2CD, arg0, 0, 1, 0.0f,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->x,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->y,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->z, 0.0f,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->a,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->b,
            ((struct obj067ChildAMessage2_StructCamera *)&gGameWork)->c, 0.0f, 35.0f, -1, -1);
        motionModelBlend(D_8025A2E4, D_80254250, 10);
        gobjSetMidProc(arg0, obj067ChildAModelPlay2);
        break;
    }
}
#undef gGameWork
#undef obj067Message1_Sub
#undef obj067Message1_Top
#undef obj067ChildAModelPlay2

#define obj067ChildAModelPlay2_Struct obj067ChildAModelPlay2_Struct__obj067ChildAModelPlay2
#define obj067ChildACue obj067ChildACue__obj067ChildAModelPlay2

typedef struct obj067ChildAModelPlay2_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj067ChildAModelPlay2_Struct;

extern void obj067ChildACue();
extern s32 motionModelAddRotY(void *, s16);

void obj067ChildAModelPlay2(obj067ChildAModelPlay2_Struct *arg0, s32 arg1) {
    motionModelAddRotY(D_8025A2E4, 0x71);
    if (motionModelIsBusy(D_8025A2E4) == 0) {
        motionModelPlay(D_8025A2E4, D_80254250);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj067ChildACue);
    }
}
#undef obj067ChildAModelPlay2_Struct
#undef obj067ChildACue

#define obj067ChildAIdle obj067ChildAIdle__obj067ChildACue

struct obj067ChildACue_Struct {
    u8 pad[0x90];
    u16 unk90;
};

extern void gobjDestroy(void *);
extern s32 motionModelDestroy();
extern s32 motionModelGetRotY(s32);
extern void obj067ChildAIdle(s32, s32);

void obj067ChildACue(struct obj067ChildACue_Struct *arg0, s32 arg1) {
    if (motionModelGetRotY(D_8025A2E4) < 0x1800) {
        motionModelAddRotY(D_8025A2E4, 0x71);
    }
    if (arg0->unk90++ >= 0x3C) {
        motionModelDestroy(D_8025A2E4);
        evtFlagSet(0x77);
        gobjDestroy(arg0);
        gobjSetMidProc(arg0, (void *)obj067ChildAIdle);
    }
}
#undef obj067ChildAIdle


void obj067ChildAIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

