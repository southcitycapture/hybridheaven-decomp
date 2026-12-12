#include "common.h"

extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern void gobjSetMidProc(void *arg0, void *arg1);

struct obj094Init_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    struct obj094Init_Cfg *unk38;
    u8 pad2[0x74 - 0x3C];
    s32 unk74;
};

struct obj094Init_Cfg {
    u8 pad0[0x18];
    u32 unk18;
};

struct obj094Init_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
    u8 pad2[0x24 - 0x14];
    s32 unk24;
    u8 pad3[0x30 - 0x28];
    s32 unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj094Init_Node {
    u8 pad0[0x30];
    struct obj094Init_Data *unk30;
};

struct obj094Init_Sub {
    u8 pad0[0x8];
    s32 unk8;
};

struct obj094Init_Ent {
    u16 *unk0;
    struct obj094Init_Sub *unk4;
};

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(void *arg0, s32 arg1);
extern void dobjSetPriority(void *arg0, u32 arg1);
extern s32 dobjFlagsToDisplayList(void *arg0);
extern void objSetDobjKindModel(void *arg0, s32 arg1, u32 arg2, s32 arg3);
extern s32 resSegToAddr(u16 arg0, s32 arg1);
extern u8 gSdataModelDobjDesc[];
extern struct obj094Init_Ent *gKindTable[];
extern void obj094Main();

#define gKindTable gKindTable__obj094Init
#define gGameWork gGameWork__obj094Init
#define obj094Init_Cfg obj094Init_Cfg__obj094Init
#define obj094Init_Data obj094Init_Data__obj094Init
#define obj094Init_Ent obj094Init_Ent__obj094Init
#define obj094Init_Node obj094Init_Node__obj094Init
#define obj094Init_Obj obj094Init_Obj__obj094Init
#define obj094Init_Sub obj094Init_Sub__obj094Init
#define obj094Main obj094Main__obj094Init
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj094Init
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;

struct obj094Init_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    struct obj094Init_Cfg *unk38;
    u8 pad2[0x74 - 0x3C];
    s32 unk74;
};

struct obj094Init_Cfg {
    u8 pad0[0x18];
    u32 unk18;
};

struct obj094Init_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
    u8 pad2[0x24 - 0x14];
    s32 unk24;
    u8 pad3[0x30 - 0x28];
    s32 unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj094Init_Node {
    u8 pad0[0x30];
    struct obj094Init_Data *unk30;
};

struct obj094Init_Sub {
    u8 pad0[0x8];
    s32 unk8;
};

struct obj094Init_Ent {
    u16 *unk0;
    struct obj094Init_Sub *unk4;
};
extern struct obj094Init_Ent *gKindTable[];
extern void obj094Main();

void obj094Init(struct obj094Init_Obj *arg0, struct obj094Init_Node **arg1) {
    struct obj094Init_Ent *temp_v0;
    s32 var_v0;
    s8 var_s0;

    if (*(s32 *)((u8 *)&gGameWork + 0xE0) != 0) {
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            dobjCreate(arg0, gSdataModelDobjDesc);
        }
        gobjCollectDobjs(arg0);
        arg0->unk2C = arg0->unk2C | 0xC00;
        objSetDobjFromPlacement(arg0, 0);
        arg1[1]->unk30->unk4 = (f32) ((f64) arg1[0]->unk30->unk4 + 60.0);
        arg1[1]->unk30->unk8 = arg1[0]->unk30->unk8;
        arg1[1]->unk30->unkC = arg1[0]->unk30->unkC;
        arg1[1]->unk30->unk12 = arg1[0]->unk30->unk12;
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            objSetDobjKindModel(arg0, var_s0, arg0->unk38->unk18 >> 16, var_s0);
        }
        temp_v0 = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*temp_v0->unk0, temp_v0->unk4->unk8);
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            dobjSetPriority(arg1[var_s0], 0x80000C00);
        }
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            arg1[var_s0]->unk30->unk24 = 0x13;
            var_v0 = dobjFlagsToDisplayList(arg1[0]);
            arg1[var_s0]->unk30->unk30 = var_v0;
            arg1[var_s0]->unk30->unk4C = *((u8 *)&gGameWork + 0xF32);
            arg1[var_s0]->unk30->unk4D = *((u8 *)&gGameWork + 0xF33);
            arg1[var_s0]->unk30->unk4E = *((u8 *)&gGameWork + 0xF34);
            arg1[var_s0]->unk30->unk4F = *((u8 *)&gGameWork + 0xF35);
        }
        gobjSetMidProc(arg0, obj094Main);
    }
}
#undef gKindTable
#undef gGameWork
#undef obj094Init_Cfg
#undef obj094Init_Data
#undef obj094Init_Ent
#undef obj094Init_Node
#undef obj094Init_Obj
#undef obj094Init_Sub
#undef obj094Main
#undef obj096PlayerScriptStart_StructBBBF0

struct obj096PlayerScriptStart_StructArg {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x54 - 0x4C];
    s32 unk54;
};

extern void gobjDestroy(void *arg0);
extern s32 battleIsActive(void);
extern s32 D_8024F518;

void obj094Main(struct obj096PlayerScriptStart_StructArg *arg0, s32 arg1) {
    if (D_8024F518 == 8 && battleIsActive() == 1) {
        arg0->unk2C &= ~0xC00;
    } else {
        arg0->unk2C |= 0xC00;
    }
    if (D_8024F518 >= 0xB) {
        gobjDestroy(arg0);
    }
}


struct obj095Init_StructObj {
    u8 pad0[0x18];
    u32 unk18;
};
struct obj095Init_StructArg2 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x30 - 0x28];
    s32 unk30;
    u8 pad2[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj095Init_StructArg1 {
    u8 pad0[0x30];
    struct obj095Init_StructArg2 *unk30;
};
struct obj095Init_StructArg0 {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x38 - 0x30];
    struct obj095Init_StructObj *unk38;
};

extern void obj095Main();
extern s32 D_801BBCD0;

void obj095Init(void *arg0, void **arg1) {
    struct obj095Init_StructArg0 *a0 = (struct obj095Init_StructArg0 *) arg0;
    u32 temp_v0;
    u8 *b;

    if (D_801BBCD0 != 0) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        a0->unk2C = a0->unk2C | 0x20;
        objSetDobjFromPlacement(arg0, 0);
        temp_v0 = a0->unk38->unk18;
        objSetDobjKindModel(arg0, 0, temp_v0 >> 0x10, temp_v0 & 0xFFFF);
        dobjSetPriority(*arg1, 0x80000C00);
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk24 = 0x13;
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        b = (u8 *) &gGameWork;
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk4C = b[0xF32];
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk4D = b[0xF33];
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk4E = b[0xF34];
        ((struct obj095Init_StructArg1 *) *arg1)->unk30->unk4F = b[0xF35];
        gobjSetMidProc(arg0, obj095Main);
    }
}


void obj095Main(void *arg0, struct obj094Init_Node **arg1)
{
    u8 *b = (u8 *)&gGameWork;

    (*arg1)->unk30->unk4C = b[0xF32];
    (*arg1)->unk30->unk4D = b[0xF33];
    (*arg1)->unk30->unk4E = b[0xF34];
    (*arg1)->unk30->unk4F = b[0xF35];
    if (D_8024F518 >= 8) {
        if ((*arg1)->unk30->unk8 >= 160.0) {
            (*arg1)->unk30->unk8 = (*arg1)->unk30->unk8 - 200.0;
            (*arg1)->unk30->unkC = (*arg1)->unk30->unkC + 200.0;
        }
        (*arg1)->unk30->unk8 = (*arg1)->unk30->unk8 + 1.0;
        (*arg1)->unk30->unkC = (*arg1)->unk30->unkC - 1.0;
    }
    if (D_8024F518 >= 0xB) {
        gobjDestroy(arg0);
    }
}

/* starting point: obj094Init (file016), whose assembly is 96% the same as this function's */

struct obj096Init_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    struct obj096Init_Cfg *unk38;
    u8 pad2[0x74 - 0x3C];
    s32 unk74;
};

struct obj096Init_Cfg {
    u8 pad0[0x18];
    u32 unk18;
};

struct obj096Init_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
    u8 pad2[0x24 - 0x14];
    s32 unk24;
    u8 pad3[0x30 - 0x28];
    s32 unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj096Init_Node {
    u8 pad0[0x30];
    struct obj096Init_Data *unk30;
};

struct obj096Init_Sub {
    u8 pad0[0x8];
    s32 unk8;
};

struct obj096Init_Ent {
    u16 *unk0;
    struct obj096Init_Sub *unk4;
};

extern void obj096Main();
extern void obj096ResetState();

#define gGameWork gGameWork__obj096Init
#define obj096Init_Cfg obj096Init_Cfg__obj096Init
#define obj096Init_Data obj096Init_Data__obj096Init
#define obj096Init_Ent obj096Init_Ent__obj096Init
#define obj096Init_Node obj096Init_Node__obj096Init
#define obj096Init_Obj obj096Init_Obj__obj096Init
#define obj096Init_Sub obj096Init_Sub__obj096Init
#define obj096Main obj096Main__obj096Init
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096Init
#define obj096ResetState obj096ResetState__obj096Init
/* starting point: obj094Init (file016), whose assembly is 96% the same as this function's */
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;

struct obj096Init_Obj {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x36 - 0x30];
    u16 unk36;
    struct obj096Init_Cfg *unk38;
    u8 pad2[0x74 - 0x3C];
    s32 unk74;
};

struct obj096Init_Cfg {
    u8 pad0[0x18];
    u32 unk18;
};

struct obj096Init_Data {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
    u8 pad2[0x24 - 0x14];
    s32 unk24;
    u8 pad3[0x30 - 0x28];
    s32 unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj096Init_Node {
    u8 pad0[0x30];
    struct obj096Init_Data *unk30;
};

struct obj096Init_Sub {
    u8 pad0[0x8];
    s32 unk8;
};

struct obj096Init_Ent {
    u16 *unk0;
    struct obj096Init_Sub *unk4;
};
extern void obj096Main();
extern void obj096ResetState();

void obj096Init(struct obj096Init_Obj *arg0, struct obj096Init_Node **arg1) {
    struct obj096Init_Ent *temp_v0;
    s32 var_v0;
    s8 var_s0;

    if (*(s32 *)((u8 *)&gGameWork + 0xE0) != 0) {
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            dobjCreate(arg0, gSdataModelDobjDesc);
        }
        gobjCollectDobjs(arg0);
        arg0->unk2C = arg0->unk2C | 0xC20;
        objSetDobjFromPlacement(arg0, 0);
        arg1[1]->unk30->unk4 = (f32) ((f64) arg1[0]->unk30->unk4 + 60.0);
        arg1[1]->unk30->unk8 = arg1[0]->unk30->unk8;
        arg1[1]->unk30->unkC = (f32) ((f64) arg1[0]->unk30->unkC + 30.0);
        arg1[1]->unk30->unk12 = arg1[0]->unk30->unk12;
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            objSetDobjKindModel(arg0, var_s0, arg0->unk38->unk18 >> 16, var_s0);
        }
        temp_v0 = (struct obj096Init_Ent *) gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*temp_v0->unk0, temp_v0->unk4->unk8);
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            dobjSetPriority(arg1[var_s0], 0x80000C00);
        }
        for (var_s0 = 0; var_s0 < 2; var_s0++) {
            arg1[var_s0]->unk30->unk24 = 0x13;
            var_v0 = dobjFlagsToDisplayList(arg1[0]);
            arg1[var_s0]->unk30->unk30 = var_v0;
            arg1[var_s0]->unk30->unk4C = *((u8 *)&gGameWork + 0xF32);
            arg1[var_s0]->unk30->unk4D = *((u8 *)&gGameWork + 0xF33);
            arg1[var_s0]->unk30->unk4E = *((u8 *)&gGameWork + 0xF34);
            arg1[var_s0]->unk30->unk4F = *((u8 *)&gGameWork + 0xF35);
        }
        D_8024F518 = 0;
        obj096ResetState();
        gobjSetMidProc(arg0, obj096Main);
    }
}
#undef gGameWork
#undef obj096Init_Cfg
#undef obj096Init_Data
#undef obj096Init_Ent
#undef obj096Init_Node
#undef obj096Init_Obj
#undef obj096Init_Sub
#undef obj096Main
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj096ResetState

#define gGameWork gGameWork__obj096Main
#define D_8024F510 D_8024F510__obj096Main
#define D_8024F51C D_8024F51C__obj096Main
#define sndPlay sndPlay__obj096Main
#define func_8002FC20 func_8002FC20__obj096Main
#define camera_changeEX camera_changeEX__obj096Main
#define rumblePlay rumblePlay__obj096Main
#define encounterBannerShow encounterBannerShow__obj096Main
#define hudHpShow hudHpShow__obj096Main
#define hudHpHide hudHpHide__obj096Main
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096Main
#define obj096PlayerScriptWalk_StrData obj096PlayerScriptWalk_StrData__obj096Main
#define obj096PlayerScriptWalk_StrGlob obj096PlayerScriptWalk_StrGlob__obj096Main
#define obj096PlayerScriptWalk_StrNode obj096PlayerScriptWalk_StrNode__obj096Main
#define obj096CamScriptStep obj096CamScriptStep__obj096Main
#define G ((struct obj096PlayerScriptWalk_StrGlob *) &gGameWork)
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern s32 D_8024F510;
struct obj096PlayerScriptWalk_StrData {
    u8 pad0[0x12];
    s16 unk12;
};
struct obj096PlayerScriptWalk_StrNode {
    u8 pad0[0x2C];
    struct obj096PlayerScriptWalk_StrData *unk2C;
};
struct obj096PlayerScriptWalk_StrGlob {
    u8 pad0[0xE0];
    struct obj096PlayerScriptWalk_StrNode *unkE0;
    u8 pad1[0x198 - 0xE4];
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xEF0 - 0x1A4];
    u16 unkEF0;
    u8 pad4[0xF0C - 0xEF2];
    u16 unkF0C;
};
#define G ((struct obj096PlayerScriptWalk_StrGlob *) &gGameWork)
extern void sndPlay(s32);
extern s32 rumblePlay(u8, u8, s32);


typedef struct obj096Main_StructData {
    u8 pad[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x20];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} obj096Main_StructData;
typedef struct obj096Main_StructNode {
    u8 pad[0x30];
    obj096Main_StructData *unk30;
} obj096Main_StructNode;
typedef struct obj096Main_StructEnt {
    u8 pad[0x2C];
    obj096Main_StructData *unk2C;
} obj096Main_StructEnt;
typedef struct obj096Main_StructAnim {
    u8 pad[0x1C];
    s32 unk1C;
} obj096Main_StructAnim;
typedef struct obj096Main_StructGfx {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
    u8 pad58[4];
    obj096Main_StructAnim *unk5C;
} obj096Main_StructGfx;
typedef struct obj096Main_StructGlobal {
    u8 pad[0xDC];
    obj096Main_StructGfx *unkDC;
    obj096Main_StructEnt *unkE0;
    u8 padE4[4];
    obj096Main_StructEnt *unkE8;
    u8 padEC[0xA2];
    u16 unk18E;
    s16 unk190;
} obj096Main_StructGlobal;
typedef struct obj096Main_StructObj {
    u8 pad[0xA0];
    f32 unkA0;
} obj096Main_StructObj;
typedef struct obj096Main_StructOwner {
    u8 pad[0x24];
    obj096Main_StructEnt *unk24;
} obj096Main_StructOwner;
#undef G
#define G (*(obj096Main_StructGlobal *)&gGameWork)
#define OWNER ((obj096Main_StructOwner *)D_8024F510)
#define NODES ((obj096Main_StructNode **)arg1)
#define FILEPATH "/hdisk1/u/nu64/rz011_usa/main/game/source/a04_s04elevatordemo.c"
extern f32 func_8002FC20(f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 encounterBannerShow(void);
extern void hudHpShow(void);
extern void hudHpHide(void);
extern void obj096CamScriptStep(void);
extern s16 D_8024F51C;

#undef gGameWork
#undef D_8024F510
#undef D_8024F51C
#undef FILEPATH
#undef G
#undef NODES
#undef OWNER
#undef sndPlay
#undef func_8002FC20
#undef camera_changeEX
#undef rumblePlay
#undef encounterBannerShow
#undef hudHpShow
#undef hudHpHide
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj096PlayerScriptWalk_StrData
#undef obj096PlayerScriptWalk_StrGlob
#undef obj096PlayerScriptWalk_StrNode
#undef obj096CamScriptStep
#define gGameWork gGameWork__obj096Main_01ad169c
#define D_8024F510 D_8024F510__obj096Main_01ad169c
#define D_8024F51C D_8024F51C__obj096Main_01ad169c
#define sndPlay sndPlay__obj096Main_01ad169c
#define func_8002FC20 func_8002FC20__obj096Main_01ad169c
#define camera_changeEX camera_changeEX__obj096Main_01ad169c
#define rumblePlay rumblePlay__obj096Main_01ad169c
#define encounterBannerShow encounterBannerShow__obj096Main_01ad169c
#define hudHpShow hudHpShow__obj096Main_01ad169c
#define hudHpHide hudHpHide__obj096Main_01ad169c
#define obj096Main_StructAnim obj096Main_StructAnim__obj096Main_01ad169c
#define obj096Main_StructData obj096Main_StructData__obj096Main_01ad169c
#define obj096Main_StructEnt obj096Main_StructEnt__obj096Main_01ad169c
#define obj096Main_StructGfx obj096Main_StructGfx__obj096Main_01ad169c
#define obj096Main_StructGlobal obj096Main_StructGlobal__obj096Main_01ad169c
#define obj096Main_StructNode obj096Main_StructNode__obj096Main_01ad169c
#define obj096Main_StructObj obj096Main_StructObj__obj096Main_01ad169c
#define obj096Main_StructOwner obj096Main_StructOwner__obj096Main_01ad169c
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096Main_01ad169c
#define obj096PlayerScriptWalk_StrData obj096PlayerScriptWalk_StrData__obj096Main_01ad169c
#define obj096PlayerScriptWalk_StrGlob obj096PlayerScriptWalk_StrGlob__obj096Main_01ad169c
#define obj096PlayerScriptWalk_StrNode obj096PlayerScriptWalk_StrNode__obj096Main_01ad169c
#define obj096CamScriptStep obj096CamScriptStep__obj096Main_01ad169c
#define G ((struct obj096PlayerScriptWalk_StrGlob *) &gGameWork)
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern s32 D_8024F510;
struct obj096PlayerScriptWalk_StrData {
    u8 pad0[0x12];
    s16 unk12;
};
struct obj096PlayerScriptWalk_StrNode {
    u8 pad0[0x2C];
    struct obj096PlayerScriptWalk_StrData *unk2C;
};
struct obj096PlayerScriptWalk_StrGlob {
    u8 pad0[0xE0];
    struct obj096PlayerScriptWalk_StrNode *unkE0;
    u8 pad1[0x198 - 0xE4];
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xEF0 - 0x1A4];
    u16 unkEF0;
    u8 pad4[0xF0C - 0xEF2];
    u16 unkF0C;
};
#define G ((struct obj096PlayerScriptWalk_StrGlob *) &gGameWork)
extern void sndPlay(s32);
extern s32 rumblePlay(u8, u8, s32);


typedef struct obj096Main_StructData {
    u8 pad[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x20];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} obj096Main_StructData;
typedef struct obj096Main_StructNode {
    u8 pad[0x30];
    obj096Main_StructData *unk30;
} obj096Main_StructNode;
typedef struct obj096Main_StructEnt {
    u8 pad[0x2C];
    obj096Main_StructData *unk2C;
} obj096Main_StructEnt;
typedef struct obj096Main_StructAnim {
    u8 pad[0x1C];
    s32 unk1C;
} obj096Main_StructAnim;
typedef struct obj096Main_StructGfx {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
    u8 pad58[4];
    obj096Main_StructAnim *unk5C;
} obj096Main_StructGfx;
typedef struct obj096Main_StructGlobal {
    u8 pad[0xDC];
    obj096Main_StructGfx *unkDC;
    obj096Main_StructEnt *unkE0;
    u8 padE4[4];
    obj096Main_StructEnt *unkE8;
    u8 padEC[0xA2];
    u16 unk18E;
    s16 unk190;
} obj096Main_StructGlobal;
typedef struct obj096Main_StructObj {
    u8 pad[0xA0];
    f32 unkA0;
} obj096Main_StructObj;
typedef struct obj096Main_StructOwner {
    u8 pad[0x24];
    obj096Main_StructEnt *unk24;
} obj096Main_StructOwner;
#undef G
#define G (*(obj096Main_StructGlobal *)&gGameWork)
#define OWNER ((obj096Main_StructOwner *)D_8024F510)
#define NODES ((obj096Main_StructNode **)arg1)
#define FILEPATH "/hdisk1/u/nu64/rz011_usa/main/game/source/a04_s04elevatordemo.c"
extern f32 func_8002FC20(f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 encounterBannerShow(void);
extern void hudHpShow(void);
extern void hudHpHide(void);
extern void obj096CamScriptStep(void);
extern s16 D_8024F51C;

void obj096Main(obj096Main_StructObj *arg0, void *arg1) {
    obj096Main_StructAnim *anim;
    s32 i;
    f32 camera0, camera1, camera2, camera3, camera4, camera5;
    obj096Main_StructData *position;
    f32 vec[3];
    f32 dx, dy, dz;

    anim = G.unkDC->unk5C;
    switch (D_8024F518) {
    case 0: {
        if ((f64)G.unkE0->unk2C->unk8 < -400.0) {
            NODES[0]->unk30->unk8 = -520.0f;
            NODES[0]->unk30->unkC = 490.0f;
            gobjDestroy((void *)D_8024F510);
            D_8024F518 = 14;
            return;
        }
        vec[0] = 10.0f;
        vec[2] = 10.0f;
        vec[1] = -40.0f;
        position = G.unkE0->unk2C;
        dz = position->unkC - vec[2];
        dx = position->unk4 - vec[0];
        dy = position->unk8 - vec[1];
        if ((f64)func_8002FC20(dz * dz + (dx * dx + dy * dy)) < 35.0 && (f64)G.unkE0->unk2C->unk4 <= 40.0) {
            G.unk18E = 1;
            G.unk190 = 0;
            D_8024F518 = 1;
            hudHpHide();
            D_8024F51C = 0;
        }
        return;
    }
    case 1:
        camera_changeEX(FILEPATH, 0x1C1, arg0, 0, 1, 10.0f, -100.0f, 10.0f, -55.0f, 10.0f, -33.0f, -12.2f, -18.6f, 0.0f, 35.0f, -1, -1);
        return;
    case 2:
        obj096CamScriptStep();
        if (anim->unk1C == 0x03480042) {
            sndPlay(0x1FA);
            D_8024F518 = 3;
        }
        break;
    case 3: {
        obj096CamScriptStep();
        NODES[1]->unk30->unkC -= 0.5;
        if ((f64)NODES[1]->unk30->unkC <= 10.0) {
            sndPlay(0x1FC);
            arg0->unkA0 = 0.0f;
            D_8024F518 = 4;
        }
        break;
    }
    case 4:
    case 5:
        obj096CamScriptStep();
        return;
    case 6: {
        obj096CamScriptStep();
        G.unkDC->unk2C &= ~0xE0;
        G.unkDC->unk54 = 0;
        if ((f64)NODES[0]->unk30->unk8 <= -239.0) {
            camera0 = (f64)G.unkE8->unk2C->unk30 + 1020.0;
            camera1 = (f64)(G.unkE8->unk2C->unk34 - NODES[0]->unk30->unk8) - 180.0;
            camera2 = (f64)(G.unkE8->unk2C->unk38 - NODES[0]->unk30->unkC) + 120.0;
            camera3 = (f64)G.unkE8->unk2C->unk3C + 1020.0;
            camera4 = (f64)(G.unkE8->unk2C->unk40 - NODES[0]->unk30->unk8) - 180.0;
            camera5 = (f64)(G.unkE8->unk2C->unk44 - NODES[0]->unk30->unkC) + 120.0;
            camera_changeEX(FILEPATH, 0x1E8, arg0, 0, 1, 10.0f, camera0, camera1, camera2, 10.0f, camera3, camera4, camera5, 0.0f, 35.0f, -1, -1);
            encounterBannerShow();
            D_8024F518 = 7;
        }
        if ((f64)arg0->unkA0 < 1.0) arg0->unkA0 = (f64)arg0->unkA0 + 0.01;
        else arg0->unkA0 = 1.0f;
        i = 0;
loop6:
        NODES[i]->unk30->unk8 -= arg0->unkA0;
        NODES[i]->unk30->unkC += arg0->unkA0;
        i = (i + 1) & 0xFF;
        if (i < 2) goto loop6;
        G.unkE0->unk2C->unk8 -= arg0->unkA0;
        G.unkE0->unk2C->unkC += arg0->unkA0;
        OWNER->unk24->unk2C->unk8 -= arg0->unkA0;
        OWNER->unk24->unk2C->unkC += arg0->unkA0;
        return;
    }
    case 7: {
        G.unkE0->unk2C->unk4 = (f64)G.unkE0->unk2C->unk4 + 1020.0;
        G.unkE0->unk2C->unk8 = -180.0f;
        G.unkE0->unk2C->unkC = (f64)(G.unkE0->unk2C->unkC - NODES[0]->unk30->unkC) + 120.0;
        OWNER->unk24->unk2C->unk4 = (f64)OWNER->unk24->unk2C->unk4 + 1020.0;
        OWNER->unk24->unk2C->unk8 = -180.0f;
        OWNER->unk24->unk2C->unkC = (f64)(OWNER->unk24->unk2C->unkC - NODES[0]->unk30->unkC) + 120.0;
        D_8024F518 = 8;
        return;
    }
    case 9: {
        sndPlay(0x176);
        for (i = 0; i < 2; i = (i + 1) & 0xFF) {
            NODES[i]->unk30->unk8 = -340.5f;
            NODES[i]->unk30->unkC = 310.5f;
        }
        camera0 = (f64)G.unkE8->unk2C->unk30 - 1020.0;
        camera1 = ((f64)G.unkE8->unk2C->unk34 - -180.0) - 340.5;
        camera2 = ((f64)G.unkE8->unk2C->unk38 - 120.0) + 310.5;
        camera3 = (f64)G.unkE8->unk2C->unk3C - 1020.0;
        camera4 = ((f64)G.unkE8->unk2C->unk40 - -180.0) - 340.5;
        camera5 = ((f64)G.unkE8->unk2C->unk44 - 120.0) + 310.5;
        camera_changeEX(FILEPATH "\0EVSPEED %f \n", 0x21B, arg0, 0, 1, 10.0f, camera0, camera1, camera2, 10.0f, camera3, camera4, camera5, 0.0f, 35.0f, -1, -1);
        hudHpHide();
        D_8024F518 = 10;
        return;
    }
    case 10: {
        G.unkE0->unk2C->unk4 = (f64)G.unkE0->unk2C->unk4 - 1020.0;
        G.unkE0->unk2C->unk8 = -340.3f;
        G.unkE0->unk2C->unkC = ((f64)G.unkE0->unk2C->unkC - 120.0) + 310.5;
        D_8024F518 = 11;
        arg0->unkA0 = 1.0f;
        return;
    }
    case 11: {
        if ((f64)arg0->unkA0 < 0.01) {
            sndPlay(0x175);
            sndPlay(0x1FA);
            rumblePlay(0, 7, 6);
            i = 0;
loop11a:
            NODES[i]->unk30->unk8 = -520.0f;
            NODES[i]->unk30->unkC = 490.0f;
            i = (i + 1) & 0xFF;
            if (i < 2) goto loop11a;
            D_8024F518 = 12;
        } else {
            if ((f64)NODES[0]->unk30->unk8 <= -470.0) arg0->unkA0 = (f64)arg0->unkA0 - 0.01;
            i = 0;
            while (i < 2) {
                NODES[i]->unk30->unk8 -= arg0->unkA0;
                NODES[i]->unk30->unkC += arg0->unkA0;
                i = (i + 1) & 0xFF;
            }
            G.unkE0->unk2C->unk8 -= arg0->unkA0;
            G.unkE0->unk2C->unkC += arg0->unkA0;
        }
        if ((f64)NODES[0]->unk30->unk8 <= -400.0) {
            camera_changeEX(FILEPATH, 0x244, arg0, 0, 1, 10.0f, 54.7f, -498.7f, 663.7f, 10.0f, 22.4f, -490.2f, 595.8f, 0.0f, 35.0f, -1, -1);
        } else {
            camera_changeEX(FILEPATH, 0x249, arg0, 0, 1, 10.0f, G.unkE8->unk2C->unk30, G.unkE8->unk2C->unk34 -= arg0->unkA0, G.unkE8->unk2C->unk38 += arg0->unkA0, 10.0f, G.unkE8->unk2C->unk3C, G.unkE8->unk2C->unk40 -= arg0->unkA0, G.unkE8->unk2C->unk44 += arg0->unkA0, 0.0f, 35.0f, -1, -1);
        }
        return;
    }
    case 12: {
        if ((f64)(NODES[1]->unk30->unkC += 0.5) >= (f64)NODES[0]->unk30->unkC + 30.0) {
            sndPlay(0x1FC);
            hudHpShow();
            D_8024F518 = 13;
            camera_changeEX(FILEPATH, 0x254, arg0, 2, 1, 10.0f, 84.7f, -499.7f, 522.5f, 10.0f, 39.5f, -505.9f, 499.7f, 0.0f, 35.0f, -1, -1);
            return;
        }
        camera_changeEX(FILEPATH "\0ok!\n", 0x259, arg0, 0, 1, 10.0f, 84.7f, -499.7f, 522.5f, 10.0f, 39.5f, -505.9f, 499.7f, 0.0f, 35.0f, -1, -1);
        break;
    }
    }
}
#undef OWNER
#undef NODES
#undef FILEPATH
#undef gGameWork
#undef D_8024F510
#undef D_8024F51C
#undef sndPlay
#undef func_8002FC20
#undef camera_changeEX
#undef rumblePlay
#undef encounterBannerShow
#undef hudHpShow
#undef hudHpHide
#undef obj096Main_StructAnim
#undef obj096Main_StructData
#undef obj096Main_StructEnt
#undef obj096Main_StructGfx
#undef obj096Main_StructGlobal
#undef obj096Main_StructNode
#undef obj096Main_StructObj
#undef obj096Main_StructOwner
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj096PlayerScriptWalk_StrData
#undef obj096PlayerScriptWalk_StrGlob
#undef obj096PlayerScriptWalk_StrNode
#undef obj096CamScriptStep
#define gGameWork gGameWork__obj096Main
#define D_8024F510 D_8024F510__obj096Main
#define D_8024F51C D_8024F51C__obj096Main
#define FILEPATH "/hdisk1/u/nu64/rz011_usa/main/game/source/a04_s04elevatordemo.c"
#define G (*(obj096Main_StructGlobal *)&gGameWork)
#define NODES ((obj096Main_StructNode **)arg1)
#define OWNER ((obj096Main_StructOwner *)D_8024F510)
#define sndPlay sndPlay__obj096Main
#define func_8002FC20 func_8002FC20__obj096Main
#define camera_changeEX camera_changeEX__obj096Main
#define rumblePlay rumblePlay__obj096Main
#define encounterBannerShow encounterBannerShow__obj096Main
#define hudHpShow hudHpShow__obj096Main
#define hudHpHide hudHpHide__obj096Main
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096Main
#define obj096PlayerScriptWalk_StrData obj096PlayerScriptWalk_StrData__obj096Main
#define obj096PlayerScriptWalk_StrGlob obj096PlayerScriptWalk_StrGlob__obj096Main
#define obj096PlayerScriptWalk_StrNode obj096PlayerScriptWalk_StrNode__obj096Main
#define obj096CamScriptStep obj096CamScriptStep__obj096Main
#undef OWNER
#undef NODES
#undef FILEPATH
#undef gGameWork
#undef D_8024F510
#undef D_8024F51C
#undef sndPlay
#undef func_8002FC20
#undef camera_changeEX
#undef rumblePlay
#undef encounterBannerShow
#undef hudHpShow
#undef hudHpHide
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj096PlayerScriptWalk_StrData
#undef obj096PlayerScriptWalk_StrGlob
#undef obj096PlayerScriptWalk_StrNode
#undef obj096CamScriptStep



struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};

extern u8 D_80249CB8;
extern void obj096PlayerScriptWalk();

void obj096PlayerScriptStart(struct obj096PlayerScriptStart_StructArg *arg0, s32 arg1) {
    gGameWork.unkF0C = 0;
    gGameWork.unk198 = -10.0f;
    gGameWork.unk1A0 = 10.0f;
    D_80249CB8 = gGameWork.unk39C;
    gGameWork.unk39C = 0;
    arg0->unk2C &= ~0x80;
    arg0->unk2C |= 0x60;
    arg0->unk54 = 1;
    arg0->unk48 = 0.0f;
    arg0->unk40 = 0.0f;
    gobjSetMidProc(arg0, obj096PlayerScriptWalk);
}

#define gGameWork gGameWork__obj096PlayerScriptMotions
#define D_80249CB0 D_80249CB0__obj096PlayerScriptMotions
#define D_80249D34 D_80249D34__obj096PlayerScriptMotions
#define D_8024F51E D_8024F51E__obj096PlayerScriptMotions
#define D_8024F51F D_8024F51F__obj096PlayerScriptMotions
#define D_8024F520 D_8024F520__obj096PlayerScriptMotions
#define motionPlay motionPlay__obj096PlayerScriptMotions
#define motionBlendToAll motionBlendToAll__obj096PlayerScriptMotions
#define motionSetLoop motionSetLoop__obj096PlayerScriptMotions
#define sndPlay sndPlay__obj096PlayerScriptMotions
#define humanoidSetBodyMotion humanoidSetBodyMotion__obj096PlayerScriptMotions
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096PlayerScriptMotions
#define obj097PlayerScriptWait_StructCBC obj097PlayerScriptWait_StructCBC__obj096PlayerScriptMotions
#define obj097SetMotion_Struct3 obj097SetMotion_Struct3__obj096PlayerScriptMotions
#define obj097BlendMotion_Ent obj097BlendMotion_Ent__obj096PlayerScriptMotions
extern u8 D_8024F51E__obj096PlayerScriptMotions_w, D_8024F51E__obj096PlayerScriptMotions_r;
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern u8 D_8024F51E[];
extern u8 D_8024F51F;
extern u8 D_8024F520;
extern s32 motionPlay();
typedef struct obj097PlayerScriptWait_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj097PlayerScriptWait_StructCBC;
extern u16 motionBlendToAll(s32, s32, obj097PlayerScriptWait_StructCBC, s32);
extern void motionSetLoop();
extern void sndPlay(s32);
struct obj097SetMotion_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void humanoidSetBodyMotion(s32, struct obj097SetMotion_Struct3);
typedef struct {
    obj097PlayerScriptWait_StructCBC *p;
    u8 b;
} obj097BlendMotion_Ent;


struct obj096PlayerScriptMotions_StructItem { s32 unk0; u16 unk4; u8 unk6[2]; };
struct obj096PlayerScriptMotions_StructData { u8 pad0[0x1C]; struct obj096PlayerScriptMotions_StructItem item; };
struct obj096PlayerScriptMotions_StructArg { u8 pad0[0x5C]; struct obj096PlayerScriptMotions_StructData *unk5C; };
struct obj096PlayerScriptMotions_StructAngle { u8 pad0[0x12]; s16 unk12; };
struct obj096PlayerScriptMotions_StructNode { u8 pad0[0x2C]; struct obj096PlayerScriptMotions_StructAngle *unk2C; };
struct obj096PlayerScriptMotions_StructWorld { u8 pad0[0xE0]; struct obj096PlayerScriptMotions_StructNode *unkE0; };
struct obj096PlayerScriptMotions_StructFlag { u8 byte; };
extern s8 D_80249CB0;
extern obj097BlendMotion_Ent D_80249D34[9];
#define FLAG (((struct obj096PlayerScriptMotions_StructFlag *)D_8024F51E)->byte)
#define INDEX (*(u8 *)&D_80249CB0)
#define TABLE D_80249D34

void obj096PlayerScriptMotions(struct obj096PlayerScriptMotions_StructArg *arg0, s32 arg1) {
    struct obj096PlayerScriptMotions_StructData *data;
    struct obj096PlayerScriptMotions_StructItem *item;
    struct obj096PlayerScriptMotions_StructFrame { struct obj096PlayerScriptMotions_StructAngle *angle; u8 pad[0x18]; } frame;
    data = arg0->unk5C;
    item = &data->item;
    if (INDEX == 0) {
        D_8024F51E__obj096PlayerScriptMotions_w = 1;
    }
    if ((item->unk0 == 0x03480027) && (item->unk4 == 0x19) && (D_8024F518 == 4)) {
        D_8024F518 = 5;
        sndPlay(0x218);
    }
    if (TABLE[INDEX].p == NULL) {
        if (D_8024F518 == 4) {
            D_8024F518 = 5;
        }
    } else if ((D_8024F51E__obj096PlayerScriptMotions_r != 0) && (item->unk0 == TABLE[INDEX].p->unk0)) {
        if (motionPlay(arg1, data) != 0) {
            if (TABLE[INDEX + 1].p == NULL) {
                if (D_8024F518 == 4) {
                    D_8024F518 = 5;
                }
                motionSetLoop(arg1, item->unk6);
                return;
            }
            if (TABLE[INDEX].p->unk0 == TABLE[INDEX + 1].p->unk0) {
                FLAG = 0;
            } else {
                FLAG = 1;
            }
            INDEX++;
        }
    } else if (TABLE[INDEX].b == 0) {
        FLAG = 1;
        humanoidSetBodyMotion(arg1, *(struct obj097SetMotion_Struct3 *)TABLE[INDEX].p);
        motionPlay(arg1, data);
        if ((INDEX > 0) &&
            (TABLE[INDEX - 1].p->unk0 == 0x04100030 || TABLE[INDEX - 1].p->unk0 == 0x01680043)) {
            frame.angle = ((struct obj096PlayerScriptMotions_StructWorld *)&gGameWork)->unkE0->unk2C;
            frame.angle->unk12 += 0x1000;
            frame.angle = ((struct obj096PlayerScriptMotions_StructWorld *)&gGameWork)->unkE0->unk2C;
            frame.angle->unk12 &= 0x1FFF;
            motionPlay(arg1, data);
        }
    } else {
        motionBlendToAll(arg1, data, *TABLE[INDEX].p, TABLE[INDEX].b);
    }
}
#undef FLAG
#undef INDEX
#undef TABLE
#undef gGameWork
#undef D_80249CB0
#undef D_80249D34
#undef D_8024F51E
#undef D_8024F51F
#undef D_8024F520
#undef motionPlay
#undef motionBlendToAll
#undef motionSetLoop
#undef sndPlay
#undef humanoidSetBodyMotion
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj097PlayerScriptWait_StructCBC
#undef obj097SetMotion_Struct3
#undef obj097BlendMotion_Ent

#define gGameWork gGameWork__obj096PlayerScriptWalk
#define D_80249CB0 D_80249CB0__obj096PlayerScriptWalk
#define D_80249CC8 D_80249CC8__obj096PlayerScriptWalk
#define motionPlay motionPlay__obj096PlayerScriptWalk
#define motionBlendToAll motionBlendToAll__obj096PlayerScriptWalk
#define objIsFartherXZ objIsFartherXZ__obj096PlayerScriptWalk
#define func_801C4908 func_801C4908__obj096PlayerScriptWalk
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096PlayerScriptWalk
#define obj096PlayerScriptMotions obj096PlayerScriptMotions__obj096PlayerScriptWalk
#define obj097PlayerScriptWait_StructCBC obj097PlayerScriptWait_StructCBC__obj096PlayerScriptWalk
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern s32 motionPlay();
typedef struct obj097PlayerScriptWait_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj097PlayerScriptWait_StructCBC;
extern u16 motionBlendToAll(s32, s32, obj097PlayerScriptWait_StructCBC, s32);


struct obj096PlayerScriptWalk_StrData {
    u8 pad0[0x12];
    s16 unk12;
};
struct obj096PlayerScriptWalk_StrNode {
    u8 pad0[0x2C];
    struct obj096PlayerScriptWalk_StrData *unk2C;
};
struct obj096PlayerScriptWalk_StrA3 {
    s32 unk0;
    u8 pad4[2];
    u16 unk6;
};
struct obj096PlayerScriptWalk_StrArg {
    u8 pad0[0x24];
    struct obj096PlayerScriptWalk_StrNode *unk24;
    u8 pad1[0x40 - 0x28];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
    u8 pad3[0x5C - 0x4C];
    void *unk5C;
};
struct obj096PlayerScriptWalk_StrGlob {
    u8 pad0[0xE0];
    struct obj096PlayerScriptWalk_StrNode *unkE0;
    u8 pad1[0x198 - 0xE4];
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xEF0 - 0x1A4];
    u16 unkEF0;
    u8 pad4[0xF0C - 0xEF2];
    u16 unkF0C;
};
extern s32 func_801C4908(void *, f32, f32, s16);
extern s32 objIsFartherXZ(void *, f32, f32, f32);
extern s8 D_80249CB0;
extern obj097PlayerScriptWait_StructCBC D_80249CC8;
extern void obj096PlayerScriptMotions(void *, s32);

#define G ((struct obj096PlayerScriptWalk_StrGlob *) &gGameWork)

#undef gGameWork
#undef D_80249CB0
#undef D_80249CC8
#undef G
#undef motionPlay
#undef motionBlendToAll
#undef objIsFartherXZ
#undef func_801C4908
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj096PlayerScriptMotions
#undef obj097PlayerScriptWait_StructCBC
#define gGameWork gGameWork__obj096PlayerScriptWalk_be3be37a
#define D_80249CB0 D_80249CB0__obj096PlayerScriptWalk_be3be37a
#define D_80249CC8 D_80249CC8__obj096PlayerScriptWalk_be3be37a
#define motionPlay motionPlay__obj096PlayerScriptWalk_be3be37a
#define motionBlendToAll motionBlendToAll__obj096PlayerScriptWalk_be3be37a
#define objIsFartherXZ objIsFartherXZ__obj096PlayerScriptWalk_be3be37a
#define func_801C4908 func_801C4908__obj096PlayerScriptWalk_be3be37a
#define obj096Main_StructAnim obj096Main_StructAnim__obj096PlayerScriptWalk_be3be37a
#define obj096Main_StructData obj096Main_StructData__obj096PlayerScriptWalk_be3be37a
#define obj096Main_StructEnt obj096Main_StructEnt__obj096PlayerScriptWalk_be3be37a
#define obj096Main_StructGfx obj096Main_StructGfx__obj096PlayerScriptWalk_be3be37a
#define obj096Main_StructGlobal obj096Main_StructGlobal__obj096PlayerScriptWalk_be3be37a
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096PlayerScriptWalk_be3be37a
#define obj096PlayerScriptMotions obj096PlayerScriptMotions__obj096PlayerScriptWalk_be3be37a
#define obj096PlayerScriptWalk_StrA3 obj096PlayerScriptWalk_StrA3__obj096PlayerScriptWalk_be3be37a
#define obj096PlayerScriptWalk_StrArg obj096PlayerScriptWalk_StrArg__obj096PlayerScriptWalk_be3be37a
#define obj096PlayerScriptWalk_StrData obj096PlayerScriptWalk_StrData__obj096PlayerScriptWalk_be3be37a
#define obj096PlayerScriptWalk_StrGlob obj096PlayerScriptWalk_StrGlob__obj096PlayerScriptWalk_be3be37a
#define obj096PlayerScriptWalk_StrNode obj096PlayerScriptWalk_StrNode__obj096PlayerScriptWalk_be3be37a
#define obj097PlayerScriptWait_StructCBC obj097PlayerScriptWait_StructCBC__obj096PlayerScriptWalk_be3be37a
#define G (*(obj096Main_StructGlobal *)&gGameWork)
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
typedef struct obj096Main_StructData {
    u8 pad[4];
    f32 unk4, unk8, unkC;
    u8 pad10[0x20];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} obj096Main_StructData;
typedef struct obj096Main_StructEnt {
    u8 pad[0x2C];
    obj096Main_StructData *unk2C;
} obj096Main_StructEnt;
typedef struct obj096Main_StructAnim {
    u8 pad[0x1C];
    s32 unk1C;
} obj096Main_StructAnim;
typedef struct obj096Main_StructGfx {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
    u8 pad58[4];
    obj096Main_StructAnim *unk5C;
} obj096Main_StructGfx;
typedef struct obj096Main_StructGlobal {
    u8 pad[0xDC];
    obj096Main_StructGfx *unkDC;
    obj096Main_StructEnt *unkE0;
    u8 padE4[4];
    obj096Main_StructEnt *unkE8;
    u8 padEC[0xA2];
    u16 unk18E;
    s16 unk190;
} obj096Main_StructGlobal;
#define G (*(obj096Main_StructGlobal *)&gGameWork)
extern s32 motionPlay();
typedef struct obj097PlayerScriptWait_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj097PlayerScriptWait_StructCBC;
extern u16 motionBlendToAll(s32, s32, obj097PlayerScriptWait_StructCBC, s32);
struct obj096PlayerScriptWalk_StrData {
    u8 pad0[0x12];
    s16 unk12;
};
struct obj096PlayerScriptWalk_StrNode {
    u8 pad0[0x2C];
    struct obj096PlayerScriptWalk_StrData *unk2C;
};
struct obj096PlayerScriptWalk_StrGlob {
    u8 pad0[0xE0];
    struct obj096PlayerScriptWalk_StrNode *unkE0;
    u8 pad1[0x198 - 0xE4];
    s32 unk198;
    u8 pad2[4];
    s32 unk1A0;
    u8 pad3[0xEF0 - 0x1A4];
    u16 unkEF0;
    u8 pad4[0xF0C - 0xEF2];
    u16 unkF0C;
};


struct obj096PlayerScriptWalk_StrA3 {
    s32 unk0;
    u8 pad4[2];
    u16 unk6;
};
struct obj096PlayerScriptWalk_StrArg {
    u8 pad0[0x24];
    struct obj096PlayerScriptWalk_StrNode *unk24;
    u8 pad1[0x40 - 0x28];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
    u8 pad3[0x5C - 0x4C];
    u8 *unk5C;
};
extern s32 func_801C4908(void *, s32, s32, s32);
extern s32 objIsFartherXZ(void *, s32, s32, f32);
extern s8 D_80249CB0;
extern obj097PlayerScriptWait_StructCBC D_80249CC8;
extern void obj096PlayerScriptMotions();

#undef G
#define G ((struct obj096PlayerScriptWalk_StrGlob *) &gGameWork)

void obj096PlayerScriptWalk(struct obj096PlayerScriptWalk_StrArg *arg0, s32 arg1) {
    u8 *anim;
    struct obj096PlayerScriptWalk_StrA3 *key;

    anim = arg0->unk5C;
    key = (struct obj096PlayerScriptWalk_StrA3 *) (anim + 0x1C);
    arg0->unk24->unk2C->unk12 = (s16) (arg0->unk24->unk2C->unk12 + G->unkF0C);
    func_801C4908(arg0, G->unk198, G->unk1A0, 0x80);
    arg0->unk24->unk2C->unk12 = (s16) (arg0->unk24->unk2C->unk12 - G->unkF0C);
    if (objIsFartherXZ(arg0, G->unk198, G->unk1A0, 3.0f) == 0) {
        arg0->unk48 = 0.0f;
        arg0->unk40 = 0.0f;
        D_80249CB0 = 0;
        G->unkEF0 = (u16) (G->unkEF0 | 0x10);
        G->unkE0->unk2C->unk12 = 0x1800;
        D_8024F518 = 2;
        gobjSetMidProc(arg0, obj096PlayerScriptMotions);
        return;
    }
    if ((key->unk0 == 0x0168003E) && (key->unk6 == 0x100)) {
        motionPlay(arg1, anim);
        return;
    }
    motionBlendToAll(arg1, anim, D_80249CC8, 0xA);
}
#undef gGameWork
#undef D_80249CB0
#undef D_80249CC8
#undef motionPlay
#undef motionBlendToAll
#undef objIsFartherXZ
#undef func_801C4908
#undef obj096Main_StructAnim
#undef obj096Main_StructData
#undef obj096Main_StructEnt
#undef obj096Main_StructGfx
#undef obj096Main_StructGlobal
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj096PlayerScriptMotions
#undef obj096PlayerScriptWalk_StrA3
#undef obj096PlayerScriptWalk_StrArg
#undef obj096PlayerScriptWalk_StrData
#undef obj096PlayerScriptWalk_StrGlob
#undef obj096PlayerScriptWalk_StrNode
#undef obj097PlayerScriptWait_StructCBC
#define gGameWork gGameWork__obj096PlayerScriptWalk
#define D_80249CB0 D_80249CB0__obj096PlayerScriptWalk
#define D_80249CC8 D_80249CC8__obj096PlayerScriptWalk
#define G ((struct obj096PlayerScriptWalk_StrGlob *) &gGameWork)
#define motionPlay motionPlay__obj096PlayerScriptWalk
#define motionBlendToAll motionBlendToAll__obj096PlayerScriptWalk
#define objIsFartherXZ objIsFartherXZ__obj096PlayerScriptWalk
#define func_801C4908 func_801C4908__obj096PlayerScriptWalk
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096PlayerScriptWalk
#define obj096PlayerScriptMotions obj096PlayerScriptMotions__obj096PlayerScriptWalk
#define obj097PlayerScriptWait_StructCBC obj097PlayerScriptWait_StructCBC__obj096PlayerScriptWalk
#undef G
#undef gGameWork
#undef D_80249CB0
#undef D_80249CC8
#undef motionPlay
#undef motionBlendToAll
#undef objIsFartherXZ
#undef func_801C4908
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj096PlayerScriptMotions
#undef obj097PlayerScriptWait_StructCBC

extern void motionSetLoop();
extern s32 motionClearHold(s32 *, u16 *);
void obj097PlayerScriptWait(void *arg0, s32 arg1);

typedef struct {
    u8 pad0[0x18E];
    s16 unk18E;
    s16 unk190;
} obj097PlayerScriptStart_Struct;

#define gGameWork gGameWork__obj097PlayerScriptStart
#define motionPlay motionPlay__obj097PlayerScriptStart
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj097PlayerScriptStart
#define obj097PlayerScriptStart_Struct obj097PlayerScriptStart_Struct__obj097PlayerScriptStart
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;
extern s32 motionPlay();

typedef struct {
    u8 pad0[0x18E];
    s16 unk18E;
    s16 unk190;
} obj097PlayerScriptStart_Struct;

typedef union {
    u8 *ptr;
    s32 address;
} obj097PlayerScriptStart_StructData;

void obj097PlayerScriptStart(u8 *arg0, s32 arg1) {
    u8 *t;
    obj097PlayerScriptStart_StructData data;
    t = *(u8 **)(arg0 + 0x5C);
    ((obj097PlayerScriptStart_Struct *)&gGameWork)->unk18E = 2;
    ((obj097PlayerScriptStart_Struct *)&gGameWork)->unk190 = 0;
    D_8024F518 = 9;
    motionSetLoop(arg1, (data.ptr = t) + 0x22);
    motionClearHold(arg1, data.address + 0x22);
    motionPlay(arg1, data.address);
    gobjSetMidProc(arg0, obj097PlayerScriptWait);
}
#undef gGameWork
#undef motionPlay
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj097PlayerScriptStart_Struct


typedef struct obj097PlayerScriptWait_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj097PlayerScriptWait_StructCBC;

struct obj097PlayerScriptWait_StructBBBF0 {
    u8 pad0[0xDC];
    u8 *unkDC;
    u8 pad1[0x18E - 0xE0];
    s16 unk18E;
    s16 unk190;
    u8 pad2[0x39C - 0x192];
    u8 unk39C;
    u8 pad3[0xEF0 - 0x39D];
    s16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
};

extern u16 motionBlendToAll(s32, s32, obj097PlayerScriptWait_StructCBC, s32);
extern s32 motionPlay();
extern void func_801C4A5C(void *, s32);
extern void playerMoveMain(void *, s32);
extern obj097PlayerScriptWait_StructCBC D_80249CBC;

typedef struct obj097PlayerScriptWait_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
} obj097PlayerScriptWait_Arg0;
void obj097PlayerScriptWait(void *arg0, s32 arg1) {
    u8 *sp24;

    sp24 = ((obj097PlayerScriptWait_Arg0 *)arg0)->unk5C;
    if (D_8024F518 == 0xD) {
        motionBlendToAll(arg1, sp24, D_80249CBC, 0xA);
        if (*(s32 *)(sp24 + 0x1C) == 0x1680041) {
            ((struct obj097PlayerScriptWait_StructBBBF0 *)&gGameWork)->unk39C = D_80249CB8;
            ((struct obj097PlayerScriptWait_StructBBBF0 *)&gGameWork)->unk18E = 4;
            ((struct obj097PlayerScriptWait_StructBBBF0 *)&gGameWork)->unk190 = 0;
            *(s32 *)(((struct obj097PlayerScriptWait_StructBBBF0 *)&gGameWork)->unkDC + 0x2C) = 0x3E0;
            ((struct obj097PlayerScriptWait_StructBBBF0 *)&gGameWork)->unkEF0 = 0x80;
            *(s32 *)(((struct obj097PlayerScriptWait_StructBBBF0 *)&gGameWork)->unkDC + 0x54) = ((struct obj097PlayerScriptWait_StructBBBF0 *)&gGameWork)->unkEFC;
            func_801C4A5C(((struct obj097PlayerScriptWait_StructBBBF0 *)&gGameWork)->unkDC, 0);
            gobjSetMidProc(arg0, playerMoveMain);
        }
    } else {
        motionPlay(arg1, sp24);
    }
}


extern s32 D_8024F510;
extern void obj097Main();

void obj097Init(s32 arg0, s32 arg1) {
    D_8024F510 = arg0;
    gobjSetMidProc((void *) arg0, (void *) obj097Main);
}

struct obj097SetMotion_Struct2 {
    u8 pad[0x78];
    s16 unk78;
};
struct obj097SetMotion_Struct1 {
    u8 pad[0x5C];
    struct obj097SetMotion_Struct2 *unk5C;
};
void obj097SetMotion(struct obj097SetMotion_Struct1 *arg0, s32 arg1);

extern void *modelCreate(void *, u16, u8, u8, s32);

void obj097Main(void *arg0, s32 arg1) {
    modelCreate(arg0, 0xF5, 2, 3, obj097SetMotion);
}


struct obj097SetMotion_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

extern void humanoidSetBodyMotion(s32, struct obj097SetMotion_Struct3);
extern struct obj097SetMotion_Struct3 D_80249D7C;
extern s8 D_80249CB4;
extern void obj097BlendMotion();

void obj097SetMotion(struct obj097SetMotion_Struct1 *arg0, s32 arg1) {
    struct obj097SetMotion_Struct2 *temp_v0;

    temp_v0 = arg0->unk5C;
    temp_v0->unk78 = 1;
    D_80249CB4 = 0;
    humanoidSetBodyMotion(arg1, D_80249D7C);
    motionPlay(arg1, temp_v0);
    gobjSetMidProc((void *)arg0, (void *)obj097BlendMotion);
}


extern u8 D_8024F51E[];
extern u8 D_8024F51F;
#define F1 D_8024F51E[1]
#define F2 D_8024F51F
#define F3 D_8024F51E[1]
#define F4 D_8024F51F
#define F5 D_8024F51E[1]
extern void sndPlay(s32);
extern s32 rumblePlay(u8, u8, s32);
void obj097StartBattle(s32 arg0, s32 arg1);

typedef struct {
    s32 unk0;
    u8 pad4[2];
    u16 unk6;
} obj097BlendMotion_StructA3;

typedef struct {
    obj097PlayerScriptWait_StructCBC *p;
    u8 b;
} obj097BlendMotion_Ent;

extern obj097BlendMotion_Ent D_80249DA0[];

#define D_80249DA0 D_80249DA0__obj097BlendMotion
#define motionBlendToAll motionBlendToAll__obj097BlendMotion
#define humanoidSetBodyMotion humanoidSetBodyMotion__obj097BlendMotion
#define obj097PlayerScriptWait_StructCBC obj097PlayerScriptWait_StructCBC__obj097BlendMotion
#define obj097SetMotion_Struct3 obj097SetMotion_Struct3__obj097BlendMotion
#define obj097BlendMotion_Ent obj097BlendMotion_Ent__obj097BlendMotion
#define obj097BlendMotion_StructA3 obj097BlendMotion_StructA3__obj097BlendMotion
typedef struct obj097PlayerScriptWait_StructCBC {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj097PlayerScriptWait_StructCBC;
extern u16 motionBlendToAll(s32, s32, obj097PlayerScriptWait_StructCBC, s32);
struct obj097SetMotion_Struct3 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern void humanoidSetBodyMotion(s32, struct obj097SetMotion_Struct3);
typedef struct {
    obj097PlayerScriptWait_StructCBC *p;
    u8 b;
} obj097BlendMotion_Ent;

typedef struct {
    s32 unk0;
    u8 pad4[2];
    u16 unk6;
} obj097BlendMotion_StructA3;

extern obj097BlendMotion_Ent D_80249DA0[];

typedef struct obj097BlendMotion_Sp2C {
    u8 pad0[0x1C];
    obj097BlendMotion_StructA3 unk1C;
} obj097BlendMotion_Sp2C;
typedef struct obj097BlendMotion_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} obj097BlendMotion_Arg0;
void obj097BlendMotion(obj097BlendMotion_Arg0 *arg0, s32 arg1) {
    obj097BlendMotion_Sp2C *sp2C;
    obj097BlendMotion_StructA3 *a3;
    s32 done;

    sp2C = arg0->unk5C;
    if (D_8024F518 < 8) {
        a3 = &sp2C->unk1C;
        if (D_8024F518 >= 5) {
            if (a3->unk6 & 1) {
                a3->unk6 &= 0xFFFE;
            }
            if (*(u8 *)&D_80249CB4 == 0) {
                D_8024F51E[1] = 1;
            }
            if (D_80249DA0[*(u8 *)&D_80249CB4].p != NULL) {
                if (D_8024F51F != 0 && D_80249DA0[*(u8 *)&D_80249CB4].p->unk0 == a3->unk0) {
                    done = motionPlay(arg1, sp2C, D_80249DA0, a3);
                    if (done != 0) {
                        if (D_80249DA0[*(u8 *)&D_80249CB4 + 1].p == NULL) {
                            if (D_8024F518 == 5) {
                                D_8024F518 = 6;
                                sndPlay(0x174);
                                rumblePlay(0, 7, 6);
                            }
                            motionSetLoop(arg1, &a3->unk6);
                            return;
                        }
                        if (D_80249DA0[*(u8 *)&D_80249CB4].p->unk0 == D_80249DA0[*(u8 *)&D_80249CB4 + 1].p->unk0) {
                            D_8024F51E[1] = 0;
                        } else {
                            D_8024F51F = 1;
                        }
                        (*(u8 *)&D_80249CB4)++;
                    }
                } else {
                    if (D_80249DA0[*(u8 *)&D_80249CB4].b == 0) {
                        D_8024F51E[1] = 1;
                        humanoidSetBodyMotion(arg1, *(struct obj097SetMotion_Struct3 *)D_80249DA0[*(u8 *)&D_80249CB4].p);
                        motionPlay(arg1, sp2C);
                        return;
                    }
                    motionBlendToAll(arg1, sp2C, *D_80249DA0[*(u8 *)&D_80249CB4].p, D_80249DA0[*(u8 *)&D_80249CB4].b);
                }
            }
        }
    } else {
        gobjSetMidProc((void *)arg0, obj097StartBattle);
    }
}
#undef D_80249DA0
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef obj097PlayerScriptWait_StructCBC
#undef obj097SetMotion_Struct3
#undef obj097BlendMotion_Ent
#undef obj097BlendMotion_StructA3


struct obj097StartBattle_Gfx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x54 - 0x30];
    s32 unk54;
};

struct obj097StartBattle_Obj {
    u8 pad0[0xDC];
    struct obj097StartBattle_Gfx *unkDC;
    u8 pad1[0xF8 - 0xE0];
    s32 unkF8;
    u8 pad2[0x3A4 - 0xFC];
    s16 unk3A4;
    u8 pad3[0xEF0 - 0x3A6];
    s16 unkEF0;
    u8 pad4[0xEFC - 0xEF2];
    s32 unkEFC;
    u8 pad5[0x1034 - 0xF00];
    u8 unk1034;
};

extern s32 battleStartFromField(s32 arg0);
extern s32 sndBgmSave(void);
extern void sndPlay2(s32 arg0);
extern s32 roomQueueStateMask(u16);

void obj097StartBattle(s32 arg0, s32 arg1) {
    ((struct obj097StartBattle_Obj *) &gGameWork)->unk1034 = 0;
    if (battleStartFromField(arg0) != 0) {
        ((struct obj097StartBattle_Obj *) &gGameWork)->unkF8 = (s32) obj097PlayerScriptStart;
        ((struct obj097StartBattle_Obj *) &gGameWork)->unk3A4 = 0;
        sndBgmSave();
        sndPlay2(0xA);
        roomQueueStateMask(0);
        ((struct obj097StartBattle_Obj *) &gGameWork)->unkDC->unk2C = 0x3E0;
        ((struct obj097StartBattle_Obj *) &gGameWork)->unkEF0 = 0x80;
        ((struct obj097StartBattle_Obj *) &gGameWork)->unkDC->unk54 = ((struct obj097StartBattle_Obj *) &gGameWork)->unkEFC;
        func_801C4A5C(((struct obj097StartBattle_Obj *) &gGameWork)->unkDC, 0);
    }
}


extern u8 D_8024F514;
extern u8 D_8024F520;
extern u8 D_8024F521;
extern s16 D_8024F522;

void obj096ResetState(void) {
    D_8024F522 = D_8024F520 = D_8024F521 = D_8024F514 = 0;
}

/* Readonly diagnostics, formerly _ro_obj096CamLine3E9.s. */
const u8 D_8024F318[0x18] =
    "px py sx sy wr wg wb wa";
const u8 D_8024F330[0x18] =
    "px py sx sy wr wg wb wa";
const u8 D_8024F348[0x38] =
    "px py sx sy wr wg wb wa sf fr fg fb fa\000\000"
    "ec_timer %d\n\000\000\000";
const u8 D_8024F380[0x4C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a04_s04elevatordemo.c\000"
    "\317\242\302\263\306\260\272\356\n\000\000";

#define gGameWork gGameWork__obj096CamLine3E9
#define D_80249DD0 D_80249DD0__obj096CamLine3E9
#define D_8024F318 D_8024F318__obj096CamLine3E9
#define D_8024F330 D_8024F330__obj096CamLine3E9
#define D_8024F348 D_8024F348__obj096CamLine3E9
#define D_8024F380 D_8024F380__obj096CamLine3E9
#define D_8024F522 D_8024F522__obj096CamLine3E9
#define D_8024F524 D_8024F524__obj096CamLine3E9
#define D_8024F528 D_8024F528__obj096CamLine3E9
#define winSet winSet__obj096CamLine3E9
#define func_8002FC20 func_8002FC20__obj096CamLine3E9
#define camera_changeEX camera_changeEX__obj096CamLine3E9
#define gfxIsHiRes gfxIsHiRes__obj096CamLine3E9
#define gfxIsHiResVariant1 gfxIsHiResVariant1__obj096CamLine3E9
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096CamLine3E9
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;


typedef struct obj096CamScriptStep_StructEnt {
    f32 unk0, unk4, unk8, unkC, unk10, unk14;
    u8 unk18, pad19;
    u16 unk1A;
} obj096CamScriptStep_StructEnt;
typedef struct obj096CamScriptStep_StructPos {
    u8 pad0[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} obj096CamScriptStep_StructPos;
typedef struct obj096CamScriptStep_StructE8 {
    u8 pad0[0x2C];
    obj096CamScriptStep_StructPos *unk2C;
} obj096CamScriptStep_StructE8;
extern void winSet();
extern f32 func_8002FC20(f32);
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 gfxIsHiRes(void);
extern s32 gfxIsHiResVariant1(void);
extern u8 D_80249DD0[];
extern const u8 D_8024F318[];
extern const u8 D_8024F330[];
extern const u8 D_8024F348[];
extern const u8 D_8024F380[];
extern u16 D_8024F522;
extern f32 D_8024F524;
extern f32 D_8024F528;
#define BB_E8 (*(obj096CamScriptStep_StructE8 **)((u8 *)&gGameWork + 0xE8))
#define BB_DC (*(s32 *)((u8 *)&gGameWork + 0xDC))

#undef BB_DC
#undef BB_E8
#undef gGameWork
#undef D_80249DD0
#undef D_8024F318
#undef D_8024F330
#undef D_8024F348
#undef D_8024F380
#undef D_8024F522
#undef D_8024F524
#undef D_8024F528
#undef winSet
#undef func_8002FC20
#undef camera_changeEX
#undef gfxIsHiRes
#undef gfxIsHiResVariant1
#undef obj096PlayerScriptStart_StructBBBF0
#define gGameWork gGameWork__obj096CamLine3E9_0944d7af
#define D_80249DD0 D_80249DD0__obj096CamLine3E9_0944d7af
#define D_8024F318 D_8024F318__obj096CamLine3E9_0944d7af
#define D_8024F330 D_8024F330__obj096CamLine3E9_0944d7af
#define D_8024F348 D_8024F348__obj096CamLine3E9_0944d7af
#define D_8024F380 D_8024F380__obj096CamLine3E9_0944d7af
#define D_8024F522 D_8024F522__obj096CamLine3E9_0944d7af
#define D_8024F524 D_8024F524__obj096CamLine3E9_0944d7af
#define D_8024F528 D_8024F528__obj096CamLine3E9_0944d7af
#define winSet winSet__obj096CamLine3E9_0944d7af
#define func_8002FC20 func_8002FC20__obj096CamLine3E9_0944d7af
#define camera_changeEX camera_changeEX__obj096CamLine3E9_0944d7af
#define gfxIsHiRes gfxIsHiRes__obj096CamLine3E9_0944d7af
#define gfxIsHiResVariant1 gfxIsHiResVariant1__obj096CamLine3E9_0944d7af
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096CamLine3E9_0944d7af
#define obj096CamScriptStep_StructE8 obj096CamScriptStep_StructE8__obj096CamLine3E9_0944d7af
#define obj096CamScriptStep_StructEnt obj096CamScriptStep_StructEnt__obj096CamLine3E9_0944d7af
#define obj096CamScriptStep_StructPos obj096CamScriptStep_StructPos__obj096CamLine3E9_0944d7af
struct obj096PlayerScriptStart_StructBBBF0 {
    u8 pad0[0x198];
    f32 unk198;
    u8 pad1[0x4];
    f32 unk1A0;
    u8 pad2[0x39C - 0x1A4];
    u8 unk39C;
    u8 pad3[0xF0C - 0x39D];
    u16 unkF0C;
};
extern struct obj096PlayerScriptStart_StructBBBF0 gGameWork;


typedef struct obj096CamScriptStep_StructEnt {
    f32 unk0, unk4, unk8, unkC, unk10, unk14;
    u8 unk18, pad19;
    u16 unk1A;
} obj096CamScriptStep_StructEnt;
typedef struct obj096CamScriptStep_StructPos {
    u8 pad0[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
} obj096CamScriptStep_StructPos;
typedef struct obj096CamScriptStep_StructE8 {
    u8 pad0[0x2C];
    obj096CamScriptStep_StructPos *unk2C;
} obj096CamScriptStep_StructE8;
extern void winSet();
extern f32 func_8002FC20(f32);
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 gfxIsHiRes(void);
extern s32 gfxIsHiResVariant1(void);
extern u8 D_80249DD0[];
extern const u8 D_8024F318[];
extern const u8 D_8024F330[];
extern const u8 D_8024F348[];
extern const u8 D_8024F380[];
extern u16 D_8024F522;
extern f32 D_8024F524;
extern f32 D_8024F528;
#define BB_E8 (*(obj096CamScriptStep_StructE8 **)((u8 *)&gGameWork + 0xE8))
#define BB_DC (*(s32 *)((u8 *)&gGameWork + 0xDC))

void obj096CamScriptStep(void) {
    f32 x1, y1, z1, x2, y2, fcount, z2, dx, dy, dz, dx2, dy2, dz2;
    obj096CamScriptStep_StructEnt *e;
    obj096CamScriptStep_StructPos *p;
    s32 hi;
    u32 mode;
    u8 lo;
    u16 count;
    while (1) {
        hi = ((obj096CamScriptStep_StructEnt *)D_80249DD0)[D_8024F520].unk18;
        count = ((obj096CamScriptStep_StructEnt *)D_80249DD0)[D_8024F520].unk1A;
        lo = hi & 0xf;
        hi = hi & 0xF0;
        if (hi == 0x20) sndPlay(0x219);
        if (hi == 0x10) {
            if (D_8024F522 == 0) {
                if (gfxIsHiRes() != 0 && gfxIsHiResVariant1() != 0) {
                    winSet(0, D_8024F318, 0x10, 0x2D, 0x120, 0x96, 0, 0x60, 0, 0x60);
                } else {
                    winSet(0, D_8024F330, 0, 0, 0x140, 0xF0, 0, 0x60, 0, 0x60);
                }
            }
        } else if (D_8024F522 == 0) {
            winSet(0, D_8024F348, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        }
        mode = lo;
        if (mode == 0) return;
        e = &((obj096CamScriptStep_StructEnt *)D_80249DD0)[D_8024F520];
        x1 = e->unk0;
        y1 = e->unk4;
        z1 = e->unk8;
        x2 = e->unkC;
        y2 = e->unk10;
        z2 = e->unk14;
        if (lo == 3) {
            if (D_8024F522 >= count) {
                D_8024F520++;
                D_8024F522 = 0;
                return;
            }
            D_8024F522++;
            return;
        }
        if (lo == 2) {
            if (D_8024F521 == 0) {
                p = BB_E8->unk2C;
                dx = p->unk30 - x1;
                dy = p->unk34 - y1;
                dz = p->unk38 - z1;
                fcount = (u32)count;
                D_8024F524 = func_8002FC20(dx * dx + dy * dy + dz * dz) / fcount;
                p = BB_E8->unk2C;
                dx2 = p->unk3C - x2;
                dy2 = p->unk40 - y2;
                dz2 = p->unk44 - z2;
                D_8024F528 = func_8002FC20(dx2 * dx2 + dy2 * dy2 + dz2 * dz2) / fcount;
                D_8024F521 = 1;
            }
        } else {
            D_8024F528 = 1.0f;
            D_8024F524 = 1.0f;
        }
        if (camera_changeEX(D_8024F380, 0x3E9, BB_DC, 0, mode, D_8024F524, x1, y1, z1, D_8024F528, x2, y2, z2, 0.0f, 35.0f, -1, -1) != 0) return;
        D_8024F521 = 0;
        D_8024F520++;
        if (lo != 2) return;
        if (((obj096CamScriptStep_StructEnt *)D_80249DD0)[D_8024F520].unk18 != 1) return;
    }
}
#undef BB_E8
#undef BB_DC
#undef gGameWork
#undef D_80249DD0
#undef D_8024F318
#undef D_8024F330
#undef D_8024F348
#undef D_8024F380
#undef D_8024F522
#undef D_8024F524
#undef D_8024F528
#undef winSet
#undef func_8002FC20
#undef camera_changeEX
#undef gfxIsHiRes
#undef gfxIsHiResVariant1
#undef obj096PlayerScriptStart_StructBBBF0
#undef obj096CamScriptStep_StructE8
#undef obj096CamScriptStep_StructEnt
#undef obj096CamScriptStep_StructPos
#define BB_DC (*(s32 *)((u8 *)&gGameWork + 0xDC))
#define BB_E8 (*(obj096CamScriptStep_StructE8 **)((u8 *)&gGameWork + 0xE8))
#define gGameWork gGameWork__obj096CamLine3E9
#define D_80249DD0 D_80249DD0__obj096CamLine3E9
#define D_8024F318 D_8024F318__obj096CamLine3E9
#define D_8024F330 D_8024F330__obj096CamLine3E9
#define D_8024F348 D_8024F348__obj096CamLine3E9
#define D_8024F380 D_8024F380__obj096CamLine3E9
#define D_8024F522 D_8024F522__obj096CamLine3E9
#define D_8024F524 D_8024F524__obj096CamLine3E9
#define D_8024F528 D_8024F528__obj096CamLine3E9
#define winSet winSet__obj096CamLine3E9
#define func_8002FC20 func_8002FC20__obj096CamLine3E9
#define camera_changeEX camera_changeEX__obj096CamLine3E9
#define gfxIsHiRes gfxIsHiRes__obj096CamLine3E9
#define gfxIsHiResVariant1 gfxIsHiResVariant1__obj096CamLine3E9
#define obj096PlayerScriptStart_StructBBBF0 obj096PlayerScriptStart_StructBBBF0__obj096CamLine3E9
#undef BB_E8
#undef BB_DC
#undef gGameWork
#undef D_80249DD0
#undef D_8024F318
#undef D_8024F330
#undef D_8024F348
#undef D_8024F380
#undef D_8024F522
#undef D_8024F524
#undef D_8024F528
#undef winSet
#undef func_8002FC20
#undef camera_changeEX
#undef gfxIsHiRes
#undef gfxIsHiResVariant1
#undef obj096PlayerScriptStart_StructBBBF0

