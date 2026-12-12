#include "common.h"

#define D_801BBCD8 D_801BBCD8__a09ElevatorDemoCamReturn
#define D_80256EF4 D_80256EF4__a09ElevatorDemoCamReturn
#define gobjSetMidProc gobjSetMidProc__a09ElevatorDemoCamReturn
#define camera_changeEX camera_changeEX__a09ElevatorDemoCamReturn
#define hudHpShow hudHpShow__a09ElevatorDemoCamReturn
#define a09ElevatorDemoIdle a09ElevatorDemoIdle__a09ElevatorDemoCamReturn
extern void gobjSetMidProc(void *, void *);
void a09ElevatorDemoIdle(s32 arg0, s32 arg1);


struct a09ElevatorDemoCamReturn_Inner {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct a09ElevatorDemoCamReturn_Outer {
    u8 pad0[0x2C];
    struct a09ElevatorDemoCamReturn_Inner *unk2C;
};

extern struct a09ElevatorDemoCamReturn_Outer *D_801BBCD8;
extern u8 D_80256EF4[];
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void hudHpShow(void);

extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
void a09ElevatorDemoCamReturn(s32 arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        camera_changeEX(D_80256EF4, 0xD4, arg0, 2, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        hudHpShow();
        gobjSetMidProc((void *)arg0, &a09ElevatorDemoIdle);
    }
}
#undef D_801BBCD8
#undef D_80256EF4
#undef gobjSetMidProc
#undef camera_changeEX
#undef hudHpShow
#undef a09ElevatorDemoIdle


void a09ElevatorDemoIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj126WaitPlayer obj126WaitPlayer__obj126Main

struct obj126Main_Inner {
    s16 pad0;
    u16 unk2;
};

struct obj126Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x14];
    struct obj126Main_Inner *unk38;
};

extern s32 objStructStart(void *, void *);
extern void gobjSetPausable();
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void objCommonHumanDestruct();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void obj126WaitPlayer();

void obj126Main(void *arg0, s32 arg1) {
    struct obj126Main_Struct *s;

    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        gobjSetPausable(arg0);
        s = arg0;
        s->unk18 = humanoidPre;
        s->unk20 = humanoidAft;
        modelCreate(arg0, s->unk38->unk2, 2, 4, obj126WaitPlayer);
    }
}
#undef obj126WaitPlayer

/* Readonly diagnostics, formerly D_80256F50.s. */
const u8 D_80256F50[0x2C] =
    "burosu2 init come\n\000\000"
    "\245\342\241\274\245\267\245\347\245\363\277\315\267\301\245\273\245\303\245\310\n\000\000";

#define obj126StartScript obj126StartScript__obj126WaitPlayer
struct obj126StartScript_Struct;
extern struct obj126StartScript_Struct gGameWork;
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(s32);
struct obj126WaitPlayer_Pos { u8 pad0[4]; f32 x; f32 y; f32 z; };
struct obj126WaitPlayer_A { u8 pad0[0x63]; u8 f63; };
struct obj126WaitPlayer_B { u8 pad0[0x2C]; struct obj126WaitPlayer_Pos *pos; };
struct obj126WaitPlayer_G {
    u8 pad0[0xDC];
    struct obj126WaitPlayer_A *a;
    struct obj126WaitPlayer_B *b;
    u8 pad1[0x192-0xE4];
    s16 f192;
    u8 pad2[4];
    f32 f198;
    u8 pad3[4];
    f32 f1A0;
    u8 pad4[0xF00-0x1A4];
    s16 fF00;
    u8 pad5[2];
    f32 fF04;
    f32 fF08;
    s16 fF0C;
    u8 pad6[2];
    s32 fF10;
    f32 fF14;
    f32 fF18;
};

extern s32 camRequestOperation1(s32);
void obj126StartScript(s32 arg0, s32 arg1);

#define G ((struct obj126WaitPlayer_G *)&gGameWork)

void obj126WaitPlayer(void *arg0, s32 arg1) {
    struct obj126WaitPlayer_Pos *p;
    f32 dx, dy, dz;
    if (G->a->f63 != 0 && evtFlagTest(0x1A1) == 0) {
        p = G->b->pos;
        dx = 430.0f - p->x;
        dy = -500.0f - p->y;
        dz = 128.0f - p->z;
        if (!(9604.0f < dx * dx + dy * dy + dz * dz)) {
            camRequestOperation1(0);
            G->f192 = 5;
            G->f198 = 399.0f;
            G->f1A0 = 177.0f;
            G->fF14 = 382.0f;
            G->fF18 = 169.0f;
            G->fF04 = 0.300000012f;
            G->fF08 = 1.0f;
            G->fF10 = 0x0168003E;
            G->fF0C = 0;
            G->fF00 = 0x1100;
            gobjSetMidProc(arg0, (void *)obj126StartScript);
        }
    }
}
#undef obj126StartScript

#define obj126ScriptBegin obj126ScriptBegin__obj126StartScript

struct obj126StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x196 - 0x44];
    u16 unk196;
    u8 pad2[0x1088 - 0x198];
    s32 unk1088;
    u8 pad3[0x10A0 - 0x108C];
    s32 unk10A0;
};

extern u8 D_80245DFC[];
extern void obj126ScriptBegin(u64 arg0);
extern s32 kugutuScriptInit(void *, s32);

void obj126StartScript(s32 arg0, s32 arg1) {
    if (gGameWork.unk196 == 1) {
        kugutuScriptInit(arg0, D_80245DFC);
        gGameWork.unk1088 = arg0;
        gGameWork.unk10A0 = gGameWork.unk40;
        gobjSetMidProc(arg0, obj126ScriptBegin);
    }
}
#undef obj126ScriptBegin

#define obj126ScriptRun obj126ScriptRun__obj126ScriptBegin

s32 kugutuActorsReady(u64 arg0);                          /* extern */
extern void obj126ScriptRun(s32 arg0);

void obj126ScriptBegin(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj126ScriptRun);
    }
}
#undef obj126ScriptRun

#define obj126Idle obj126Idle__obj126ScriptRun

extern s32 kugutuScriptRun();
extern void obj126Idle(s32 arg0, s32 arg1);

void obj126ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj126Idle);
    }
}
#undef obj126Idle


void obj126Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj127Main obj127Main__obj127Init

extern s32 plIsInFrontOf(f32, f32, f32, f32, f32, f32, s32);

void obj127Main(s32 arg0, s32 arg1);

#define GG ((struct obj126WaitPlayer_G *)&gGameWork)

void obj127Init(s32 arg0, s32 arg1) {
    f32 t;

    if (GG->a->f63 != 0 && *(u16 *)&GG->pad1[0x18E - 0xE4] == 0 &&
        evtFlagTest(0x1A7) == 0 &&
        plIsInFrontOf(0.600000024f, -364.0f, -739.0f, 0.600000024f, -720.0f, 30.0f, 0) != 0) {
        camRequestOperation1(0);
        t = 0.600000024f;
        GG->f192 = 5;
        GG->f198 = t;
        GG->f1A0 = (-739.0f);
        GG->fF14 = t;
        GG->fF18 = -720.0f;
        GG->fF04 = 0.300000012f;
        GG->fF08 = 1.0f;
        GG->fF10 = 0x0168003E;
        GG->fF0C = 0;
        GG->fF00 = 0x1100;
        gobjSetMidProc((void *)arg0, (void *)obj127Main);
    }
}
#undef obj127Main

#define obj127StartScript obj127StartScript__obj127Main

extern void obj127StartScript();

struct obj127Main_Struct {
    u8 pad0[0x192];
    u16 unk192;
    u16 unk194;
    u16 unk196;
};

void obj127Main(s32 arg0, s32 arg1) {
    gobjSetPausable((void *) arg0);
    if (((struct obj127Main_Struct *) &gGameWork)->unk196 == 1) {
        ((struct obj127Main_Struct *) &gGameWork)->unk192 = 1;
        gobjSetMidProc((void *) arg0, (void *) obj127StartScript);
    }
}
#undef obj127StartScript

#define obj127ScriptRun obj127ScriptRun__obj127StartScript
void obj127ScriptRun(s32 arg0);

extern u8 D_80247B48[];

void obj127StartScript(s32 arg0, s32 arg1) {
    u8 *base;

    kugutuScriptInit(arg0, D_80247B48);
    base = (u8 *) &gGameWork;
    *(s32 *) (base + 0x10A0) = *(s32 *) (base + 0x40);
    {
        extern s32 kugutuActorsReady();
        kugutuActorsReady();
    }
    gobjSetMidProc((void *) arg0, &obj127ScriptRun);
}
#undef obj127ScriptRun

#define obj127Idle obj127Idle__obj127ScriptRun

extern void obj127Idle(s32 arg0, s32 arg1);

void obj127ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj127Idle);
    }
}
#undef obj127Idle


void obj127Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

extern s32 D_801BCCF0;

typedef struct obj128Model9Start_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj128Model9Start_Struct;

void obj128Model9Start(void) {
    ((obj128Model9Start_Struct *)D_801BCCF0)->unk92 = 1;
}


extern void fadeStart(s32, u8, u8, u8, u16, u16, u8, u8);
extern s32 D_801BCC78;

void a09ScriptFadeIn(void) {
    fadeStart(D_801BCC78, 0, 0, 0, 0xF, 0, 2, 0);
}

#define obj128StartScript obj128StartScript__obj128Main

struct obj128Main_Sub {
    u8 pad0[2];
    u16 unk2;
};

struct obj128Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x14];
    struct obj128Main_Sub *unk38;
};

extern void sndPlay2(s32);
extern void obj128StartScript();

void obj128Main(struct obj128Main_Struct *arg0, s32 arg1) {
    if (objStructStart(arg0, (void *)objCommonHumanDestruct) != 0) {
        arg0->unk18 = (void *)humanoidPre;
        arg0->unk20 = (void *)humanoidAft;
        modelCreate(arg0, arg0->unk38->unk2, 2, 4, (void *)obj128StartScript);
        sndPlay2(0x5C4);
    }
}
#undef obj128StartScript

#define obj128ScriptBegin obj128ScriptBegin__obj128StartScript
void obj128ScriptBegin(u64 arg0);

typedef struct obj128StartScript_StructArgs {
    s32 a, b, c, d, e;
} obj128StartScript_StructArgs;
typedef struct obj128StartScript_StructObj {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x72 - 0x36];
    u16 unk72;
    u8 pad2[0x90 - 0x74];
    u16 unk90;
} obj128StartScript_StructObj;
typedef struct obj128StartScript_StructGlobal {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0x104 - 0x48];
    u16 unk104;
    u8 pad2[0x1088 - 0x106];
    obj128StartScript_StructObj *unk1088;
    u8 pad3[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad4[0x10B8 - 0x10A4];
    obj128StartScript_StructObj *unk10B8;
    u8 pad5[0x10D0 - 0x10BC];
    obj128StartScript_StructObj *unk10D0;
    u8 pad6[0x1100 - 0x10D4];
    obj128StartScript_StructObj *unk1100;
} obj128StartScript_StructGlobal;
extern obj128StartScript_StructObj *objCreate(void *, obj128StartScript_StructArgs, s32);
extern obj128StartScript_StructObj *gobjCreateChild(s32, void *);
extern u8 D_8024823C[];
extern obj128StartScript_StructArgs D_8024F230;
extern obj128StartScript_StructArgs D_8024F244;
extern u8 D_8024F258[];

void obj128StartScript(obj128StartScript_StructObj *arg0, s32 arg1) {
    obj128StartScript_StructObj *temp;
    #define G ((obj128StartScript_StructGlobal *)&gGameWork)
    gobjSetPausable();
    kugutuScriptInit((s32)arg0, D_8024823C);
    G->unk1088 = arg0;
    G->unk10A0 = G->unk40;
    temp = objCreate(arg0, D_8024F230, 3);
    G->unk10B8 = temp;
    G->unk10B8->unk35 = G->unk104;
    G->unk104++;
    temp = objCreate(arg0, D_8024F244, 3);
    G->unk10D0 = temp;
    G->unk10D0->unk90 = arg0->unk72;
    G->unk10D0->unk35 = G->unk104;
    G->unk104++;
    temp = gobjCreateChild(G->unk44, D_8024F258);
    G->unk1100 = temp;
    G->unk1100->unk90 = arg0->unk72;
    G->unk1100->unk35 = G->unk104;
    G->unk104++;
    gobjSetMidProc(arg0, obj128ScriptBegin);
}
#undef obj128ScriptBegin

#define obj128ScriptRun obj128ScriptRun__obj128ScriptBegin

extern void obj128ScriptRun(s32 arg0);

void obj128ScriptBegin(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj128ScriptRun);
    }
}
#undef obj128ScriptRun

#define obj128ChangeRoom obj128ChangeRoom__obj128ScriptRun
void obj128ChangeRoom(s32 arg0, s32 arg1);


void obj128ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj128ChangeRoom);
    }
}
#undef obj128ChangeRoom


extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s16 D_801BBBF6;

void obj128ChangeRoom(s32 arg0, s32 arg1) {
    D_801BBBF6 = 1;
    roomRequestChange(0x1E, 0x54, 6, 1, 1);
}

#define obj128Model32Setup obj128Model32Setup__obj128Model32WaitLoad

typedef struct obj128Model32WaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj128Model32WaitLoad_Struct;

extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern void obj128Model32Setup();

void obj128Model32WaitLoad(obj128Model32WaitLoad_Struct *arg0, s32 arg1) {
    if (objStructStartSelfSet(arg0, objCommonHumanDestruct, arg0->unk90, 0x32) != 0) {
        gobjSetMidProc((s32)arg0, obj128Model32Setup);
    }
}
#undef obj128Model32Setup

#define obj128Model32Idle obj128Model32Idle__obj128Model32Setup
void obj128Model32Idle(s32 arg0, s32 arg1);

typedef struct obj128Model32Setup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj128Model32Setup_Struct;


void obj128Model32Setup(obj128Model32Setup_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, 0x32, 0, 4, obj128Model32Idle);
}
#undef obj128Model32Idle


void obj128Model32Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj128Model31Setup obj128Model31Setup__obj128Model31WaitLoad

typedef struct obj128Model31WaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj128Model31WaitLoad_Struct;

extern void obj128Model31Setup();

void obj128Model31WaitLoad(obj128Model31WaitLoad_Struct *arg0, s32 arg1) {
    if (objStructStartSelfSet(arg0, objCommonHumanDestruct, arg0->unk90, 0x31) != 0) {
        gobjSetMidProc((s32)arg0, obj128Model31Setup);
    }
}
#undef obj128Model31Setup

#define obj128Model31InitParts obj128Model31InitParts__obj128Model31Setup

typedef struct obj128Model31Setup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj128Model31Setup_Struct;

extern void obj128Model31InitParts(void *arg0, s32 arg1);

void obj128Model31Setup(obj128Model31Setup_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, 0x31, 0, 4, obj128Model31InitParts);
}
#undef obj128Model31InitParts

#define obj128Model31WaitStart obj128Model31WaitStart__obj128Model31InitParts
typedef struct obj128Model31WaitStart_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj128Model31WaitStart_Struct2;
typedef struct obj128Model31WaitStart_Struct1 {
    u8 pad0[0x2C];
    obj128Model31WaitStart_Struct2 *unk2C;
} obj128Model31WaitStart_Struct1;
typedef struct obj128Model31WaitStart_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model31WaitStart_Struct0;
void obj128Model31WaitStart(obj128Model31WaitStart_Struct0 *arg0, obj128Model31WaitStart_Struct1 **arg1);
typedef struct obj128Model31InitParts_StructObj {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj128Model31InitParts_Obj;

typedef struct obj128Model31InitParts_StructEnt {
    u8 pad0[0x2C];
    obj128Model31InitParts_Obj *unk2C;
} obj128Model31InitParts_Ent;

typedef struct obj128Model31InitParts_StructArg1 {
    obj128Model31InitParts_Ent *unk0;
    obj128Model31InitParts_Ent *unk4;
    u8 pad8[0x34 - 0x8];
    obj128Model31InitParts_Ent *unk34;
    obj128Model31InitParts_Ent *unk38;
    obj128Model31InitParts_Ent *unk3C;
    obj128Model31InitParts_Ent *unk40;
    obj128Model31InitParts_Ent *unk44;
    obj128Model31InitParts_Ent *unk48;
} obj128Model31InitParts_Arg1;

typedef struct obj128Model31InitParts_StructCnt {
    u8 pad0[0xC];
    u16 unkC;
} obj128Model31InitParts_Cnt;

extern u8 gObj128Model31Gfx[];

#undef obj128Model31WaitStart
#define obj128Model31InitParts_Cnt obj128Model31InitParts_Cnt__obj128Model31InitParts_aa0ade0c
#define obj128Model31InitParts_Ent obj128Model31InitParts_Ent__obj128Model31InitParts_aa0ade0c
#define obj128Model31InitParts_Obj obj128Model31InitParts_Obj__obj128Model31InitParts_aa0ade0c
#define obj128Model31InitParts_StructCnt obj128Model31InitParts_StructCnt__obj128Model31InitParts_aa0ade0c
#define obj128Model31InitParts_StructEnt obj128Model31InitParts_StructEnt__obj128Model31InitParts_aa0ade0c
#define obj128Model31InitParts_StructObj obj128Model31InitParts_StructObj__obj128Model31InitParts_aa0ade0c
#define obj128Model31WaitStart obj128Model31WaitStart__obj128Model31InitParts_aa0ade0c
#define obj128Model31WaitStart_Struct0 obj128Model31WaitStart_Struct0__obj128Model31InitParts_aa0ade0c
#define obj128Model31WaitStart_Struct1 obj128Model31WaitStart_Struct1__obj128Model31InitParts_aa0ade0c
typedef struct obj128Model31WaitStart_Struct0 obj128Model31WaitStart_Struct0;
typedef struct obj128Model31WaitStart_Struct1 obj128Model31WaitStart_Struct1;
void obj128Model31WaitStart(obj128Model31WaitStart_Struct0 *arg0, obj128Model31WaitStart_Struct1 **arg1);

typedef struct obj128Model31InitParts_StructObj {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x30 - 0x28];
    u32 unk30;
    u8 pad2[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} obj128Model31InitParts_Obj;

typedef struct obj128Model31InitParts_StructEnt {
    u8 pad0[0x2C];
    obj128Model31InitParts_Obj *unk2C;
} obj128Model31InitParts_Ent;

typedef struct obj128Model31InitParts_StructCnt {
    u8 pad0[0xC];
    u16 unkC;
} obj128Model31InitParts_Cnt;


typedef struct obj128Model31InitParts_Arg0 {
    u8 pad0[0x5C];
    obj128Model31InitParts_Cnt *unk5C;
} obj128Model31InitParts_Arg0;
void obj128Model31InitParts(obj128Model31InitParts_Arg0 *arg0, s32 arg1)
{
  obj128Model31InitParts_Ent **arr;
  obj128Model31InitParts_Ent **item;
  obj128Model31InitParts_Cnt *cnt;
  s32 i;
  arr = (obj128Model31InitParts_Ent **) arg1;
  cnt = arg0->unk5C;
  for (i = 1, item = arr + 1; i < cnt->unkC; i++, item++) {
    (*item)->unk2C->unk24 |= 0x100;
    (*item)->unk2C->unk30 = ((u32) gObj128Model31Gfx) | 0x40000000;
    (*item)->unk2C->unk48 = 0x3C;
    (*item)->unk2C->unk49 = 0xFF;
    (*item)->unk2C->unk4A = 0x3C;
    (*item)->unk2C->unk4B = 0xB4;
  }

  arr[1]->unk2C->unk4B = 0xA2;
  arr[16]->unk2C->unk4B = 0x7D;
  arr[13]->unk2C->unk4B = arr[16]->unk2C->unk4B;
  arr[17]->unk2C->unk4B = 0x5A;
  arr[14]->unk2C->unk4B = arr[17]->unk2C->unk4B;
  arr[18]->unk2C->unk4B = 0x36;
  arr[15]->unk2C->unk4B = arr[18]->unk2C->unk4B;
  arr[0]->unk2C->unk18 = 0.0f;
  arr[0]->unk2C->unk1C = 0.0f;
  arr[0]->unk2C->unk20 = 0.0f;
  gobjSetMidProc(arg0, (void *) obj128Model31WaitStart);
}
#undef obj128Model31InitParts_Cnt
#undef obj128Model31InitParts_Ent
#undef obj128Model31InitParts_Obj
#undef obj128Model31InitParts_StructCnt
#undef obj128Model31InitParts_StructEnt
#undef obj128Model31InitParts_StructObj
#undef obj128Model31WaitStart
#undef obj128Model31WaitStart_Struct0
#undef obj128Model31WaitStart_Struct1
#define obj128Model31WaitStart obj128Model31WaitStart__obj128Model31InitParts
#undef obj128Model31WaitStart


extern void obj128Model31Grow();

void obj128Model31WaitStart(obj128Model31WaitStart_Struct0 *arg0, obj128Model31WaitStart_Struct1 **arg1) {
    if (arg0->unk92 != 0) {
        (*arg1)->unk2C->unk18 = 0.0f;
        (*arg1)->unk2C->unk1C = 0.0f;
        (*arg1)->unk2C->unk20 = 0.00999999978f;
        arg0->unk92 = 0xC8;
        gobjSetMidProc((s32) arg0, (void *) obj128Model31Grow);
    }
}

#define obj128Model31Hold obj128Model31Hold__obj128Model31Grow
#define obj128Model31Hold_Struct obj128Model31Hold_Struct__obj128Model31Grow
typedef struct obj128Model31Hold_Struct {
    u8 pad[0x92];
    u16 unk92;
    u8 unk94;
} obj128Model31Hold_Struct;
extern void obj128Model31Hold(obj128Model31Hold_Struct *arg0, s32 arg1);

typedef struct obj128Model31Grow_Struct1 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model31Grow_Struct1;

typedef struct obj128Model31Grow_Struct3 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
} obj128Model31Grow_Struct3;

typedef struct obj128Model31Grow_Struct2 {
    u8 pad0[0x2C];
    obj128Model31Grow_Struct3 *unk2C;
} obj128Model31Grow_Struct2;


void obj128Model31Grow(obj128Model31Grow_Struct1 *arg0, obj128Model31Grow_Struct2 **arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj128Model31Grow_Struct3 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_f0 = 0.00005;
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + temp_f0);
        return;
    }
    arg0->unk92 = 0;
    gobjSetMidProc(arg0, obj128Model31Hold);
}
#undef obj128Model31Hold
#undef obj128Model31Hold_Struct

#define obj128Model31Shrink obj128Model31Shrink__obj128Model31Hold

typedef struct obj128Model31Hold_Struct {
    u8 pad[0x92];
    u16 unk92;
    u8 unk94;
} obj128Model31Hold_Struct;

extern void obj128Model31Shrink();

void obj128Model31Hold(obj128Model31Hold_Struct *arg0, s32 arg1) {
    arg0->unk94 = arg0->unk94 + 1;
    if (arg0->unk92 != 0) {
        arg0->unk92 = 0xA;
        gobjSetMidProc((s32) arg0, (void *) obj128Model31Shrink);
    }
}
#undef obj128Model31Shrink

/* starting point: func_80240F14 (file022), whose assembly is 100% the same as this function's */

struct obj128Model31Shrink_Inner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj128Model31Shrink_Arg0 {
    u8 pad[0x24];
    struct obj128Model31Shrink_Inner *unk24;
    u8 pad2[0x92 - 0x28];
    u16 unk92;
};

struct obj128Model31Shrink_Vec {
    u8 pad[0x18];
    f32 unk18;
    u8 pad2[0x20 - 0x1C];
    f32 unk20;
};

struct obj128Model31Shrink_Obj {
    u8 pad[0x2C];
    struct obj128Model31Shrink_Vec *unk2C;
};

void obj128Model31Shrink(struct obj128Model31Shrink_Arg0 *arg0, struct obj128Model31Shrink_Obj **arg1) {
    f64 temp_f0;
    struct obj128Model31Shrink_Vec *temp_v1;

    if (arg0->unk92 != 0) {
        temp_f0 = 0.001;
        arg0->unk92 = arg0->unk92 - 1;
        temp_v1 = (*arg1)->unk2C;
        temp_v1->unk18 = (f32) ((f64) temp_v1->unk18 - temp_f0);
        temp_v1 = (*arg1)->unk2C;
        temp_v1->unk20 = (f32) ((f64) temp_v1->unk20 - temp_f0);
        return;
    }
    arg0->unk24->unk22 = 0;
}


typedef struct obj128Model9WaitLoad_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
} obj128Model9WaitLoad_Struct;

extern u8 objCommonDestruct[];
#define obj128Model9Setup obj128Model9Setup__decl744
extern u8 obj128Model9Setup[];

void obj128Model9WaitLoad(obj128Model9WaitLoad_Struct *arg0, s32 arg1) {
    if (arg0->unk92 != 0) {
        if (objStructStartSelfSet(arg0, objCommonDestruct, arg0->unk90, 9) != 0) {
            gobjSetMidProc((s32)arg0, obj128Model9Setup);
        }
    }
}
#undef obj128Model9Setup

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj128Model9Setup
#define D_8024F130 D_8024F130__obj128Model9Setup
#define D_8024F180 D_8024F180__obj128Model9Setup
#define D_8024F1E0 D_8024F1E0__obj128Model9Setup
#define dobjCreateWrapper dobjCreateWrapper__obj128Model9Setup
#define gobjCollectDobjs gobjCollectDobjs__obj128Model9Setup
#define dobjSetPriority dobjSetPriority__obj128Model9Setup
#define objSetDobjKindModel objSetDobjKindModel__obj128Model9Setup
#define objTexAnimStart objTexAnimStart__obj128Model9Setup
#define obj128Model9FadeIn obj128Model9FadeIn__obj128Model9Setup
#define obj128Model9FadeIn_Struct0 obj128Model9FadeIn_Struct0__obj128Model9Setup
#define obj128Model9FadeIn_Struct1 obj128Model9FadeIn_Struct1__obj128Model9Setup
#define obj128Model9FadeIn_Struct2 obj128Model9FadeIn_Struct2__obj128Model9Setup
#define obj128Model9FadeIn_Struct3 obj128Model9FadeIn_Struct3__obj128Model9Setup
#define kugutuActorsReady kugutuActorsReady__early
typedef struct obj128Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9FadeIn_Struct0;
typedef struct obj128Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj128Model9FadeIn_Struct2;
typedef struct obj128Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj128Model9FadeIn_Struct2 *unk30;
} obj128Model9FadeIn_Struct1;
typedef struct obj128Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj128Model9FadeIn_Struct1 *unk18;
} obj128Model9FadeIn_Struct3;
void obj128Model9FadeIn(obj128Model9FadeIn_Struct0 *arg0, obj128Model9FadeIn_Struct3 *arg1);


typedef struct obj128Model9Setup_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x18 - 0x10];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj128Model9Setup_Struct2;

typedef struct obj128Model9Setup_Struct1 {
    u8 pad0[0x30];
    obj128Model9Setup_Struct2 *unk30;
} obj128Model9Setup_Struct1;

typedef struct obj128Model9Setup_Struct0 {
    u8 pad0[0x92];
    s16 unk92;
} obj128Model9Setup_Struct0;
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStart(void *, s32, s32, f32, s32, s32);
extern u8 gSdataModelDobjDesc[];
extern u8 D_8024F130[];
extern u8 D_8024F180[];
extern u8 D_8024F1E0[];

void obj128Model9Setup(obj128Model9Setup_Struct0 *arg0, obj128Model9Setup_Struct1 **arg1) {
    s32 i;

    gobjSetPausable();
    for (i = 0; i < 7; i++) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    }
    gobjCollectDobjs(arg0);
    for (i = 0; i < 5; i++) {
        objSetDobjKindModel(arg0, i, 9, 1);
        dobjSetPriority(arg1[i], 0x80000500);
        arg1[i]->unk30->unk24 |= 0x100;
        arg1[i]->unk30->unk30 = (s32)D_8024F130 | 0x40000000;
        arg1[i]->unk30->unk48 = 0;
        arg1[i]->unk30->unk49 = 0xFF;
        arg1[i]->unk30->unk4A = 0;
        arg1[i]->unk30->unk4B = 0x40;
        arg1[i]->unk30->unk4 = 705.0f;
        arg1[i]->unk30->unk8 = (i + 1) * 3;
        arg1[i]->unk30->unkC = -400.0f;
        arg1[i]->unk30->unk18 = 0.005f;
        arg1[i]->unk30->unk1C = 0.01f;
        arg1[i]->unk30->unk20 = 0.005f;
    }
    objSetDobjKindModel(arg0, 5, 9, 3);
    objTexAnimStart(arg0, 9, 0, 1.0f, 1, 5);
    arg1[5]->unk30->unk24 |= 0x300;
    arg1[5]->unk30->unk30 = (s32)D_8024F180 | 0x40000000;
    arg1[5]->unk30->unk48 = 0;
    arg1[5]->unk30->unk49 = 0xFF;
    arg1[5]->unk30->unk4A = 0;
    arg1[5]->unk30->unk4C = 0;
    arg1[5]->unk30->unk4D = 0xFF;
    arg1[5]->unk30->unk4E = 0;
    arg1[5]->unk30->unk4B = 0x80;
    arg1[5]->unk30->unk4 = 705.0f;
    arg1[5]->unk30->unk8 = 0.0f;
    arg1[5]->unk30->unkC = -400.0f;
    arg1[5]->unk30->unk18 = 0.0001f;
    arg1[5]->unk30->unk1C = 0.0f;
    arg1[5]->unk30->unk20 = 0.0001f;
    objSetDobjKindModel(arg0, 6, 9, 4);
    arg1[6]->unk30->unk24 |= 0x100;
    dobjSetPriority(arg1[6], 0x80000A0A);
    arg1[6]->unk30->unk30 = (s32)D_8024F1E0 | 0x40000000;
    arg1[6]->unk30->unk48 = 0xFF;
    arg1[6]->unk30->unk49 = 0xFF;
    arg1[6]->unk30->unk4A = 0xFF;
    arg1[6]->unk30->unk4B = 0;
    arg1[6]->unk30->unk18 = 0.01f;
    arg1[6]->unk30->unk1C = 0.01f;
    arg1[6]->unk30->unk20 = 0.01f;
    arg1[6]->unk30->unk4 = 705.0f;
    arg1[6]->unk30->unk8 = 0.0f;
    arg1[6]->unk30->unkC = -400.0f;
    sndPlay2(0x233);
    arg0->unk92 = 20;
    gobjSetMidProc(arg0, obj128Model9FadeIn);
}
#undef kugutuActorsReady
#undef gSdataModelDobjDesc
#undef D_8024F130
#undef D_8024F180
#undef D_8024F1E0
#undef dobjCreateWrapper
#undef gobjCollectDobjs
#undef dobjSetPriority
#undef objSetDobjKindModel
#undef objTexAnimStart
#undef obj128Model9FadeIn
#undef obj128Model9FadeIn_Struct0
#undef obj128Model9FadeIn_Struct1
#undef obj128Model9FadeIn_Struct2
#undef obj128Model9FadeIn_Struct3

#define obj128Model9GrowY obj128Model9GrowY__obj128Model9FadeIn
typedef struct obj128Model9GrowY_Struct1 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9GrowY_Struct1;
typedef struct obj128Model9GrowY_Struct3 {
    u8 pad0[0x1C];
    f32 unk1C;
} obj128Model9GrowY_Struct3;
typedef struct obj128Model9GrowY_Struct2 {
    u8 pad0[0x30];
    obj128Model9GrowY_Struct3 *unk30;
} obj128Model9GrowY_Struct2;
typedef struct obj128Model9GrowY_Struct4 {
    u8 pad0[0x14];
    obj128Model9GrowY_Struct2 *unk14;
} obj128Model9GrowY_Struct4;
void obj128Model9GrowY(obj128Model9GrowY_Struct1 *arg0, obj128Model9GrowY_Struct4 *arg1);

typedef struct obj128Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9FadeIn_Struct0;

typedef struct obj128Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj128Model9FadeIn_Struct2;

typedef struct obj128Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj128Model9FadeIn_Struct2 *unk30;
} obj128Model9FadeIn_Struct1;

typedef struct obj128Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj128Model9FadeIn_Struct1 *unk18;
} obj128Model9FadeIn_Struct3;

void obj128Model9FadeIn(obj128Model9FadeIn_Struct0 *arg0, obj128Model9FadeIn_Struct3 *arg1) {
    s32 temp_v0;
    obj128Model9FadeIn_Struct2 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk18->unk30;
        temp_v0_2->unk4B = temp_v0_2->unk4B + 0xC;
        return;
    }
    arg0->unk92 = 0x14;
    gobjSetMidProc(arg0, (void *) obj128Model9GrowY);
}
#undef obj128Model9GrowY

#define obj128Model9GrowXZ obj128Model9GrowXZ__obj128Model9GrowY

extern void obj128Model9GrowXZ();

void obj128Model9GrowY(obj128Model9GrowY_Struct1 *arg0, obj128Model9GrowY_Struct4 *arg1) {
    s32 temp_v0;
    obj128Model9GrowY_Struct3 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + 0.0005);
        return;
    }
    arg0->unk92 = 0x14;
    sndPlay2(0x234);
    gobjSetMidProc((s32) arg0, obj128Model9GrowXZ);
}
#undef obj128Model9GrowXZ

/* starting point: func_80241484 (file022), whose assembly is 100% the same as this function's */

typedef struct obj128Model9GrowXZ_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} obj128Model9GrowXZ_Struct_Inner;

typedef struct obj128Model9GrowXZ_Struct_Obj {
    u8 pad0[0x30];
    obj128Model9GrowXZ_Struct_Inner *unk30;
} obj128Model9GrowXZ_Struct_Obj;

typedef struct obj128Model9GrowXZ_Struct_Arg1 {
    u8 pad0[0x14];
    obj128Model9GrowXZ_Struct_Obj *unk14;
} obj128Model9GrowXZ_Struct_Arg1;

typedef struct obj128Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9GrowXZ_Struct_Arg0;

extern obj128Model9GrowXZ_Struct_Arg0 *D_801BCCC0;

extern void obj128Model9Rise();

#define D_801BCCC0 D_801BCCC0__obj128Model9GrowXZ
#define obj128Model9GrowXZ_Struct_Arg0 obj128Model9GrowXZ_Struct_Arg0__obj128Model9GrowXZ
#define obj128Model9GrowXZ_Struct_Arg1 obj128Model9GrowXZ_Struct_Arg1__obj128Model9GrowXZ
#define obj128Model9GrowXZ_Struct_Inner obj128Model9GrowXZ_Struct_Inner__obj128Model9GrowXZ
#define obj128Model9GrowXZ_Struct_Obj obj128Model9GrowXZ_Struct_Obj__obj128Model9GrowXZ
#define obj128Model9Rise obj128Model9Rise__obj128Model9GrowXZ
/* context.h does not compile without this function's Arg0 typedef (used by obj128Model9Rise's prototype) */

typedef struct obj128Model9GrowXZ_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} obj128Model9GrowXZ_Struct_Inner;

typedef struct obj128Model9GrowXZ_Struct_Obj {
    u8 pad0[0x30];
    obj128Model9GrowXZ_Struct_Inner *unk30;
} obj128Model9GrowXZ_Struct_Obj;

typedef struct obj128Model9GrowXZ_Struct_Arg1 {
    u8 pad0[0x14];
    obj128Model9GrowXZ_Struct_Obj *unk14;
} obj128Model9GrowXZ_Struct_Arg1;

typedef struct obj128Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9GrowXZ_Struct_Arg0;

extern obj128Model9GrowXZ_Struct_Arg0 *D_801BCCC0;
extern void obj128Model9Rise();

void obj128Model9GrowXZ(obj128Model9GrowXZ_Struct_Arg0 *arg0, obj128Model9GrowXZ_Struct_Arg1 *arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj128Model9GrowXZ_Struct_Inner *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_f0 = 0.0005;
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk20 = (f32) ((f64) temp_v0_2->unk20 + temp_f0);
        return;
    }
    D_801BCCC0->unk92 = 1;
    gobjSetMidProc(arg0, (void *) obj128Model9Rise);
    arg0->unk92 = 0;
}
#undef D_801BCCC0
#undef obj128Model9GrowXZ_Struct_Arg0
#undef obj128Model9GrowXZ_Struct_Arg1
#undef obj128Model9GrowXZ_Struct_Inner
#undef obj128Model9GrowXZ_Struct_Obj
#undef obj128Model9Rise

#define obj128Model9GrowXZ_Struct_Arg0 obj128Model9GrowXZ_Struct_Arg0__obj128Model9Rise
#define obj128Model9FadeOut obj128Model9FadeOut__obj128Model9Rise
#define obj128Model9FadeOut_Arg0 obj128Model9FadeOut_Arg0__obj128Model9Rise
#define obj128Model9FadeOut_Arg1 obj128Model9FadeOut_Arg1__obj128Model9Rise
#define obj128Model9FadeOut_Mid obj128Model9FadeOut_Mid__obj128Model9Rise
#define obj128Model9FadeOut_Obj obj128Model9FadeOut_Obj__obj128Model9Rise
typedef struct obj128Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj128Model9GrowXZ_Struct_Arg0;
struct obj128Model9FadeOut_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
};
struct obj128Model9FadeOut_Obj {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct obj128Model9FadeOut_Mid {
    u8 pad0[0x30];
    struct obj128Model9FadeOut_Obj *unk30;
};
struct obj128Model9FadeOut_Arg1 {
    u8 pad0[0x14];
    struct obj128Model9FadeOut_Mid *unk14;
    struct obj128Model9FadeOut_Mid *unk18;
};
extern void obj128Model9FadeOut(struct obj128Model9FadeOut_Arg0 *arg0, struct obj128Model9FadeOut_Arg1 *arg1);

struct obj128Model9Rise_Struct_E { u8 pad0[0x8]; f32 unk8; u8 pad1[0x4B - 0xC]; u8 unk4B; };
struct obj128Model9Rise_Struct_O { u8 pad0[0x30]; struct obj128Model9Rise_Struct_E *unk30; };

void obj128Model9Rise(obj128Model9GrowXZ_Struct_Arg0 *arg0, struct obj128Model9Rise_Struct_O **arg1) {
    s32 i;

    for (i = 0; i < 5; i++) {
        arg1[i]->unk30->unk8 = arg1[i]->unk30->unk8 + 0.125;
        if (arg1[i]->unk30->unk8 >= 21.0f) {
            arg1[i]->unk30->unk8 = 3.0f;
        }
    }
    if (arg0->unk92 != 0) {
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unk4B = 0;
        }
        D_801BCCC0->unk92 = 1;
        sndPlay2(0x64F);
        arg0->unk92 = 0x14;
        gobjSetMidProc(arg0, obj128Model9FadeOut);
    }
}
#undef obj128Model9GrowXZ_Struct_Arg0
#undef obj128Model9FadeOut
#undef obj128Model9FadeOut_Arg0
#undef obj128Model9FadeOut_Arg1
#undef obj128Model9FadeOut_Mid
#undef obj128Model9FadeOut_Obj


struct obj128Model9FadeOut_Obj {
    u8 pad0[0x4B];
    u8 unk4B;
};

struct obj128Model9FadeOut_Mid {
    u8 pad0[0x30];
    struct obj128Model9FadeOut_Obj *unk30;
};

struct obj128Model9FadeOut_Arg1 {
    u8 pad0[0x14];
    struct obj128Model9FadeOut_Mid *unk14;
    struct obj128Model9FadeOut_Mid *unk18;
};

struct obj128Model9FadeOut_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
};

void obj128Model9FadeOut(struct obj128Model9FadeOut_Arg0 *arg0, struct obj128Model9FadeOut_Arg1 *arg1) {
    struct obj128Model9FadeOut_Obj *temp_a2;
    struct obj128Model9FadeOut_Obj *temp_v1;
    s32 temp_v0;

    temp_v0 = arg0->unk92;
    if (temp_v0 != 0) {
        arg0->unk92 = (u16) (temp_v0 - 1);
        temp_v1 = arg1->unk14->unk30;
        temp_v1->unk4B = (u8) (temp_v1->unk4B - 6);
        temp_a2 = arg1->unk18->unk30;
        temp_a2->unk4B = (u8) (temp_a2->unk4B - 0xC);
        return;
    }
    arg1->unk14->unk30->unk4B = 0;
}


typedef struct obj129Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x14];
    struct obj129Main_StructB *unk38;
} obj129Main_Struct;

typedef struct obj129Main_StructB {
    u8 pad0[2];
    u16 unk2;
} obj129Main_StructB;

#define obj129StartScript obj129StartScript__decl994
extern u8 obj129StartScript[];

void obj129Main(obj129Main_Struct *arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj129StartScript);
    }
}
#undef obj129StartScript

#define D_8024F26C D_8024F26C__obj129StartScript
#define kugutuActorsReady kugutuActorsReady__obj129StartScript
#define obj129ScriptWait1 obj129ScriptWait1__obj129StartScript
extern void obj129ScriptWait1(s32 arg0, s32 arg1);

extern u8 D_8024F26C[];
extern s32 kugutuActorsReady(void);

void obj129StartScript(s32 arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit(arg0, D_8024F26C);
    *(s32 *)((u8 *)&gGameWork + 0x1088) = arg0;
    *(s32 *)((u8 *)&gGameWork + 0x10A0) = *(s32 *)((u8 *)&gGameWork + 0x40);
    kugutuActorsReady();
    gobjSetMidProc((void *)arg0, (void *)obj129ScriptWait1);
}
#undef D_8024F26C
#undef kugutuActorsReady
#undef obj129ScriptWait1

#define obj129ScriptRun obj129ScriptRun__obj129ScriptWait1

extern void obj129ScriptRun();

void obj129ScriptWait1(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, obj129ScriptRun);
}
#undef obj129ScriptRun

#define obj129ChangeRoom obj129ChangeRoom__obj129ScriptRun
void obj129ChangeRoom(s32 arg0, s32 arg1);

struct obj129ScriptRun_Inner {
    u8 pad0[0x30];
    f32 f[6];
};
struct obj129ScriptRun_Obj {
    u8 pad0[0x2C];
    struct obj129ScriptRun_Inner *unk2C;
};
struct obj129ScriptRun_G {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[0xE8 - 0x32];
    struct obj129ScriptRun_Obj *volatile unkE8;
    u8 pad2[0x104C - 0xEC];
    s32 v[6];
};
extern u16 D_801BBC20;
#define G (*(struct obj129ScriptRun_G *)&gGameWork)

void obj129ScriptRun(s32 arg0, s32 arg1) {
    s32 v;

    G.v[0] = G.unkE8->unk2C->f[0] * 1000.0f;
    G.v[1] = G.unkE8->unk2C->f[1] * 1000.0f;
    G.v[2] = G.unkE8->unk2C->f[2] * 1000.0f;
    G.v[3] = G.unkE8->unk2C->f[3] * 1000.0f;
    G.v[4] = G.unkE8->unk2C->f[4] * 1000.0f;
    G.v[5] = G.unkE8->unk2C->f[5] * 1000.0f;
    if (evtFlagTest(0x2A6) != 0) {
        v = G.unk30;
        if ((v % 10) == 0) {
            sndPlay2(0x67B);
            v = D_801BBC20;
        }
        if (!(v % 8)) {
            sndPlay2(0x6BE);
        }
    }
    if (kugutuScriptRun(arg0, arg1) != 0) {
        gobjSetMidProc((void *)arg0, (void *)obj129ChangeRoom);
    }
}
#undef obj129ChangeRoom



void obj129ChangeRoom(s32 arg0, s32 arg1) {
    sndPlay2(7);
    roomRequestChange(0xF, 0x5A, 6, 2, 2);
}

