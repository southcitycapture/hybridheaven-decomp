#include "common.h"

extern s32 D_801BCCF0;

typedef struct func_802408F0_Struct {
    u8 pad[0x92];
    u16 unk92;
} func_802408F0_Struct;

void func_802408F0(void) {
    ((func_802408F0_Struct *)D_801BCCF0)->unk92 = 1;
}

typedef struct obj071ScriptCbClearD4Flag_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj071ScriptCbClearD4Flag_Struct;
extern obj071ScriptCbClearD4Flag_Struct *D_801BCCF4;

void obj071ScriptCbSetD4Flag(void) {
    D_801BCCF4->unk92 = 1;
}




void obj071ScriptCbClearD4Flag(void) {
    D_801BCCF4->unk92 = 0;
}


extern void *doorGetByIndex(s32);
extern void func_801C3B7C(void *);

void obj071ScriptCbDoors6And7(void) {
    u8 *temp_v0;

    temp_v0 = doorGetByIndex(6);
    temp_v0[0x92] = temp_v0[0x92] | 0x40;
    func_801C3B7C(doorGetByIndex(7));
}

#define obj071Main obj071Main__obj071Init

s32 evtFlagTest(s32);
s32 objStructStart(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern u8 objCommonHumanDestruct[];
extern void obj071Main();

void obj071Init(s32 arg0, s32 arg1) {
    if ((evtFlagTest(0x147) == 0) && (objStructStart(arg0, objCommonHumanDestruct) != 0)) {
        gobjSetMidProc(arg0, obj071Main);
    }
}
#undef obj071Main

#define obj071ScriptBegin obj071ScriptBegin__obj071Main
/* line 3 only when compiled alone: context.h then already has obj070Main_Struct2 and the objCreate prototype, which the real file declares later */
typedef struct obj071Main_Arg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj071Main_Arg;
extern s32 objCreate();

extern s32 gobjCreateChild();
extern void gobjSetPausable();
extern void humanoidPre(void *, s32);
extern void humanoidAft(void *, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 kugutuScriptInit(void *, s32);
void obj071ScriptBegin(s32 arg0, s32 arg1);
extern struct obj072StartScript_Struct gGameWork;
extern obj071Main_Arg D_8024F740;
extern obj071Main_Arg D_8024F754;
extern u8 D_8024F718[];
extern u8 D_8024F72C[];
extern u8 D_8024FAC4[];

typedef struct obj071Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    struct obj071Main_Sub {
        u8 pad0[2];
        u16 unk2;
    } *unk38;
    u8 pad3[0x72 - 0x3C];
    u16 unk72;
} obj071Main_Struct;

typedef struct obj071Main_Obj {
    u8 pad0[0x35];
    u8 unk35;
    u8 pad1[0x90 - 0x36];
    u16 unk90;
} obj071Main_Obj;

typedef struct obj071Main_Globals {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0x104 - 0x48];
    u16 unk104;
    u8 pad2[0x1088 - 0x106];
    s32 unk1088;
    u8 pad3[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad4[0x10B8 - 0x10A4];
    void *unk10B8;
    u8 pad5[0x10D0 - 0x10BC];
    s32 unk10D0;
    u8 pad6[0x1100 - 0x10D4];
    s32 unk1100;
    s32 unk1104;
} obj071Main_Globals;

#define G ((obj071Main_Globals *)&gGameWork)
#define O(x) ((obj071Main_Obj *)(x))
void obj071Main(obj071Main_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit((s32)arg0, D_8024FAC4);
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, arg0->unk38->unk2, 2, 3, obj071ScriptBegin);
    G->unk10B8 = arg0;
    G->unk10A0 = G->unk40;
    G->unk1088 = objCreate((s32)arg0, D_8024F740, 3);
    O(G->unk1088)->unk35 = G->unk104;
    G->unk104++;
    O(G->unk1088)->unk90 = arg0->unk72;
    G->unk10D0 = objCreate((s32)arg0, D_8024F754, 3);
    O(G->unk10D0)->unk90 = arg0->unk72;
    O(G->unk10D0)->unk35 = G->unk104;
    G->unk104++;
    G->unk1100 = gobjCreateChild(G->unk44, D_8024F718);
    O(G->unk1100)->unk90 = arg0->unk72;
    O(G->unk1100)->unk35 = G->unk104;
    G->unk104++;
    G->unk1104 = gobjCreateChild(arg0, D_8024F72C);
    O(G->unk1104)->unk35 = G->unk104;
    G->unk104++;
}
#undef obj071ScriptBegin

#define objCreate objCreate__obj071ScriptBegin
#define obj071ScriptRun obj071ScriptRun__obj071ScriptBegin
void obj071ScriptRun(s32 arg0);
extern s32 kugutuActorsReady();
typedef struct obj070Main_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj070Main_Struct2;
extern s32 objCreate(s32, obj070Main_Struct2, s32);
extern obj070Main_Struct2 D_8024F6A0;
extern u8 obj071ScriptRun_dummy;

void obj071ScriptBegin(s32 arg0, s32 arg1) {
    if (kugutuActorsReady() != 0) {
        objCreate(arg0, D_8024F6A0, 3);
        gobjSetMidProc(arg0, obj071ScriptRun);
    }
}
#undef objCreate
#undef obj071ScriptRun

#define obj071Idle obj071Idle__obj071ScriptRun

extern s32 kugutuScriptRun();
extern void obj071Idle();

void obj071ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj071Idle);
    }
}
#undef obj071Idle


void obj071Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj071Model2ESetup obj071Model2ESetup__obj071Model2EWaitLoad

typedef struct obj071Model2EWaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj071Model2EWaitLoad_Struct;

extern s32 objStructStartSelfSet(void *, void *, u16, s32);
extern void obj071Model2ESetup();

void obj071Model2EWaitLoad(obj071Model2EWaitLoad_Struct *arg0, s32 arg1) {
    if (objStructStartSelfSet(arg0, objCommonHumanDestruct, arg0->unk90, 0x2E) != 0) {
        gobjSetMidProc((s32)arg0, obj071Model2ESetup);
    }
}
#undef obj071Model2ESetup

#define obj071Model2EWaitFlag147 obj071Model2EWaitFlag147__obj071Model2ESetup

typedef struct obj071Model2ESetup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj071Model2ESetup_Struct;

extern void obj071Model2EWaitFlag147(void *arg0, s32 arg1);

void obj071Model2ESetup(obj071Model2ESetup_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, 0x2E, 0, 4, obj071Model2EWaitFlag147);
}
#undef obj071Model2EWaitFlag147

#define obj071Model2ECountdown obj071Model2ECountdown__obj071Model2EWaitFlag147
extern s32 D_801BCC78;
extern void obj071Model2ECountdown();

typedef struct obj071Model2EWaitFlag147_Arg0 {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model2EWaitFlag147_Arg0;
void obj071Model2EWaitFlag147(obj071Model2EWaitFlag147_Arg0 *arg0, s32 arg1) {
    if (evtFlagTest(0x147) != 0) {
        arg0->unk92 = 8;
        D_801BCC78 = 0;
        gobjSetMidProc((s32)arg0, (void *)obj071Model2ECountdown);
    }
}
#undef obj071Model2ECountdown


typedef struct obj071Model2ECountdown_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj071Model2ECountdown_Struct;


void obj071Model2ECountdown(obj071Model2ECountdown_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
}

#define obj071Model32Setup obj071Model32Setup__obj071Model32WaitLoad

typedef struct obj071Model32WaitLoad_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj071Model32WaitLoad_Struct;

extern void obj071Model32Setup();

void obj071Model32WaitLoad(obj071Model32WaitLoad_Struct *arg0, s32 arg1) {
    if (objStructStartSelfSet(arg0, objCommonHumanDestruct, arg0->unk90, 0x32) != 0) {
        gobjSetMidProc((s32)arg0, obj071Model32Setup);
    }
}
#undef obj071Model32Setup

#define obj071Model32InitParts obj071Model32InitParts__obj071Model32Setup

typedef struct obj071Model32Setup_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
} obj071Model32Setup_Struct;

extern void obj071Model32InitParts(void *arg0, s32 arg1);

void obj071Model32Setup(obj071Model32Setup_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, 0x32, 0, 4, obj071Model32InitParts);
}
#undef obj071Model32InitParts

#define obj071Model32WaitStart obj071Model32WaitStart__obj071Model32InitParts

typedef struct obj071Model32InitParts_StructObj {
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
} obj071Model32InitParts_StructObj;

typedef struct obj071Model32InitParts_StructEnt {
    u8 pad0[0x2C];
    obj071Model32InitParts_StructObj *unk2C;
} obj071Model32InitParts_StructEnt;

typedef struct obj071Model32InitParts_StructArg1 {
    obj071Model32InitParts_StructEnt *unk0;
    obj071Model32InitParts_StructEnt *unk4;
    u8 pad8[0x34 - 0x8];
    obj071Model32InitParts_StructEnt *unk34;
    obj071Model32InitParts_StructEnt *unk38;
    obj071Model32InitParts_StructEnt *unk3C;
    obj071Model32InitParts_StructEnt *unk40;
    obj071Model32InitParts_StructEnt *unk44;
    obj071Model32InitParts_StructEnt *unk48;
} obj071Model32InitParts_StructArg1;

typedef struct obj071Model32InitParts_StructCnt {
    u8 pad0[0xC];
    u16 unkC;
} obj071Model32InitParts_StructCnt;

extern u8 D_80254420[];
extern void obj071Model32WaitStart();

#undef obj071Model32WaitStart
#define obj071Model32InitParts_StructArg1 obj071Model32InitParts_StructArg1__obj071Model32InitParts_fbb41bf0
#define obj071Model32InitParts_StructCnt obj071Model32InitParts_StructCnt__obj071Model32InitParts_fbb41bf0
#define obj071Model32InitParts_StructEnt obj071Model32InitParts_StructEnt__obj071Model32InitParts_fbb41bf0
#define obj071Model32InitParts_StructObj obj071Model32InitParts_StructObj__obj071Model32InitParts_fbb41bf0
#define obj071Model32WaitStart obj071Model32WaitStart__obj071Model32InitParts_fbb41bf0


typedef struct obj071Model32InitParts_StructObj {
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
} obj071Model32InitParts_StructObj;

typedef struct obj071Model32InitParts_StructEnt {
    u8 pad0[0x2C];
    obj071Model32InitParts_StructObj *unk2C;
} obj071Model32InitParts_StructEnt;

typedef struct obj071Model32InitParts_StructArg1 {
    obj071Model32InitParts_StructEnt *e[0x13];
} obj071Model32InitParts_StructArg1;

typedef struct obj071Model32InitParts_StructCnt {
    u8 pad0[0xC];
    u16 unkC;
} obj071Model32InitParts_StructCnt;

extern void obj071Model32WaitStart();

typedef struct obj071Model32InitParts_Arg0 {
    u8 pad0[0x5C];
    obj071Model32InitParts_StructCnt *unk5C;
} obj071Model32InitParts_Arg0;
void obj071Model32InitParts(obj071Model32InitParts_Arg0 *arg0, s32 arg1)
{
  obj071Model32InitParts_StructArg1 *a1 = (obj071Model32InitParts_StructArg1 *) arg1;
  obj071Model32InitParts_StructCnt *cnt;
  obj071Model32InitParts_StructEnt **p;
  s32 i;
  cnt = arg0->unk5C;
  i = 1; p = a1->e + 1; while (i < cnt->unkC) {
    (*p)->unk2C->unk24 |= 0x100;
    (*p)->unk2C->unk30 = ((u32) D_80254420) | 0x40000000;
    (*p)->unk2C->unk48 = 0x3C;
    (*p)->unk2C->unk49 = 0xFF;
    (*p)->unk2C->unk4A = 0x3C;
    (*p)->unk2C->unk4B = 0xB4;
    i++;
    p++;
  }

  a1->e[1]->unk2C->unk4B = 0xA2;
  a1->e[16]->unk2C->unk4B = 0x7D;
  a1->e[13]->unk2C->unk4B = a1->e[16]->unk2C->unk4B;
  a1->e[17]->unk2C->unk4B = 0x5A;
  a1->e[14]->unk2C->unk4B = a1->e[17]->unk2C->unk4B;
  a1->e[18]->unk2C->unk4B = 0x36;
  a1->e[15]->unk2C->unk4B = a1->e[18]->unk2C->unk4B;
  a1->e[0]->unk2C->unk18 = 0.0f;
  a1->e[0]->unk2C->unk1C = 0.0f;
  a1->e[0]->unk2C->unk20 = 0.0f;
  gobjSetMidProc((s32) arg0, (void *) obj071Model32WaitStart);
}
#undef obj071Model32InitParts_StructArg1
#undef obj071Model32InitParts_StructCnt
#undef obj071Model32InitParts_StructEnt
#undef obj071Model32InitParts_StructObj
#undef obj071Model32WaitStart
#define obj071Model32WaitStart obj071Model32WaitStart__obj071Model32InitParts
#undef obj071Model32WaitStart

#define obj071Model32Grow obj071Model32Grow__obj071Model32WaitStart

typedef struct obj071Model32WaitStart_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj071Model32WaitStart_Struct2;

typedef struct obj071Model32WaitStart_Struct1 {
    u8 pad0[0x2C];
    obj071Model32WaitStart_Struct2 *unk2C;
} obj071Model32WaitStart_Struct1;

typedef struct obj071Model32WaitStart_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model32WaitStart_Struct0;

extern void obj071Model32Grow();

void obj071Model32WaitStart(obj071Model32WaitStart_Struct0 *arg0, obj071Model32WaitStart_Struct1 **arg1) {
    if (arg0->unk92 != 0) {
        (*arg1)->unk2C->unk18 = 0.0f;
        (*arg1)->unk2C->unk1C = 0.0f;
        (*arg1)->unk2C->unk20 = 0.00999999978f;
        arg0->unk92 = 0xC8;
        gobjSetMidProc((s32) arg0, (void *) obj071Model32Grow);
    }
}
#undef obj071Model32Grow

#define obj071Model32Hold obj071Model32Hold__obj071Model32Grow

extern void obj071Model32Hold();

typedef struct obj071Model32Grow_Struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
} obj071Model32Grow_Struct;

typedef struct obj071Model32Grow_Outer {
    u8 pad0[0x2C];
    obj071Model32Grow_Struct *unk2C;
} obj071Model32Grow_Outer;

void obj071Model32Grow(u8 *arg0, obj071Model32Grow_Outer **arg1) {
    s32 temp_v0;
    f64 temp_f0;
    obj071Model32Grow_Struct *temp_v0_2;

    temp_v0 = *(u16 *)(arg0 + 0x92);
    *(u16 *)(arg0 + 0x92) = (u16) (temp_v0 - 1);
    if (temp_v0 != 0) {
        temp_v0_2 = (*arg1)->unk2C;
        temp_f0 = 5e-05;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = (*arg1)->unk2C;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + temp_f0);
        return;
    }
    *(u16 *)(arg0 + 0x92) = 0;
    gobjSetMidProc((s32)arg0, obj071Model32Hold);
}
#undef obj071Model32Hold

#define obj071Model32Shrink obj071Model32Shrink__obj071Model32Hold

typedef struct obj071Model32Hold_Struct {
    u8 pad[0x92];
    u16 unk92;
    u8 unk94;
} obj071Model32Hold_Struct;

extern void obj071Model32Shrink();

void obj071Model32Hold(obj071Model32Hold_Struct *arg0, s32 arg1) {
    arg0->unk94 = arg0->unk94 + 1;
    if (arg0->unk92 != 0) {
        arg0->unk92 = 0xA;
        gobjSetMidProc((s32) arg0, (void *) obj071Model32Shrink);
    }
}
#undef obj071Model32Shrink

#define obj071Model32Countdown obj071Model32Countdown__obj071Model32Shrink

typedef struct obj071Model32Shrink_S2 {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[0x4];
    f32 unk20;
} obj071Model32Shrink_S2;
typedef struct obj071Model32Shrink_S1 {
    u8 pad0[0x2C];
    obj071Model32Shrink_S2 *unk2C;
} obj071Model32Shrink_S1;
typedef struct obj071Model32Shrink_S3 {
    u8 pad0[0x22];
    u8 unk22;
} obj071Model32Shrink_S3;
typedef struct obj071Model32Shrink_S0 {
    u8 pad0[0x24];
    obj071Model32Shrink_S3 *unk24;
    u8 pad1[0x6A];
    u16 unk92;
} obj071Model32Shrink_S0;

extern s32 D_801BCCC0;
extern void obj071Model32Countdown();

void obj071Model32Shrink(obj071Model32Shrink_S0 *arg0, obj071Model32Shrink_S1 **arg1) {
    f64 k;
    if (arg0->unk92 != 0) {
        k = 0.001;
        arg0->unk92 = arg0->unk92 - 1;
        (*arg1)->unk2C->unk18 = (f64)(*arg1)->unk2C->unk18 - k;
        (*arg1)->unk2C->unk20 = (f64)(*arg1)->unk2C->unk20 - k;
    } else {
        arg0->unk24->unk22 = 0;
        D_801BCCC0 = 0;
        arg0->unk92 = 0x80;
        gobjSetMidProc((s32)arg0, (void *)obj071Model32Countdown);
    }
}
#undef obj071Model32Countdown


typedef struct obj071Model32Countdown_Struct {
    u8 pad[0x92];
    u16 unk92;
} obj071Model32Countdown_Struct;


void obj071Model32Countdown(obj071Model32Countdown_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 == 0) {
        gobjSetMidProc((s32) arg0, objCommonHumanDestruct);
    }
}

#define obj071Model9Setup obj071Model9Setup__obj071Model9WaitLoad

typedef struct obj071Model9WaitLoad_Struct {
    u8 pad0[0x90];
    u16 unk90;
    u16 unk92;
} obj071Model9WaitLoad_Struct;

extern u8 objCommonDestruct[];
extern u8 obj071Model9Setup[];

void obj071Model9WaitLoad(obj071Model9WaitLoad_Struct *arg0, s32 arg1) {
    if (arg0->unk92 != 0) {
        if (objStructStartSelfSet(arg0, objCommonDestruct, arg0->unk90, 9) != 0) {
            gobjSetMidProc((s32)arg0, obj071Model9Setup);
        }
    }
}
#undef obj071Model9Setup

#define obj071Model9FadeIn obj071Model9FadeIn__obj071Model9Setup


typedef struct obj071Model9Setup_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj071Model9Setup_Inner;

typedef struct obj071Model9Setup_Obj {
    u8 pad0[0x30];
    obj071Model9Setup_Inner *unk30;
} obj071Model9Setup_Obj;

typedef struct obj071Model9Setup_Arg {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model9Setup_Arg;

extern u8 gSdataModelDobjDesc[];
extern u8 gObj071Model9Gfx[];
extern u8 D_80254520[];
extern u8 D_80254580[];
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority();
extern void sndPlay2(s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern void obj071Model9FadeIn();

void obj071Model9Setup(obj071Model9Setup_Arg *arg0, obj071Model9Setup_Obj **arg1) {
    s32 i;

    gobjSetPausable();
    for (i = 0; i < 7; i++) {
        dobjCreateWrapper((s32)arg0, gSdataModelDobjDesc);
    }
    gobjCollectDobjs((s32)arg0);
    for (i = 0; i < 5; i++) {
        objSetDobjKindModel((s32)arg0, i, 9, 1);
        dobjSetPriority(arg1[i], 0x80000500);
        arg1[i]->unk30->unk24 |= 0x100;
        arg1[i]->unk30->unk30 = (s32)gObj071Model9Gfx | 0x40000000;
        arg1[i]->unk30->unk48 = 0;
        arg1[i]->unk30->unk49 = 0xFF;
        arg1[i]->unk30->unk4A = 0;
        arg1[i]->unk30->unk4B = 0x40;
        arg1[i]->unk30->unk4 = 185.1f;
        arg1[i]->unk30->unk8 = i * 3 + 303.11;
        arg1[i]->unk30->unkC = -259.88f;
        arg1[i]->unk30->unk18 = 0.005f;
        arg1[i]->unk30->unk1C = 0.01f;
        arg1[i]->unk30->unk20 = 0.005f;
    }
    objSetDobjKindModel((s32)arg0, 5, 9, 3);
    objTexAnimStart((s32)arg0, 9, 0, 1.0f, 1, 5);
    arg1[5]->unk30->unk24 |= 0x300;
    arg1[5]->unk30->unk30 = (s32)D_80254520 | 0x40000000;
    arg1[5]->unk30->unk48 = 0;
    arg1[5]->unk30->unk49 = 0xFF;
    arg1[5]->unk30->unk4A = 0;
    arg1[5]->unk30->unk4C = 0;
    arg1[5]->unk30->unk4D = 0xFF;
    arg1[5]->unk30->unk4E = 0;
    arg1[5]->unk30->unk4B = 0x80;
    arg1[5]->unk30->unk4 = 185.1f;
    arg1[5]->unk30->unk8 = 300.11f;
    arg1[5]->unk30->unkC = -259.88f;
    arg1[5]->unk30->unk18 = 0.0001f;
    arg1[5]->unk30->unk1C = 0.0f;
    arg1[5]->unk30->unk20 = 0.0001f;
    objSetDobjKindModel((s32)arg0, 6, 9, 4);
    arg1[6]->unk30->unk24 |= 0x100;
    dobjSetPriority(arg1[6], 0x80000A0A);
    arg1[6]->unk30->unk30 = (s32)D_80254580 | 0x40000000;
    arg1[6]->unk30->unk48 = 0xFF;
    arg1[6]->unk30->unk49 = 0xFF;
    arg1[6]->unk30->unk4A = 0xFF;
    arg1[6]->unk30->unk4B = 0;
    arg1[6]->unk30->unk18 = 0.01f;
    arg1[6]->unk30->unk1C = 0.01f;
    arg1[6]->unk30->unk20 = 0.01f;
    arg1[6]->unk30->unk4 = 185.1f;
    arg1[6]->unk30->unk8 = 300.11f;
    arg1[6]->unk30->unkC = -259.88f;
    sndPlay2(0x233);
    arg0->unk92 = 0x14;
    gobjSetMidProc((s32)arg0, obj071Model9FadeIn);
}
#undef obj071Model9FadeIn

#define obj071Model9GrowY obj071Model9GrowY__obj071Model9FadeIn

typedef struct obj071Model9FadeIn_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model9FadeIn_Struct0;

typedef struct obj071Model9FadeIn_Struct2 {
    u8 pad0[0x4B];
    u8 unk4B;
} obj071Model9FadeIn_Struct2;

typedef struct obj071Model9FadeIn_Struct1 {
    u8 pad0[0x30];
    obj071Model9FadeIn_Struct2 *unk30;
} obj071Model9FadeIn_Struct1;

typedef struct obj071Model9FadeIn_Struct3 {
    u8 pad0[0x18];
    obj071Model9FadeIn_Struct1 *unk18;
} obj071Model9FadeIn_Struct3;

extern void obj071Model9GrowY();

void obj071Model9FadeIn(obj071Model9FadeIn_Struct0 *arg0, obj071Model9FadeIn_Struct3 *arg1) {
    s32 temp_v0;
    obj071Model9FadeIn_Struct2 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk18->unk30;
        temp_v0_2->unk4B += 0xC;
        return;
    }
    arg0->unk92 = 0x14;
    gobjSetMidProc((s32) arg0, obj071Model9GrowY);
}
#undef obj071Model9GrowY

#define obj071Model9GrowXZ obj071Model9GrowXZ__obj071Model9GrowY
struct obj071Model9GrowXZ_Struct0 {
    u8 pad[0x92];
    u16 unk92;
};
struct obj071Model9GrowXZ_Struct1 {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[0x4];
    f32 unk20;
};
struct obj071Model9GrowXZ_Struct2 {
    u8 pad0[0x14];
    struct obj071Model9GrowXZ_Struct3 *unk14;
};
struct obj071Model9GrowXZ_Struct3 {
    u8 pad0[0x30];
    struct obj071Model9GrowXZ_Struct1 *unk30;
};
void obj071Model9GrowXZ(struct obj071Model9GrowXZ_Struct0 *arg0, struct obj071Model9GrowXZ_Struct2 *arg1);

typedef struct obj071Model9GrowY_Struct4 {
    u8 pad0[0x1C];
    f32 unk1C;
} obj071Model9GrowY_Struct4;

typedef struct obj071Model9GrowY_Struct3 {
    u8 pad0[0x30];
    obj071Model9GrowY_Struct4 *unk30;
} obj071Model9GrowY_Struct3;

typedef struct obj071Model9GrowY_Struct2 {
    u8 pad0[0x14];
    obj071Model9GrowY_Struct3 *unk14;
} obj071Model9GrowY_Struct2;

typedef struct obj071Model9GrowY_Struct {
    u8 pad0[0x92];
    u16 unk92;
} obj071Model9GrowY_Struct;

void obj071Model9GrowY(obj071Model9GrowY_Struct *arg0, obj071Model9GrowY_Struct2 *arg1) {
    s32 temp_v0;
    obj071Model9GrowY_Struct4 *temp_v0_2;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk1C = (f32) ((f64) temp_v0_2->unk1C + 0.0005);
        return;
    }
    arg0->unk92 = 0x14;
    sndPlay2(0x234);
    gobjSetMidProc((s32) arg0, &obj071Model9GrowXZ);
}
#undef obj071Model9GrowXZ

#define obj071Model9Rise obj071Model9Rise__obj071Model9GrowXZ
extern s8 D_801BCC25;





/* D_801BCC25 + 0x9B is 0x801BCCC0, so the pointer sits at +0x9C from D_801BCC24 (4-byte aligned) */
struct obj071Model9GrowXZ_Globals {
    u8 pad[0x9C];
    struct obj071Model9GrowXZ_Struct0 *unk9C;
};

extern struct obj071Model9GrowXZ_Globals D_801BCC24;

extern void obj071Model9Rise();

void obj071Model9GrowXZ(struct obj071Model9GrowXZ_Struct0 *arg0, struct obj071Model9GrowXZ_Struct2 *arg1) {
    u32 temp_v0;
    struct obj071Model9GrowXZ_Struct1 *temp_v0_2;
    f64 temp_f0;

    temp_v0 = arg0->unk92;
    arg0->unk92 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_f0 = 0.0005;
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk18 = (f32) ((f64) temp_v0_2->unk18 + temp_f0);
        temp_v0_2 = arg1->unk14->unk30;
        temp_v0_2->unk20 = (f32) ((f64) temp_v0_2->unk20 + temp_f0);
        return;
    }
    D_801BCC24.unk9C->unk92 = 1;
    gobjSetMidProc((s32) arg0, (void *) obj071Model9Rise);
    arg0->unk92 = 0;
}
#undef obj071Model9Rise

#define D_801BCCC0 D_801BCCC0__obj071Model9Rise
#define obj071Model9FadeOut obj071Model9FadeOut__obj071Model9Rise
typedef struct obj071Model9FadeOut_Struct0 {
    u8 pad[0x92];
    u16 unk92;
} obj071Model9FadeOut_Struct0;
typedef struct obj071Model9FadeOut_Struct3 {
    u8 pad[0x4B];
    u8 unk4B;
} obj071Model9FadeOut_Struct3;
typedef struct obj071Model9FadeOut_Struct2 {
    u8 pad[0x30];
    obj071Model9FadeOut_Struct3 *unk30;
} obj071Model9FadeOut_Struct2;
typedef struct obj071Model9FadeOut_Struct1 {
    u8 pad[0x14];
    obj071Model9FadeOut_Struct2 *unk14;
    obj071Model9FadeOut_Struct2 *unk18;
} obj071Model9FadeOut_Struct1;
void obj071Model9FadeOut(obj071Model9FadeOut_Struct0 *arg0, obj071Model9FadeOut_Struct1 *arg1);

typedef struct obj071Model9Rise_S3 { u8 pad0[8]; f32 unk8; u8 pad1[0x3F]; u8 unk4B; } obj071Model9Rise_S3;
typedef struct obj071Model9Rise_S2 { u8 pad[0x30]; obj071Model9Rise_S3 *unk30; } obj071Model9Rise_S2;
typedef struct obj071Model9Rise_S0 { u8 pad[0x92]; u16 unk92; } obj071Model9Rise_S0;

typedef struct obj071Model9Rise_S4 { u8 pad[0x9B]; u8 b; } obj071Model9Rise_S4;

extern void *D_801BCCC0;
#undef D_801BCCC0
#undef obj071Model9FadeOut
#define obj071Model9Rise_S0 obj071Model9Rise_S0__obj071Model9Rise_da5bd197
#define obj071Model9Rise_S2 obj071Model9Rise_S2__obj071Model9Rise_da5bd197
#define obj071Model9Rise_S3 obj071Model9Rise_S3__obj071Model9Rise_da5bd197
#define obj071Model9FadeOut obj071Model9FadeOut__obj071Model9Rise_da5bd197
#define obj071Model9FadeOut_Struct0 obj071Model9FadeOut_Struct0__obj071Model9Rise_da5bd197
#define obj071Model9FadeOut_Struct1 obj071Model9FadeOut_Struct1__obj071Model9Rise_da5bd197
#define obj071Model9FadeOut_Struct2 obj071Model9FadeOut_Struct2__obj071Model9Rise_da5bd197
#define obj071Model9FadeOut_Struct3 obj071Model9FadeOut_Struct3__obj071Model9Rise_da5bd197
typedef struct obj071Model9FadeOut_Struct0 {
    u8 pad[0x92];
    u16 unk92;
} obj071Model9FadeOut_Struct0;
typedef struct obj071Model9FadeOut_Struct3 {
    u8 pad[0x4B];
    u8 unk4B;
} obj071Model9FadeOut_Struct3;
typedef struct obj071Model9FadeOut_Struct2 {
    u8 pad[0x30];
    obj071Model9FadeOut_Struct3 *unk30;
} obj071Model9FadeOut_Struct2;
typedef struct obj071Model9FadeOut_Struct1 {
    u8 pad[0x14];
    obj071Model9FadeOut_Struct2 *unk14;
    obj071Model9FadeOut_Struct2 *unk18;
} obj071Model9FadeOut_Struct1;
void obj071Model9FadeOut(obj071Model9FadeOut_Struct0 *arg0, obj071Model9FadeOut_Struct1 *arg1);


typedef struct obj071Model9Rise_S3 { u8 pad0[8]; f32 unk8; u8 pad1[0x3F]; u8 unk4B; } obj071Model9Rise_S3;
typedef struct obj071Model9Rise_S2 { u8 pad[0x30]; obj071Model9Rise_S3 *unk30; } obj071Model9Rise_S2;
typedef struct obj071Model9Rise_S0 { u8 pad[0x92]; u16 unk92; } obj071Model9Rise_S0;

void obj071Model9Rise(obj071Model9Rise_S0 *arg0, obj071Model9Rise_S2 **arg1) {
    s32 i;

    for (i = 0; i < 5; i++) {
        arg1[i]->unk30->unk8 += 0.125;
        if (321.11 <= arg1[i]->unk30->unk8) {
            arg1[i]->unk30->unk8 = 303.11f;
        }
    }
    if (arg0->unk92 != 0) {
        for (i = 0; i < 5; i++) {
            arg1[i]->unk30->unk4B = 0;
        }
        ((obj071Model9Rise_S0 *)D_801BCCC0)->unk92 = 1;
        arg0->unk92 = 0x14;
        sndPlay2(0x64F);
        gobjSetMidProc((s32)arg0, (void *)obj071Model9FadeOut);
    }
}
#undef obj071Model9Rise_S0
#undef obj071Model9Rise_S2
#undef obj071Model9Rise_S3
#undef obj071Model9FadeOut
#undef obj071Model9FadeOut_Struct0
#undef obj071Model9FadeOut_Struct1
#undef obj071Model9FadeOut_Struct2
#undef obj071Model9FadeOut_Struct3
#define D_801BCCC0 D_801BCCC0__obj071Model9Rise
#define obj071Model9FadeOut obj071Model9FadeOut__obj071Model9Rise
#undef D_801BCCC0
#undef obj071Model9FadeOut

#define obj071Model9FadeOut_Struct0 obj071Model9FadeOut_Struct0__obj071Model9FadeOut
#define obj071Model9FadeOut_Struct1 obj071Model9FadeOut_Struct1__obj071Model9FadeOut
#define obj071Model9FadeOut_Struct2 obj071Model9FadeOut_Struct2__obj071Model9FadeOut
#define obj071Model9FadeOut_Struct3 obj071Model9FadeOut_Struct3__obj071Model9FadeOut

typedef struct obj071Model9FadeOut_Struct0 {
    u8 pad[0x92];
    u16 unk92;
} obj071Model9FadeOut_Struct0;

typedef struct obj071Model9FadeOut_Struct3 {
    u8 pad[0x4B];
    u8 unk4B;
} obj071Model9FadeOut_Struct3;

typedef struct obj071Model9FadeOut_Struct2 {
    u8 pad[0x30];
    obj071Model9FadeOut_Struct3 *unk30;
} obj071Model9FadeOut_Struct2;

typedef struct obj071Model9FadeOut_Struct1 {
    u8 pad[0x14];
    obj071Model9FadeOut_Struct2 *unk14;
    obj071Model9FadeOut_Struct2 *unk18;
} obj071Model9FadeOut_Struct1;

void obj071Model9FadeOut(obj071Model9FadeOut_Struct0 *arg0, obj071Model9FadeOut_Struct1 *arg1) {
    s32 temp_a2;
    obj071Model9FadeOut_Struct3 *temp_v0;
    obj071Model9FadeOut_Struct3 *temp_v1;

    extern void gobjSetMidProc();

    temp_a2 = arg0->unk92;
    if (temp_a2 != 0) {
        arg0->unk92 = (u16) (temp_a2 - 1);
        temp_v0 = arg1->unk18->unk30;
        temp_v0->unk4B = (u8) (temp_v0->unk4B - 0xC);
        temp_v1 = arg1->unk14->unk30;
        temp_v1->unk4B = (u8) (temp_v1->unk4B - 6);
        return;
    }
    arg1->unk14->unk30->unk4B = 0;
    gobjSetMidProc(arg0, &objCommonDestruct, temp_a2, arg1);
}
#undef obj071Model9FadeOut_Struct0
#undef obj071Model9FadeOut_Struct1
#undef obj071Model9FadeOut_Struct2
#undef obj071Model9FadeOut_Struct3

#define dobjSetPriority dobjSetPriority__obj071LightSetup
#define obj071LightFadeIn obj071LightFadeIn__obj071LightSetup
#define obj070StartScript obj070StartScript__obj071LightSetup
#define obj071BattleAfter obj071BattleAfter__obj071LightSetup

typedef struct obj071LightSetup_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj071LightSetup_StructB;
typedef struct obj071LightSetup_StructA {
    u8 pad0[0x30];
    obj071LightSetup_StructB *unk30;
} obj071LightSetup_StructA;
typedef struct obj071LightSetup_StructC {
    u8 pad[0x92];
    u16 unk92;
    u8 unk94;
} obj071LightSetup_StructC;
struct obj071LightFadeIn_Struct1;
extern void obj071BattleAfter();
extern void obj070StartScript();
void obj071LightFadeIn(void *arg0, struct obj071LightFadeIn_Struct1 **arg1);
extern void dobjSetPriority(obj071LightSetup_StructA *, s32);
extern u8 D_802544C0[];

void obj071LightSetup(obj071LightSetup_StructC *arg0, obj071LightSetup_StructA **arg1) {
    f32 k;

    if (arg0->unk92 != 0) {
        gobjSetPausable();
        dobjCreateWrapper((s32)arg0, gSdataModelDobjDesc);
        gobjCollectDobjs((s32)arg0);
        objSetDobjKindModel((s32)arg0, 0, 9, 2);
        dobjSetPriority(*arg1, 0x80000A00);
        k = 0.00999999978f;
        (*arg1)->unk30->unk24 |= 0x60300;
        (*arg1)->unk30->unk30 = (s32)D_802544C0 | 0x40000000;
        (*arg1)->unk30->unk4 = 199.0f;
        (*arg1)->unk30->unk8 = 301.0f;
        (*arg1)->unk30->unkC = -230.0f;
        (*arg1)->unk30->unk18 = k;
        (*arg1)->unk30->unk1C = k;
        (*arg1)->unk30->unk20 = k;
        (*arg1)->unk30->unk48 = 0xFF;
        (*arg1)->unk30->unk49 = 0xFF;
        (*arg1)->unk30->unk4A = 0xFF;
        (*arg1)->unk30->unk4B = 0;
        (*arg1)->unk30->unk4C = 0xFF;
        (*arg1)->unk30->unk4D = 0xDC;
        (*arg1)->unk30->unk4E = 0;
        arg0->unk94 = 0x50;
        gobjSetMidProc((s32)arg0, obj071LightFadeIn);
    }
}
#undef dobjSetPriority
#undef obj071LightFadeIn
#undef obj070StartScript
#undef obj071BattleAfter

#define obj071LightFlicker obj071LightFlicker__obj071LightFadeIn

typedef struct obj071LightFadeIn_Struct1 {
    u8 pad[0x30];
    u8 *unk30;
} obj071LightFadeIn_Struct1;

extern void obj071LightFlicker();

void obj071LightFadeIn(void *arg0, obj071LightFadeIn_Struct1 **arg1) {
    u8 *temp_v0;
    s32 temp_v0_2;
    s32 tmp;

    temp_v0 = (*arg1)->unk30;
    temp_v0[0x4B] = (u8) (temp_v0[0x4B] + 2);
    tmp = ((u8 *) &gGameWork)[0xF21];
    if (tmp < 0xFF) {
        ((u8 *) &gGameWork)[0xF20] = (u8) (((u8 *) &gGameWork)[0xF20] + 1);
    }
    if (((u8 *) &gGameWork)[0xF22] < 0xFF) {
        ((u8 *) &gGameWork)[0xF21] = (u8) (tmp + 1);
    }
    temp_v0_2 = ((u8 *) arg0)[0x94];
    ((u8 *) arg0)[0x94] = (u8) (temp_v0_2 - 1);
    if (temp_v0_2 == 0) {
        gobjSetMidProc((s32) arg0, obj071LightFlicker);
    }
}
#undef obj071LightFlicker


extern void gobjDestroy();

void obj071LightFlicker(obj071LightSetup_StructC *arg0, obj071LightSetup_StructA **arg1) {
    u8 *g;

    arg0->unk94 = arg0->unk94 + 1;
    (*arg1)->unk30->unk48 = ((arg0->unk94 & 1) * 4) + 0xFB;
    (*arg1)->unk30->unk49 = ((arg0->unk94 & 1) * 4) + 0xFB;
    (*arg1)->unk30->unk4A = ((arg0->unk94 & 1) * 4) + 0xFB;
    if (arg0->unk92 == 0) {
        g = (u8 *)&gGameWork;
        g[0xF20] = g[0xF36];
        g[0xF21] = g[0xF37];
        gobjDestroy();
    }
}


extern void fadeStart(s32, u8, u8, u8, u16, u16, u8, u8);

void obj069ChildAFade(void) {
    fadeStart(D_801BCC78, 0, 0, 0, 0xF, 0, 2, 0);
}

#define obj069Main obj069Main__obj069Init

extern void sndPlay(s32);
extern u8 *D_801BBCCC;
extern u8 obj069Main[];

void obj069Init(s32 arg0, s32 arg1) {
    if (D_801BBCCC[0x63] != 0 && objStructStart(arg0, objCommonHumanDestruct) != 0) {
        sndPlay(0x54);
        gobjSetMidProc(arg0, obj069Main);
    }
}
#undef obj069Main

#define obj071Main_Globals obj071Main_Globals__obj069Main
#define obj069ScriptBegin obj069ScriptBegin__obj069Main
struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};
typedef struct obj071Main_Globals {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
    u8 pad1[0x104 - 0x48];
    u16 unk104;
    u8 pad2[0x1088 - 0x106];
    s32 unk1088;
    u8 pad3[0x10A0 - 0x108C];
    s32 unk10A0;
    u8 pad4[0x10B8 - 0x10A4];
    void *unk10B8;
    u8 pad5[0x10D0 - 0x10BC];
    s32 unk10D0;
    u8 pad6[0x1100 - 0x10D4];
    s32 unk1100;
    s32 unk1104;
} obj071Main_Globals;
#define G ((obj071Main_Globals *)&gGameWork)
void obj069ScriptBegin(s32 arg0, s32 arg1);

typedef struct obj069Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x4];
    void *unk20;
    u8 pad2[0x14];
    struct { u8 pad[2]; u16 unk2; } *unk38;
} obj069Main_Struct;
extern u8 D_802545D0[];

void obj069Main(obj069Main_Struct *arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit((s32)arg0, D_802545D0);
    arg0->unk18 = humanoidPre;
    arg0->unk20 = humanoidAft;
    modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj069ScriptBegin);
    G->unk1088 = (s32)arg0;
    G->unk10A0 = G->unk40;
}
#undef obj071Main_Globals
#undef obj069ScriptBegin

#define gobjSetMidProc gobjSetMidProc__obj069ScriptBegin

extern void gobjSetMidProc(void *, s32);
extern void obj069ScriptRun();

void obj069ScriptBegin(s32 arg0, s32 arg1) {
    kugutuActorsReady();
    gobjSetMidProc(arg0, &obj069ScriptRun);
}
#undef gobjSetMidProc

#define gGameWork gGameWork__obj069ScriptRun
#define gObj114Instance gObj114Instance__obj069ScriptRun
#define gObj114Node6X gObj114Node6X__obj069ScriptRun
#define gObj114Node6Y gObj114Node6Y__obj069ScriptRun
#define gObj114Node6Z gObj114Node6Z__obj069ScriptRun
#define obj072StartScript_Struct obj072StartScript_Struct__obj069ScriptRun
struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};
extern struct obj072StartScript_Struct gGameWork;


typedef struct obj069ScriptRun_Struct {
    u8 pad[0x1064];
    s32 unk1064;
    s32 unk1068;
    s32 unk106C;
} obj069ScriptRun_Struct;

extern s32 gObj114Instance;
extern f32 gObj114Node6X;
extern f32 gObj114Node6Y;
extern f32 gObj114Node6Z;

void obj069ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, objCommonHumanDestruct);
    }
    if (gObj114Instance == 0) {
        return;
    } else {
        ((obj069ScriptRun_Struct *)&gGameWork)->unk1064 = (s32)(gObj114Node6X * 1000.0f);
        ((obj069ScriptRun_Struct *)&gGameWork)->unk1068 = (s32)(gObj114Node6Y * 1000.0f);
        ((obj069ScriptRun_Struct *)&gGameWork)->unk106C = (s32)(gObj114Node6Z * 1000.0f);
        return;
    }
    return;
}
#undef gGameWork
#undef gObj114Instance
#undef gObj114Node6X
#undef gObj114Node6Y
#undef gObj114Node6Z
#undef obj072StartScript_Struct

void func_80241D7C(void) {
}


void obj070ScriptCbA(void) {
    *(s16 *)((u8 *)*(s32 *)((u8 *)&gGameWork + 0x1100) + 0x90) = 1;
    *(s32 *)((u8 *)*(s32 *)((u8 *)&gGameWork + 0x10A0) + 0x54) = 0;
}


extern u8 *D_801BCC90;

void obj070ScriptCbB(void) {
    *(s32 *)(D_801BCC90 + 0x54) = 1;
}


void obj070ScriptCbDoor10(void) {
    func_801C3B7C(doorGetByIndex(0xA));
}

#define objCreate objCreate__obj070Main
#define obj070StartScript obj070StartScript__obj070Main

typedef struct obj070Main_Struct1 {
    u8 pad0[2];
    u16 unk2;
} obj070Main_Struct1;

typedef struct obj070Main_Struct {
    u8 pad0[0x18];
    void *unk18;
    u8 pad1[0x20 - 0x1C];
    void *unk20;
    u8 pad2[0x38 - 0x24];
    obj070Main_Struct1 *unk38;
} obj070Main_Struct;


extern obj070Main_Struct2 D_8024F768;
extern void obj070StartScript();
extern s32 objCreate(s32, obj070Main_Struct2, s32);

void obj070Main(s32 arg0, s32 arg1) {
    obj070Main_Struct *self;

    self = (obj070Main_Struct *)arg0;
    gobjSetPausable();
    if (objStructStart(arg0, &objCommonHumanDestruct) != 0) {
        D_801BCCF0 = objCreate(arg0, D_8024F768, 5);
        self->unk18 = (void *)humanoidPre;
        self->unk20 = (void *)humanoidAft;
        modelCreate(arg0, self->unk38->unk2, 2, 4, (void *)obj070StartScript);
    }
}
#undef objCreate
#undef obj070StartScript

#define obj070ScriptRun obj070ScriptRun__obj070StartScript

extern u8 D_80255FFC[];
extern void obj070ScriptRun();

void obj070StartScript(s32 arg0, s32 arg1) {
    u8 *base;

    kugutuScriptInit(arg0, D_80255FFC);
    base = (u8 *) &gGameWork;
    *(s32 *) (base + 0x1088) = arg0;
    *(s32 *) (base + 0x10A0) = *(s32 *) (base + 0x40);
    kugutuActorsReady();
    gobjSetMidProc(arg0, &obj070ScriptRun);
}
#undef obj070ScriptRun

#define obj070Idle obj070Idle__obj070ScriptRun

extern void obj070Idle();

void obj070ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj070Idle);
    }
}
#undef obj070Idle


void obj070Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj070ChildDWait obj070ChildDWait__obj070ChildDInit

typedef struct obj070ChildDInit_Struct2 {
    s32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj070ChildDInit_Struct2;

typedef struct obj070ChildDInit_Struct1 {
    u8 pad0[0x30];
    obj070ChildDInit_Struct2 *unk30;
} obj070ChildDInit_Struct1;

typedef struct obj070ChildDInit_Struct0 {
    obj070ChildDInit_Struct1 *unk0;
    obj070ChildDInit_Struct1 *unk4;
} obj070ChildDInit_Struct0;


extern void obj070ChildDWait();

void obj070ChildDInit(s32 arg0, obj070ChildDInit_Struct0 *arg1) {
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x3C8, 2);
    arg1->unk0->unk30->unk4 = 50.0f;
    arg1->unk0->unk30->unk8 = 397.0f;
    arg1->unk0->unk30->unkC = -20.0f;
    objSetDobjKindModel(arg0, 1, 0x3C8, 3);
    arg1->unk4->unk30->unk4 = 50.0f;
    arg1->unk4->unk30->unk8 = 397.0f;
    arg1->unk4->unk30->unkC = 20.0f;
    gobjSetMidProc(arg0, obj070ChildDWait);
}
#undef obj070ChildDWait

#define obj070ChildDChangeRoom obj070ChildDChangeRoom__obj070ChildDWait
extern void obj070ChildDChangeRoom();

typedef struct obj070ChildDWait_Struct {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj070ChildDWait_Struct;

void obj070ChildDWait(obj070ChildDWait_Struct *arg0, s32 arg1) {
    if (arg0->unk90 != 0) {
        arg0->unk92 = 8;
        gobjSetMidProc((s32)arg0, (void *)obj070ChildDChangeRoom);
    }
}
#undef obj070ChildDChangeRoom


extern s16 D_801BBBF6;
extern s32 roomRequestChange(u8, u16, u8, u8, u8);

typedef struct obj070ChildDChangeRoom_Struct2 {
    u8 pad0[0x10];
    s16 unk10;
} obj070ChildDChangeRoom_Struct2;

typedef struct obj070ChildDChangeRoom_Struct1 {
    u8 pad0[0x30];
    obj070ChildDChangeRoom_Struct2 *unk30;
} obj070ChildDChangeRoom_Struct1;

typedef struct obj070ChildDChangeRoom_Struct0 {
    u8 pad0[0x92];
    u16 unk92;
} obj070ChildDChangeRoom_Struct0;

void obj070ChildDChangeRoom(obj070ChildDChangeRoom_Struct0 *arg0, obj070ChildDChangeRoom_Struct1 **arg1) {
    s32 temp_a2;

    temp_a2 = arg0->unk92;
    if (temp_a2 != 0) {
        arg0->unk92 = temp_a2 - 1;
        arg1[0]->unk30->unk10 += 0xC0;
        arg1[1]->unk30->unk10 -= 0xC0;
        return;
    }
    D_801BBBF6 = 0x400;
    roomRequestChange(0x1E, 0x38, 6, 1, 1);
}

#define obj072StartScript obj072StartScript__obj072Main
void obj072StartScript(s32 arg0, s32 arg1);

extern u8 gObj114Stage;

typedef struct obj072Main_Struct1 {
    u8 pad0[0x2];
    u16 unk2;
} obj072Main_Struct1;

typedef struct obj072Main_Struct0 {
    u8 pad0[0x18];
    void (*unk18)(void);
    u8 pad1[0x4];
    void (*unk20)(void);
    u8 pad2[0x14];
    obj072Main_Struct1 *unk38;
} obj072Main_Struct0;

void obj072Main(obj072Main_Struct0 *arg0, s32 arg1) {
    if (gObj114Stage == 0x64 && objStructStart((s32)arg0, objCommonHumanDestruct) != 0) {
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj072StartScript);
    }
}
#undef obj072StartScript

#define kugutuActorsReady kugutuActorsReady__obj072StartScript
#define obj072StartScript_Struct obj072StartScript_Struct__obj072StartScript
#define obj072ScriptRun obj072ScriptRun__obj072StartScript

struct obj072StartScript_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0x1088 - 0x44];
    s32 unk1088;
    u8 pad2[0x10A0 - 0x108C];
    s32 unk10A0;
};

extern s32 kugutuActorsReady(void);
extern u8 D_80257618[];
extern void obj072ScriptRun(s32 arg0);

void obj072StartScript(s32 arg0, s32 arg1) {
    gobjSetPausable();
    kugutuScriptInit(arg0, D_80257618);
    gGameWork.unk1088 = arg0;
    gGameWork.unk10A0 = gGameWork.unk40;
    kugutuActorsReady();
    gobjSetMidProc(arg0, obj072ScriptRun);
}
#undef kugutuActorsReady
#undef obj072StartScript_Struct
#undef obj072ScriptRun

#define obj072End obj072End__obj072ScriptRun

extern void sndPlayMusic(s32);
extern void obj072End();

void obj072ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        sndPlayMusic(0x4A);
        gobjSetMidProc(arg0, obj072End);
    }
}
#undef obj072End

#define gobjSetMidProc gobjSetMidProc__obj072End
#define objCommonHumanDestruct objCommonHumanDestruct__obj072End

extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern void objCommonHumanDestruct();

void obj072End(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, objCommonHumanDestruct);
}
#undef gobjSetMidProc
#undef objCommonHumanDestruct

#define obj073ScriptBegin obj073ScriptBegin__obj073Main

extern s32 sndBgmSave(void);
extern u8 D_80257D5C[];
extern s32 D_80203830(s32, void *);
void obj073ScriptBegin(s32 arg0, s32 arg1);

typedef struct obj073Main_Struct1 {
    u8 pad[2];
    u16 unk2;
} obj073Main_Struct1;

typedef struct obj073Main_Struct0 {
    u8 pad0[0x18];
    void (*unk18)(void);
    u8 pad1[4];
    void (*unk20)(void);
    u8 pad2[0x14];
    obj073Main_Struct1 *unk38;
} obj073Main_Struct0;

void obj073Main(obj073Main_Struct0 *arg0, s32 arg1) {
    struct obj072StartScript_Struct *globals;
    if ((D_801BBCCC[0x63] != 0) &&
        (evtFlagTest(0x145) == 0) &&
        (objStructStart((s32)arg0, objCommonHumanDestruct) != 0)) {
        sndBgmSave();
        gobjSetPausable(arg0);
        modelCreate(arg0, arg0->unk38->unk2, 2, 3, obj073ScriptBegin);
        arg0->unk18 = humanoidPre;
        arg0->unk20 = humanoidAft;
        D_80203830((s32)arg0, D_80257D5C);
        globals = &gGameWork;
        globals->unk1088 = (s32)arg0;
        globals->unk10A0 = globals->unk40;
    }
}
#undef obj073ScriptBegin

#define gobjSetMidProc gobjSetMidProc__obj073ScriptBegin
#define obj073ScriptRun obj073ScriptRun__obj073ScriptBegin

extern void gobjSetMidProc(void *, s32);
extern void obj073ScriptRun();

void obj073ScriptBegin(s32 arg0, s32 arg1) {
    kugutuActorsReady();
    gobjSetMidProc(arg0, &obj073ScriptRun);
}
#undef gobjSetMidProc
#undef obj073ScriptRun


void obj073ScriptRun(s32 arg0, struct kugutuScriptRun_Struct *arg1) {
    kugutuScriptRun(arg0, arg1);
}

#define obj115Main obj115Main__obj115Init

extern u8 D_80258BE4[];
extern s32 camRequestOperation1(s32);
void obj115Main(u64 arg0);

typedef struct obj115Init_StructB {
    u8 pad[0x2C];
    f32 *unk2C;
} obj115Init_StructB;
typedef struct obj115Init_StructA {
    u8 pad[0x63];
    u8 unk63;
} obj115Init_StructA;
typedef struct obj115Init_Struct {
    u8 pad[0xDC];
    obj115Init_StructA *unkDC;
    obj115Init_StructB *unkE0;
} obj115Init_Struct;

void obj115Init(s32 arg0, s32 arg1) {
    f32 *p;
    f32 x, y, z;

    if (((obj115Init_Struct *)&gGameWork)->unkDC->unk63 != 0) {
        p = ((obj115Init_Struct *)&gGameWork)->unkE0->unk2C;
        x = 495.0f - p[1];
        y = 300.0f - p[2];
        z = 276.0f - p[3];
        if (!((x * x + y * y + z * z) > 400.0f)) {
            camRequestOperation1(0);
            kugutuScriptInit(arg0, D_80258BE4);
            gobjSetMidProc(arg0, (void *)obj115Main);
        }
    }
}
#undef obj115Main

#define gobjSetMidProc gobjSetMidProc__obj115Main
#define kugutuActorsReady kugutuActorsReady__obj115Main
#define obj115ScriptRun obj115ScriptRun__obj115Main

s32 kugutuActorsReady(u64 arg0);                          /* extern */
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
extern void obj115ScriptRun();

void obj115Main(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj115ScriptRun);
    }
}
#undef gobjSetMidProc
#undef kugutuActorsReady
#undef obj115ScriptRun

#define obj115WaitPlayerLeave obj115WaitPlayerLeave__obj115ScriptRun

extern void obj115WaitPlayerLeave();

void obj115ScriptRun(s32 arg0) {
    if (kugutuScriptRun() != 0) {
        gobjSetMidProc(arg0, obj115WaitPlayerLeave);
    }
}
#undef obj115WaitPlayerLeave

#define obj115Init obj115Init__obj115WaitPlayerLeave

typedef struct obj115WaitPlayerLeave_S2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj115WaitPlayerLeave_S2;
typedef struct obj115WaitPlayerLeave_S1 {
    u8 pad0[0x2C];
    obj115WaitPlayerLeave_S2 *unk2C;
} obj115WaitPlayerLeave_S1;
extern obj115WaitPlayerLeave_S1 *D_801BBCD0;

extern u8 obj115Init[];

void obj115WaitPlayerLeave(s32 arg0, s32 arg1) {
    obj115WaitPlayerLeave_S2 *p;
    f32 a;
    f32 b;
    f32 c;

    p = D_801BBCD0->unk2C;
    a = 495.0f - p->unk4;
    b = 300.0f - p->unk8;
    c = 276.0f - p->unkC;
    if (!(a * a + b * b + c * c < 1600.0f)) {
        gobjSetMidProc(arg0, obj115Init);
    }
}
#undef obj115Init

#define obj071BattleWaitEnd obj071BattleWaitEnd__obj071BattleWaitStart
extern void obj071BattleWaitEnd();

extern s32 battleIsActive();
void obj071BattleWaitStart(s32 arg0, s32 arg1) {
    if (battleIsActive() == 1) {
        gobjSetMidProc(arg0, (void *) obj071BattleWaitEnd);
    }
}
#undef obj071BattleWaitEnd

#define obj071BattleAfter obj071BattleAfter__obj071BattleWaitEnd

typedef struct obj071BattleWaitEnd_Struct {
    u8 pad[0x90];
    s16 unk90;
} obj071BattleWaitEnd_Struct;

extern s32 battleIsActive(void);
extern void obj071BattleAfter();

void obj071BattleWaitEnd(obj071BattleWaitEnd_Struct *arg0, void *arg1) {
    if (battleIsActive() == 0) {
        sndPlay2(7);
        arg0->unk90 = 0x18;
        gobjSetMidProc(arg0, obj071BattleAfter);
    }
}
#undef obj071BattleAfter

#define obj071BattleIdle obj071BattleIdle__obj071BattleAfter
void obj071BattleIdle(s32 arg0, s32 arg1);

typedef struct obj071BattleAfter_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj071BattleAfter_Struct;

void obj071BattleAfter(obj071BattleAfter_Struct *arg0, void *arg1)
{
  u16 temp_v0;
  void *new_var;
  temp_v0 = arg0->unk90;
  arg0->unk90 = temp_v0 - 1;
  if (!temp_v0)
  {
    sndPlay2(0x6B9);
    new_var = (void *) obj071BattleIdle;
    sndPlayMusic(0x4A & 0xFFFFu);
    sndPlayMusic(0x53);
    gobjSetMidProc((s32) arg0, new_var);
  }
}
#undef obj071BattleIdle


void obj071BattleIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

