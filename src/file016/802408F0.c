#include "common.h"

#define a04NullObjIdle a04NullObjIdle__func_802408F0

extern void gobjSetMidProc(void *, void *);
extern void a04NullObjIdle(s32 arg0, s32 arg1);

void func_802408F0(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, a04NullObjIdle);
}
#undef a04NullObjIdle


void a04NullObjIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj106Main obj106Main__obj106Init

struct obj106Init_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct obj106Init_Sub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj106Init_Obj {
    u8 pad0[0x30];
    struct obj106Init_Sub *unk30;
};

struct obj106Init_Self {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[0x52];
    s16 unk90;
    s16 unk92;
    u8 unk94;
    u8 pad2[0x8];
    u8 unk9D;
};

extern s32 objStructStart(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern struct obj106Init_Copy gSdataModelDobjDesc;
extern s32 D_80249708[];
extern void objCommonDestruct(void *, s32);
extern void obj106Main();

void obj106Init(void *arg0, struct obj106Init_Obj **arg1) {
    struct obj106Init_Copy sp28;

    if (objStructStart(arg0, objCommonDestruct) != 0) {
        sp28 = gSdataModelDobjDesc;
        sp28.unk4 = 0x80000900;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39D, 3);
        dobjSetSegFromKind(arg0, 0x398, 0, 0, 0);
        (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x4100;
        (*arg1)->unk30->unk30 = (s32) D_80249708 | 0x40000000;
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        ((struct obj106Init_Self *) arg0)->unk3C = 0;
        ((struct obj106Init_Self *) arg0)->unk90 = 0xA;
        ((struct obj106Init_Self *) arg0)->unk92 = 0x1E;
        ((struct obj106Init_Self *) arg0)->unk9D = 0;
        ((struct obj106Init_Self *) arg0)->unk94 = 0;
        gobjSetPausable(arg0);
        gobjSetMidProc(arg0, obj106Main);
    }
}
#undef obj106Main

/* Readonly diagnostics, formerly D_8024EBE0.s. */
const u8 D_8024EBE0[0x8] =
    "\310\257\274\315\n\000\000";

#define a04S05DemoEmitterACreate a04S05DemoEmitterACreate__obj106Main
#define a04S05DemoEmitterBCreate a04S05DemoEmitterBCreate__obj106Main
extern s32 randInt(s32);
void *a04S05DemoEmitterACreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
void *a04S05DemoEmitterBCreate(f32 arg0, f32 arg1, f32 arg2, u8 arg3);


typedef struct obj106Main_Self {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x52];
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 pad2[0x8];
    u8 unk9D;
} obj106Main_Self;

typedef struct obj106Main_Sub {
    u8 pad0[0x4D];
    u8 unk4D;
} obj106Main_Sub;

typedef struct obj106Main_Obj {
    u8 pad0[0x30];
    obj106Main_Sub *unk30;
} obj106Main_Obj;

typedef struct obj106Main_Pos {
    u8 pad0[0x4];
    f32 unk4;
} obj106Main_Pos;

typedef struct obj106Main_Actor {
    u8 pad0[0x2C];
    obj106Main_Pos *unk2C;
} obj106Main_Actor;

typedef struct obj106Main_Global {
    u8 pad0[0xE0];
    obj106Main_Actor *unkE0;
    u8 padE4[0x2A4 - 0xE4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xF36 - 0x2AC];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj106Main_Global;


typedef struct obj106Main_Step {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} obj106Main_Step;

extern obj106Main_Global gGameWork;
extern u8 D_802497A8[];
extern obj106Main_Step gObj106EmitterBSeq[20];
#define B_80249958 gObj106EmitterBSeq
extern u8 D_8024EB60[];

extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C42DC(u8, u8, u8, u8, u8, u8, s8, s8, s8, u8, u8, u8, s8, s8, s8, u8, u8, u8, u8, f32, f32, u8, f32);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 doorIsPassing(void);

#undef a04S05DemoEmitterACreate
#undef a04S05DemoEmitterBCreate
#define gGameWork gGameWork__obj106Main_383fa395
#define D_802497A8 D_802497A8__obj106Main_383fa395
#define gObj106EmitterBSeq gObj106EmitterBSeq__obj106Main_383fa395
#define obj106Main_Actor obj106Main_Actor__obj106Main_383fa395
#define obj106Main_Global obj106Main_Global__obj106Main_383fa395
#define obj106Main_Pos obj106Main_Pos__obj106Main_383fa395
#define obj106Main_Step obj106Main_Step__obj106Main_383fa395
#define a04S05DemoEmitterACreate a04S05DemoEmitterACreate__obj106Main_383fa395
#define a04S05DemoEmitterBCreate a04S05DemoEmitterBCreate__obj106Main_383fa395
typedef struct obj106Main_Pos {
    u8 pad0[0x4];
    f32 unk4;
} obj106Main_Pos;
typedef struct obj106Main_Actor {
    u8 pad0[0x2C];
    obj106Main_Pos *unk2C;
} obj106Main_Actor;
typedef struct obj106Main_Global {
    u8 pad0[0xE0];
    obj106Main_Actor *unkE0;
    u8 padE4[0x2A4 - 0xE4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xF36 - 0x2AC];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj106Main_Global;
extern obj106Main_Global gGameWork;
typedef struct obj106Main_Step {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} obj106Main_Step;
extern obj106Main_Step gObj106EmitterBSeq[20];
void *a04S05DemoEmitterACreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
void *a04S05DemoEmitterBCreate(f32 arg0, f32 arg1, f32 arg2, u8 arg3);


typedef struct obj106Main_StructSelf {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x52];
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 pad2[0x8];
    u8 unk9D;
} obj106Main_StructSelf;

typedef struct obj106Main_StructSub {
    u8 pad0[0x4D];
    u8 unk4D;
} obj106Main_StructSub;

typedef struct obj106Main_StructObj {
    u8 pad0[0x30];
    obj106Main_StructSub *unk30;
} obj106Main_StructObj;


extern Vec3f D_802497A8[];

void obj106Main(obj106Main_StructSelf *arg0, obj106Main_StructObj **arg1) {
    s32 sp8C;
    s32 idx;
    f32 x;
    s32 sp80;

    sp8C = arg0->unk3C++;
    switch (arg0->unk94) {
    case 0:
        if (sp8C >= 0xF) {
            arg0->unk94 = 1;
            x = gGameWork.unkE0->unk2C->unk4;
            if (x > 180.0f) {
                x = 180.0f;
            }
            camera_changeEX(D_8024EB60, 0x196, arg0, 0, 1, 0.0f, 180.1f, 370.0f, -295.0f, 0.0f,
                          x, 280.0f, -295.0f, 0.0f, 35.0f, -1, -1);
        }
        break;
    case 1:
        func_801C42DC(0x62, 0x32, 0, 0x32, 0xA, 0xA, 0x1E, 0x40, -0x1E, 0xFA, 0x64, 0x5A, -0x1E, -0x40, 0x1E, 0x51, 0x2A, 0xA, 0x60, 5.0f, 1800.0f, 6, 7.0f);
        if (doorIsPassing() == 0) {
            arg0->unk94 = 2;
        }
        break;
    case 2:
        x = gGameWork.unkE0->unk2C->unk4;
        if (x < 180.0f) {
            func_801C3DC8(arg0, 180.1f, 370.0f, -295.0f, x, 280.0f, -295.0f, 0.2f, 35.0f);
        }
        if (doorIsPassing() != 0) {
            arg0->unk94 = 3;
        }
        break;
    case 3:
        func_801C42DC(gGameWork.unkF36, gGameWork.unkF37, gGameWork.unkF38, gGameWork.unkF39, gGameWork.unkF3A, gGameWork.unkF3B, gGameWork.unkF3C, gGameWork.unkF3D, gGameWork.unkF3E, gGameWork.unkF3F, gGameWork.unkF40, gGameWork.unkF41, gGameWork.unkF42, gGameWork.unkF43, gGameWork.unkF44, gGameWork.unkF45, gGameWork.unkF46, gGameWork.unkF47, gGameWork.unkF48, gGameWork.unk2A4, gGameWork.unk2A8, 4, 6.0f);
        break;
    }
    (*arg1)->unk30->unk4D = sp8C * 0.5;
    if (arg0->unk90-- == 0) {
        arg0->unk90 = randInt(0x19) + 5;
        sp80 = randInt(2) % 2;
        a04S05DemoEmitterACreate(randInt(0xFA) - 0x55, 230.0f, sp80 * 0x5A - 0x154, 0.0f, randInt(0x28) / 10.0 + 3.0, (randInt(0xA) - 5) / 100.0);
    }
    if (arg0->unk92-- == 0) {
        idx = arg0->unk9D++;
        if (gObj106EmitterBSeq[idx].unk2 == 0) {
            idx = arg0->unk9D = 0;
        }
        a04S05DemoEmitterBCreate(D_802497A8[gObj106EmitterBSeq[idx].unk0].x, D_802497A8[gObj106EmitterBSeq[idx].unk0].y, D_802497A8[gObj106EmitterBSeq[idx].unk0].z, D_802497A8[gObj106EmitterBSeq[idx].unk0].z != D_802497A8[0].z);
        arg0->unk92 = gObj106EmitterBSeq[idx].unk2;
    }
}
#undef gGameWork
#undef D_802497A8
#undef gObj106EmitterBSeq
#undef obj106Main_Actor
#undef obj106Main_Global
#undef obj106Main_Pos
#undef obj106Main_Step
#undef a04S05DemoEmitterACreate
#undef a04S05DemoEmitterBCreate
#define a04S05DemoEmitterACreate a04S05DemoEmitterACreate__obj106Main
#define a04S05DemoEmitterBCreate a04S05DemoEmitterBCreate__obj106Main
#undef a04S05DemoEmitterACreate
#undef a04S05DemoEmitterBCreate

#define obj107Main obj107Main__obj107Init

extern void obj107Main();

void obj107Init(struct obj106Init_Self *arg0, struct obj106Init_Obj **arg1) {
    struct obj106Init_Copy sp28;

    if (objStructStart(arg0, &objCommonDestruct) != 0) {
        sp28 = gSdataModelDobjDesc;
        sp28.unk4 = 0x80000900;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x39D, 3);
        dobjSetSegFromKind(arg0, 0x398, 0, 0, 0);
        (*arg1)->unk30->unk24 |= 0x4100;
        (*arg1)->unk30->unk30 = (s32) ((s32) D_80249708 | 0x40000000);
        (*arg1)->unk30->unk4C = 0;
        (*arg1)->unk30->unk4D = 0;
        (*arg1)->unk30->unk4E = 0xFF;
        (*arg1)->unk30->unk4F = 0xFF;
        arg0->unk3C = 0;
        arg0->unk90 = 0xA;
        arg0->unk92 = 0x1E;
        arg0->unk9D = 0;
        arg0->unk94 = 0;
        gobjSetPausable(arg0);
        gobjSetMidProc(arg0, &obj107Main);
    }
}
#undef obj107Main

#define obj106Main_Actor obj106Main_Actor__obj107Main
#define obj106Main_Global obj106Main_Global__obj107Main
#define obj106Main_Pos obj106Main_Pos__obj107Main
#define obj106Main_Step obj106Main_Step__obj107Main
#define a04S05DemoEmitterACreate a04S05DemoEmitterACreate__obj107Main
#define a04S05DemoEmitterBCreate a04S05DemoEmitterBCreate__obj107Main
typedef struct obj106Main_Pos {
    u8 pad0[0x4];
    f32 unk4;
} obj106Main_Pos;
typedef struct obj106Main_Actor {
    u8 pad0[0x2C];
    obj106Main_Pos *unk2C;
} obj106Main_Actor;
typedef struct obj106Main_Global {
    u8 pad0[0xE0];
    obj106Main_Actor *unkE0;
    u8 padE4[0x2A4 - 0xE4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xF36 - 0x2AC];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj106Main_Global;
typedef struct obj106Main_Step {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} obj106Main_Step;

void *a04S05DemoEmitterACreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
void *a04S05DemoEmitterBCreate(f32 arg0, f32 arg1, f32 arg2, u8 arg3);


typedef struct obj107Main_Self {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x52];
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 pad2[0x8];
    u8 unk9D;
} obj107Main_Self;

typedef struct obj107Main_Sub {
    u8 pad0[0x4D];
    u8 unk4D;
} obj107Main_Sub;

typedef struct obj107Main_Obj {
    u8 pad0[0x30];
    obj107Main_Sub *unk30;
} obj107Main_Obj;

typedef struct obj107Main_Pos {
    u8 pad0[0x4];
    f32 unk4;
} obj107Main_Pos;

typedef struct obj107Main_Actor {
    u8 pad0[0x2C];
    obj107Main_Pos *unk2C;
} obj107Main_Actor;

typedef struct obj107Main_Global {
    u8 pad0[0xE0];
    obj107Main_Actor *unkE0;
    u8 padE4[0x2A4 - 0xE4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xF36 - 0x2AC];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj107Main_Global;


typedef struct obj107Main_Step {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} obj107Main_Step;

extern u8 D_80249880[];
extern obj107Main_Step D_8024996C[];
extern u8 D_8024EB98[];


#undef obj106Main_Actor
#undef obj106Main_Global
#undef obj106Main_Pos
#undef obj106Main_Step
#undef a04S05DemoEmitterACreate
#undef a04S05DemoEmitterBCreate
#define gGameWork gGameWork__obj107Main_b8117166
#define D_80249880 D_80249880__obj107Main_b8117166
#define gObj106EmitterBSeq gObj106EmitterBSeq__obj107Main_b8117166
#define D_8024996C D_8024996C__obj107Main_b8117166
#define obj106Main_Actor obj106Main_Actor__obj107Main_b8117166
#define obj106Main_Global obj106Main_Global__obj107Main_b8117166
#define obj106Main_Pos obj106Main_Pos__obj107Main_b8117166
#define obj106Main_Step obj106Main_Step__obj107Main_b8117166
#define obj106Main_StructObj obj106Main_StructObj__obj107Main_b8117166
#define obj106Main_StructSelf obj106Main_StructSelf__obj107Main_b8117166
#define obj106Main_StructSub obj106Main_StructSub__obj107Main_b8117166
#define a04S05DemoEmitterACreate a04S05DemoEmitterACreate__obj107Main_b8117166
#define a04S05DemoEmitterBCreate a04S05DemoEmitterBCreate__obj107Main_b8117166
typedef struct obj106Main_Pos {
    u8 pad0[0x4];
    f32 unk4;
} obj106Main_Pos;
typedef struct obj106Main_Actor {
    u8 pad0[0x2C];
    obj106Main_Pos *unk2C;
} obj106Main_Actor;
typedef struct obj106Main_Global {
    u8 pad0[0xE0];
    obj106Main_Actor *unkE0;
    u8 padE4[0x2A4 - 0xE4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xF36 - 0x2AC];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj106Main_Global;
extern obj106Main_Global gGameWork;
typedef struct obj106Main_Step {
    u8 unk0;
    u8 unk1;
    u16 unk2;
} obj106Main_Step;
extern obj106Main_Step gObj106EmitterBSeq[20];
typedef struct obj106Main_StructSub {
    u8 pad0[0x4D];
    u8 unk4D;
} obj106Main_StructSub;
typedef struct obj106Main_StructObj {
    u8 pad0[0x30];
    obj106Main_StructSub *unk30;
} obj106Main_StructObj;
typedef struct obj106Main_StructSelf {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x52];
    u16 unk90;
    u16 unk92;
    u8 unk94;
    u8 pad2[0x8];
    u8 unk9D;
} obj106Main_StructSelf;
void *a04S05DemoEmitterACreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);
void *a04S05DemoEmitterBCreate(f32 arg0, f32 arg1, f32 arg2, u8 arg3);


extern Vec3f D_80249880[];
extern obj106Main_Step D_8024996C[];

void obj107Main(obj106Main_StructSelf *arg0, obj106Main_StructObj **arg1) {
    s32 sp8C;
    f32 x;
    s32 idx;
    s32 sp80;

    sp8C = arg0->unk3C++;
    switch (arg0->unk94) {
    case 0:
        if (sp8C >= 0xF) {
            arg0->unk94 = 1;
            x = gGameWork.unkE0->unk2C->unk4;
            if (x > 180.0f) {
                x = 180.0f;
            }
            camera_changeEX(D_8024EB98, 0x22C, arg0, 0, 1, 0.0f, 180.1f, 110.0f, -295.0f, 0.0f,
                          x, 20.0f, -295.0f, 0.0f, 35.0f, -1, -1);
        }
        break;
    case 1:
        func_801C42DC(0x62, 0x32, 0, 0x32, 0xA, 0xA, 0x1E, 0x40, -0x1E, 0xFA, 0x64, 0x5A, -0x1E, -0x40, 0x1E, 0x51, 0x2A, 0xA, 0x60, 5.0f, 1800.0f, 6, 7.0f);
        if (doorIsPassing() == 0) {
            arg0->unk94 = 2;
        }
        break;
    case 2:
        x = gGameWork.unkE0->unk2C->unk4;
        if (x < 180.0f) {
            func_801C3DC8(arg0, 180.1f, 110.0f, -295.0f, x, 20.0f, -295.0f, 0.2f, 35.0f);
        }
        if (doorIsPassing() != 0) {
            arg0->unk94 = 3;
        }
        break;
    case 3:
        func_801C42DC(gGameWork.unkF36, gGameWork.unkF37, gGameWork.unkF38, gGameWork.unkF39, gGameWork.unkF3A, gGameWork.unkF3B, gGameWork.unkF3C, gGameWork.unkF3D, gGameWork.unkF3E, gGameWork.unkF3F, gGameWork.unkF40, gGameWork.unkF41, gGameWork.unkF42, gGameWork.unkF43, gGameWork.unkF44, gGameWork.unkF45, gGameWork.unkF46, gGameWork.unkF47, gGameWork.unkF48, gGameWork.unk2A4, gGameWork.unk2A8, 4, 6.0f);
        break;
    }
    (*arg1)->unk30->unk4D = sp8C * 0.5;
    if (arg0->unk90-- == 0) {
        arg0->unk90 = randInt(0x19) + 5;
        sp80 = randInt(2) % 2;
        a04S05DemoEmitterACreate(randInt(0xFA) - 0x55, -30.0f, sp80 * 0x5A - 0x154, 0.0f, randInt(0x28) / 10.0 + 3.0, (randInt(0xA) - 5) / 100.0);
    }
    if (arg0->unk92-- == 0) {
        idx = arg0->unk9D++;
        if (gObj106EmitterBSeq[idx].unk2 == 0) {
            idx = arg0->unk9D = 0;
        }
        a04S05DemoEmitterBCreate(D_80249880[D_8024996C[idx].unk0].x, D_80249880[D_8024996C[idx].unk0].y, D_80249880[D_8024996C[idx].unk0].z, D_80249880[D_8024996C[idx].unk0].z != D_80249880[0].z);
        arg0->unk92 = D_8024996C[idx].unk2;
    }
}
#undef gGameWork
#undef D_80249880
#undef gObj106EmitterBSeq
#undef D_8024996C
#undef obj106Main_Actor
#undef obj106Main_Global
#undef obj106Main_Pos
#undef obj106Main_Step
#undef obj106Main_StructObj
#undef obj106Main_StructSelf
#undef obj106Main_StructSub
#undef a04S05DemoEmitterACreate
#undef a04S05DemoEmitterBCreate
#define obj106Main_Actor obj106Main_Actor__obj107Main
#define obj106Main_Global obj106Main_Global__obj107Main
#define obj106Main_Pos obj106Main_Pos__obj107Main
#define obj106Main_Step obj106Main_Step__obj107Main
#define a04S05DemoEmitterACreate a04S05DemoEmitterACreate__obj107Main
#define a04S05DemoEmitterBCreate a04S05DemoEmitterBCreate__obj107Main
#undef obj106Main_Actor
#undef obj106Main_Global
#undef obj106Main_Pos
#undef obj106Main_Step
#undef a04S05DemoEmitterACreate
#undef a04S05DemoEmitterBCreate

#define a04S05DemoEmitterARun a04S05DemoEmitterARun__a04S05DemoEmitterAInit

extern void a04S05DemoEmitterARun();

typedef struct a04S05DemoEmitterAInit_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} a04S05DemoEmitterAInit_Arg0;
void a04S05DemoEmitterAInit(a04S05DemoEmitterAInit_Arg0 *arg0, s16 arg1)
{
  gobjSetPausable(arg0);
  arg0->unk3C = 0;
  
  gobjSetMidProc(arg0, (void *) a04S05DemoEmitterARun);
}
#undef a04S05DemoEmitterARun


struct a04S05DemoEmitterARun_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x44];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};
extern void gobjDestroy(void *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);

#define a04S05DemoEmitterARun_Struct a04S05DemoEmitterARun_Struct__a04S05DemoEmitterARun
struct a04S05DemoEmitterARun_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x44];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};
void a04S05DemoEmitterARun(struct a04S05DemoEmitterARun_Struct *arg0, s32 arg1) {
    s32 sp74;
    s32 remainder;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;

    sp74 = arg0->unk3C++;
    remainder = sp74 % 2;
    if (!remainder) {
        sp5C = randInt(0x32);
        sp60 = randInt(0x32);
        sp64 = randInt(0xC8);
        sp68 = randInt(0x64);
        sp6C = randInt(0xC8);
        fxSpawnParticle((f32) (((f64) (sp5C - 0x19) / 10.0) + (f64) arg0->unk90), arg0->unk94, (f32) (((f64) (sp60 - 0x19) / 10.0) + (f64) arg0->unk98), (f32) ((f64) (sp64 - 0x64) / 100.0), (f32) (((f64) sp68 / 100.0) + 3.0), (f32) ((f64) (sp6C - 0x64) / 100.0), -0.5f, 0xFF, 0x82, 0, 0xFF, 0, 0, 0xFF, -8, (f32) (((f64) randInt(0x32) / 1000.0) + 0.2), 0xD, 0);
        fxSpawnParticle(arg0->unk90, arg0->unk94 + 6.0f, arg0->unk98, arg0->unk40, arg0->unk44, arg0->unk48, (-0.699999988f), 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xA0, -4, 0.300000012f, 9, 0);
    }
    if (sp74 >= 8) {
        gobjDestroy(arg0);
    }
}
#undef a04S05DemoEmitterARun_Struct

#define a04S05DemoEmitterBRun a04S05DemoEmitterBRun__a04S05DemoEmitterBInit

extern void a04S05DemoEmitterBRun();

typedef struct a04S05DemoEmitterBInit_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} a04S05DemoEmitterBInit_Arg0;
void a04S05DemoEmitterBInit(a04S05DemoEmitterBInit_Arg0 *arg0, s16 arg1)
{
  gobjSetPausable(arg0);
  arg0->unk3C = 0;
  
  gobjSetMidProc(arg0, (void *) a04S05DemoEmitterBRun);
}
#undef a04S05DemoEmitterBRun

#define obj106Main_Actor obj106Main_Actor__a04S05DemoEmitterBRun
#define obj106Main_Global obj106Main_Global__a04S05DemoEmitterBRun
#define obj106Main_Pos obj106Main_Pos__a04S05DemoEmitterBRun
typedef struct obj106Main_Pos {
    u8 pad0[0x4];
    f32 unk4;
} obj106Main_Pos;
typedef struct obj106Main_Actor {
    u8 pad0[0x2C];
    obj106Main_Pos *unk2C;
} obj106Main_Actor;
typedef struct obj106Main_Global {
    u8 pad0[0xE0];
    obj106Main_Actor *unkE0;
    u8 padE4[0x2A4 - 0xE4];
    f32 unk2A4;
    f32 unk2A8;
    u8 pad2AC[0xF36 - 0x2AC];
    u8 unkF36;
    u8 unkF37;
    u8 unkF38;
    u8 unkF39;
    u8 unkF3A;
    u8 unkF3B;
    s8 unkF3C;
    s8 unkF3D;
    s8 unkF3E;
    u8 unkF3F;
    u8 unkF40;
    u8 unkF41;
    s8 unkF42;
    s8 unkF43;
    s8 unkF44;
    u8 unkF45;
    u8 unkF46;
    u8 unkF47;
    u8 unkF48;
} obj106Main_Global;


typedef struct a04S05DemoEmitterBRun_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x52];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 unk9C;
} a04S05DemoEmitterBRun_Struct;

typedef struct a04S05DemoEmitterBRun_G {
    u8 pad0[0x1D];
    u8 unk1D;
} a04S05DemoEmitterBRun_G;
extern void sndPlay(s32);
extern void playerDamageRequestAngle(s16, f32, f32, s16);
extern u16 D_80249988[];

void a04S05DemoEmitterBRun(a04S05DemoEmitterBRun_Struct *arg0, s32 arg1) {
    s32 i;
    s32 t;
    s32 b;

    t = arg0->unk3C++;
    if (doorIsPassing() != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (t % 2 == 0) {
        fxSpawnParticle(arg0->unk90, arg0->unk94 - 5.0f, arg0->unk98, (randInt(200) - 100) / 100.0, (randInt(100) - 50) / 100.0, arg0->unk9C == 0 ? 1 : -1, 0.2f, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x80, 0x8C, -4, randInt(20) / 1000.0 + 0.3, 0xB, 0);
    }
    if (t >= 0x1E) {
        if (t == 0x1E) {
            if (arg0->unk9C == 0) {
                sndPlay(0x302);
            } else {
                sndPlay(0x301);
            }
            for (i = 0; i != 6; i++) {
                fxSpawnParticle(arg0->unk90, arg0->unk94 - 5.0f, arg0->unk98, (randInt(400) - 200) / 100.0, (randInt(400) - 200) / 100.0, arg0->unk9C == 0 ? 1.2 : -1.2, 0.0f, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x80, 0xB4, -8, randInt(40) / 1000.0 + 0.16, 0xC, 0);
            }
        }
        if (t % 2 == 0) {
            fxSpawnParticle(arg0->unk90, arg0->unk94, arg0->unk98, (randInt(300) - 150) / 100.0, (randInt(200) - 100) / 100.0, arg0->unk9C == 0 ? 7 : -7, 0.0f, 0xFF, 0xFF, 0xFF, 0x40, 0x40, 0x80, 0xC8, -8, randInt(20) / 100.0 + 0.32, 0xB, 0);
        }
    }
    if (t >= 0x24 && t < 0x3D) {
        if (arg0->unk90 - 9.0 <= gGameWork.unkE0->unk2C->unk4 && gGameWork.unkE0->unk2C->unk4 <= arg0->unk90 + 9.0) {
            b = D_80249988[((a04S05DemoEmitterBRun_G *)&gGameWork)->unk1D];
            playerDamageRequestAngle(arg0->unk9C == 0 ? 0 : 0x1000, 0.3f, 0.8f, b);
        }
    }
    if (t >= 0x3C) {
        gobjDestroy(arg0);
    }
}
#undef obj106Main_Actor
#undef obj106Main_Global
#undef obj106Main_Pos

typedef struct a04S05DemoEmitterBCreate_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} a04S05DemoEmitterBCreate_Struct;
void *objCreate(s32, a04S05DemoEmitterBCreate_Struct, s32); /* extern */
extern s32 D_801BBC2C;

extern a04S05DemoEmitterBCreate_Struct D_802496DC;

void *a04S05DemoEmitterACreate(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    void *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_802496DC, 3);
    if (temp_v0 != NULL) {
        ((f32 *)temp_v0)[0x90 / 4] = arg0;
        ((f32 *)temp_v0)[0x94 / 4] = arg1;
        ((f32 *)temp_v0)[0x98 / 4] = arg2;
        ((f32 *)temp_v0)[0x40 / 4] = arg3;
        ((f32 *)temp_v0)[0x44 / 4] = arg4;
        ((f32 *)temp_v0)[0x48 / 4] = arg5;
        return temp_v0;
    }
    return NULL;
}



extern a04S05DemoEmitterBCreate_Struct D_802496F0;

void *a04S05DemoEmitterBCreate(f32 arg0, f32 arg1, f32 arg2, u8 arg3) {
    void *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_802496F0, 3);
    if (temp_v0 != NULL) {
        ((f32 *)temp_v0)[0x90 / 4] = arg0;
        ((f32 *)temp_v0)[0x94 / 4] = arg1;
        ((f32 *)temp_v0)[0x98 / 4] = arg2;
        ((u8 *)temp_v0)[0x9C] = arg3;
        return temp_v0;
    }
    return NULL;
}

