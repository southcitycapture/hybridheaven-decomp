#include "common.h"

extern void gobjSetMidProc(void *, void *);

extern s32 objStructStart(s32, void *);
extern u8 objCommonDestruct[];
#define obj048Main obj048Main__decl
extern u8 obj048Main[];

void func_802408F0(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj048Main);
    }
}

#undef obj048Main
#define gGameWork gGameWork__obj048Main
#define dobjCreate dobjCreate__obj048Main
#define gobjCollectDobjs gobjCollectDobjs__obj048Main
#define dobjFlagsToDisplayList dobjFlagsToDisplayList__obj048Main
#define objSetDobjKindModel objSetDobjKindModel__obj048Main
#define evtFlagTest evtFlagTest__obj048Main
#define obj048WaitPlayer obj048WaitPlayer__obj048Main
#define obj058Actor30Message3 obj058Actor30Message3__obj048Main
#define obj058Actor30Message7 obj058Actor30Message7__obj048Main
#define obj063Actor30Message3 obj063Actor30Message3__obj048Main
#define F30_7 obj048Main_ctxdummy
#define F54_342 obj058Actor30Message3_ctxdummy
#define F54_351 obj058Actor30Message3
#define F5C_423 obj058Actor30Message7_ctxdummy
#define F5C_433 obj058Actor30Message7
#define F3C_585 obj063Actor30Message3_ctxdummy
#define F3C_603 obj063Actor30Message3
extern u8 gGameWork[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern s32 evtFlagTest(s32);
extern u8 obj058Actor30Message3[];
extern void obj058Actor30Message7(void *, s32);
extern void obj063Actor30Message3(void *, s32);


typedef struct obj048Main_StructSub {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C, unk4D, unk4E, unk4F;
} obj048Main_StructSub;
typedef struct obj048Main_StructNode {
    u8 pad0[0x30];
    obj048Main_StructSub *unk30;
} obj048Main_StructNode;

typedef struct obj048Main_Vec { s32 w[4]; } obj048Main_Vec;
extern obj048Main_Vec B_80164F40;
extern void obj048WaitPlayer();

void obj048Main(void *arg0, obj048Main_StructNode **arg1) {
    obj048Main_Vec sp28 = B_80164F40;

    sp28.w[1] = 0x80000C00;
    dobjCreate(arg0, &sp28);
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x286, 0);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
    arg1[0]->unk30->unk20 = 1.0f;
    arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk4 = 50.0f;
    arg1[0]->unk30->unk8 = 5.0f;
    arg1[0]->unk30->unkC = 444.0f;
    arg1[0]->unk30->unk12 = 0;
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk4C = gGameWork[0xF32];
    arg1[0]->unk30->unk4D = gGameWork[0xF33];
    arg1[0]->unk30->unk4E = gGameWork[0xF34];
    arg1[0]->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0x286, 1);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1[1]);
    arg1[1]->unk30->unk20 = 1.0f;
    arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
    arg1[1]->unk30->unk4 = 50.0f;
    arg1[1]->unk30->unk8 = 5.0f;
    arg1[1]->unk30->unkC = 444.0f;
    arg1[1]->unk30->unk12 = 0;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4C = gGameWork[0xF32];
    arg1[1]->unk30->unk4D = gGameWork[0xF33];
    arg1[1]->unk30->unk4E = gGameWork[0xF34];
    arg1[1]->unk30->unk4F = gGameWork[0xF35];
    if (evtFlagTest(0x6F)) {
        arg1[0]->unk30->unk12 = -0x800;
        arg1[1]->unk30->unk12 = 0x800;
    }
    gobjSetMidProc(arg0, obj048WaitPlayer);
}
#undef F30_7
#undef F54_342
#undef F54_351
#undef F5C_423
#undef F5C_433
#undef F3C_585
#undef F3C_603
#undef gGameWork
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjFlagsToDisplayList
#undef objSetDobjKindModel
#undef evtFlagTest
#undef obj048WaitPlayer
#undef obj058Actor30Message3
#undef obj058Actor30Message7
#undef obj063Actor30Message3
#define obj048Main obj048Main__decl

/* Readonly diagnostics, formerly D_802581F0.s. */
const u8 D_802581F0[0x4] =
    ".c\000";

extern u8 gGameWork[];
extern s32 D_801BBCD0;

struct obj048ShortIntro_StructArg;
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C3D20(f32, f32, f32);
void obj048ShortIntro(struct obj048ShortIntro_StructArg *arg0, s32 arg1);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 evtFlagTest(s32);

extern u8 D_80258050[];
extern u8 D_8025808C[];
#define obj048CamIntro obj048CamIntro__decl165
extern u8 obj048CamIntro[];
typedef struct obj048WaitPlayer_Struct { u8 pad0[4]; f32 unk4; u8 pad1[4]; f32 unkC; u8 pad2[2]; u16 unk12; } obj048WaitPlayer_Struct;
typedef struct obj048WaitPlayer_Node { u8 pad0[0x2C]; obj048WaitPlayer_Struct *unk2C; } obj048WaitPlayer_Node;
typedef struct obj048WaitPlayer_Inner { u8 pad0[0x40]; f32 unk40; u8 pad1[4]; f32 unk48; } obj048WaitPlayer_Inner;
typedef struct obj048WaitPlayer_Outer { u8 pad0[0xDC]; obj048WaitPlayer_Inner *unkDC; } obj048WaitPlayer_Outer;
typedef struct obj048WaitPlayer_Struct2 { u8 pad0[0x3C]; u16 unk3C; u8 pad3E[0x5E]; s16 unk9C; } obj048WaitPlayer_Struct2;
#define F80240C00_N (*(obj048WaitPlayer_Node **)&D_801BBCD0)->unk2C

void obj048WaitPlayer(obj048WaitPlayer_Struct2 *arg0, s32 arg1) {
    if (func_801C3D20(50.0f, 455.0f, 8.0f) != 0) {
        (*(obj048WaitPlayer_Outer *)&gGameWork).unkDC->unk40 = 0.0f;
        (*(obj048WaitPlayer_Outer *)&gGameWork).unkDC->unk48 = 0.0f;
        func_801C3B2C(2);
        func_801C3B10(1);
        if (evtFlagTest(0x6F) != 0) {
            camera_changeEX(D_80258050, 0xED, arg0, 0, 1, 0.0f, 45.2999992f, 17.6000004f, 465.600006f, 0.0f, 50.2999992f, 16.2000008f, 450.0f, 0.0f, 35.0f, -1, -1);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj048ShortIntro);
        } else {
            camera_changeEX(D_8025808C, 0xF6, arg0, 0, 1, 0.0f, 21.0f, 17.7000008f, 523.799988f, 0.0f, 48.5f, 16.5f, 458.100006f, 0.0f, 35.0f, -1, -1);
            F80240C00_N->unk12 = mathAtan2Tbl13(50.0f - F80240C00_N->unk4, 444.0f - F80240C00_N->unkC);
            arg0->unk3C = 0;
            arg0->unk9C = 0;
            gobjSetMidProc(arg0, obj048CamIntro);
        }
    }
}
#undef obj048CamIntro

#define D_801C3B5C D_801C3B5C__obj048CamIntro
#define D_802580C8 D_802580C8__obj048CamIntro
#define D_80258104 D_80258104__obj048CamIntro
#define mathSinTbl13 mathSinTbl13__obj048CamIntro
#define mathCosTbl13 mathCosTbl13__obj048CamIntro
#define sndPlay sndPlay__obj048CamIntro
#define func_801C2F0C func_801C2F0C__obj048CamIntro
#define func_801C2FF8 func_801C2FF8__obj048CamIntro
#define obj048StartMessage obj048StartMessage__obj048CamIntro
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj048CamIntro
extern void sndPlay(s32);
extern s32 func_801C2F0C(u16, void *);
void obj048StartMessage(void * volatile arg0, s32 volatile arg1);

#undef obj058Actor30Message6_StructGlobal

typedef struct obj048CamIntro_Loc {
    union { f32 f; s16 s; } a;
    union { f32 f; s32 i; } b;
    f32 c;
    s16 d;
    s16 pad;
    s32 e;
    f32 f;
    s16 g;
    s16 h;
    s32 i;
} obj048CamIntro_Loc;
typedef struct obj048CamIntro_In { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj048CamIntro_In;
typedef struct obj048CamIntro_Nd { u8 pad0[0x2C]; obj048CamIntro_In *unk2C; } obj048CamIntro_Nd;
typedef struct obj048CamIntro_Nd2 { u8 pad0[0x30]; obj048CamIntro_In *unk30; } obj048CamIntro_Nd2;
typedef struct obj048CamIntro_Arg { u8 pad0[0x3C]; u16 unk3C; } obj048CamIntro_Arg;
extern s32 func_801C2FF8();
extern s32 D_801C3B5C(void);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern u8 D_802580C8[];
extern u8 D_80258104[];

void obj048CamIntro(obj048CamIntro_Arg *arg0, obj048CamIntro_Nd2 **arg1) {
    obj048CamIntro_Loc l;
    s32 t;

    if (func_801C2FF8() != 0) {
        t = arg0->unk3C++;
        if (t >= 0x16) {
            if (t == 0x16) {
                l.a.f = ((obj048CamIntro_Nd *)D_801BBCD0)->unk2C->unk4 - mathSinTbl13(((obj048CamIntro_Nd *)D_801BBCD0)->unk2C->unk12) * 8.0f;
                l.b.f = ((obj048CamIntro_Nd *)D_801BBCD0)->unk2C->unkC - mathCosTbl13(((obj048CamIntro_Nd *)D_801BBCD0)->unk2C->unk12) * 8.0f;
                l.d = 0x1102;
                l.e = 0x01680003;
                l.g = 0x1000;
                l.h = 0;
                l.c = 0.150000006f;
                l.f = 1.0f;
                func_801C2F0C(2, (s16 *)&l);
            }
            if (D_801C3B5C() == 4) {
                l.a.s = 0;
                l.b.i = 0x01680041;
                l.d = 0x14;
                l.c = 1.0f;
                func_801C2F0C(3, (s16 *)&l);
            }
        }
        if (t >= 0xF) {
            if (t == 0xF) {
                sndPlay(0x14B);
            }
            arg1[0]->unk30->unk12 -= 0x16;
            arg1[1]->unk30->unk12 += 0x16;
            if (45.0 == (f64)t) {
                camera_changeEX(D_802580C8, 0x135, arg0, 0, 1, 0.0f, 45.2999992f, 30.0f, 465.600006f, 0.0f, 50.2999992f, 28.5f, 450.0f, 0.0f, 35.0f, -1, -1);
            }
            if (46.0 == (f64)t) {
                camera_changeEX(D_80258104, 0x13B, arg0, 0, 2, 0.187878788f, 45.2999992f, 17.6000004f, 465.600006f, 0.186363637f, 50.2999992f, 16.2000008f, 450.0f, 0.0f, 35.0f, -1, -1);
            }
            if (t >= 0x69) {
                arg0->unk3C = 0;
                gobjSetMidProc(arg0, obj048StartMessage);
            }
        }
    }
}
#undef D_801C3B5C
#undef D_802580C8
#undef D_80258104
#undef mathSinTbl13
#undef mathCosTbl13
#undef sndPlay
#undef func_801C2F0C
#undef func_801C2FF8
#undef obj048StartMessage
#undef obj058Actor30Message6_StructGlobal


extern void msgStart(void *);
extern u8 D_80252014[];
#define obj048MessageEnd obj048MessageEnd__decl315
extern void obj048MessageEnd(s32, s32);
extern u8 D_80258140[];

void obj048StartMessage(void * arg0, s32 arg1) {
    if (camera_changeEX(D_80258140, 0x14F, arg0, 0, 2,
        0.187878788f, 45.2999992f, 17.6000004f, 465.600006f,
        0.186363637f, 50.2999992f, 16.2000008f, 450.0f, 0.0f, 35.0f,
        -1, -1) == 0) {
        msgStart(D_80252014);
        gobjSetMidProc(arg0, (void *)obj048MessageEnd);
    }
}
#undef obj048MessageEnd

#define D_8025817C D_8025817C__obj048MessageEnd
#define msgIsDone msgIsDone__obj048MessageEnd
#define evtFlagSet evtFlagSet__obj048MessageEnd
#define func_801C3044 func_801C3044__obj048MessageEnd
#define obj048CamReturn obj048CamReturn__obj048MessageEnd
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj048MessageEnd
extern s32 msgIsDone();
extern void evtFlagSet(s32);
extern s32 func_801C3044();

#undef obj058Actor30Message6_StructGlobal
extern void obj048CamReturn();
extern u8 D_8025817C[];

void obj048MessageEnd(s32 arg0, s32 arg1) {
    if ((func_801C3044() == 0) && (msgIsDone() != 0)) {
        camera_changeEX(D_8025817C, 0x15F, (void *)arg0, 2, 1, 0.0f, 45.2999992f, 17.6000004f, 465.600006f, 0.0f, 50.2999992f, 16.2000008f, 450.0f, 0.0f, 35.0f, -1, -1);
        evtFlagSet(0x6F);
        gobjSetMidProc((void *)arg0, (void *)obj048CamReturn);
    }
}
#undef D_8025817C
#undef msgIsDone
#undef evtFlagSet
#undef func_801C3044
#undef obj048CamReturn
#undef obj058Actor30Message6_StructGlobal

#define obj048WaitPlayer obj048WaitPlayer__obj048CamReturn

typedef struct obj048CamReturn_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj048CamReturn_StructB;
typedef struct obj048CamReturn_StructA {
    u8 pad[0x2C];
    obj048CamReturn_StructB *p;
} obj048CamReturn_StructA;

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 func_801C3DC8(s32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void obj048WaitPlayer(void *, s32);
#define PLAYER ((obj048CamReturn_StructA *)D_801BBCD0)
extern u8 D_802581B8[];

#undef PLAYER
#undef obj048WaitPlayer
#define func_801C2F0C func_801C2F0C__obj048CamReturn_24b5a237
#define obj048WaitPlayer obj048WaitPlayer__obj048CamReturn_24b5a237
#define obj048CamReturn_StructA obj048CamReturn_StructA__obj048CamReturn_24b5a237
#define obj048CamReturn_StructB obj048CamReturn_StructB__obj048CamReturn_24b5a237
#define PLAYER ((obj048CamReturn_StructA *)D_801BBCD0)
extern s32 func_801C2F0C(u16, void *);
extern void obj048WaitPlayer();


typedef struct obj048CamReturn_StructB {
    u8 pad0[4];
    f32 f4, f8, fC;
    u8 pad10[2];
    s16 s12;
    u8 pad14[0x1C];
    f32 f30, f34, f38, f3C, f40, f44;
} obj048CamReturn_StructB;
typedef struct obj048CamReturn_StructA {
    u8 pad[0x2C];
    obj048CamReturn_StructB *p;
} obj048CamReturn_StructA;
#define PLAYER ((obj048CamReturn_StructA *)D_801BBCD0)

void obj048CamReturn(s32 arg0, s32 arg1) {
    s32 hit;
    f32 sp50;

    sp50 = mathSinTbl13(PLAYER->p->s12);
    hit = func_801C3DC8(arg0, (f32)((f64)PLAYER->p->f4 - (f64)sp50 * 40.0), PLAYER->p->f8 + 20.0f,
                      (f32)((f64)PLAYER->p->fC - (f64)mathCosTbl13(PLAYER->p->s12) * 40.0),
                      PLAYER->p->f4, PLAYER->p->f8 + 17.0f, PLAYER->p->fC, 0.200000003f, 35.0f);
    if (hit == 0) {
        camera_changeEX(D_802581B8, 0x171, (void *)arg0, 2, 1, 0.0f, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f30, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f34, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f38, 0.0f, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f3C, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f40, (*(obj048CamReturn_StructA **)((u8 *)&D_801BBCD0 + 8))->p->f44, 0.0f, 35.0f, -1, -1);
        func_801C2F0C(1, 0);
        gobjSetMidProc((void *)arg0, (void *)obj048WaitPlayer);
    }
}
#undef PLAYER
#undef func_801C2F0C
#undef obj048WaitPlayer
#undef obj048CamReturn_StructA
#undef obj048CamReturn_StructB
#define PLAYER ((obj048CamReturn_StructA *)D_801BBCD0)
#define obj048WaitPlayer obj048WaitPlayer__obj048CamReturn
#undef obj048WaitPlayer

#define gGameWork gGameWork__obj048ShortIntro
#define func_801C2F0C func_801C2F0C__obj048ShortIntro
typedef struct obj058WaitPlayer_StructInner {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad1[4];
    f32 unk48;
} obj058WaitPlayer_StructInner;
typedef struct obj058WaitPlayer_StructOuter {
    u8 pad0[0xDC];
    obj058WaitPlayer_StructInner *unkDC;
} obj058WaitPlayer_StructOuter;
extern obj058WaitPlayer_StructOuter gGameWork;
extern void func_801C2F0C(s32, s16 *);


typedef struct obj048ShortIntro_StructInner {
    u8 pad0[0xC];
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} obj048ShortIntro_StructInner;

typedef struct obj048ShortIntro_StructNode {
    u8 pad0[0x2C];
    obj048ShortIntro_StructInner *unk2C;
} obj048ShortIntro_StructNode;

typedef struct obj048ShortIntro_StructArg {
    u8 pad0[0x3C];
    u16 unk3C;
} obj048ShortIntro_StructArg;

typedef struct obj048ShortIntro_StructLoc {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad2[0x12];
} obj048ShortIntro_StructLoc;

void obj048ShortIntro(obj048ShortIntro_StructArg *arg0, s32 arg1) {
extern void func_801C2F0C();
    obj048ShortIntro_StructLoc loc;
    u16 var_v1;
    obj048ShortIntro_StructInner *inner;

    var_v1 = arg0->unk3C;
    if (var_v1 == 0) {
        (*(obj048ShortIntro_StructNode **)((u8 *) &gGameWork + 0xE0))->unk2C->unk12 = 0x1000;
        inner = (*(obj048ShortIntro_StructNode **)((u8 *) &gGameWork + 0xE0))->unk2C;
        inner->unkC = inner->unkC + 10.0f;
        var_v1 = arg0->unk3C;
    }
    if ((s32) arg0->unk3C++ >= 0x15) {
        loc.unk0 = 0;
        loc.unk4 = 0x01680041;
        loc.unkC = 0xA;
        loc.unk8 = 1.0f;
        func_801C2F0C(3, &loc.unk0, arg0);
        msgStart(D_80252014);
        gobjSetMidProc(arg0, (void *) obj048MessageEnd);
    }
}
#undef gGameWork
#undef func_801C2F0C

