#include "common.h"

#define obj031Main obj031Main__obj031Init

/* Exact context.h declarations for every name used here (the in-file build drops the #include,
   so these must appear in this function's own text). */
extern void gobjSetMidProc(void *, void *);
extern void gobjDestroy(void *);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objCommonDestruct(void *, s32);
extern s32 objStructStart(void *, void *);
extern s32 evtFlagTest(s32);
extern u8 gSdataModelDobjDesc[];
extern s32 D_801BBCD0;
/* Unprototyped form of the context.h prototype for obj031Main (compatible with it, and avoids
   pulling in its struct typedefs before this function). */
extern void obj031Main();

void obj031Init(s32 arg0, s32 arg1) {
    if (D_801BBCD0 != 0) {
        if (evtFlagTest(0x47) != 0) {
            gobjDestroy((void *) arg0);
        }
        if (objStructStart((void *) arg0, (void *) objCommonDestruct) != 0) {
            dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
            gobjCollectDobjs((void *) arg0);
            objSetDobjFromPlacement((void *) arg0, 0);
            gobjSetMidProc((void *) arg0, (void *) obj031Main);
        }
    }
}
#undef obj031Main

/* Readonly diagnostics, formerly D_8024A290.s. */
const u8 D_8024A290[0x18] =
    "ch 1\n\000\000\000"
    "ch 2\n\000\000\000"
    "ch 3\n\000\000";

#define obj031Rise obj031Rise__obj031Main

typedef struct obj031Main_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} obj031Main_StructC;

typedef struct obj031Main_StructB {
    u8 pad0[0x30];
    obj031Main_StructC *unk30;
} obj031Main_StructB;

typedef struct obj031Main_StructA {
    u8 pad0[0x24];
    obj031Main_StructB *unk24;
    u8 pad1[0x94 - 0x28];
    s16 unk94;
} obj031Main_StructA;

extern void sndPlay2(s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);

extern void obj031Rise();

void obj031Main(obj031Main_StructA *arg0, s32 arg1) {
    if (evtFlagTest(0x47) != 0) {
        objSetDobjKindModel(arg0, 0, 0x23B, 0);
        arg0->unk24->unk30->unk4 = 36.7000008f;
        arg0->unk24->unk30->unk8 = (-60.7999992f);
        arg0->unk24->unk30->unkC = (-471.100006f);
        arg0->unk24->unk30->unk10 = 1;
        arg0->unk24->unk30->unk12 = -1;
        arg0->unk94 = 0x12C;
        sndPlay2(0x141);
        gobjSetMidProc(arg0, obj031Rise);
    }
}
#undef obj031Rise

#define obj031Idle obj031Idle__obj031Rise

typedef struct obj031Rise_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj031Rise_StructC;
typedef struct obj031Rise_StructB {
    u8 pad[0x2C];
    obj031Rise_StructC *unk2C;
} obj031Rise_StructB;
typedef struct obj031Rise_StructGlobal {
    u8 pad0[0xE0];
    obj031Rise_StructB *volatile unkE0;
    u8 pad1[0x354 - 0xE4];
    s16 unk354;
    u8 pad2[0x1058 - 0x356];
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
    s32 unk1064;
    s32 unk1068;
    s32 unk106C;
} obj031Rise_StructGlobal;
extern u8 gGameWork[];

extern void obj031Idle(s32, s32);

void obj031Rise(obj031Main_StructA *arg0, s32 arg1) {
    s16 temp_a1;
    obj031Main_StructC *temp_v1;

    ((obj031Rise_StructGlobal *)gGameWork)->unk354 = 1;
    temp_v1 = arg0->unk24->unk30;
    temp_v1->unk8 = (f32)((f64)temp_v1->unk8 + 0.2);
    temp_a1 = arg0->unk94;
    arg0->unk94 = temp_a1 - 1;
    if (temp_a1 == 0) {
        ((obj031Rise_StructGlobal *)gGameWork)->unk354 = 0;
        ((obj031Rise_StructGlobal *)gGameWork)->unk1058 = 0x13C68;
        ((obj031Rise_StructGlobal *)gGameWork)->unk105C = 0xA028;
        ((obj031Rise_StructGlobal *)gGameWork)->unk1060 = 0xFFF7A360;
        ((obj031Rise_StructGlobal *)gGameWork)->unk1064 = (s32)(((obj031Rise_StructGlobal *)gGameWork)->unkE0->unk2C->unk4 * 1000.0f);
        ((obj031Rise_StructGlobal *)gGameWork)->unk1068 = (s32)(((obj031Rise_StructGlobal *)gGameWork)->unkE0->unk2C->unk8 + 15000.0f);
        ((obj031Rise_StructGlobal *)gGameWork)->unk106C = (s32)(((obj031Rise_StructGlobal *)gGameWork)->unkE0->unk2C->unkC * 1000.0f);
        sndPlay2(0x142);
        gobjSetMidProc(arg0, obj031Idle);
    }
}
#undef obj031Idle


void obj031Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj032Main obj032Main__obj032Init
void obj032Main(s32 arg0, s32 arg1);


void obj032Init(obj031Main_StructA *arg0, s32 arg1) {
    if (objStructStart(arg0, &objCommonDestruct) != 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjFromPlacement(arg0, 0);
        arg0->unk24->unk30->unk4 = -151.0f;
        arg0->unk24->unk30->unk8 = (-489.799988f);
        arg0->unk24->unk30->unkC = (-100.800003f);
        arg0->unk24->unk30->unk12 = 0;
        objSetDobjKindModel(arg0, 0, 0x23B, 0);
        gobjSetMidProc(arg0, &obj032Main);
    }
}
#undef obj032Main

#define obj032CamMove obj032CamMove__obj032Main

extern s32 objPlayerWithinXZ(void *, f32);
extern s32 camRequestOperation1(s32);
extern void obj032CamMove();

void obj032Main(s32 arg0, s32 arg1) {
    if (objPlayerWithinXZ(arg0, 1.4e+02f) != 0) {
        camRequestOperation1(0);
        gobjSetMidProc((void *) arg0, (void *) obj032CamMove);
    }
}
#undef obj032CamMove

/* Readonly diagnostics, formerly _ro_obj032CamMove.s. */
const u8 D_8024A2A8[0x7C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/device/chase.c\000\000\000\000"
    "ch 4\n\000\000\000"
    "ch 6 %x\n\000\000\000\000"
    "burosu init come\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\277\315\267\301\245\273\245\303\245\310\n\000\000";

#define obj032StartSink obj032StartSink__obj032CamMove

typedef struct obj032CamMove_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj032CamMove_StructC;
typedef struct obj032CamMove_StructB {
    u8 pad[0x30];
    obj032CamMove_StructC *unk30;
} obj032CamMove_StructB;
typedef struct obj032CamMove_StructA {
    u8 pad[0x24];
    obj032CamMove_StructB *unk24;
} obj032CamMove_StructA;
typedef struct obj032CamMove_StructGlobal {
    u8 pad[0x2C];
    obj032CamMove_StructC *unk2C;
} obj032CamMove_StructGlobal;

extern const u8 D_8024A2A8[];

extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void obj032StartSink();

#undef obj032StartSink
#define obj032CamMove_StructA obj032CamMove_StructA__obj032CamMove_d864ada5
#define obj032CamMove_StructB obj032CamMove_StructB__obj032CamMove_d864ada5
#define obj032CamMove_StructC obj032CamMove_StructC__obj032CamMove_d864ada5
#define obj032CamMove_StructGlobal obj032CamMove_StructGlobal__obj032CamMove_d864ada5
#define obj032StartSink obj032StartSink__obj032CamMove_d864ada5


typedef struct obj032CamMove_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj032CamMove_StructC;
typedef struct obj032CamMove_StructB {
    u8 pad[0x30];
    obj032CamMove_StructC *unk30;
} obj032CamMove_StructB;
typedef struct obj032CamMove_StructA {
    u8 pad[0x24];
    obj032CamMove_StructB *unk24;
} obj032CamMove_StructA;
typedef struct obj032CamMove_StructGlobal {
    u8 pad[0x2C];
    obj032CamMove_StructC *unk2C;
} obj032CamMove_StructGlobal;
extern void obj032StartSink();
void obj032CamMove(obj032CamMove_StructA *arg0, s32 arg1) {
    if (camera_changeEX(D_8024A2A8, 0x103, arg0, 0, 2, 4294967296.0f, ((obj032CamMove_StructGlobal *)D_801BBCD0)->unk2C->unk4, -544.0f, ((obj032CamMove_StructGlobal *)D_801BBCD0)->unk2C->unkC, 4.0f, arg0->unk24->unk30->unk4, (-551.0f), arg0->unk24->unk30->unkC, 0.0f, 35.0f, -1, -1) == 0) {
        gobjSetMidProc(arg0, obj032StartSink);
    }
}
#undef obj032CamMove_StructA
#undef obj032CamMove_StructB
#undef obj032CamMove_StructC
#undef obj032CamMove_StructGlobal
#undef obj032StartSink
#define obj032StartSink obj032StartSink__obj032CamMove
#undef obj032StartSink

#define obj032Sink obj032Sink__obj032StartSink

typedef struct obj032StartSink_Struct {
    u8 pad[0x94];
    s16 unk94;
} obj032StartSink_Struct;

extern void evtFlagSet(s32);
extern void obj032Sink();

void obj032StartSink(obj032StartSink_Struct *arg0, s32 arg1) {
    arg0->unk94 = 0xA0;
    evtFlagSet(0x4E);
    sndPlay2(0x143);
    gobjSetMidProc(arg0, obj032Sink);
}
#undef obj032Sink

#define obj032Idle obj032Idle__obj032Sink

typedef struct obj032Sink_StructC {
    u8 pad0[8];
    f32 unk8;
} obj032Sink_StructC;

typedef struct obj032Sink_StructB {
    u8 pad0[0x30];
    obj032Sink_StructC *unk30;
} obj032Sink_StructB;

typedef struct obj032Sink_Struct {
    u8 pad0[0x24];
    obj032Sink_StructB *unk24;
    u8 pad1[0x94 - 0x28];
    s16 unk94;
} obj032Sink_Struct;

void obj032Idle(s32 arg0, s32 arg1);

void obj032Sink(obj032Sink_Struct *arg0, s32 arg1) {
    obj032Sink_StructC *p = arg0->unk24->unk30;
    s16 t;
    p->unk8 = (f32)((f64)p->unk8 - 0.5);
    t = arg0->unk94;
    arg0->unk94 = t - 1;
    if (t == 0) {
        sndPlay2(0x142);
        gobjSetMidProc(arg0, obj032Idle);
    }
}
#undef obj032Idle


void obj032Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj062Setup obj062Setup__obj062Main

typedef struct obj062Main_StructB {
    u8 pad0[2];
    u16 unk2;
} obj062Main_StructB;

typedef struct obj062Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x14];
    obj062Main_StructB *unk38;
} obj062Main_Struct;

extern void *modelCreate(void *, u16, u8, u8, s32);
extern void objCommonHumanDestruct();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void obj062Setup(s32 arg0, s32 arg1);

void obj062Main(obj062Main_Struct *arg0, s32 arg1) {
    if (evtFlagTest(0x47) != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj062Setup);
    }
}
#undef obj062Setup

#define obj062Run obj062Run__obj062Setup

extern void gobjSetPausable();
extern s32 kugutuScriptInit(void *, s32);
extern s32 kugutuActorsReady(void);
extern s32 D_801BCC78;
extern u8 D_8024732C[];
extern void obj062Run();

void obj062Setup(s32 arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit(arg0, D_8024732C);
    D_801BCC78 = arg0;
    kugutuActorsReady();
    gobjSetMidProc((void *)arg0, obj062Run);
}
#undef obj062Run

extern s32 kugutuScriptRun();

void obj062Run(s32 arg0, struct kugutuScriptRun_Struct *arg1) {
    kugutuScriptRun(arg0, arg1);
}

