#include "common.h"
/* Readonly diagnostics, formerly D_80252550.s. */
const u8 D_80252550[0x18] =
    "\302\347\244\255\244\265%f\n\000\000\000"
    "\302\347\244\255\244\265%f\n\000\000";

/* Declarations shared with file022/802408F0. */
#define obj159FlashUp obj159FlashUp__merge_frozen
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
typedef struct obj131Main_Sub {
    u8 pad0[0x63];
    u8 unk63;
} obj131Main_Sub;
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
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern void fadeStart(s32, u8, u8, u8, u16, u16, u8, u8);
extern void sndPlay2(s32 arg0);
extern s32 camRequestOperation1(s32);
extern u16 randInt(s32 arg0, void *arg1, void *arg2);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void objTexAnimStart(s32, s32, s32, f32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void evtFlagSet(s32);
extern s32 evtFlagTest(s32);
extern void *doorGetByIndex(s32);
extern s32 kugutuScriptInit(void *, s32);
extern s32 kugutuScriptRun();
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
extern void obj157Main(u8 *arg0, void **arg1);
extern void obj157ScaleByCButtons();
extern void obj159Main();
extern void obj159FlashDown(void *arg0, void *arg1);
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
extern obj131StartScript_Struct gGameWork;
extern s32 D_801BCCF0;
extern u8 gObj154Script[];
extern u8 gObj155Script[];
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern u8 gObj157InitGfx[];
extern u16 D_80089474[];




void obj154ScriptFadeOut(void) {
    *(s16 *)((u8 *)&gGameWork + 2) = 2;
    sndPlay2(7);
    fadeStart(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}


typedef struct obj154Init_StructInner {
    u8 pad0[0x22];
    u8 unk22;
} obj154Init_StructInner;

typedef struct obj154Init_StructRet {
    u8 pad0[0x24];
    obj154Init_StructInner *unk24;
    u8 pad1[0x74 - 0x28];
    s32 unk74;
} obj154Init_StructRet;

typedef struct obj154Init_StructGlob {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0xDC - 0x44];
    obj131Main_Sub *unkDC;
    obj130ScriptRun_StructMid *unkE0;
    u8 pad2[0x10A0 - 0xE4];
    s32 unk10A0;
    u8 pad3[0x1100 - 0x10A4];
    s32 unk1100;
} obj154Init_StructGlob;


void obj154Init(s32 arg0, s32 arg1) {
    obj130ScriptRun_StructVec *v;
    obj154Init_StructRet *r;
    f32 dx;
    f32 dy;
    f32 dz;

    if (((obj154Init_StructGlob *)&gGameWork)->unkDC->unk63 != 0) {
        v = ((obj154Init_StructGlob *)&gGameWork)->unkE0->unk2C;
        dy = 193.0f - v->unk4;
        dx = (-619.0f) - v->unk8;
        dz = -25.0f - v->unkC;
        if (!((dy * dy + dx * dx + dz * dz) > 900.0f)) {
            camRequestOperation1(0);
            kugutuScriptInit(arg0, gObj154Script);
            ((obj154Init_StructGlob *)&gGameWork)->unk1100 = arg0;
            ((obj154Init_StructGlob *)&gGameWork)->unk10A0 = (s32) ((obj154Init_StructGlob *)&gGameWork)->unk40;
            r = doorGetByIndex(0);
            r->unk24->unk22 = 0;
            r->unk74 = 0;
            gobjSetMidProc(arg0, &obj154Main);
        }
    }
}



extern s32 kugutuActorsReady();
void obj154Main(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj154ScriptRun);
    }
}


typedef struct obj154ScriptRun_Vec {
    u8 pad0[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj154ScriptRun_Vec;

typedef struct obj154ScriptRun_Mid {
    u8 pad0[0x2C];
    obj154ScriptRun_Vec *unk2C;
} obj154ScriptRun_Mid;

typedef struct obj154ScriptRun_Glob {
    u8 pad0[2];
    s16 unk2;
    u8 padx[0xE8 - 4];
    obj154ScriptRun_Mid * volatile unkE8;
    u8 pad1[0x104C - 0xEC];
    s32 unk104C;
    s32 unk1050;
    s32 unk1054;
    s32 unk1058;
    s32 unk105C;
    s32 unk1060;
} obj154ScriptRun_Glob;

void obj154ScriptRun(void) {

    ((obj154ScriptRun_Glob *) &gGameWork)->unk104C = (s32) (((obj154ScriptRun_Glob *) &gGameWork)->unkE8->unk2C->unk30 * 1000.0f);
    ((obj154ScriptRun_Glob *) &gGameWork)->unk1050 = (s32) (((obj154ScriptRun_Glob *) &gGameWork)->unkE8->unk2C->unk34 * 1000.0f);
    ((obj154ScriptRun_Glob *) &gGameWork)->unk1054 = (s32) (((obj154ScriptRun_Glob *) &gGameWork)->unkE8->unk2C->unk38 * 1000.0f);
    ((obj154ScriptRun_Glob *) &gGameWork)->unk1058 = (s32) (((obj154ScriptRun_Glob *) &gGameWork)->unkE8->unk2C->unk3C * 1000.0f);
    ((obj154ScriptRun_Glob *) &gGameWork)->unk105C = (s32) (((obj154ScriptRun_Glob *) &gGameWork)->unkE8->unk2C->unk40 * 1000.0f);
    ((obj154ScriptRun_Glob *) &gGameWork)->unk1060 = (s32) (((obj154ScriptRun_Glob *) &gGameWork)->unkE8->unk2C->unk44 * 1000.0f);
    if (kugutuScriptRun() != 0) {
        ((obj154ScriptRun_Glob *) &gGameWork)->unk2 = 2;
        roomRequestChange(0x10, 0x60, 1, 6, 2);
    }
}



void obj155ScriptFadeOut(void) {
    sndPlay2(7);
    fadeStart(D_801BCCF0, 0, 0, 0, 0xF, 0, 1, 0);
}


typedef struct obj155Init_Struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad1[0xDC - 0x44];
    void *unkDC;
    void *unkE0;
    u8 pad2[0x10A0 - 0xE4];
    s32 unk10A0;
    u8 pad3[0x1100 - 0x10A4];
    s32 unk1100;
} obj155Init_Struct;


typedef struct obj155Init_Temp_v0 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj155Init_Temp_v0;
void obj155Init(s32 arg0, s32 arg1) {
    obj155Init_Temp_v0 *temp_v0;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    if (*(u8 *)((u8 *) ((obj155Init_Struct *) &gGameWork)->unkDC + 0x63) != 0) {
        temp_v0 = *(void **)((u8 *) ((obj155Init_Struct *) &gGameWork)->unkE0 + 0x2C);
        temp_fv0 = -52.0f - temp_v0->unk4;
        temp_fv1 = (-329.0f) - temp_v0->unk8;
        temp_fa0 = (281.0f) - temp_v0->unkC;
        if (!(((temp_fv0 * temp_fv0) + (temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0)) > 900.0f)) {
            camRequestOperation1(0);
            kugutuScriptInit(arg0, gObj155Script);
            ((obj155Init_Struct *) &gGameWork)->unk1100 = arg0;
            ((obj155Init_Struct *) &gGameWork)->unk10A0 = ((obj155Init_Struct *) &gGameWork)->unk40;
            gobjSetMidProc((void *) arg0, (void *) obj155Main);
        }
    }
}



extern s32 kugutuActorsReady();
void obj155Main(u64 arg0) {
    if (kugutuActorsReady(arg0) != 0) {
        gobjSetMidProc(*(s32 *)&arg0, &obj155ScriptRun);
    }
}





void obj155ScriptRun(void) {
    obj155ScriptRun_Glob *g = (obj155ScriptRun_Glob *) &gGameWork;

    g->unk104C = (s32) (g->unkE8->unk2C->unk30 * 1000.0f);
    g->unk1050 = (s32) (g->unkE8->unk2C->unk34 * 1000.0f);
    g->unk1054 = (s32) (g->unkE8->unk2C->unk38 * 1000.0f);
    g->unk1058 = (s32) (g->unkE8->unk2C->unk3C * 1000.0f);
    g->unk105C = (s32) (g->unkE8->unk2C->unk40 * 1000.0f);
    g->unk1060 = (s32) (g->unkE8->unk2C->unk44 * 1000.0f);
    if (kugutuScriptRun() != 0) {
        roomRequestChange(0x10, 0x61, 1, 6, 2);
    }
}


typedef struct obj156Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj156Init_Inner;

typedef struct obj156Init_Outer {
    u8 pad0[0x30];
    obj156Init_Inner *unk30;
} obj156Init_Outer;


void obj156Init(s32 arg0, void **arg1) {
    f32 temp_fv0;
    obj156Init_Inner *temp_v0;

    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    dobjSetPriority(*arg1, 0x80000C00);
    ((obj156Init_Outer *) *arg1)->unk30->unk30 = gModelSetupDlLitFog;
    ((obj156Init_Outer *) *arg1)->unk30->unk24 = 0x400;
    ((obj156Init_Outer *) *arg1)->unk30->unk4C = ((u8 *) &gGameWork)[0xF32];
    ((obj156Init_Outer *) *arg1)->unk30->unk4D = ((u8 *) &gGameWork)[0xF33];
    ((obj156Init_Outer *) *arg1)->unk30->unk4E = ((u8 *) &gGameWork)[0xF34];
    ((obj156Init_Outer *) *arg1)->unk30->unk4F = ((u8 *) &gGameWork)[0xF35];
    objSetDobjKindModel(arg0, 0, 0x52D, 1);
    ((obj156Init_Outer *) *arg1)->unk30->unk20 = 1.0f;
    temp_v0 = ((obj156Init_Outer *) *arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    ((obj156Init_Outer *) *arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc((void *) arg0, obj156Main);
}



void obj156Main(s32 arg0, s32 arg1) {
    if (evtFlagTest(493) != 0) {
        gobjSetMidProc(arg0, obj156Rise);
    }
}


typedef struct obj156Rise_Leaf {
    u8 pad0[0x8];
    f32 unk8;
} obj156Rise_Leaf;

typedef struct obj156Rise_Mid {
    u8 pad0[0x30];
    obj156Rise_Leaf *unk30;
} obj156Rise_Mid;

typedef struct obj156Rise_Struct {
    u8 pad0[0x24];
    obj156Rise_Mid *unk24;
} obj156Rise_Struct;


void obj156Rise(obj156Rise_Struct *arg0, void *arg1) {
    f32 var_fv0;
    obj156Rise_Leaf *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 + 1.0f;
    var_fv0 = arg0->unk24->unk30->unk8;
    if (var_fv0 > 210.0f) {
        evtFlagSet(0x1EE);
        var_fv0 = arg0->unk24->unk30->unk8;
    }
    if (!(var_fv0 < 309.0f)) {
        gobjSetMidProc((s32) arg0, (void *) obj156WaitFlag1ED);
    }
}



void obj156WaitFlag1ED(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x1ED) == 0) {
        gobjSetMidProc(arg0, obj156Lower);
    }
}


typedef struct obj156Lower_Leaf {
    u8 pad0[8];
    f32 unk8;
} obj156Lower_Leaf;

typedef struct obj156Lower_Inner {
    u8 pad0[0x30];
    obj156Lower_Leaf *unk30;
} obj156Lower_Inner;

typedef struct obj156Lower_Struct {
    u8 pad0[0x24];
    obj156Lower_Inner *unk24;
} obj156Lower_Struct;


void obj156Lower(void *arg0, void *arg1) {
    obj156Lower_Leaf *temp_v0;

    temp_v0 = ((obj156Lower_Struct *) arg0)->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - 1.0f;
    temp_v0 = ((obj156Lower_Struct *) arg0)->unk24->unk30;
    if (temp_v0->unk8 < 210.0f) {
        temp_v0->unk8 = 210.0f;
        gobjSetMidProc(arg0, (void *) obj156Idle);
    }
}


void obj156Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



typedef struct obj158Init_Inner {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    void *unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj158Init_Inner;

typedef struct obj158Init_Outer {
    u8 pad0[0x30];
    obj158Init_Inner *unk30;
} obj158Init_Outer;

typedef struct obj158Init_Arg0Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj158Init_Arg0Inner;

typedef struct obj158Init_Arg0 {
    u8 pad0[0x38];
    obj158Init_Arg0Inner *unk38;
} obj158Init_Arg0;

void obj158Init(void *arg0, void **arg1) {
    f32 temp_fv0;
    obj158Init_Inner *temp_v0;

    dobjCreateWrapper((s32) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((s32) arg0);
    dobjSetPriority(*arg1, 0x80000C00);
    ((obj158Init_Outer *) *arg1)->unk30->unk30 = gModelSetupDlLitFog;
    ((obj158Init_Outer *) *arg1)->unk30->unk24 = 0x400;
    ((obj158Init_Outer *) *arg1)->unk30->unk4C = ((u8 *) &gGameWork)[0xF32];
    ((obj158Init_Outer *) *arg1)->unk30->unk4D = ((u8 *) &gGameWork)[0xF33];
    ((obj158Init_Outer *) *arg1)->unk30->unk4E = ((u8 *) &gGameWork)[0xF34];
    ((obj158Init_Outer *) *arg1)->unk30->unk4F = ((u8 *) &gGameWork)[0xF35];
    if (((((obj158Init_Arg0 *) arg0)->unk38->unk10) >> 0x18) != 0) {
        objSetDobjKindModel((s32) arg0, 0, 0x52E, 3);
    } else {
        objSetDobjKindModel((s32) arg0, 0, 0x52E, 4);
    }
    ((obj158Init_Outer *) *arg1)->unk30->unk20 = 1.0f;
    temp_v0 = ((obj158Init_Outer *) *arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    ((obj158Init_Outer *) *arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc(arg0, (void *) obj158Main);
}


typedef struct obj158Main_Inner {
    u8 pad0[0x10];
    u32 unk10;
} obj158Main_Inner;

typedef struct obj158Main_Outer {
    u8 pad0[0x38];
    obj158Main_Inner *unk38;
} obj158Main_Outer;


void obj158Main(obj158Main_Outer *arg0, void *arg1) {
    if ((arg0->unk38->unk10 >> 0x18) != 0) {
        if (evtFlagTest(0x1EF) == 0) {
            return;
        }
        goto block_4;
    }
    if (evtFlagTest(0x1F0) != 0) {
block_4:
        gobjSetMidProc(arg0, obj158Fall);
    }
}


typedef struct obj158Fall_Struct_Inner {
    u8 pad0[0x8];
    f32 unk8;
} obj158Fall_Struct_Inner;

typedef struct obj158Fall_Struct_Mid {
    u8 pad0[0x30];
    obj158Fall_Struct_Inner *unk30;
} obj158Fall_Struct_Mid;

typedef struct obj158Fall_Struct {
    u8 pad0[0x24];
    obj158Fall_Struct_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    f32 unk90;
} obj158Fall_Struct;


#define obj158Fall_Struct obj158Fall_Struct__obj158Fall
#define obj158Fall_Struct_Inner obj158Fall_Struct_Inner__obj158Fall
#define obj158Fall_Struct_Mid obj158Fall_Struct_Mid__obj158Fall
#define obj158Idle obj158Idle__obj158Fall

typedef struct obj158Fall_Struct_Inner {
    u8 pad0[0x8];
    f32 unk8;
} obj158Fall_Struct_Inner;

typedef struct obj158Fall_Struct_Mid {
    u8 pad0[0x30];
    obj158Fall_Struct_Inner *unk30;
} obj158Fall_Struct_Mid;

typedef struct obj158Fall_Struct {
    u8 pad0[0x24];
    obj158Fall_Struct_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    f32 unk90;
} obj158Fall_Struct;
extern void obj158Idle();

void obj158Fall(obj158Fall_Struct *arg0, void *arg1) {
    obj158Fall_Struct_Inner *temp_v0;

    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - arg0->unk90;
    arg0->unk90 = (0.8f);
    if (!(arg0->unk24->unk30->unk8 > -500.0f)) {
        gobjSetMidProc(arg0, obj158Idle);
    }
}
#undef obj158Fall_Struct
#undef obj158Fall_Struct_Inner
#undef obj158Fall_Struct_Mid
#undef obj158Idle


void obj158Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


typedef struct obj157Init_S3 {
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
    u8 pad34[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj157Init_S3;
typedef struct obj157Init_S2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[8];
    obj157Init_S3 *unk30;
} obj157Init_S2;
typedef struct obj157Init_S1 {
    obj157Init_S2 *unk0;
} obj157Init_S1;
typedef struct obj157Init_A0 {
    u8 pad0[0x92];
    u16 unk92;
} obj157Init_A0;


void obj157Init(s32 arg0, obj157Init_S1 *arg1) {
    if (evtFlagTest(0x1F2) != 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 9, 3);
        objTexAnimStart(arg0, 9, 0, 1.0f, 1, 0);
        arg1->unk0->unk30->unk24 |= 0x300;
        arg1->unk0->unk30->unk30 = (s32)gObj157InitGfx | 0x40000000;
        arg1->unk0->unk30->unk48 = 0xFF;
        arg1->unk0->unk30->unk49 = 0;
        arg1->unk0->unk30->unk4A = 0;
        arg1->unk0->unk30->unk4C = 0;
        arg1->unk0->unk30->unk4D = 0;
        arg1->unk0->unk30->unk4E = 0;
        arg1->unk0->unk30->unk4B = 0;
        arg1->unk0->unk30->unk4 = 0.0f;
        arg1->unk0->unk30->unk8 = -1000.0f;
        arg1->unk0->unk30->unkC = 0.0f;
        arg1->unk0->unk30->unk18 = 1.0f;
        arg1->unk0->unk30->unk1C = 1.0f;
        arg1->unk0->unk30->unk20 = 1.0f;
        dobjSetPriority(arg1->unk0, 0x80000500);
        ((obj157Init_A0 *)arg0)->unk92 = 0x80;
        gobjSetMidProc(arg0, obj157Main);
    }
}



void obj157Main(u8 *arg0, void **arg1) {
    u8 *temp_v0;
    s32 temp_v1;

    temp_v0 = *(u8 **)((u8 *)*arg1 + 0x30);
    temp_v0[0x4B] = temp_v0[0x4B] + 1;
    temp_v1 = *(u16 *)(arg0 + 0x92);
    *(u16 *)(arg0 + 0x92) = temp_v1 - 1;
    if (temp_v1 == 0) {
        gobjSetMidProc(arg0, obj157ScaleByCButtons);
    }
}


typedef struct obj157ScaleByCButtons_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj157ScaleByCButtons_StructB;
typedef struct obj157ScaleByCButtons_StructA {
    u8 pad0[0x30];
    obj157ScaleByCButtons_StructB *unk30;
} obj157ScaleByCButtons_StructA;


void obj157ScaleByCButtons(s32 arg0, obj157ScaleByCButtons_StructA **arg1) {
    if (D_80089474[1] & 2) {
        (*arg1)->unk30->unk18 = (f32)((f64)(*arg1)->unk30->unk18 + 1.0);
        (*arg1)->unk30->unk1C = (f32)((f64)(*arg1)->unk30->unk1C + 1.0);
        (*arg1)->unk30->unk20 = (f32)((f64)(*arg1)->unk30->unk20 + 1.0);
    }
    if (D_80089474[1] & 1) {
        (*arg1)->unk30->unk18 = (f32)((f64)(*arg1)->unk30->unk18 - 1.0);
        (*arg1)->unk30->unk1C = (f32)((f64)(*arg1)->unk30->unk1C - 1.0);
        (*arg1)->unk30->unk20 = (f32)((f64)(*arg1)->unk30->unk20 - 1.0);
    }
}


typedef struct obj159Init_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x2A0 - 6];
    f32 unk2A0;
    u8 pad2[0xF20 - 0x2A4];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    u8 unkF27;
    u8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    s8 unkF2C;
    s8 unkF2D;
    u8 unkF2E;
    u8 pad3[6];
    u8 unkF35;
} obj159Init_StructGlobal;

typedef struct obj159Init_StructArg {
    u8 pad[0x90];
    u16 unk90;
} obj159Init_StructArg;

void obj159Init(obj159Init_StructArg *arg0, s32 arg1) {
    extern u16 randInt();
    if ((((obj159Init_StructGlobal *)&gGameWork)->unk4 == 0x5A) || (evtFlagTest(0x1F4) != 0)) {
        ((obj159Init_StructGlobal *)&gGameWork)->unkF22 = 0xA;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF23 = 0xFF;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF24 = 0xC8;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF25 = 0xB4;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF20 = 0;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF21 = 0;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF26 = 0x1F;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF27 = 0x3C;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF28 = 0x48;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF29 = 0x96;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF2A = 0x5A;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF2B = 0x32;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF2C = -0x1F;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF2D = -0x7D;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF2E = 0x7D;
        ((obj159Init_StructGlobal *)&gGameWork)->unkF35 = 0xC4;
        ((obj159Init_StructGlobal *)&gGameWork)->unk2A0 = 1800.0f;
        arg0->unk90 = randInt(0x32);
        gobjSetMidProc((s32)arg0, obj159Main);
    }
}

typedef struct obj159FlashUp_Struct {
    u8 pad0[0x90];
    u16 unk90;
} obj159FlashUp_Struct;
void obj159FlashUp(obj159FlashUp_Struct *arg0, void *arg1);

struct obj159Main_Struct {
    u8 pad[0x90];
    u16 unk90;
};

#undef obj159FlashUp
#define gobjSetMidProc gobjSetMidProc__obj159Main
#define obj159FlashUp obj159FlashUp__obj159Main
#define obj159FlashUp_Struct obj159FlashUp_Struct__obj159Main
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
typedef struct obj159FlashUp_Struct {
    u8 pad0[0x90];
    u16 unk90;
} obj159FlashUp_Struct;
void obj159FlashUp(obj159FlashUp_Struct *arg0, void *arg1);


void obj159Main(obj159FlashUp_Struct *arg0, s32 arg1)
{
    void (*next)(obj159FlashUp_Struct *, void *) = obj159FlashUp;
    if (arg0->unk90--) {
        return;
    }
    arg0->unk90 = 3;
    gobjSetMidProc((s32)arg0, next);
}
#undef gobjSetMidProc
#undef obj159FlashUp
#undef obj159FlashUp_Struct
#define obj159FlashUp obj159FlashUp__merge_frozen



#undef obj159FlashUp
#define gGameWork gGameWork__obj159FlashUp
#define gobjSetMidProc gobjSetMidProc__obj159FlashUp
#define a10ScriptFadeInClear_Struct a10ScriptFadeInClear_Struct__obj159FlashUp
#define obj159Init_StructGlobal obj159Init_StructGlobal__obj159FlashUp
#define obj159FlashUp_Struct obj159FlashUp_Struct__obj159FlashUp
typedef struct a10ScriptFadeInClear_Struct {
    u8 pad0[0x15D];
    u8 unk15D;
    u8 pad1[6];
    u8 unk164;
    u8 pad2[0x1104 - 0x165];
    s32 unk1104;
} a10ScriptFadeInClear_Struct;
extern a10ScriptFadeInClear_Struct gGameWork;
void gobjSetMidProc(s32 arg0, void *arg1);            /* extern */
typedef struct obj159Init_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[0x2A0 - 6];
    f32 unk2A0;
    u8 pad2[0xF20 - 0x2A4];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    u8 unkF26;
    u8 unkF27;
    u8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    s8 unkF2C;
    s8 unkF2D;
    u8 unkF2E;
    u8 pad3[6];
    u8 unkF35;
} obj159Init_StructGlobal;
typedef struct obj159FlashUp_Struct {
    u8 pad0[0x90];
    u16 unk90;
} obj159FlashUp_Struct;


void obj159FlashUp(obj159FlashUp_Struct *arg0, void *arg1)
{
    ((obj159Init_StructGlobal *)&gGameWork)->unkF20 += 0x4B;
    if (arg0->unk90--) {
        return;
    }
    arg0->unk90 = 3;
    gobjSetMidProc((s32)arg0, obj159FlashDown);
}
#undef gGameWork
#undef gobjSetMidProc
#undef a10ScriptFadeInClear_Struct
#undef obj159Init_StructGlobal
#undef obj159FlashUp_Struct
#define obj159FlashUp obj159FlashUp__merge_frozen



typedef struct obj159FlashDown_Arg0 {
    u8 pad0[0x90];
    u16 unk90;
} obj159FlashDown_Arg0;
void obj159FlashDown(void *arg0, void *arg1) {
    s32 temp_v0;

    ((u8 *) &gGameWork)[0xF20] = (u8) (((u8 *) &gGameWork)[0xF20] - 0x4B);
    temp_v0 = ((obj159FlashDown_Arg0 *)arg0)->unk90;
    ((obj159FlashDown_Arg0 *)arg0)->unk90 = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        ((u8 *) &gGameWork)[0xF20] = 0;
        ((obj159FlashDown_Arg0 *)arg0)->unk90 = randInt(0x32, &gGameWork, arg0);
        gobjSetMidProc(arg0, obj159Main);
    }
}
/* hh-placed-function obj155Init */
/* hh-placed-function obj158Fall */
/* hh-layout-unit file022/80241B30 */
