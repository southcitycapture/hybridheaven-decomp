#include "common.h"

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj012Init
#define gKindTable gKindTable__obj012Init
#define gRenderSilhouetteFogXluDl gRenderSilhouetteFogXluDl__obj012Init
#define gGameWork gGameWork__obj012Init
#define resSegToAddr resSegToAddr__obj012Init
#define gobjSetMidProc gobjSetMidProc__obj012Init
#define dobjCreate dobjCreate__obj012Init
#define gobjCollectDobjs gobjCollectDobjs__obj012Init
#define dobjSetPriority dobjSetPriority__obj012Init
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj012Init
#define objSetDobjFromPlacement objSetDobjFromPlacement__obj012Init
#define objSetDobjKindModel objSetDobjKindModel__obj012Init
#define obj012Main obj012Main__obj012Init
#define obj012Main_Arg0 obj012Main_Arg0__obj012Init
#define obj012Main_Struct24 obj012Main_Struct24__obj012Init
#define obj012Main_Struct38 obj012Main_Struct38__obj012Init
#define obj012Main_StructE0 obj012Main_StructE0__obj012Init
#define obj012Main_StructF obj012Main_StructF__obj012Init
#define liftMoveAttached_Base liftMoveAttached_Base__obj012Init
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012Init
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012Init
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012Init
#define liftMoveAttached_Node liftMoveAttached_Node__obj012Init
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012Init
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern u8 gSdataModelDobjDesc[];
extern u32 *gKindTable[];
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s32 resSegToAddr(u16, s32);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjKindModel(void *, s32, u32, s32);
typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;
typedef struct {
    u8 pad0[0x30];
    obj012Main_StructF *unk30;
} obj012Main_Struct24;
typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Main_Struct38;
typedef struct {
    u8 pad0[0x24];
    obj012Main_Struct24 *unk24;
    u8 pad28[0x10];
    obj012Main_Struct38 *unk38;
    u8 pad3C[0x54];
    s16 unk90;
} obj012Main_Arg0;
void obj012Main(obj012Main_Arg0 *arg0, s32 arg1);
typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj012Init_Spawn;

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18];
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
    u8 unk4F;
} obj012Init_Node;

typedef struct {
    u8 pad0[0x30];
    obj012Init_Node *unk30;
} obj012Init_Mid;

typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Init_Data;

typedef struct {
    u8 pad0[0x24];
    obj012Init_Mid *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[6];
    u16 unk36;
    obj012Init_Data *unk38;
    u8 pad3C[0x38];
    s32 unk74;
    u8 pad78[0x18];
    s16 unk90;
    u8 pad92[0xE];
    f32 unkA0;
    f32 unkA4;
} obj012Init_Arg0;

#define BASE ((u8 *)&gGameWork)
#define d ((obj012Init_Data *)x)
#define p2 ((obj012Init_Mid **)x)

extern u8 gRenderSilhouetteFogXluDl[];

#undef ABS
#undef BASE
#undef gSdataModelDobjDesc
#undef gKindTable
#undef gRenderSilhouetteFogXluDl
#undef gGameWork
#undef resSegToAddr
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjSetPriority
#undef dobjFlagsToDisplayList
#undef objSetDobjFromPlacement
#undef objSetDobjKindModel
#undef obj012Main
#undef obj012Main_Arg0
#undef obj012Main_Struct24
#undef obj012Main_Struct38
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj012Init_e009af44
#define gKindTable gKindTable__obj012Init_e009af44
#define gRenderSilhouetteFogXluDl gRenderSilhouetteFogXluDl__obj012Init_e009af44
#define gGameWork gGameWork__obj012Init_e009af44
#define resSegToAddr resSegToAddr__obj012Init_e009af44
#define gobjSetMidProc gobjSetMidProc__obj012Init_e009af44
#define dobjCreate dobjCreate__obj012Init_e009af44
#define gobjCollectDobjs gobjCollectDobjs__obj012Init_e009af44
#define dobjSetPriority dobjSetPriority__obj012Init_e009af44
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj012Init_e009af44
#define objSetDobjFromPlacement objSetDobjFromPlacement__obj012Init_e009af44
#define objSetDobjKindModel objSetDobjKindModel__obj012Init_e009af44
#define obj012Init_Arg0 obj012Init_Arg0__obj012Init_e009af44
#define obj012Init_Data obj012Init_Data__obj012Init_e009af44
#define obj012Init_Mid obj012Init_Mid__obj012Init_e009af44
#define obj012Init_Node obj012Init_Node__obj012Init_e009af44
#define obj012Init_Spawn obj012Init_Spawn__obj012Init_e009af44
#define obj012Main obj012Main__obj012Init_e009af44
#define obj012Main_Arg0 obj012Main_Arg0__obj012Init_e009af44
#define obj012Main_Struct24 obj012Main_Struct24__obj012Init_e009af44
#define obj012Main_Struct38 obj012Main_Struct38__obj012Init_e009af44
#define obj012Main_StructE0 obj012Main_StructE0__obj012Init_e009af44
#define obj012Main_StructF obj012Main_StructF__obj012Init_e009af44
#define liftMoveAttached_Base liftMoveAttached_Base__obj012Init_e009af44
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012Init_e009af44
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012Init_e009af44
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012Init_e009af44
#define liftMoveAttached_Node liftMoveAttached_Node__obj012Init_e009af44
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012Init_e009af44
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ABS(x) (((x) < 0) ? -(x) : (x))
extern u8 gSdataModelDobjDesc[];
extern u32 *gKindTable[];
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s32 resSegToAddr(u16, s32);
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjKindModel(void *, s32, u32, s32);
typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;
typedef struct {
    u8 pad0[0x30];
    obj012Main_StructF *unk30;
} obj012Main_Struct24;
typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Main_Struct38;
typedef struct {
    u8 pad0[0x24];
    obj012Main_Struct24 *unk24;
    u8 pad28[0x10];
    obj012Main_Struct38 *unk38;
    u8 pad3C[0x54];
    s16 unk90;
} obj012Main_Arg0;
void obj012Main(obj012Main_Arg0 *arg0, s32 arg1);
typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;


typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj012Init_Spawn;

typedef struct {
    u8 pad0[8];
    f32 unk8;
    u8 padC[0x18];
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
    u8 unk4F;
} obj012Init_Node;

typedef struct {
    u8 pad0[0x30];
    obj012Init_Node *unk30;
} obj012Init_Mid;

typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Init_Data;

typedef struct {
    u8 pad0[0x24];
    obj012Init_Mid *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[6];
    u16 unk36;
    obj012Init_Data *unk38;
    u8 pad3C[0x38];
    s32 unk74;
    u8 pad78[0x18];
    s16 unk90;
    u8 pad92[0xE];
    f32 unkA0;
    f32 unkA4;
} obj012Init_Arg0;

#define BASE ((u8 *)&gGameWork)

extern u8 gRenderSilhouetteFogXluDl[];

void obj012Init(obj012Init_Arg0 *arg0, obj012Init_Mid **arg1) {
    void *x;
    obj012Init_Spawn spawn;
    s32 b;
    f64 h;

    if (*(s32 *)(BASE + 0xE0) != 0) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        arg0->unk2C |= 0xC20;
        objSetDobjFromPlacement(arg0, 0);
        x = arg0->unk38;
        h = (f32)((obj012Init_Data *)x)->unk8 / 10.0 + 0.5;
        b = ABS((s16)(((f32)(s16)(((obj012Init_Data *)x)->unk10 >> 16) + 0.5 - h) / 2.0));
        arg0->unkA0 = 0.0f;
        arg0->unkA4 = 0.0f;
        arg0->unk90 = b + h;
        if ((f32)arg0->unk90 < (*(obj012Main_StructE0 **)(BASE + 0xE0))->unk2C->unk8) {
            arg0->unk24->unk30->unk8 = (f32)(s16)(((obj012Init_Data *)x)->unk10 >> 16) + 0.5;
        } else {
            arg0->unk24->unk30->unk8 = (f32)((obj012Init_Data *)x)->unk8 / 10.0 + 0.5;
        }
        objSetDobjKindModel(arg0, 0, arg0->unk38->unk18 >> 20, (arg0->unk38->unk18 >> 16) & 0xF);
        arg0->unk74 = resSegToAddr(*(u16 *)gKindTable[arg0->unk36][0],
                                    ((s32 *)gKindTable[arg0->unk36][1])[((arg0->unk38->unk18 >> 16) & 0xF) + 1]);
        dobjSetPriority(arg1[0], 0x80000C00);
        {
            u8 i;
            i = 0;
            do {
                arg1[i]->unk30->unk24 = 0x13;
                arg1[i]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
                arg1[i]->unk30->unk4C = BASE[0xF32];
                arg1[i]->unk30->unk4D = BASE[0xF33];
                arg1[i]->unk30->unk4E = BASE[0xF34];
                arg1[i]->unk30->unk4F = BASE[0xF35];
                i++;
            } while (i <= 0);
        }
        if ((arg0->unk38->unk18 >> 8) & 0xFF) {
            x = &arg1[1];
            spawn = *(obj012Init_Spawn *)gSdataModelDobjDesc;
            spawn.unk4 = 0x80000400;
            dobjCreate(arg0, &spawn);
            gobjCollectDobjs(arg0);
            objSetDobjFromPlacement(arg0, 1);
            (*(obj012Init_Mid **)x)->unk30->unk8 = arg1[0]->unk30->unk8;
            (*(obj012Init_Mid **)x)->unk30->unk24 |= 0x100;
            (*(obj012Init_Mid **)x)->unk30->unk30 = (s32)gRenderSilhouetteFogXluDl | 0x40000000;
            (*(obj012Init_Mid **)x)->unk30->unk4B = 0x40;
            (*(obj012Init_Mid **)x)->unk30->unk48 = 0xFF;
            (*(obj012Init_Mid **)x)->unk30->unk49 = 0xFF;
            (*(obj012Init_Mid **)x)->unk30->unk4A = 0xFF;
            objSetDobjKindModel(arg0, 1, arg0->unk38->unk18 >> 20, ((arg0->unk38->unk18 >> 16) & 0xF) + 2);
        }
        gobjSetMidProc(arg0, obj012Main);
    }
}
#undef ABS
#undef BASE
#undef gSdataModelDobjDesc
#undef gKindTable
#undef gRenderSilhouetteFogXluDl
#undef gGameWork
#undef resSegToAddr
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjSetPriority
#undef dobjFlagsToDisplayList
#undef objSetDobjFromPlacement
#undef objSetDobjKindModel
#undef obj012Init_Arg0
#undef obj012Init_Data
#undef obj012Init_Mid
#undef obj012Init_Node
#undef obj012Init_Spawn
#undef obj012Main
#undef obj012Main_Arg0
#undef obj012Main_Struct24
#undef obj012Main_Struct38
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define BASE ((u8 *)&gGameWork)
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj012Init
#define gKindTable gKindTable__obj012Init
#define gRenderSilhouetteFogXluDl gRenderSilhouetteFogXluDl__obj012Init
#define gGameWork gGameWork__obj012Init
#define resSegToAddr resSegToAddr__obj012Init
#define gobjSetMidProc gobjSetMidProc__obj012Init
#define dobjCreate dobjCreate__obj012Init
#define gobjCollectDobjs gobjCollectDobjs__obj012Init
#define dobjSetPriority dobjSetPriority__obj012Init
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj012Init
#define objSetDobjFromPlacement objSetDobjFromPlacement__obj012Init
#define objSetDobjKindModel objSetDobjKindModel__obj012Init
#define obj012Main obj012Main__obj012Init
#define obj012Main_Arg0 obj012Main_Arg0__obj012Init
#define obj012Main_Struct24 obj012Main_Struct24__obj012Init
#define obj012Main_Struct38 obj012Main_Struct38__obj012Init
#define obj012Main_StructE0 obj012Main_StructE0__obj012Init
#define obj012Main_StructF obj012Main_StructF__obj012Init
#define liftMoveAttached_Base liftMoveAttached_Base__obj012Init
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012Init
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012Init
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012Init
#define liftMoveAttached_Node liftMoveAttached_Node__obj012Init
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012Init
#undef ABS
#undef BASE
#undef d
#undef p2
#undef gSdataModelDobjDesc
#undef gKindTable
#undef gRenderSilhouetteFogXluDl
#undef gGameWork
#undef resSegToAddr
#undef gobjSetMidProc
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjSetPriority
#undef dobjFlagsToDisplayList
#undef objSetDobjFromPlacement
#undef objSetDobjKindModel
#undef obj012Main
#undef obj012Main_Arg0
#undef obj012Main_Struct24
#undef obj012Main_Struct38
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj

#define gGameWork gGameWork__obj012Main
#define gobjSetMidProc gobjSetMidProc__obj012Main
#define sndPlay sndPlay__obj012Main
#define rumblePlay rumblePlay__obj012Main
#define obj012RideToEnd obj012RideToEnd__obj012Main
#define obj012RideToStart obj012RideToStart__obj012Main
#define obj012MoveToEnd obj012MoveToEnd__obj012Main
#define obj012MoveToStart obj012MoveToStart__obj012Main
#define liftMoveAttached_Base liftMoveAttached_Base__obj012Main
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012Main
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012Main
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012Main
#define liftMoveAttached_Node liftMoveAttached_Node__obj012Main
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012Main
#define obj012Main D_801F1D74
extern void gobjSetMidProc(void *, void *);
extern void sndPlay(s32);
extern s32 rumblePlay(u8, u8, s32);
extern struct liftMoveAttached_Base gGameWork;
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
#undef obj012Main

typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;

typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;

typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 unk28;
    u8 pad29[0xB7];
    obj012Main_StructE0 *unkE0;
} obj012Main_StructG;

typedef struct {
    u8 pad0[0x30];
    obj012Main_StructF *unk30;
} obj012Main_Struct24;

typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Main_Struct38;

typedef struct {
    u8 pad0[0x24];
    obj012Main_Struct24 *unk24;
    u8 pad28[0x10];
    obj012Main_Struct38 *unk38;
    u8 pad3C[0x54];
    s16 unk90;
} obj012Main_Arg0;
extern void obj012RideToEnd();
extern void obj012RideToStart();
extern void obj012MoveToEnd();
extern void obj012MoveToStart();

#define GG ((obj012Main_StructG *)&gGameWork)

void obj012Main(obj012Main_Arg0 *arg0, s32 arg1) {
    obj012Main_Struct38 *p;
    f64 cur;
    s32 kind;

    GG->unk28 = GG->unk28 & ~(u8)((arg0->unk38->unk14 >> 16) >> 12);
    p = arg0->unk38;
    cur = arg0->unk24->unk30->unk8;
    if (cur == (f32)p->unk8 / 10.0 + 0.5) {
        if ((f32)arg0->unk90 < GG->unkE0->unk2C->unk8) {
            gobjSetMidProc((s32)arg0, obj012MoveToEnd);
            return;
        }
        if (arg0 == GG->unk24) {
            kind = p->unk18 & 0xFF;
            if (kind == 2) {
                sndPlay(0x177);
            } else if (kind == 1) {
                sndPlay(0x178);
            } else {
                sndPlay(0x1FA);
            }
            rumblePlay(0, 7, 6);
            gobjSetMidProc((s32)arg0, obj012RideToEnd);
            return;
        }
    }
    if (cur == (f32)(s16)(p->unk10 >> 16) + 0.5) {
        if (GG->unkE0->unk2C->unk8 < (f32)arg0->unk90) {
            gobjSetMidProc((s32)arg0, obj012MoveToStart);
            return;
        }
        if (arg0 == GG->unk24) {
            kind = p->unk18 & 0xFF;
            if (kind == 1) {
                sndPlay(0x177);
            } else if (kind == 2) {
                sndPlay(0x178);
            } else {
                sndPlay(0x1FA);
            }
            rumblePlay(0, 7, 6);
            gobjSetMidProc((s32)arg0, obj012RideToStart);
        }
    }
}
#undef GG
#undef gGameWork
#undef gobjSetMidProc
#undef sndPlay
#undef rumblePlay
#undef obj012RideToEnd
#undef obj012RideToStart
#undef obj012MoveToEnd
#undef obj012MoveToStart
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj

#define gGameWork gGameWork__obj012RideToEnd
#define D_801BBCD0 D_801BBCD0__obj012RideToEnd
#define D_8021AFD0 D_8021AFD0__obj012RideToEnd
#define gobjSetMidProc gobjSetMidProc__obj012RideToEnd
#define objSetVelToPoint objSetVelToPoint__obj012RideToEnd
#define obj012Init_Data obj012Init_Data__obj012RideToEnd
#define obj012Main_StructE0 obj012Main_StructE0__obj012RideToEnd
#define obj012Main_StructF obj012Main_StructF__obj012RideToEnd
#define obj012Main_StructG obj012Main_StructG__obj012RideToEnd
#define obj012Arrive obj012Arrive__obj012RideToEnd
#define liftMoveAttached liftMoveAttached__obj012RideToEnd
#define liftMoveAttached_Base liftMoveAttached_Base__obj012RideToEnd
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012RideToEnd
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012RideToEnd
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012RideToEnd
#define liftMoveAttached_Node liftMoveAttached_Node__obj012RideToEnd
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012RideToEnd
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define GG ((obj012Main_StructG *)&gGameWork)
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s32 D_801BBCD0;
extern s8 D_8021AFD0;
typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;
typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;
typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 unk28;
    u8 pad29[0xB7];
    obj012Main_StructE0 *unkE0;
} obj012Main_StructG;
#define GG ((obj012Main_StructG *)&gGameWork)
typedef struct {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u32 unk14;
    u32 unk18;
} obj012Init_Data;
#define d ((obj012Init_Data *)x)
extern void gobjSetMidProc(void *, void *);
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
void obj012Arrive(s32 arg0, s32 arg1);
void liftMoveAttached(f32 arg0);

#undef d
typedef struct { u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC; u8 pad10[2]; s16 unk12; } obj012RideToEnd_StructNode;
typedef struct { u8 pad0[0x2C]; obj012RideToEnd_StructNode *unk2C; } obj012RideToEnd_StructMid;
typedef struct { u8 pad0[0xE0]; obj012RideToEnd_StructMid *unkE0; } obj012RideToEnd_StructG;
typedef struct { u8 pad0[0x30]; obj012RideToEnd_StructNode *unk30; } obj012RideToEnd_StructHi;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; s32 unk14; u32 unk18; } obj012RideToEnd_StructS38;
typedef struct {
    u8 pad0[0x24]; obj012RideToEnd_StructHi *unk24; u8 pad28[0x10]; obj012RideToEnd_StructS38 *unk38;
    u8 pad3C[0x64]; f32 unkA0; f32 unkA4;
} obj012RideToEnd_StructObj;
typedef struct { obj012RideToEnd_StructHi *unk0; obj012RideToEnd_StructHi *unk4; } obj012RideToEnd_StructArg1;
typedef struct { u8 pad0[0x24]; s32 unk24; } obj012RideToEnd_StructRawObj;
#define GG ((obj012RideToEnd_StructG *)&gGameWork)
#define ABS(x) (((x) < 0) ? -(x) : (x))

#undef ABS
#undef gGameWork
#undef D_801BBCD0
#undef D_8021AFD0
#undef GG
#undef gobjSetMidProc
#undef objSetVelToPoint
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef obj012Main_StructG
#undef obj012Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj
#define gGameWork gGameWork__obj012RideToEnd_32e32476
#define D_801BBCD0 D_801BBCD0__obj012RideToEnd_32e32476
#define D_8021AFD0 D_8021AFD0__obj012RideToEnd_32e32476
#define gobjSetMidProc gobjSetMidProc__obj012RideToEnd_32e32476
#define objSetVelToPoint objSetVelToPoint__obj012RideToEnd_32e32476
#define obj012Main_StructE0 obj012Main_StructE0__obj012RideToEnd_32e32476
#define obj012Main_StructF obj012Main_StructF__obj012RideToEnd_32e32476
#define obj012Main_StructG obj012Main_StructG__obj012RideToEnd_32e32476
#define obj012RideToEnd_StructArg1 obj012RideToEnd_StructArg1__obj012RideToEnd_32e32476
#define obj012RideToEnd_StructG obj012RideToEnd_StructG__obj012RideToEnd_32e32476
#define obj012RideToEnd_StructHi obj012RideToEnd_StructHi__obj012RideToEnd_32e32476
#define obj012RideToEnd_StructMid obj012RideToEnd_StructMid__obj012RideToEnd_32e32476
#define obj012RideToEnd_StructNode obj012RideToEnd_StructNode__obj012RideToEnd_32e32476
#define obj012RideToEnd_StructObj obj012RideToEnd_StructObj__obj012RideToEnd_32e32476
#define obj012RideToEnd_StructRawObj obj012RideToEnd_StructRawObj__obj012RideToEnd_32e32476
#define obj012RideToEnd_StructS38 obj012RideToEnd_StructS38__obj012RideToEnd_32e32476
#define obj012Arrive obj012Arrive__obj012RideToEnd_32e32476
#define liftMoveAttached liftMoveAttached__obj012RideToEnd_32e32476
#define liftMoveAttached_Base liftMoveAttached_Base__obj012RideToEnd_32e32476
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012RideToEnd_32e32476
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012RideToEnd_32e32476
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012RideToEnd_32e32476
#define liftMoveAttached_Node liftMoveAttached_Node__obj012RideToEnd_32e32476
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012RideToEnd_32e32476
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define GG ((obj012Main_StructG *)&gGameWork)
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s32 D_801BBCD0;
extern s8 D_8021AFD0;
typedef struct {
    u8 pad0[8];
    f32 unk8;
} obj012Main_StructF;
typedef struct {
    u8 pad0[0x2C];
    obj012Main_StructF *unk2C;
} obj012Main_StructE0;
typedef struct {
    u8 pad0[0x24];
    void *unk24;
    u8 unk28;
    u8 pad29[0xB7];
    obj012Main_StructE0 *unkE0;
} obj012Main_StructG;
#define GG ((obj012Main_StructG *)&gGameWork)
extern void gobjSetMidProc(void *, void *);
void obj012Arrive(s32 arg0, s32 arg1);
void liftMoveAttached(f32 arg0);

typedef struct { u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC; u8 pad10[2]; s16 unk12; } obj012RideToEnd_StructNode;
typedef struct { u8 pad0[0x2C]; obj012RideToEnd_StructNode *unk2C; } obj012RideToEnd_StructMid;
typedef struct { u8 pad0[0xE0]; obj012RideToEnd_StructMid *unkE0; } obj012RideToEnd_StructG;
typedef struct { u8 pad0[0x30]; obj012RideToEnd_StructNode *unk30; } obj012RideToEnd_StructHi;
typedef struct { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; s32 unk14; u32 unk18; } obj012RideToEnd_StructS38;
typedef struct { u8 pad0[0x24]; obj012RideToEnd_StructHi *unk24; u8 pad28[0x10]; obj012RideToEnd_StructS38 *unk38; u8 pad3C[0x64]; f32 unkA0; f32 unkA4; } obj012RideToEnd_StructObj;
typedef struct { obj012RideToEnd_StructHi *unk0; obj012RideToEnd_StructHi *unk4; } obj012RideToEnd_StructArg1;
typedef struct { u8 pad0[0x24]; s32 unk24; } obj012RideToEnd_StructRawObj;
#undef GG
#define GG ((obj012RideToEnd_StructG *)&gGameWork)
extern s32 objSetVelToPoint(void *, s32, f32, s32, f32);

void obj012RideToEnd(obj012RideToEnd_StructObj *arg0, obj012RideToEnd_StructArg1 *arg1) {
    obj012RideToEnd_StructS38 *s;
    obj012RideToEnd_StructNode *m;
    obj012RideToEnd_StructNode *n;
    f64 y;
    f32 spd;
    f32 cur;
    f32 increment;
    f32 limit;
    f32 decrement;
    f32 divisor;
    s16 t1;
    s16 t0;
    s16 d;
    s32 angleSign;
    s32 angleMask;

    if (arg0->unkA4 == 0.0) {
        divisor = 20.0f;
        s = arg0->unk38;
        cur = arg0->unkA0; spd = (f32)(s->unk10 & 0xFFFF);
        limit = spd / divisor;
        if (limit > cur) {
            increment = spd / 1000.0f;
            arg0->unkA0 = cur + increment;
        } else {
            arg0->unkA0 = limit;
            arg0->unkA4 = arg0->unk24->unk30->unk8 - ((f32)s->unk8 / 10.0 + 0.5f) - (f32)(s->unk10 & 0xFFFF) / divisor;
        }
        n = arg0->unk24->unk30;
        y = (f32)(s16)(s->unk10 >> 16) + 0.5;
    } else {
        s = arg0->unk38;
        y = (f64)(f32)(s16)(s->unk10 >> 16) + 0.5f;
        n = ((obj012RideToEnd_StructHi *)((obj012RideToEnd_StructRawObj *)arg0)->unk24)->unk30;
        if (y - n->unk8 < arg0->unkA4) {
            spd = (f32)(s->unk10 & 0xFFFF);
            cur = arg0->unkA0;
            if (spd / 100.0f < cur) {
                decrement = spd / 1000.0f;
                arg0->unkA0 = cur - decrement;
                n = arg0->unk24->unk30; y = (f32)(s16)(s->unk10 >> 16) + 0.5;
            }
        }
    }
    if (objSetVelToPoint(arg0, n->unk4, y, n->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = (f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5f;
        ((obj012RideToEnd_StructMid *)D_801BBCD0)->unk2C->unk8 = arg0->unk24->unk30->unk8 + 1.0;
        gobjSetMidProc((void *)arg0, obj012Arrive);
    } else {
        GG->unkE0->unk2C->unk8 = (arg0->unkA0 + arg0->unk24->unk30->unk8) + 1.0;
    }
    t1 = arg0->unk24->unk30->unk12 - ((arg0->unk38->unk14 & 0xFF) << 8);
    m = GG->unkE0->unk2C;
    t0 = m->unk12;
    d = t1 - t0;
    angleSign = d & 0x1000;
    angleMask = d & 0x1FFF;
    if (ABS(angleSign ? angleMask - 0x2000 : angleMask) >= 0x30) {
        if ((angleSign ? angleMask - 0x2000 : angleMask) < 0) {
            m->unk12 = t0 - 0x40;
        } else {
            m->unk12 = t0 + 0x40;
        }
        m = GG->unkE0->unk2C;
        m->unk12 = (u16)(0x1FFF & m->unk12);
        D_8021AFD0 = 1;
    } else {
        m->unk12 = t1;
        D_8021AFD0 = 0;
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    }
    liftMoveAttached(arg0->unk24->unk30->unk8);
}
#undef ABS
#undef gGameWork
#undef D_801BBCD0
#undef D_8021AFD0
#undef gobjSetMidProc
#undef objSetVelToPoint
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef obj012Main_StructG
#undef obj012RideToEnd_StructArg1
#undef obj012RideToEnd_StructG
#undef obj012RideToEnd_StructHi
#undef obj012RideToEnd_StructMid
#undef obj012RideToEnd_StructNode
#undef obj012RideToEnd_StructObj
#undef obj012RideToEnd_StructRawObj
#undef obj012RideToEnd_StructS38
#undef obj012Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define gGameWork gGameWork__obj012RideToEnd
#define D_801BBCD0 D_801BBCD0__obj012RideToEnd
#define D_8021AFD0 D_8021AFD0__obj012RideToEnd
#define GG ((obj012RideToEnd_StructG *)&gGameWork)
#define gobjSetMidProc gobjSetMidProc__obj012RideToEnd
#define objSetVelToPoint objSetVelToPoint__obj012RideToEnd
#define obj012Main_StructE0 obj012Main_StructE0__obj012RideToEnd
#define obj012Main_StructF obj012Main_StructF__obj012RideToEnd
#define obj012Main_StructG obj012Main_StructG__obj012RideToEnd
#define obj012Arrive obj012Arrive__obj012RideToEnd
#define liftMoveAttached liftMoveAttached__obj012RideToEnd
#define liftMoveAttached_Base liftMoveAttached_Base__obj012RideToEnd
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012RideToEnd
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012RideToEnd
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012RideToEnd
#define liftMoveAttached_Node liftMoveAttached_Node__obj012RideToEnd
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012RideToEnd
#undef ABS
#undef GG
#undef gGameWork
#undef D_801BBCD0
#undef D_8021AFD0
#undef gobjSetMidProc
#undef objSetVelToPoint
#undef obj012Init_Data
#undef obj012Main_StructE0
#undef obj012Main_StructF
#undef obj012Main_StructG
#undef obj012Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj

#define gGameWork gGameWork__obj012RideToStart
#define D_801BBCD0 D_801BBCD0__obj012RideToStart
#define D_8021AFD0 D_8021AFD0__obj012RideToStart
#define gobjSetMidProc gobjSetMidProc__obj012RideToStart
#define objSetVelToPoint objSetVelToPoint__obj012RideToStart
#define obj012Arrive obj012Arrive__obj012RideToStart
#define liftMoveAttached liftMoveAttached__obj012RideToStart
#define liftMoveAttached_Base liftMoveAttached_Base__obj012RideToStart
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012RideToStart
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012RideToStart
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012RideToStart
#define liftMoveAttached_Node liftMoveAttached_Node__obj012RideToStart
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012RideToStart
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s32 D_801BBCD0;
extern void gobjSetMidProc(void *, void *);
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
void obj012Arrive(s32 arg0, s32 arg1);
void liftMoveAttached(f32 arg0);


struct obj012RideToStart_StructPos {
    u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC;
    u8 pad10[2]; s16 unk12;
};
struct obj012RideToStart_StructMid {
    u8 pad0[0x30]; struct obj012RideToStart_StructPos *unk30;
};
struct obj012RideToStart_StructData {
    u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; u32 unk18;
};
struct obj012RideToStart_StructObj {
    u8 pad0[0x24]; struct obj012RideToStart_StructMid *unk24;
    u8 pad28[0x10]; struct obj012RideToStart_StructData *unk38;
    u8 pad3C[0x64]; f32 unkA0; f32 unkA4;
};
struct obj012RideToStart_StructPair {
    struct obj012RideToStart_StructMid *unk0, *unk4;
};
struct obj012RideToStart_StructGlobalMid {
    u8 pad0[0x2C]; struct obj012RideToStart_StructPos *unk2C;
};
extern s8 D_8021AFD0;
#define POS ((struct obj012RideToStart_StructPos *)gGameWork.unkE0->unk2C)
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) ((x) < 0 ? -(x) : (x))

#undef ABS
#undef ANG
#undef gGameWork
#undef D_801BBCD0
#undef D_8021AFD0
#undef POS
#undef gobjSetMidProc
#undef objSetVelToPoint
#undef obj012Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj
#define gGameWork gGameWork__obj012RideToStart_9e8f80e5
#define D_801BBCD0 D_801BBCD0__obj012RideToStart_9e8f80e5
#define D_8021AFD0 D_8021AFD0__obj012RideToStart_9e8f80e5
#define gobjSetMidProc gobjSetMidProc__obj012RideToStart_9e8f80e5
#define objSetVelToPoint objSetVelToPoint__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructData obj012RideToStart_StructData__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructGlobalMid obj012RideToStart_StructGlobalMid__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructMid obj012RideToStart_StructMid__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructObj obj012RideToStart_StructObj__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructPair obj012RideToStart_StructPair__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructPos obj012RideToStart_StructPos__obj012RideToStart_9e8f80e5
#define obj012Arrive obj012Arrive__obj012RideToStart_9e8f80e5
#define liftMoveAttached liftMoveAttached__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Base liftMoveAttached_Base__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Node liftMoveAttached_Node__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012RideToStart_9e8f80e5
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s32 D_801BBCD0;
extern void gobjSetMidProc(void *, void *);
extern s32 objSetVelToPoint(void *, f32, f32, f32, f32);
void obj012Arrive(s32 arg0, s32 arg1);
void liftMoveAttached(f32 arg0);


struct obj012RideToStart_StructPos {
    u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC;
    u8 pad10[2]; s16 unk12;
};
struct obj012RideToStart_StructMid {
    u8 pad0[0x30]; struct obj012RideToStart_StructPos *unk30;
};
struct obj012RideToStart_StructData {
    u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; u32 unk18;
};
struct obj012RideToStart_StructObj {
    u8 pad0[0x24]; struct obj012RideToStart_StructMid *unk24;
    u8 pad28[0x10]; struct obj012RideToStart_StructData *unk38;
    u8 pad3C[0x64]; f32 unkA0; f32 unkA4;
};
struct obj012RideToStart_StructPair {
    struct obj012RideToStart_StructMid *unk0, *unk4;
};
struct obj012RideToStart_StructGlobalMid {
    u8 pad0[0x2C]; struct obj012RideToStart_StructPos *unk2C;
};
extern s8 D_8021AFD0;
#define POS ((struct obj012RideToStart_StructPos *)gGameWork.unkE0->unk2C)
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define ABS(x) ((x) < 0 ? -(x) : (x))

#undef ABS
#undef ANG
#undef gGameWork
#undef D_801BBCD0
#undef D_8021AFD0
#undef POS
#undef gobjSetMidProc
#undef objSetVelToPoint
#undef obj012RideToStart_StructData
#undef obj012RideToStart_StructGlobalMid
#undef obj012RideToStart_StructMid
#undef obj012RideToStart_StructObj
#undef obj012RideToStart_StructPair
#undef obj012RideToStart_StructPos
#undef obj012Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj
#define gGameWork gGameWork__obj012RideToStart_a542b686
#define D_801BBCD0 D_801BBCD0__obj012RideToStart_a542b686
#define D_8021AFD0 D_8021AFD0__obj012RideToStart_a542b686
#define gobjSetMidProc gobjSetMidProc__obj012RideToStart_a542b686
#define objSetVelToPoint objSetVelToPoint__obj012RideToStart_a542b686
#define obj012RideToStart_StructData obj012RideToStart_StructData__obj012RideToStart_a542b686
#define obj012RideToStart_StructGlobalMid obj012RideToStart_StructGlobalMid__obj012RideToStart_a542b686
#define obj012RideToStart_StructMid obj012RideToStart_StructMid__obj012RideToStart_a542b686
#define obj012RideToStart_StructObj obj012RideToStart_StructObj__obj012RideToStart_a542b686
#define obj012RideToStart_StructPair obj012RideToStart_StructPair__obj012RideToStart_a542b686
#define obj012RideToStart_StructPos obj012RideToStart_StructPos__obj012RideToStart_a542b686
#define obj012Arrive obj012Arrive__obj012RideToStart_a542b686
#define liftMoveAttached liftMoveAttached__obj012RideToStart_a542b686
#define liftMoveAttached_Base liftMoveAttached_Base__obj012RideToStart_a542b686
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012RideToStart_a542b686
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012RideToStart_a542b686
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012RideToStart_a542b686
#define liftMoveAttached_Node liftMoveAttached_Node__obj012RideToStart_a542b686
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012RideToStart_a542b686
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define ABS(x) (((x) < 0) ? -(x) : (x))
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern void gobjSetMidProc(void *, void *);
void obj012Arrive(s32 arg0, s32 arg1);
void liftMoveAttached(f32 arg0);


struct obj012RideToStart_StructPos {
    u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC;
    u8 pad10[2]; s16 unk12;
};
struct obj012RideToStart_StructMid {
    u8 pad0[0x30]; struct obj012RideToStart_StructPos *unk30;
};
struct obj012RideToStart_StructData {
    u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; u32 unk18;
};
struct obj012RideToStart_StructObj {
    u8 pad0[0x24]; struct obj012RideToStart_StructMid *unk24;
    u8 pad28[0x10]; struct obj012RideToStart_StructData *unk38;
    u8 pad3C[0x64]; f32 unkA0; f32 unkA4;
};
struct obj012RideToStart_StructPair {
    struct obj012RideToStart_StructMid *unk0, *unk4;
};
struct obj012RideToStart_StructGlobalMid {
    u8 pad0[0x2C]; struct obj012RideToStart_StructPos *unk2C;
};
extern s32 D_801BBCD0;
extern s8 D_8021AFD0;
extern s32 objSetVelToPoint(void *, s32, f32, s32, f32);
#define POS ((struct obj012RideToStart_StructPos *)gGameWork.unkE0->unk2C)
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

void obj012RideToStart(struct obj012RideToStart_StructObj *arg0, struct obj012RideToStart_StructPair *arg1) {
    f32 rate;
    f32 speed;
    f32 low;
    s32 temp_t0;
    s16 temp_t1;
    s16 temp_v0;
    struct obj012RideToStart_StructData *temp_v1;
    struct obj012RideToStart_StructPos *var_a2;
    u32 value;

    if (arg0->unkA4 == 0.0) {
        temp_v1 = arg0->unk38;
        rate = (f32)(temp_v1->unk10 & (speed = arg0->unkA0, 0xFFFF));
        if (speed < rate / 20.0f) {
            low = rate / 1000.0f;
            arg0->unkA0 = speed + low;
        } else {
            arg0->unkA0 = rate / 20.0f;
            value = temp_v1->unk10;
            low = (f32)(value & 0xFFFF);
            arg0->unkA4 = ((f32)(s16)(value >> 16) + 0.5) - arg0->unk24->unk30->unk8 - (low / 20.0f);
        }
    } else {
        temp_v1 = arg0->unk38;
        if ((arg0->unk24->unk30->unk8 - ((f32)temp_v1->unk8 / 10.0 + 0.5)) < arg0->unkA4) {
            rate = (f32)(temp_v1->unk10 & 0xFFFF);
            speed = arg0->unkA0;
            if ((rate / 100.0f) < speed) {
                arg0->unkA0 = speed - rate / 1000.0f;
            }
        }
    }
    if (objSetVelToPoint(arg0, arg0->unk24->unk30->unk4, (f32)((f32)temp_v1->unk8 / 10.0 + 0.5), arg0->unk24->unk30->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0 + 0.5;
        (*(struct obj012RideToStart_StructGlobalMid **)&D_801BBCD0)->unk2C->unk8 = arg0->unk24->unk30->unk8 + 1.0;
        gobjSetMidProc(arg0, obj012Arrive);
    } else {
        POS->unk8 = (arg0->unk24->unk30->unk8 - arg0->unkA0) + 1.0;
    }
    temp_t1 = arg0->unk24->unk30->unk12 - ((arg0->unk38->unk14 & 0xFF) << 8);
    var_a2 = POS;
    temp_t0 = var_a2->unk12;
    temp_v0 = temp_t1 - temp_t0;
    if (ABS(ANG(temp_v0)) >= 0x30) {
        if (ANG(temp_v0) < 0) {
            var_a2->unk12 = temp_t0 - 0x40;
        } else {
            var_a2->unk12 = temp_t0 + 0x40;
        }
        var_a2 = POS;
        var_a2->unk12 &= 0x1FFF;
        D_8021AFD0 = 1;
    } else {
        var_a2->unk12 = temp_t1;
        D_8021AFD0 = 0;
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8 - 2.0;
    }
    liftMoveAttached(arg0->unk24->unk30->unk8);
}
#undef ABS
#undef POS
#undef ANG
#undef gGameWork
#undef D_801BBCD0
#undef D_8021AFD0
#undef gobjSetMidProc
#undef objSetVelToPoint
#undef obj012RideToStart_StructData
#undef obj012RideToStart_StructGlobalMid
#undef obj012RideToStart_StructMid
#undef obj012RideToStart_StructObj
#undef obj012RideToStart_StructPair
#undef obj012RideToStart_StructPos
#undef obj012Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define gGameWork gGameWork__obj012RideToStart_9e8f80e5
#define D_801BBCD0 D_801BBCD0__obj012RideToStart_9e8f80e5
#define D_8021AFD0 D_8021AFD0__obj012RideToStart_9e8f80e5
#define POS ((struct obj012RideToStart_StructPos *)gGameWork.unkE0->unk2C)
#define gobjSetMidProc gobjSetMidProc__obj012RideToStart_9e8f80e5
#define objSetVelToPoint objSetVelToPoint__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructData obj012RideToStart_StructData__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructGlobalMid obj012RideToStart_StructGlobalMid__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructMid obj012RideToStart_StructMid__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructObj obj012RideToStart_StructObj__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructPair obj012RideToStart_StructPair__obj012RideToStart_9e8f80e5
#define obj012RideToStart_StructPos obj012RideToStart_StructPos__obj012RideToStart_9e8f80e5
#define obj012Arrive obj012Arrive__obj012RideToStart_9e8f80e5
#define liftMoveAttached liftMoveAttached__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Base liftMoveAttached_Base__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Node liftMoveAttached_Node__obj012RideToStart_9e8f80e5
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012RideToStart_9e8f80e5
#undef ABS
#undef POS
#undef ANG
#undef gGameWork
#undef D_801BBCD0
#undef D_8021AFD0
#undef gobjSetMidProc
#undef objSetVelToPoint
#undef obj012RideToStart_StructData
#undef obj012RideToStart_StructGlobalMid
#undef obj012RideToStart_StructMid
#undef obj012RideToStart_StructObj
#undef obj012RideToStart_StructPair
#undef obj012RideToStart_StructPos
#undef obj012Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define ANG(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define gGameWork gGameWork__obj012RideToStart
#define D_801BBCD0 D_801BBCD0__obj012RideToStart
#define D_8021AFD0 D_8021AFD0__obj012RideToStart
#define POS ((struct obj012RideToStart_StructPos *)gGameWork.unkE0->unk2C)
#define gobjSetMidProc gobjSetMidProc__obj012RideToStart
#define objSetVelToPoint objSetVelToPoint__obj012RideToStart
#define obj012Arrive obj012Arrive__obj012RideToStart
#define liftMoveAttached liftMoveAttached__obj012RideToStart
#define liftMoveAttached_Base liftMoveAttached_Base__obj012RideToStart
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj012RideToStart
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj012RideToStart
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj012RideToStart
#define liftMoveAttached_Node liftMoveAttached_Node__obj012RideToStart
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj012RideToStart
#undef POS
#undef ANG
#undef ABS
#undef gGameWork
#undef D_801BBCD0
#undef D_8021AFD0
#undef gobjSetMidProc
#undef objSetVelToPoint
#undef obj012Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj


extern void gobjSetMidProc(s32, void *);
extern void sndPlay(s32);
extern s32 rumblePlay(u8, u8, s32);
extern void obj012WaitPlayerOff();

void obj012Arrive(s32 arg0, s32 arg1) {
    sndPlay(0x1FC);
    rumblePlay(0, 7, 6);
    gobjSetMidProc(arg0, obj012WaitPlayerOff);
}

struct obj012WaitPlayerOff_S { u8 pad0[0x4]; f32 f4; u8 pad8[4]; f32 fC; };
struct obj012WaitPlayerOff_A { u8 pad0[0x14]; u32 u14; };
struct obj012WaitPlayerOff_B { u8 pad0[0x30]; struct obj012WaitPlayerOff_S *u30; };
struct obj012WaitPlayerOff_O { u8 pad0[0x24]; struct obj012WaitPlayerOff_B *u24; u8 pad28[0x10]; struct obj012WaitPlayerOff_A *u38; u8 pad3C_[0x64]; f32 unkA0; f32 unkA4; };
struct obj012WaitPlayerOff_G { u8 pad0[0x24]; s32 u24; u8 u28; u8 pad29[0xB7]; struct { u8 pad[0x2C]; struct obj012WaitPlayerOff_S *u2C; } *uE0; };
struct liftMoveAttached_Base;
extern struct liftMoveAttached_Base gGameWork;
#define G ((struct obj012WaitPlayerOff_G *)&gGameWork)
#define obj012Main obj012Main__decl30
extern u8 obj012Main[];
void obj012WaitPlayerOff(struct obj012WaitPlayerOff_O *arg0, s32 arg1) {
    struct obj012WaitPlayerOff_S *v0;
    u32 v1;
    f64 r;
    G->u24 = 0;
    v0 = G->uE0->u2C;
    v1 = arg0->u38->u14 >> 16;
    r = (v1 & 0xFFF) * 5.0;
    if (v0->f4 < r + arg0->u24->u30->f4 && arg0->u24->u30->f4 - r < v0->f4
        && v0->fC < r + arg0->u24->u30->fC && arg0->u24->u30->fC - r < v0->fC) {
        G->u28 = G->u28 | (u8)(v1 >> 12);
        return;
    }
    arg0->unkA0 = 0.0f;
    arg0->unkA4 = 0.0f;
    gobjSetMidProc((s32)arg0, obj012Main);
}
#undef obj012Main


struct obj012MoveToEnd_Struct30 {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj012MoveToEnd_Struct24 {
    u8 pad0[0x30];
    struct obj012MoveToEnd_Struct30 *unk30;
};
struct obj012MoveToEnd_Struct38 {
    u8 pad0[0x10];
    u32 unk10;
    u8 pad14[4];
    u32 unk18;
};
struct obj012MoveToEnd_Arg0 {
    u8 pad0[0x24];
    struct obj012MoveToEnd_Struct24 *unk24;
    u8 pad28[0x10];
    struct obj012MoveToEnd_Struct38 *unk38;
};
struct obj012MoveToEnd_Arg1 {
    struct obj012MoveToEnd_Struct24 *unk0;
    struct obj012MoveToEnd_Struct24 *unk4;
};
extern s32 objSetVelToPoint(void *, s32, f32, s32, f32);

void obj012MoveToEnd(struct obj012MoveToEnd_Arg0 *arg0, struct obj012MoveToEnd_Arg1 *arg1) {
    struct obj012MoveToEnd_Struct30 *p;
    u32 v;

    p = arg0->unk24->unk30;
    v = arg0->unk38->unk10;

    if (objSetVelToPoint(arg0, p->unk4, (f32)((f64)(f32)(s16)(v >> 16) + 0.5), p->unkC, (f32)(v & 0xFFFF)) == 0) {
        arg0->unk24->unk30->unk8 = (f32)((f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5);
        gobjSetMidProc((s32)arg0, obj012Main);
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    }
}


struct obj012MoveToStart_Struct1 {
    u8 pad0[4];
    s32 unk4;
    u8 pad8[4];
    s32 unkC;
};
struct obj012MoveToStart_Struct2 {
    u8 pad0[8];
    f32 unk8;
};
struct obj012MoveToStart_Struct3 {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
    u8 pad14[4];
    u32 unk18;
};
struct obj012MoveToStart_Struct4 {
    u8 pad0[0x30];
    void *unk30;
};
struct obj012MoveToStart_Struct0 {
    u8 pad0[0x24];
    struct obj012MoveToStart_Struct4 *unk24;
    u8 pad28[0x10];
    struct obj012MoveToStart_Struct3 *unk38;
};

void obj012MoveToStart(struct obj012MoveToStart_Struct0 *arg0, void *arg1) {
    struct obj012MoveToStart_Struct1 *v = (struct obj012MoveToStart_Struct1 *)arg0->unk24->unk30;
    if (objSetVelToPoint(arg0, v->unk4, (f32)(((f64)(f32)arg0->unk38->unk8 / 10.0) + 0.5), v->unkC, (f32)(arg0->unk38->unk10 & 0xFFFF)) == 0) {
        ((struct obj012MoveToStart_Struct2 *)arg0->unk24->unk30)->unk8 = (f32)(((f64)(f32)arg0->unk38->unk8 / 10.0) + 0.5);
        gobjSetMidProc((s32)arg0, obj012Main);
    }
    if ((arg0->unk38->unk18 >> 8) & 0xFF) {
        void **p = (void **)arg1;
        ((struct obj012MoveToStart_Struct2 *)((struct obj012MoveToStart_Struct4 *)p[1])->unk30)->unk8 = ((struct obj012MoveToStart_Struct2 *)((struct obj012MoveToStart_Struct4 *)p[0])->unk30)->unk8;
    }
}

struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};

struct obj050Init_Struct3 { u8 pad0[0x8]; s16 unk8; u8 pad9[2]; u8 pad1[0x4]; u32 unk10; u8 pad2[4]; u32 unk18; };
struct obj050Init_Struct2 { u8 pad0[0x30]; struct liftMoveAttached_Node *unk30; };
struct obj050Init_Struct1 { u8 pad0[0x24]; s32 unk24; u8 pad1[4]; u32 unk2C; };
struct obj050Init_Struct0 {
    u8 pad0[0x24];
    struct obj050Init_Struct4 *unk24;
    u8 pad28[4];
    u32 unk2C;
    u8 pad30[4];
    u16 unk34;
    u16 unk36;
    struct obj050Init_Struct3 *unk38;
    u8 pad3C[0x34];
    s32 unk70;
    s32 unk74;
    u8 pad78[0x18];
    s16 unk90;
    u8 pad92[0xE];
    f32 unkA0;
    f32 unkA4;
};
struct obj050Init_Struct4 { u8 pad0[0x30]; struct liftMoveAttached_Node *unk30; };
struct obj050Init_Struct5 { u8 pad0[0x24]; s32 unk24; u8 pad28[8]; s32 unk30; u8 pad34[0x18]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F; };
struct obj050Init_Struct6 { struct obj050Init_Struct5 *pad0[0xC]; };
struct obj050Init_Struct7 { u8 pad0[0x30]; struct obj050Init_Struct5 *unk30; };

extern s32 resSegToAddr(u16, s32);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, s32);
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjFromPlacement(void *, s32);
extern void objSetDobjKindModel(void *, s32, u32, s32);
extern u8 gSdataModelDobjDesc[];
extern u32 *gKindTable[];
extern s32 D_801BBCD0;
#define obj050Main obj050Main__decl353
extern u8 obj050Main[];

void obj050Init(struct obj050Init_Struct0 *arg0, struct obj050Init_Struct7 **arg1) {
    f64 base;
    s32 d;
    s16 a;
    struct obj050Init_Struct3 *p;
    u32 *t;

    if (D_801BBCD0 != 0) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        arg0->unk2C |= 0xC20;
        objSetDobjFromPlacement(arg0, 0);
        p = arg0->unk38;
        base = (f64)(f32)p->unk8 / 10.0 + 0.5;
        a = (s16)(s32)(((f64)(f32)(s16)(p->unk10 >> 16) + 0.5 - base) / 2.0);
        if (a < 0) {
            d = -a;
        } else {
            d = a;
        }
        arg0->unkA0 = 0.0f;
        arg0->unkA4 = 0.0f;
        arg0->unk90 = (s32)((f64)d + base);
        arg0->unk24->unk30->unk8 = (f32)((f64)(f32)(s16)(p->unk10 >> 16) + 0.5);
        objSetDobjKindModel(arg0, 0,arg0->unk38->unk18 >> 20, (arg0->unk38->unk18 >> 16) & 0xF);
        t = gKindTable[arg0->unk36];
        arg0->unk74 = resSegToAddr(*(u16 *)t[0], ((s32 *)t[1] + ((arg0->unk38->unk18 >> 16) & 0xF))[1]);
        dobjSetPriority(*arg1, 0x80000C00);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        gobjSetMidProc((s32)arg0, obj050Main);
    }
}
#undef obj050Main

#define obj050RideToStart obj050RideToStart__obj050Main
#define obj050MoveToEnd obj050MoveToEnd__obj050Main
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj050Main
#define liftMoveAttached_Node liftMoveAttached_Node__obj050Main
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
extern void obj050MoveToEnd();
extern void obj050RideToStart();
struct obj050Main_Struct2 { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; u32 unk14; };
struct obj050Main_Struct1 { u8 pad0[0x24]; struct liftMoveAttached_Hi *unk24; u8 pad28[0x10]; struct obj050Main_Struct2 *unk38; };
struct obj050Main_StructD { u8 pad0[4]; u16 unk4; u8 pad6[0x1E]; void *unk24; u8 unk28; };
#define B ((struct obj050Main_StructD *)&gGameWork)
void obj050Main(struct obj050Main_Struct1 *arg0, s32 arg1) {
    f64 t;
    B->unk28 &= ~(u8)(((u32)arg0->unk38->unk14 >> 16) >> 12);
    t = arg0->unk24->unk30->unk8;
    if (t == (f64)(f32)arg0->unk38->unk8 / 10.0 + 0.5) {
        if (B->unk4 != 0xD) {
            sndPlay(0x1FA);
        }
        gobjSetMidProc((s32)arg0, obj050MoveToEnd);
        return;
    }
    if (t == (f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5 && (void *)arg0 == B->unk24) {
        sndPlay(0x1FA);
        rumblePlay(0, 7, 6);
        gobjSetMidProc((s32)arg0, obj050RideToStart);
    }
}
#undef B
#undef obj050RideToStart
#undef obj050MoveToEnd
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Node

#define gGameWork gGameWork__obj050RideToStart
#define D_8021AFD0 D_8021AFD0__obj050RideToStart
#define gobjSetMidProc gobjSetMidProc__obj050RideToStart
#define obj050Arrive obj050Arrive__obj050RideToStart
#define liftMoveAttached liftMoveAttached__obj050RideToStart
#define liftMoveAttached_Base liftMoveAttached_Base__obj050RideToStart
#define liftMoveAttached_Hi liftMoveAttached_Hi__obj050RideToStart
#define liftMoveAttached_Lo liftMoveAttached_Lo__obj050RideToStart
#define liftMoveAttached_Mid liftMoveAttached_Mid__obj050RideToStart
#define liftMoveAttached_Node liftMoveAttached_Node__obj050RideToStart
#define liftMoveAttached_Obj liftMoveAttached_Obj__obj050RideToStart
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define ABS(x) ((x) < 0 ? -(x) : (x))
struct liftMoveAttached_Node {
    u8 pad0[0x8];
    f32 unk8;
};
struct liftMoveAttached_Mid {
    u8 pad0[0x2C];
    struct liftMoveAttached_Node *unk2C;
};
struct liftMoveAttached_Hi {
    u8 pad0[0x30];
    struct liftMoveAttached_Node *unk30;
};
struct liftMoveAttached_Lo {
    u8 pad0[0x24];
    struct liftMoveAttached_Hi *unk24;
};
struct liftMoveAttached_Obj {
    u8 pad0[0x64];
    struct liftMoveAttached_Lo *unk64;
};
struct liftMoveAttached_Base {
    u8 pad0[0xDC];
    struct liftMoveAttached_Obj *unkDC;
    struct liftMoveAttached_Mid *unkE0;
};
extern struct liftMoveAttached_Base gGameWork;
extern s8 D_8021AFD0;
extern void gobjSetMidProc(void *, void *);
void obj050Arrive(void *arg0, void *arg1);
void liftMoveAttached(f32 arg0);


struct obj050RideToStart_StructPos { u8 pad0[4]; s32 unk4; f32 unk8; s32 unkC; u8 pad10[2]; s16 unk12; };
struct obj050RideToStart_StructMid { u8 pad0[0x30]; struct obj050RideToStart_StructPos *unk30; };
struct obj050RideToStart_StructData { u8 pad0[8]; s16 unk8; u8 padA[6]; u32 unk10; s32 unk14; };
struct obj050RideToStart_StructObj { u8 pad0[0x24]; struct obj050RideToStart_StructMid *unk24; u8 pad28[0x10]; struct obj050RideToStart_StructData *unk38; u8 pad3C[0x64]; f32 unkA0; f32 unkA4; };
struct obj050RideToStart_StructGlobal { u8 pad0[0x2C]; struct obj050RideToStart_StructPos *unk2C; };

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define H(d) ((f32)(d)->unk8 / 10.0 + 0.5)
#define SPD(d) ((f32)((d)->unk10 & 0xFFFF))
#define P ((struct obj050RideToStart_StructPos *) gGameWork.unkE0->unk2C)

void obj050RideToStart(struct obj050RideToStart_StructObj *arg0, s32 arg1) {
    s16 temp_t1;
    s16 temp_v0_2;
    struct obj050RideToStart_StructData *d;

    if (arg0->unkA4 == 0.0) {
        d = arg0->unk38;
        if (arg0->unkA0 < SPD(d) / 20.0f) {
            arg0->unkA0 += SPD(d) / 1000.0f;
        } else {
            arg0->unkA0 = SPD(d) / 20.0f;
            arg0->unkA4 = (((f32)(s16)(d->unk10 >> 16) + 0.5) - arg0->unk24->unk30->unk8) - SPD(d) / 20.0f;
        }
    } else {
        d = arg0->unk38;
        if (arg0->unk24->unk30->unk8 - H(d) < arg0->unkA4) {
            if (SPD(d) / 100.0f < arg0->unkA0) {
                arg0->unkA0 -= SPD(d) / 1000.0f;
            }
        }
    }
    if (objSetVelToPoint(arg0, arg0->unk24->unk30->unk4, H(d), arg0->unk24->unk30->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = H(arg0->unk38);
        ((struct obj050RideToStart_StructGlobal *) D_801BBCD0)->unk2C->unk8 = arg0->unk24->unk30->unk8 + 1.0;
        gobjSetMidProc(arg0, obj050Arrive);
    } else {
        gGameWork.unkE0->unk2C->unk8 = (arg0->unk24->unk30->unk8 - arg0->unkA0) + 1.0;
    }
    temp_t1 = arg0->unk24->unk30->unk12 - ((arg0->unk38->unk14 & 0xFF) << 8);
    temp_v0_2 = temp_t1 - P->unk12;
    if (ABS(WRAP(temp_v0_2)) >= 0x30) {
        if (WRAP(temp_v0_2) < 0) {
            P->unk12 -= 0x40;
        } else {
            P->unk12 += 0x40;
        }
        P->unk12 &= 0x1FFF;
        D_8021AFD0 = 1;
    } else {
        P->unk12 = temp_t1;
        D_8021AFD0 = 0;
    }
    liftMoveAttached(arg0->unk24->unk30->unk8);
}
#undef ABS
#undef WRAP
#undef H
#undef SPD
#undef P
#undef gGameWork
#undef D_8021AFD0
#undef gobjSetMidProc
#undef obj050Arrive
#undef liftMoveAttached
#undef liftMoveAttached_Base
#undef liftMoveAttached_Hi
#undef liftMoveAttached_Lo
#undef liftMoveAttached_Mid
#undef liftMoveAttached_Node
#undef liftMoveAttached_Obj


extern u16 D_801BBBF4;
extern void obj050WaitPlayerOff();

typedef struct obj050Arrive_Arg0 {
    u8 pad0[0x24];
    u8 *unk24;
    u8 pad28[0x10];
    u8 *unk38;
} obj050Arrive_Arg0;
void obj050Arrive(obj050Arrive_Arg0 *arg0, void *arg1) {
    if (D_801BBBF4 == 0xD) {
        if ((f64)*(f32 *)(*(u8 **)(arg0->unk24 + 0x30) + 8) == ((f64)(f32)*(s16 *)(arg0->unk38 + 8) / 10.0 + 0.5)) {
            sndPlay(0x1FC);
            rumblePlay(0, 7, 6);
        }
    } else {
        sndPlay(0x1FC);
        rumblePlay(0, 7, 6);
    }
    gobjSetMidProc(arg0, obj050WaitPlayerOff);
}


void obj050WaitPlayerOff(struct obj012WaitPlayerOff_O *arg0, s32 arg1) {
    struct obj012WaitPlayerOff_S *s;
    struct obj012WaitPlayerOff_S *p;
    f64 r;
    f64 x;
    f64 c;

    G->u24 = 0;
    s = G->uE0->u2C;
    x = s->f4;
    r = ((arg0->u38->u14 >> 16) & 0xFFF) * 5.0;
    p = arg0->u24->u30;
    c = p->f4;
    if (x < r + c && c - r < x && s->fC < r + p->fC && p->fC - r < s->fC) {
        G->u28 |= (u8)((arg0->u38->u14 >> 16) >> 12);
        return;
    }
    arg0->unkA0 = 0.0f;
    arg0->unkA4 = 0.0f;
    gobjSetMidProc((s32)arg0, obj050Main);
}

#define gobjSetMidProc gobjSetMidProc__obj050MoveToEnd
#define obj012MoveToEnd_Struct30 obj012MoveToEnd_Struct30__obj050MoveToEnd
#define obj050Arrive obj050Arrive__obj050MoveToEnd
extern void gobjSetMidProc(void *, void *);
struct obj012MoveToEnd_Struct30 {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
};
void obj050Arrive(void *arg0, void *arg1);


struct obj050MoveToEnd_S38 {
    u8 pad0[8];
    s16 unk8;
    u8 padA[6];
    u32 unk10;
};
struct obj050MoveToEnd_S24 {
    u8 pad0[0x30];
    struct obj012MoveToEnd_Struct30 *unk30;
};
struct obj050MoveToEnd_Arg {
    u8 pad0[0x24];
    struct obj050MoveToEnd_S24 *unk24;
    u8 pad28[0x10];
    struct obj050MoveToEnd_S38 *unk38;
    u8 pad3C[0x64];
    f32 unkA0;
    f32 unkA4;
};

void obj050MoveToEnd(struct obj050MoveToEnd_Arg *arg0, s32 arg1) {
    struct obj050MoveToEnd_S38 *v1;
    f32 a;
    f32 u;
    f32 q;
    f32 t;
    f32 divisor;

    if (arg0->unkA4 == 0.0) {
        v1 = arg0->unk38;
        divisor = 20.0f;
        if ((a = arg0->unkA0, a < (t = (u = (f32)(v1->unk10 & 0xFFFF)) / divisor))) {
            q = u / 1000.0f;
            arg0->unkA0 = a + q;
        } else {
            arg0->unkA0 = t;
            arg0->unkA4 = (f32)((f64)arg0->unk24->unk30->unk8 - ((f64)(f32)v1->unk8 / 10.0 + 0.5) - (f64)((f32)(v1->unk10 & 0xFFFF) / divisor));
        }
    } else {
        v1 = arg0->unk38;
        if ((f64)(f32)(s16)(v1->unk10 >> 16) + 0.5 - (f64)arg0->unk24->unk30->unk8 < (f64)arg0->unkA4) {
            u = (f32)(v1->unk10 & 0xFFFF);
            a = arg0->unkA0;
            if (u / 100.0f < a) {
                arg0->unkA0 = a - u / 1000.0f;
            }
        }
    }
    if (objSetVelToPoint(arg0, arg0->unk24->unk30->unk4, (f32)((f64)(f32)(s16)(v1->unk10 >> 16) + 0.5), arg0->unk24->unk30->unkC, arg0->unkA0) == 0) {
        arg0->unk24->unk30->unk8 = (f32)((f64)(f32)(s16)(arg0->unk38->unk10 >> 16) + 0.5);
        gobjSetMidProc((s32)arg0, (void *)obj050Arrive);
    }
}
#undef gobjSetMidProc
#undef obj012MoveToEnd_Struct30
#undef obj050Arrive









void liftMoveAttached(f32 arg0) {
    struct liftMoveAttached_Lo *temp_v0;

    temp_v0 = gGameWork.unkDC->unk64;
    if (temp_v0 != NULL) {
        temp_v0->unk24->unk30->unk8 = gGameWork.unkE0->unk2C->unk8;
    }
}

