#define obj159FlashUp obj159FlashUp__merge_frozen
#include "common.h"
/* Readonly diagnostics, formerly D_80252500.s. */
const u8 D_80252500[0xC] =
    "t 10 start\n";


extern f32 D_80252568;
extern f32 D_8025256C;
extern f32 D_80252570;
extern f32 D_80252574;
extern f32 D_80252578;
extern s16 D_80089354;
extern s32 D_801BCC90;
extern s32 D_801BCCF0;
extern void fadeStart(s32, u8, u8, u8, u16, u16, u8, u8);
extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern s32 objStructStart(void *arg0, void *arg1);
extern s32 battleStartFromField(void *arg0);
extern s32 evtFlagTest(s32);
extern s32 kugutuActorsReady(u64 arg0);                          /* extern */
extern s32 kugutuScriptRun();
extern u16 D_80089474[];
extern s32 randInt(s32);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern u8 D_80248ADC[];
extern u8 D_80248AF0[];
extern u8 D_80248D98[];
extern u8 D_8024BB88[];
extern u8 D_8024E67C[];
extern u8 D_8024F414[];
extern u8 gObj154Script[];
extern u8 gObj155Script[];
extern u8 gObj157InitGfx[];
extern u8 objCommonDestruct[];
#define obj130Model9Setup obj130Model9Setup__decl
extern u8 obj130Model9Setup[];
extern void *D_801BBCCC;
extern void *doorGetByIndex(s32);
extern void gobjSetMidProc();
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern void gobjSetPausable();
extern void sndPlay2(s32 arg0);
extern s32 camRequestOperation1(s32);
extern s32 sndBgmSave(void);
extern void sndBgmRestore(void *arg0);
extern void objCommonHumanDestruct();
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern void humanoidPre();
extern void humanoidAft();
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void evtFlagSet(s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void kugutuScriptInit(s32, void *);
extern void obj130ScriptBegin(u64 arg0);
extern void obj130ScriptRun();
extern void obj130Idle();
extern void obj130Model31Setup();
extern void obj130Model31InitParts(void *arg0, s32 arg1);
extern void obj130Model31Grow();
extern void obj130Model31Hold();
extern void obj130Model31Shrink();
extern void obj130Model9GrowY();
extern void obj130Model9GrowXZ();
extern void obj130Model9Rise();
extern void obj131StartScript();
extern void obj131ScriptRun();
extern void obj131StartBattle(void *arg0, s32 arg1);
extern void obj132Main();
extern void obj132ScriptRun();
extern void obj132ChangeRoom(s32 arg0, s32 arg1);
extern void obj150Main();
extern void obj150ScriptRun();
extern void obj150Idle();
extern void obj154Main(u64 arg0);
extern void obj154ScriptRun();
extern void obj155Main();
extern void obj155ScriptRun();
extern void obj156Main();
extern void obj156Rise();
extern void obj156WaitFlag1ED(s32 arg0, s32 arg1);
extern void obj156Lower(void *arg0, void *arg1);
extern void obj156Idle();
extern void obj158Main();
extern void obj158Fall();
extern void obj158Idle();
extern void obj157Main(u8 *arg0, void **arg1);
extern void obj157ScaleByCButtons();
extern void obj159Main();
extern void obj159FlashDown(void *arg0, void *arg1);


typedef struct func_802408F0_Inner {
    u8 pad0[0x92];
    u16 unk92;
} func_802408F0_Inner;

typedef struct func_802408F0_Struct {
    u8 pad0[0xCC];
    func_802408F0_Inner *unkCC;
} func_802408F0_Struct;

extern func_802408F0_Struct D_801BCC24;

void func_802408F0(void) {
    D_801BCC24.unkCC->unk92 = 1;
}


void func_80240904(void) {
}


typedef struct a10ScriptFadeInClear_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} a10ScriptFadeInClear_Struct;

extern a10ScriptFadeInClear_Struct gGameWork;

void a10ScriptFadeInClear(void) {
    D_80089354 = 2;
    gGameWork.unk164 = 0;
    gGameWork.unk15D = 0;
    fadeStart(gGameWork.unk1104, 0, 0, 0, 0xF, 0, 2, 0);
}


typedef struct obj130Main_Vals { s32 a, b, c, d, e; } obj130Main_Vals;
typedef struct obj130Main_Obj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    u16 *unk38;
    u8 pad3[0x72 - 0x3C];
    u16 unk72;
} obj130Main_Obj;
typedef struct obj130Main_Sub {
    u8 pad0[0x63];
    u8 unk63;
} obj130Main_Sub;
typedef struct obj130Main_Ent {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x90 - 0x36];
    u16 unk90;
} obj130Main_Ent;
typedef struct obj130Main_Glob {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0xDC - 0x48];
    obj130Main_Sub *unkDC;
    u8 pad2[0x104 - 0xE0];
    u16 unk104;
    u8 pad3[0x1088 - 0x106];
    void *unk1088;
    u8 pad4[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad5[0x10B8 - 0x10A4];
    obj130Main_Ent *unk10B8;
    u8 pad6[0x1100 - 0x10BC];
    obj130Main_Ent *unk1100;
    void *unk1104;
} obj130Main_Glob;

extern obj130Main_Ent *gobjCreateChild(s32, void *);
extern obj130Main_Ent *objCreate(s32, obj130Main_Vals, s32);

#define G (*(obj130Main_Glob *)&gGameWork)

#undef G
#define gGameWork gGameWork__obj130Main
#define gobjCreateChild gobjCreateChild__obj130Main
#define objCreate objCreate__obj130Main
#define modelCreate modelCreate__obj130Main
#define kugutuScriptInit kugutuScriptInit__obj130Main
#define a10ScriptFadeInClear_Struct a10ScriptFadeInClear_Struct__obj130Main
#define obj130Main_Ent obj130Main_Ent__obj130Main
#define obj130Main_Glob obj130Main_Glob__obj130Main
#define obj130Main_Obj obj130Main_Obj__obj130Main
#define obj130Main_Sub obj130Main_Sub__obj130Main
#define obj130Main_Vals obj130Main_Vals__obj130Main
#define G (*(obj130Main_Glob *)&gGameWork)
typedef struct a10ScriptFadeInClear_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} a10ScriptFadeInClear_Struct;
extern a10ScriptFadeInClear_Struct gGameWork;
extern s32 kugutuScriptInit(void *, s32);


typedef struct obj130Main_Vals { s32 a, b, c, d, e; } obj130Main_Vals;
typedef struct obj130Main_Obj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    u16 *unk38;
    u8 pad3[0x72 - 0x3C];
    u16 unk72;
} obj130Main_Obj;
typedef struct obj130Main_Sub {
    u8 pad0[0x63];
    u8 unk63;
} obj130Main_Sub;
typedef struct obj130Main_Ent {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x90 - 0x36];
    u16 unk90;
} obj130Main_Ent;
typedef struct obj130Main_Glob {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0xDC - 0x48];
    obj130Main_Sub *unkDC;
    u8 pad2[0x104 - 0xE0];
    u16 unk104;
    u8 pad3[0x1088 - 0x106];
    void *unk1088;
    u8 pad4[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad5[0x10B8 - 0x10A4];
    obj130Main_Ent *unk10B8;
    u8 pad6[0x1100 - 0x10BC];
    obj130Main_Ent *unk1100;
    void *unk1104;
} obj130Main_Glob;
extern void *modelCreate(void *, u16, u8, u8, s32);
extern obj130Main_Ent *gobjCreateChild(s32, void *);
extern obj130Main_Ent *objCreate(void *, obj130Main_Vals, s32);

#define G (*(obj130Main_Glob *)&gGameWork)

void obj130Main(obj130Main_Obj *arg0, s32 arg1) {
    if (G.unkDC->unk63 != 0 && objStructStart(arg0, objCommonHumanDestruct) != 0) {
        sndBgmSave();
        gobjSetPausable(arg0);
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        modelCreate(arg0, arg0->unk38[1], 2, 4, obj130ScriptBegin);
        kugutuScriptInit((s32)arg0, D_80248D98);
        G.unk1088 = arg0;
        G.unk10A0 = G.unk40;
        G.unk10B8 = objCreate(arg0, *(obj130Main_Vals *)D_80248ADC, 3);
        G.unk10B8->unk90 = arg0->unk72;
        G.unk10B8->unk35 = G.unk104;
        G.unk104 = G.unk104 + 1;
        G.unk1100 = gobjCreateChild(G.unk44, D_80248AF0);
        G.unk1104 = arg0;
        G.unk1100->unk90 = arg0->unk72;
        G.unk1100->unk35 = G.unk104;
        G.unk104 = G.unk104 + 1;
    }
}
#undef G
#undef gGameWork
#undef gobjCreateChild
#undef objCreate
#undef modelCreate
#undef kugutuScriptInit
#undef a10ScriptFadeInClear_Struct
#undef obj130Main_Ent
#undef obj130Main_Glob
#undef obj130Main_Obj
#undef obj130Main_Sub
#undef obj130Main_Vals
#define G (*(obj130Main_Glob *)&gGameWork)



void obj130ScriptBegin(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj130ScriptRun);
    }
}


typedef struct obj130ScriptRun_StructVec {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj130ScriptRun_StructVec;

typedef struct obj130ScriptRun_StructMid {
    u8 pad0[0x2C];
    obj130ScriptRun_StructVec *unk2C;
} obj130ScriptRun_StructMid;

typedef struct obj130ScriptRun_StructOuter {
    u8 pad0[0x24];
    obj130ScriptRun_StructMid *unk24;
} obj130ScriptRun_StructOuter;


#define gGameWork gGameWork__obj130ScriptRun
#define gobjSetMidProc gobjSetMidProc__obj130ScriptRun
#define obj130ScriptRun_StructMid obj130ScriptRun_StructMid__obj130ScriptRun
#define obj130ScriptRun_StructOuter obj130ScriptRun_StructOuter__obj130ScriptRun
#define obj130ScriptRun_StructVec obj130ScriptRun_StructVec__obj130ScriptRun
#define obj130Idle obj130Idle__obj130ScriptRun
extern u8 gGameWork[];
extern void gobjSetMidProc(void *, void *);

typedef struct obj130ScriptRun_StructVec {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj130ScriptRun_StructVec;

typedef struct obj130ScriptRun_StructMid {
    u8 pad0[0x2C];
    obj130ScriptRun_StructVec *unk2C;
} obj130ScriptRun_StructMid;

typedef struct obj130ScriptRun_StructOuter {
    u8 pad0[0x24];
    obj130ScriptRun_StructMid *unk24;
} obj130ScriptRun_StructOuter;

typedef struct obj130ScriptRun_StructGlob {
    u8 pad0[0x1058];
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} obj130ScriptRun_StructGlob;

#define GLOB (*(obj130ScriptRun_StructGlob *)gGameWork)
extern void obj130Idle();

void obj130ScriptRun(obj130ScriptRun_StructOuter *arg0) {
    GLOB.unk1058 = arg0->unk24->unk2C->unk4 * 1000.0f;
    GLOB.unk105C = arg0->unk24->unk2C->unk8 * 1000.0f;
    GLOB.unk1060 = arg0->unk24->unk2C->unkC * 1000.0f;
    if (kugutuScriptRun() != 0) {
        sndBgmRestore(arg0);
        gobjSetMidProc(arg0, obj130Idle);
    }
}
#undef GLOB
#undef gGameWork
#undef gobjSetMidProc
#undef obj130ScriptRun_StructMid
#undef obj130ScriptRun_StructOuter
#undef obj130ScriptRun_StructVec
#undef obj130Idle


void obj130Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct obj130Model31WaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj130Model31WaitLoad_Struct;


void obj130Model31WaitLoad(obj130Model31WaitLoad_Struct *arg0, s32 arg1) {
    if (objStructStartSelfSet(arg0, objCommonHumanDestruct, arg0->unk90, 0x31) != 0) {
        gobjSetMidProc((s32)arg0, obj130Model31Setup);
    }
}


typedef struct obj130Model31Setup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj130Model31Setup_Struct;


void obj130Model31Setup(obj130Model31Setup_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, 0x31, 0, 4, obj130Model31InitParts);
}

typedef struct obj130Model31WaitStart_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj130Model31WaitStart_Struct2;
typedef struct obj130Model31WaitStart_Struct1 {
    u8 pad0[0x2C];
    obj130Model31WaitStart_Struct2 *unk2C;
} obj130Model31WaitStart_Struct1;
typedef struct obj130Model31WaitStart_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model31WaitStart_Struct0;
void obj130Model31WaitStart(obj130Model31WaitStart_Struct0 *arg0, obj130Model31WaitStart_Struct1 **arg1);

typedef struct obj130Model31InitParts_Obj {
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
} obj130Model31InitParts_Obj;

typedef struct obj130Model31InitParts_Ent {
    u8 pad0[0x2C];
    obj130Model31InitParts_Obj *unk2C;
} obj130Model31InitParts_Ent;

typedef struct obj130Model31InitParts_Arg1 {
    obj130Model31InitParts_Ent *unk0;
    obj130Model31InitParts_Ent *unk4;
    u8 pad8[0x34 - 0x8];
    obj130Model31InitParts_Ent *unk34;
    obj130Model31InitParts_Ent *unk38;
    obj130Model31InitParts_Ent *unk3C;
    obj130Model31InitParts_Ent *unk40;
    obj130Model31InitParts_Ent *unk44;
    obj130Model31InitParts_Ent *unk48;
} obj130Model31InitParts_Arg1;

typedef struct obj130Model31InitParts_Cnt {
    u8 pad0[0xC];
    u16 unkC;
} obj130Model31InitParts_Cnt;


#define gobjSetMidProc gobjSetMidProc__obj130Model31InitParts
#define obj130Model31InitParts_Arg1 obj130Model31InitParts_Arg1__obj130Model31InitParts
#define obj130Model31InitParts_Cnt obj130Model31InitParts_Cnt__obj130Model31InitParts
#define obj130Model31InitParts_Ent obj130Model31InitParts_Ent__obj130Model31InitParts
#define obj130Model31InitParts_Obj obj130Model31InitParts_Obj__obj130Model31InitParts
#define obj130Model31WaitStart obj130Model31WaitStart__obj130Model31InitParts
#define obj130Model31WaitStart_Struct0 obj130Model31WaitStart_Struct0__obj130Model31InitParts
#define obj130Model31WaitStart_Struct1 obj130Model31WaitStart_Struct1__obj130Model31InitParts
#define obj130Model31WaitStart_Struct2 obj130Model31WaitStart_Struct2__obj130Model31InitParts
typedef struct obj130Model31WaitStart_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj130Model31WaitStart_Struct2;
typedef struct obj130Model31WaitStart_Struct1 {
    u8 pad0[0x2C];
    obj130Model31WaitStart_Struct2 *unk2C;
} obj130Model31WaitStart_Struct1;
typedef struct obj130Model31WaitStart_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model31WaitStart_Struct0;
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
void obj130Model31WaitStart(obj130Model31WaitStart_Struct0 *arg0, obj130Model31WaitStart_Struct1 **arg1);


typedef struct obj130Model31InitParts_Obj {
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
} obj130Model31InitParts_Obj;

typedef struct obj130Model31InitParts_Ent {
    u8 pad0[0x2C];
    obj130Model31InitParts_Obj *unk2C;
} obj130Model31InitParts_Ent;

typedef struct obj130Model31InitParts_Arg1 {
    obj130Model31InitParts_Ent *unk0;
    obj130Model31InitParts_Ent *unk4;
    u8 pad8[0x34 - 0x8];
    obj130Model31InitParts_Ent *unk34;
    obj130Model31InitParts_Ent *unk38;
    obj130Model31InitParts_Ent *unk3C;
    obj130Model31InitParts_Ent *unk40;
    obj130Model31InitParts_Ent *unk44;
    obj130Model31InitParts_Ent *unk48;
} obj130Model31InitParts_Arg1;

typedef struct obj130Model31InitParts_Cnt {
    u8 pad0[0xC];
    u16 unkC;
} obj130Model31InitParts_Cnt;


typedef struct obj130Model31InitParts_Arg0 {
    u8 pad0[0x5C];
    obj130Model31InitParts_Cnt *unk5C;
} obj130Model31InitParts_Arg0;
void obj130Model31InitParts(void *arg0, s32 arg1)
{
  obj130Model31InitParts_Arg1 *a1;
  obj130Model31InitParts_Cnt *cnt;
  s32 i;
  cnt = *(&((obj130Model31InitParts_Arg0 *)arg0)->unk5C);
  for (i = 1; i < cnt->unkC; i++) {
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk24 |= 0x100;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk30 = ((u32) D_8024BB88) | 0x40000000;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk48 = 0x3C;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk49 = 0xFF;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk4A = 0x3C;
    ((obj130Model31InitParts_Ent **) arg1)[i]->unk2C->unk4B = 0xB4;
  }

  a1 = (obj130Model31InitParts_Arg1 *) arg1;
  a1->unk4->unk2C->unk4B = 0xA2;
  a1->unk40->unk2C->unk4B = 0x7D;
  a1->unk34->unk2C->unk4B = a1->unk40->unk2C->unk4B;
  a1->unk44->unk2C->unk4B = 0x5A;
  a1->unk38->unk2C->unk4B = a1->unk44->unk2C->unk4B;
  a1->unk48->unk2C->unk4B = 0x36;
  a1->unk3C->unk2C->unk4B = a1->unk48->unk2C->unk4B;
  a1->unk0->unk2C->unk18 = 0.0f;
  a1->unk0->unk2C->unk1C = 0.0f;
  a1->unk0->unk2C->unk20 = 0.0f;
  gobjSetMidProc((s32) arg0, (void *) obj130Model31WaitStart);
}
#undef gobjSetMidProc
#undef obj130Model31InitParts_Arg1
#undef obj130Model31InitParts_Cnt
#undef obj130Model31InitParts_Ent
#undef obj130Model31InitParts_Obj
#undef obj130Model31WaitStart
#undef obj130Model31WaitStart_Struct0
#undef obj130Model31WaitStart_Struct1
#undef obj130Model31WaitStart_Struct2






#define obj130Model31Grow obj130Model31Grow__obj130Model31WaitStart
extern void obj130Model31Grow();

void obj130Model31WaitStart(obj130Model31WaitStart_Struct0 *arg0, obj130Model31WaitStart_Struct1 **arg1) {
    if (arg0->unk92 != 0) {
        (*arg1)->unk2C->unk18 = 0.0f;
        (*arg1)->unk2C->unk1C = 0.0f;
        (*arg1)->unk2C->unk20 = (0.01f);
        arg0->unk92 = 0xC8;
        gobjSetMidProc((s32) arg0, (void *) obj130Model31Grow);
    }
}
#undef obj130Model31Grow



typedef struct obj130Model31Grow_Struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
} obj130Model31Grow_Struct;

typedef struct obj130Model31Grow_Outer {
    u8 pad0[0x2C];
    obj130Model31Grow_Struct *unk2C;
} obj130Model31Grow_Outer;

void obj130Model31Grow(u8 *arg0, obj130Model31Grow_Outer **arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj130Model31Grow_Struct *temp_v0_2;

    temp_v0 = *(u16 *)(arg0 + 0x92);
    *(u16 *)(arg0 + 0x92) = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_v0_2 = (*arg1)->unk2C;
        temp_f0 = (5e-05);
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + temp_f0);
        return;
    }
    *(u16 *)(arg0 + 0x92) = 0;
    gobjSetMidProc(arg0, obj130Model31Hold);
}


typedef struct obj130Model31Hold_Struct {
    u8 pad[0x92];
    u16 unk92;
    u8 unk94;
} obj130Model31Hold_Struct;


void obj130Model31Hold(obj130Model31Hold_Struct *arg0, s32 arg1) {
    arg0->unk94 = arg0->unk94 + 1;
    if (arg0->unk92 != 0) {
        arg0->unk92 = 0xA;
        gobjSetMidProc((s32) arg0, (void *) obj130Model31Shrink);
    }
}



struct obj130Model31Shrink_Inner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj130Model31Shrink_Arg0 {
    u8 pad[0x24];
    struct obj130Model31Shrink_Inner *unk24;
    u8 pad2[0x92 - 0x28];
    u16 unk92;
};

struct obj130Model31Shrink_Vec {
    u8 pad[0x18];
    f32 unk18;
    u8 pad2[0x20 - 0x1C];
    f32 unk20;
};

struct obj130Model31Shrink_Obj {
    u8 pad[0x2C];
    struct obj130Model31Shrink_Vec *unk2C;
};

#define obj130Model31Shrink_Arg0 obj130Model31Shrink_Arg0__obj130Model31Shrink
#define obj130Model31Shrink_Inner obj130Model31Shrink_Inner__obj130Model31Shrink
#define obj130Model31Shrink_Obj obj130Model31Shrink_Obj__obj130Model31Shrink
#define obj130Model31Shrink_Vec obj130Model31Shrink_Vec__obj130Model31Shrink
struct obj130Model31Shrink_Inner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj130Model31Shrink_Arg0 {
    u8 pad[0x24];
    struct obj130Model31Shrink_Inner *unk24;
    u8 pad2[0x92 - 0x28];
    u16 unk92;
};

struct obj130Model31Shrink_Vec {
    u8 pad[0x18];
    f32 unk18;
    u8 pad2[0x20 - 0x1C];
    f32 unk20;
};

struct obj130Model31Shrink_Obj {
    u8 pad[0x2C];
    struct obj130Model31Shrink_Vec *unk2C;
};

void obj130Model31Shrink(struct obj130Model31Shrink_Arg0 *arg0, struct obj130Model31Shrink_Obj **arg1) {
    f64 temp_f0;
    struct obj130Model31Shrink_Vec *temp_v1;

    if (arg0->unk92 != 0) {
        temp_f0 = (0.001);
        arg0->unk92 = arg0->unk92 - 1;
        temp_v1 = (*arg1)->unk2C;
        temp_v1->unk18 = (f32) ((f64) temp_v1->unk18 - temp_f0);
        temp_v1 = (*arg1)->unk2C;
        temp_v1->unk20 = (f32) ((f64) temp_v1->unk20 - temp_f0);
        return;
    }
    arg0->unk24->unk22 = 0;
}
#undef obj130Model31Shrink_Arg0
#undef obj130Model31Shrink_Inner
#undef obj130Model31Shrink_Obj
#undef obj130Model31Shrink_Vec


typedef struct obj130Model9WaitLoad_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
} obj130Model9WaitLoad_Struct;


void obj130Model9WaitLoad(obj130Model9WaitLoad_Struct *arg0, s32 arg1) {
    if (arg0->unk92 != 0) {
        if (objStructStartSelfSet(arg0, objCommonDestruct, arg0->unk90, 9) != 0) {
            gobjSetMidProc((s32)arg0, obj130Model9Setup);
        }
    }
}

#undef obj130Model9Setup
#define D_8024BBD8 D_8024BBD8__obj130Model9Setup
#define D_8024BC28 D_8024BC28__obj130Model9Setup
#define D_8024BC88 D_8024BC88__obj130Model9Setup
#define obj130Model9FadeIn obj130Model9FadeIn__obj130Model9Setup
#define obj130Model9FadeIn_Struct0 obj130Model9FadeIn_Struct0__obj130Model9Setup
#define obj130Model9FadeIn_Struct1 obj130Model9FadeIn_Struct1__obj130Model9Setup
#define obj130Model9FadeIn_Struct2 obj130Model9FadeIn_Struct2__obj130Model9Setup
#define obj130Model9FadeIn_Struct3 obj130Model9FadeIn_Struct3__obj130Model9Setup
typedef struct obj130Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeIn_Struct0;
typedef struct obj130Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeIn_Struct2;
typedef struct obj130Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj130Model9FadeIn_Struct2 *unk30;
} obj130Model9FadeIn_Struct1;
typedef struct obj130Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj130Model9FadeIn_Struct1 *unk18;
} obj130Model9FadeIn_Struct3;
extern void obj130Model9FadeIn(obj130Model9FadeIn_Struct0 *arg0, obj130Model9FadeIn_Struct3 *arg1);
#undef obj130Model9Setup

typedef struct obj130Model9Setup_StructValue {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[8];
    f32 scale_x;
    f32 scale_y;
    f32 scale_z;
    s32 flags;
    u8 pad28[8];
    s32 data;
    u8 pad34[0x14];
    u8 r;
    u8 g;
    u8 b;
    u8 alpha;
    u8 r2;
    u8 g2;
    u8 b2;
} obj130Model9Setup_StructValue;

typedef struct obj130Model9Setup_StructObject {
    u8 pad0[0x30];
    obj130Model9Setup_StructValue *value;
} obj130Model9Setup_StructObject;

typedef struct obj130Model9Setup_StructArg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9Setup_StructArg0;

extern u8 D_8024BBD8[];
extern u8 D_8024BC28[];
extern u8 D_8024BC88[];

#undef D_8024BBD8
#undef D_8024BC28
#undef D_8024BC88
#undef obj130Model9FadeIn
#undef obj130Model9FadeIn_Struct0
#undef obj130Model9FadeIn_Struct1
#undef obj130Model9FadeIn_Struct2
#undef obj130Model9FadeIn_Struct3
#define D_8024BBD8 D_8024BBD8__obj130Model9Setup_d8e6cbd3
#define D_8024BC28 D_8024BC28__obj130Model9Setup_d8e6cbd3
#define D_8024BC88 D_8024BC88__obj130Model9Setup_d8e6cbd3
#define gobjSetMidProc gobjSetMidProc__obj130Model9Setup_d8e6cbd3
#define obj130Model9Setup_StructArg0 obj130Model9Setup_StructArg0__obj130Model9Setup_d8e6cbd3
#define obj130Model9Setup_StructObject obj130Model9Setup_StructObject__obj130Model9Setup_d8e6cbd3
#define obj130Model9Setup_StructValue obj130Model9Setup_StructValue__obj130Model9Setup_d8e6cbd3
#define obj130Model9FadeIn obj130Model9FadeIn__obj130Model9Setup_d8e6cbd3
#define obj130Model9FadeIn_Struct0 obj130Model9FadeIn_Struct0__obj130Model9Setup_d8e6cbd3
#define obj130Model9FadeIn_Struct1 obj130Model9FadeIn_Struct1__obj130Model9Setup_d8e6cbd3
#define obj130Model9FadeIn_Struct2 obj130Model9FadeIn_Struct2__obj130Model9Setup_d8e6cbd3
#define obj130Model9FadeIn_Struct3 obj130Model9FadeIn_Struct3__obj130Model9Setup_d8e6cbd3
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
typedef struct obj130Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeIn_Struct0;
typedef struct obj130Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeIn_Struct2;
typedef struct obj130Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj130Model9FadeIn_Struct2 *unk30;
} obj130Model9FadeIn_Struct1;
typedef struct obj130Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj130Model9FadeIn_Struct1 *unk18;
} obj130Model9FadeIn_Struct3;
void obj130Model9FadeIn(obj130Model9FadeIn_Struct0 *arg0, obj130Model9FadeIn_Struct3 *arg1);

#undef obj130Model9Setup

typedef struct obj130Model9Setup_StructValue {
    u8 pad0[4];
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[8];
    f32 scale_x;
    f32 scale_y;
    f32 scale_z;
    s32 flags;
    u8 pad28[8];
    s32 data;
    u8 pad34[0x14];
    u8 r;
    u8 g;
    u8 b;
    u8 alpha;
    u8 r2;
    u8 g2;
    u8 b2;
} obj130Model9Setup_StructValue;

typedef struct obj130Model9Setup_StructObject {
    u8 pad0[0x30];
    obj130Model9Setup_StructValue *value;
} obj130Model9Setup_StructObject;

typedef struct obj130Model9Setup_StructArg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9Setup_StructArg0;

extern u8 D_8024BBD8[];
extern u8 D_8024BC28[];
extern u8 D_8024BC88[];

void obj130Model9Setup(obj130Model9Setup_StructArg0 *arg0, obj130Model9Setup_StructObject **arg1)
{
    s32 i;

    gobjSetPausable();
    for (i = 0; i < 7; i++) {
        dobjCreateWrapper((s32)arg0, gSdataModelDobjDesc);
    }
    gobjCollectDobjs((s32)arg0);
    for (i = 0; i < 5; i++) {
        objSetDobjKindModel((s32)arg0, i, 9, 1);
        dobjSetPriority(arg1[i], 0x80000500);
        arg1[i]->value->flags |= 0x100;
        arg1[i]->value->data = (s32)D_8024BBD8 | 0x40000000;
        arg1[i]->value->r = 0;
        arg1[i]->value->g = 0xFF;
        arg1[i]->value->b = 0;
        arg1[i]->value->alpha = 0x40;
        arg1[i]->value->x = 240.0f;
        arg1[i]->value->y = i * 3 - 613;
        arg1[i]->value->z = -49.0f;
        arg1[i]->value->scale_x = 0.005f;
        arg1[i]->value->scale_y = 0.01f;
        arg1[i]->value->scale_z = 0.005f;
    }
    objSetDobjKindModel((s32)arg0, 5, 9, 3);
    objTexAnimStart((s32)arg0, 9, 0, 1.0f, 1, 5);
    arg1[5]->value->flags |= 0x300;
    arg1[5]->value->data = (s32)D_8024BC28 | 0x40000000;
    arg1[5]->value->r = 0;
    arg1[5]->value->g = 0xFF;
    arg1[5]->value->b = 0;
    arg1[5]->value->r2 = 0;
    arg1[5]->value->g2 = 0xFF;
    arg1[5]->value->b2 = 0;
    arg1[5]->value->alpha = 0x80;
    arg1[5]->value->x = 240.0f;
    arg1[5]->value->y = -616.0f;
    arg1[5]->value->z = -49.0f;
    arg1[5]->value->scale_x = 0.0001f;
    arg1[5]->value->scale_y = 0.0f;
    arg1[5]->value->scale_z = 0.0001f;
    objSetDobjKindModel((s32)arg0, 6, 9, 4);
    arg1[6]->value->flags |= 0x100;
    dobjSetPriority(arg1[6], 0x80000A0A);
    arg1[6]->value->data = (s32)D_8024BC88 | 0x40000000;
    arg1[6]->value->r = 0xFF;
    arg1[6]->value->g = 0xFF;
    arg1[6]->value->b = 0xFF;
    arg1[6]->value->alpha = 0;
    arg1[6]->value->scale_x = 0.01f;
    arg1[6]->value->scale_y = 0.01f;
    arg1[6]->value->scale_z = 0.01f;
    arg1[6]->value->x = 240.0f;
    arg1[6]->value->y = -616.0f;
    arg1[6]->value->z = -49.0f;
    sndPlay2(0x233);
    arg0->unk92 = 0x14;
    gobjSetMidProc((s32)arg0, (void *)obj130Model9FadeIn);
}
#undef D_8024BBD8
#undef D_8024BC28
#undef D_8024BC88
#undef gobjSetMidProc
#undef obj130Model9Setup_StructArg0
#undef obj130Model9Setup_StructObject
#undef obj130Model9Setup_StructValue
#undef obj130Model9FadeIn
#undef obj130Model9FadeIn_Struct0
#undef obj130Model9FadeIn_Struct1
#undef obj130Model9FadeIn_Struct2
#undef obj130Model9FadeIn_Struct3
#define D_8024BBD8 D_8024BBD8__obj130Model9Setup
#define D_8024BC28 D_8024BC28__obj130Model9Setup
#define D_8024BC88 D_8024BC88__obj130Model9Setup
#define obj130Model9FadeIn obj130Model9FadeIn__obj130Model9Setup
#define obj130Model9FadeIn_Struct0 obj130Model9FadeIn_Struct0__obj130Model9Setup
#define obj130Model9FadeIn_Struct1 obj130Model9FadeIn_Struct1__obj130Model9Setup
#define obj130Model9FadeIn_Struct2 obj130Model9FadeIn_Struct2__obj130Model9Setup
#define obj130Model9FadeIn_Struct3 obj130Model9FadeIn_Struct3__obj130Model9Setup
#undef D_8024BBD8
#undef D_8024BC28
#undef D_8024BC88
#undef obj130Model9FadeIn
#undef obj130Model9FadeIn_Struct0
#undef obj130Model9FadeIn_Struct1
#undef obj130Model9FadeIn_Struct2
#undef obj130Model9FadeIn_Struct3
#define obj130Model9Setup obj130Model9Setup__decl


typedef struct obj130Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeIn_Struct0;

typedef struct obj130Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeIn_Struct2;

typedef struct obj130Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj130Model9FadeIn_Struct2 *unk30;
} obj130Model9FadeIn_Struct1;

typedef struct obj130Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj130Model9FadeIn_Struct1 *unk18;
} obj130Model9FadeIn_Struct3;


void obj130Model9FadeIn(obj130Model9FadeIn_Struct0 *arg0, obj130Model9FadeIn_Struct3 *arg1) {
    s32 temp_v0;
    obj130Model9FadeIn_Struct2 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk18->unk30;
        temp_v0_2->unk4B += 0xC;
        return;
    }
    arg0->unk92 = 0x14;
    gobjSetMidProc((s32) arg0, obj130Model9GrowY);
}



typedef struct obj130Model9GrowY_Struct4 {
    u8 pad0[0x1C];
    f32 unk1C;
} obj130Model9GrowY_Struct4;

typedef struct obj130Model9GrowY_Struct3 {
    u8 pad0[0x30];
    obj130Model9GrowY_Struct4 *unk30;
} obj130Model9GrowY_Struct3;

typedef struct obj130Model9GrowY_Struct2 {
    u8 pad0[0x14];
    obj130Model9GrowY_Struct3 *unk14;
} obj130Model9GrowY_Struct2;

typedef struct obj130Model9GrowY_Struct {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9GrowY_Struct;

void obj130Model9GrowY(obj130Model9GrowY_Struct *arg0, obj130Model9GrowY_Struct2 *arg1) {
    s32 temp_v0;
    obj130Model9GrowY_Struct4 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + (0.0005));
        return;
    }
    arg0->unk92 = 0x14;
    sndPlay2(0x234);
    gobjSetMidProc(arg0, &obj130Model9GrowXZ);
}


typedef struct obj130Model9GrowXZ_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} obj130Model9GrowXZ_Struct_Inner;

typedef struct obj130Model9GrowXZ_Struct_Obj {
    u8 pad0[0x30];
    obj130Model9GrowXZ_Struct_Inner *unk30;
} obj130Model9GrowXZ_Struct_Obj;

typedef struct obj130Model9GrowXZ_Struct_Arg1 {
    u8 pad0[0x14];
    obj130Model9GrowXZ_Struct_Obj *unk14;
} obj130Model9GrowXZ_Struct_Arg1;

typedef struct obj130Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9GrowXZ_Struct_Arg0;

extern obj130Model9GrowXZ_Struct_Arg0 *D_801BCCA8;

#define D_801BCCA8 D_801BCCA8__obj130Model9GrowXZ
#define gobjSetMidProc gobjSetMidProc__obj130Model9GrowXZ
#define obj130Model9GrowXZ_Struct_Arg0 obj130Model9GrowXZ_Struct_Arg0__obj130Model9GrowXZ
#define obj130Model9GrowXZ_Struct_Arg1 obj130Model9GrowXZ_Struct_Arg1__obj130Model9GrowXZ
#define obj130Model9GrowXZ_Struct_Inner obj130Model9GrowXZ_Struct_Inner__obj130Model9GrowXZ
#define obj130Model9GrowXZ_Struct_Obj obj130Model9GrowXZ_Struct_Obj__obj130Model9GrowXZ
#define obj130Model9Rise obj130Model9Rise__obj130Model9GrowXZ
#define obj130Model9Rise_Inner obj130Model9Rise_Inner__obj130Model9GrowXZ
#define obj130Model9Rise_Obj obj130Model9Rise_Obj__obj130Model9GrowXZ
typedef struct obj130Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9GrowXZ_Struct_Arg0;
extern obj130Model9GrowXZ_Struct_Arg0 *D_801BCCA8;
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
typedef struct obj130Model9Rise_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} obj130Model9Rise_Inner;
typedef struct obj130Model9Rise_Obj {
    u8 pad0[0x30];
    obj130Model9Rise_Inner *unk30;
} obj130Model9Rise_Obj;
void obj130Model9Rise(obj130Model9GrowXZ_Struct_Arg0 *arg0, obj130Model9Rise_Obj **arg1);


typedef struct obj130Model9GrowXZ_Struct_Inner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
} obj130Model9GrowXZ_Struct_Inner;

typedef struct obj130Model9GrowXZ_Struct_Obj {
    u8 pad0[0x30];
    obj130Model9GrowXZ_Struct_Inner *unk30;
} obj130Model9GrowXZ_Struct_Obj;

typedef struct obj130Model9GrowXZ_Struct_Arg1 {
    u8 pad0[0x14];
    obj130Model9GrowXZ_Struct_Obj *unk14;
} obj130Model9GrowXZ_Struct_Arg1;

void obj130Model9GrowXZ(obj130Model9GrowXZ_Struct_Arg0 *arg0, obj130Model9GrowXZ_Struct_Arg1 *arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj130Model9GrowXZ_Struct_Inner *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_f0 = (0.0005);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk20 = (f32) ((f64) temp_v0_2->unk20 + temp_f0);
        return;
    }
    D_801BCCA8->unk92 = 1;
    gobjSetMidProc((s32) arg0, (void *) obj130Model9Rise);
    arg0->unk92 = 0;
}
#undef D_801BCCA8
#undef gobjSetMidProc
#undef obj130Model9GrowXZ_Struct_Arg0
#undef obj130Model9GrowXZ_Struct_Arg1
#undef obj130Model9GrowXZ_Struct_Inner
#undef obj130Model9GrowXZ_Struct_Obj
#undef obj130Model9Rise
#undef obj130Model9Rise_Inner
#undef obj130Model9Rise_Obj

#define obj130Model9FadeOut obj130Model9FadeOut__obj130Model9Rise
#define obj130Model9FadeOut_Arg0 obj130Model9FadeOut_Arg0__obj130Model9Rise
#define obj130Model9FadeOut_Arg1 obj130Model9FadeOut_Arg1__obj130Model9Rise
#define obj130Model9FadeOut_Inner obj130Model9FadeOut_Inner__obj130Model9Rise
#define obj130Model9FadeOut_Mid obj130Model9FadeOut_Mid__obj130Model9Rise
typedef struct obj130Model9FadeOut_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeOut_Inner;
typedef struct obj130Model9FadeOut_Mid {
    u8 pad0[0x30];
    obj130Model9FadeOut_Inner *unk30;
} obj130Model9FadeOut_Mid;
typedef struct obj130Model9FadeOut_Arg1 {
    u8 pad0[0x14];
    obj130Model9FadeOut_Mid *unk14;
    obj130Model9FadeOut_Mid *unk18;
} obj130Model9FadeOut_Arg1;
typedef struct obj130Model9FadeOut_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeOut_Arg0;
extern void obj130Model9FadeOut(obj130Model9FadeOut_Arg0 *arg0, obj130Model9FadeOut_Arg1 *arg1);

typedef struct obj130Model9Rise_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} obj130Model9Rise_Inner;
typedef struct obj130Model9Rise_Obj {
    u8 pad0[0x30];
    obj130Model9Rise_Inner *unk30;
} obj130Model9Rise_Obj;


#undef obj130Model9FadeOut
#undef obj130Model9FadeOut_Arg0
#undef obj130Model9FadeOut_Arg1
#undef obj130Model9FadeOut_Inner
#undef obj130Model9FadeOut_Mid
#define D_801BCCA8 D_801BCCA8__obj130Model9Rise_cc2a6e8b
#define gobjSetMidProc gobjSetMidProc__obj130Model9Rise_cc2a6e8b
#define obj130Model9GrowXZ_Struct_Arg0 obj130Model9GrowXZ_Struct_Arg0__obj130Model9Rise_cc2a6e8b
#define obj130Model9Rise_Inner obj130Model9Rise_Inner__obj130Model9Rise_cc2a6e8b
#define obj130Model9Rise_Obj obj130Model9Rise_Obj__obj130Model9Rise_cc2a6e8b
#define obj130Model9FadeOut obj130Model9FadeOut__obj130Model9Rise_cc2a6e8b
#define obj130Model9FadeOut_Arg0 obj130Model9FadeOut_Arg0__obj130Model9Rise_cc2a6e8b
#define obj130Model9FadeOut_Arg1 obj130Model9FadeOut_Arg1__obj130Model9Rise_cc2a6e8b
#define obj130Model9FadeOut_Inner obj130Model9FadeOut_Inner__obj130Model9Rise_cc2a6e8b
#define obj130Model9FadeOut_Mid obj130Model9FadeOut_Mid__obj130Model9Rise_cc2a6e8b
typedef struct obj130Model9GrowXZ_Struct_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9GrowXZ_Struct_Arg0;
extern obj130Model9GrowXZ_Struct_Arg0 *D_801BCCA8;
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
typedef struct obj130Model9FadeOut_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeOut_Arg0;
typedef struct obj130Model9FadeOut_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeOut_Inner;
typedef struct obj130Model9FadeOut_Mid {
    u8 pad0[0x30];
    obj130Model9FadeOut_Inner *unk30;
} obj130Model9FadeOut_Mid;
typedef struct obj130Model9FadeOut_Arg1 {
    u8 pad0[0x14];
    obj130Model9FadeOut_Mid *unk14;
    obj130Model9FadeOut_Mid *unk18;
} obj130Model9FadeOut_Arg1;
void obj130Model9FadeOut(obj130Model9FadeOut_Arg0 *arg0, obj130Model9FadeOut_Arg1 *arg1);


typedef struct obj130Model9Rise_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 pad1[0x4B - 0xC];
    u8 unk4B;
} obj130Model9Rise_Inner;
typedef struct obj130Model9Rise_Obj {
    u8 pad0[0x30];
    obj130Model9Rise_Inner *unk30;
} obj130Model9Rise_Obj;

#ifndef DPRINT
#define DPRINT(args)
#endif


void obj130Model9Rise(obj130Model9GrowXZ_Struct_Arg0 *arg0, obj130Model9Rise_Obj **arg1) {
    s32 i;
    f32 lim;

    lim = (-595.0f);
    for (i = 0; i < 5; i++) {
        arg1[i]->unk30->unk8 += 0.125;
        if (lim <= arg1[i]->unk30->unk8) {
            arg1[i]->unk30->unk8 = -613.0f;
            if (lim == 0.125) {
                DPRINT((lim));
            }
        }
    }
    if (arg0->unk92 != 0) {
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unk4B = 0;
        }
        D_801BCCA8->unk92 = 1;
        arg0->unk92 = 0x14;
        sndPlay2(0x64F);
        gobjSetMidProc((s32)arg0, obj130Model9FadeOut);
    }
}
#undef DPRINT
#undef D_801BCCA8
#undef gobjSetMidProc
#undef obj130Model9GrowXZ_Struct_Arg0
#undef obj130Model9Rise_Inner
#undef obj130Model9Rise_Obj
#undef obj130Model9FadeOut
#undef obj130Model9FadeOut_Arg0
#undef obj130Model9FadeOut_Arg1
#undef obj130Model9FadeOut_Inner
#undef obj130Model9FadeOut_Mid
#define obj130Model9FadeOut obj130Model9FadeOut__obj130Model9Rise
#define obj130Model9FadeOut_Arg0 obj130Model9FadeOut_Arg0__obj130Model9Rise
#define obj130Model9FadeOut_Arg1 obj130Model9FadeOut_Arg1__obj130Model9Rise
#define obj130Model9FadeOut_Inner obj130Model9FadeOut_Inner__obj130Model9Rise
#define obj130Model9FadeOut_Mid obj130Model9FadeOut_Mid__obj130Model9Rise
#undef obj130Model9FadeOut
#undef obj130Model9FadeOut_Arg0
#undef obj130Model9FadeOut_Arg1
#undef obj130Model9FadeOut_Inner
#undef obj130Model9FadeOut_Mid


typedef struct obj130Model9FadeOut_Inner {
    u8 pad0[0x4B];
    u8 unk4B;
} obj130Model9FadeOut_Inner;

typedef struct obj130Model9FadeOut_Mid {
    u8 pad0[0x30];
    obj130Model9FadeOut_Inner *unk30;
} obj130Model9FadeOut_Mid;

typedef struct obj130Model9FadeOut_Arg1 {
    u8 pad0[0x14];
    obj130Model9FadeOut_Mid *unk14;
    obj130Model9FadeOut_Mid *unk18;
} obj130Model9FadeOut_Arg1;

typedef struct obj130Model9FadeOut_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj130Model9FadeOut_Arg0;

void obj130Model9FadeOut(obj130Model9FadeOut_Arg0 *arg0, obj130Model9FadeOut_Arg1 *arg1) {
    s32 temp_v0;
    obj130Model9FadeOut_Inner *temp_v1;
    obj130Model9FadeOut_Inner *temp_a2;

    temp_v0 = arg0->unk92;
    if (temp_v0 != 0) {
        arg0->unk92 = temp_v0 - 1;
        temp_v1 = arg1->unk18->unk30;
        temp_v1->unk4B = temp_v1->unk4B - 0xC;
        temp_a2 = arg1->unk14->unk30;
        temp_a2->unk4B = temp_a2->unk4B - 6;
        return;
    }
    arg1->unk14->unk30->unk4B = 0;
}


typedef struct obj131Main_Sub {
    u8 pad0[0x63];
    u8 unk63;
} obj131Main_Sub;

typedef struct obj131Main_Glob {
    u8 pad0[0xDC];
    obj131Main_Sub *unkDC;
    u8 pad1[0xBA2 - 0xE0];
    u8 unkBA2;
} obj131Main_Glob;

typedef struct obj131Main_Obj {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    u16 *unk38;
} obj131Main_Obj;


void obj131Main(void *arg0, s32 arg1) {
    obj131Main_Glob *g = (obj131Main_Glob *)&gGameWork;
    obj131Main_Obj *obj = arg0;

    g->unkBA2 = 1;
    if (g->unkDC->unk63 != 0 && objStructStart(arg0, objCommonHumanDestruct) != 0) {
        obj->unk18 = humanoidPre;
        obj->unk20 = humanoidAft;
        modelCreate(obj, obj->unk38[1], 2, 3, obj131StartScript);
    }
}

#define gGameWork gGameWork__obj131StartScript
#define gobjSetMidProc gobjSetMidProc__obj131StartScript
#define kugutuScriptInit kugutuScriptInit__obj131StartScript
#define obj131ScriptBegin obj131ScriptBegin__obj131StartScript

typedef struct obj131StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad3[0x1104 - 0x10A4];
    s32 unk1104;
} obj131StartScript_Struct;

extern s32 kugutuScriptInit(void *, s32);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void obj131ScriptBegin();
extern obj131StartScript_Struct gGameWork;
extern u8 D_8024BCD8[];

void obj131StartScript(u32 arg0, u32 arg1)
{
  if (1)
  {
    gobjSetPausable();
  }
  kugutuScriptInit(arg0, D_8024BCD8);
  gGameWork.unk1088 = arg0;
  gGameWork.unk1104 = arg0;
  gGameWork.unk10A0 = gGameWork.unk40;
  gobjSetMidProc(arg0, obj131ScriptBegin);
}
#undef gGameWork
#undef gobjSetMidProc
#undef kugutuScriptInit
#undef obj131ScriptBegin



void obj131ScriptBegin(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj131ScriptRun);
    }
}



void obj131ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj131StartBattle);
    }
}



typedef struct obj131StartBattle_Struct {
    u8 pad[4];
    s16 unk4;
} obj131StartBattle_Struct;

extern obj131StartBattle_Struct D_801BBF90;

void obj131StartBattle(void *arg0, s32 arg1) {
    if (battleStartFromField(arg0) != 0) {
        sndPlay2(7);
        D_801BBF90.unk4 = 0x1F3;
    }
}


typedef struct obj132Init_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x10A0 - 0x44];
    s32 unk10A0;
} obj132Init_Struct;


void obj132Init(s32 arg0, s32 arg1)
{
  obj132Init_Struct *p;
  s32 temp;
  evtFlagTest(0x1F3);
  if (evtFlagTest(0x1F3 & 0xFFFFFFFFu) != 0)
  {
    gobjSetPausable(arg0);
    kugutuScriptInit(arg0, D_8024E67C);
    p = (obj132Init_Struct *) (&gGameWork);
    temp = p->unk40 & 0xFFFFFFFFFFFFFFFF;
    p->unk10A0 = temp;
    gobjSetMidProc((void *) arg0, obj132Main);
  }
}



void obj132Main(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj132ScriptRun);
    }
}

typedef struct obj155ScriptRun_Vec {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj155ScriptRun_Vec;
typedef struct obj155ScriptRun_Mid {
    u8 pad0[0x2C];
    obj155ScriptRun_Vec *unk2C;
} obj155ScriptRun_Mid;
typedef struct obj155ScriptRun_Glob {
    u8 pad0[0xE8];
    obj155ScriptRun_Mid * volatile unkE8;
    u8 pad1[0x104C - 0xEC];
    s32 unk104C;
    s32 unk1050;
    s32 unk1054;
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} obj155ScriptRun_Glob;

void obj132ScriptRun(s32 arg0) {
    ((obj155ScriptRun_Glob *)&gGameWork)->unk104C = (s32) (((obj155ScriptRun_Glob *)&gGameWork)->unkE8->unk2C->unk30 * 1000.0f);
    ((obj155ScriptRun_Glob *)&gGameWork)->unk1050 = (s32) (((obj155ScriptRun_Glob *)&gGameWork)->unkE8->unk2C->unk34 * 1000.0f);
    ((obj155ScriptRun_Glob *)&gGameWork)->unk1054 = (s32) (((obj155ScriptRun_Glob *)&gGameWork)->unkE8->unk2C->unk38 * 1000.0f);
    ((obj155ScriptRun_Glob *)&gGameWork)->unk1058 = (s32) (((obj155ScriptRun_Glob *)&gGameWork)->unkE8->unk2C->unk3C * 1000.0f);
    ((obj155ScriptRun_Glob *)&gGameWork)->unk105C = (s32) (((obj155ScriptRun_Glob *)&gGameWork)->unkE8->unk2C->unk40 * 1000.0f);
    ((obj155ScriptRun_Glob *)&gGameWork)->unk1060 = (s32) (((obj155ScriptRun_Glob *)&gGameWork)->unkE8->unk2C->unk44 * 1000.0f);
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, &obj132ChangeRoom);
    }
}



void obj132ChangeRoom(s32 arg0, s32 arg1) {
    roomRequestChange(0x10, 0xF0, 0, 1, 0);
}



void obj150ScriptFadeIn(void) {
    fadeStart(D_801BCC90, 0, 0, 0, 0xF, 0, 2, 0);
}



void obj150Init(s32 arg0, s32 arg1)
{
  s32 t8;
  s32 *v3;
  if ((((u8 *) D_801BBCCC)[0x63] != 0) && (evtFlagTest(0x242) == 0))
  {
    evtFlagSet(0x242);
    gobjSetPausable(arg0);
    kugutuScriptInit(arg0, D_8024F414);
    v3 = (s32 *) (&gGameWork);
    t8 = (v3[0x40 / 4] & 0xFFFFFFFFu) & 0xFFFFFFFFFFFFFFFFu;
    v3[0x10A0 / 4] = t8;
    gobjSetMidProc((void *) arg0, obj150Main);
  }
}



void obj150Main(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj150ScriptRun);
    }
}



void obj150ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj150Idle);
    }
}


void obj150Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}










#undef obj159FlashUp


/* hh-layout-unit file022/802408F0 */
/* hh-placed-function obj130Model31WaitStart */
/* hh-placed-function obj130Model31Grow */
/* hh-placed-function obj130Model31Shrink */
/* hh-placed-function obj130Model9Setup */
/* hh-placed-function obj130Model9GrowY */
/* hh-placed-function obj130Model9GrowXZ */
