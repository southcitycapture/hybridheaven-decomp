#include "common.h"
typedef struct msgLinesInitCam_Blk700 { u8 d[0x700]; } msgLinesInitCam_Blk700;
extern msgLinesInitCam_Blk700 gMsgLineTex[];
typedef struct msgLinesInitCam_BlkE00 { u8 d[0xE00]; } msgLinesInitCam_BlkE00;
extern msgLinesInitCam_BlkE00 D_800FB3C0[];
extern s64 D_801077C0[];
extern u8 D_8008EF70[];
typedef struct msgLinesInitCam_StructA { u16 b[5]; } msgLinesInitCam_StructA;
typedef struct msgLinesInitCam_StructB { u8 b[8]; } msgLinesInitCam_StructB;
typedef struct msgLinesInitCam_StructEnt {
    u8 a;
    u8 b;
    s16 c;
    s16 d;
    s16 e;
    msgLinesInitCam_StructA f;
    msgLinesInitCam_StructB g;
    u8 pad[0x100];
} msgLinesInitCam_StructEnt;
#define E8 ((msgLinesInitCam_StructEnt *)D_8008EF70)
extern void gobjSetMidProc(s32, void (*)(void));
extern void dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
typedef struct msgLinesInitCam_StructOut {
    s16 s0;
    s16 s2;
    u8 b4;
    u8 pad5;
    s16 s6;
    s16 s8;
    u8 bA;
    u8 bB;
    void *p0C;
    void *p10;
    void *p14;
    void *p18;
} msgLinesInitCam_StructOut;
typedef struct msgLinesInitCam_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    struct msgLinesInitCam_StructOut *unk2C;
} msgLinesInitCam_StructObj;
typedef struct msgLinesUpdate_StructSub {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 pad;
    s16 unk6;
    u16 unk8;
    u8 unkA;
} msgLinesUpdate_StructSub;
typedef struct msgLinesUpdate_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    msgLinesUpdate_StructSub *unk2C;
} msgLinesUpdate_Struct;
void msgLinesUpdate(s32 arg0, msgLinesUpdate_Struct **arg1);


typedef struct msgLinesInit_StructTen {
    u16 values[5];
} msgLinesInit_StructTen;
extern msgLinesInit_StructTen D_800444E0;
typedef struct msgLinesInit_StructHalfwords {
    u16 values[4];
} msgLinesInit_StructHalfwords;
extern msgLinesInit_StructHalfwords D_800444EC;
typedef struct msgLinesInit_StructPointers {
    void *values[8];
} msgLinesInit_StructPointers;
extern msgLinesInit_StructPointers D_800444F4;
extern u8 D_8004444C[];
extern s32 mainIsHiRes(void);

void msgLinesInit(s32 arg0, msgLinesInitCam_StructObj **arg1)
{
    s32 i;
    msgLinesInit_StructTen a;
    msgLinesInit_StructHalfwords b;
    msgLinesInit_StructPointers c;

    a = D_800444E0;
    b = D_800444EC;
    c = D_800444F4;
    for (i = 0; i < 28; i++) {
        E8[i].a = 0;
        E8[i].b = 0;
        E8[i].c = 0;
        E8[i].d = 0;
        E8[i].e = 0;
        *(msgLinesInit_StructTen *)&E8[i].f = a;
        *(msgLinesInit_StructHalfwords *)&E8[i].g = b;
        dobjCreate(arg0, c.values[i >> 2]);
    }
    dobjCreate(arg0, D_8004444C);
    gobjCollectDobjs(arg0);
    for (i = 0; i != 28; i++) {
        arg1[i]->unk22 = 0;
        arg1[i]->unk2C->s0 = 0;
        arg1[i]->unk2C->s2 = 0;
        arg1[i]->unk2C->b4 = 0;
        arg1[i]->unk2C->s6 = 0;
        arg1[i]->unk2C->s8 = 0;
        arg1[i]->unk2C->bA = 0;
        arg1[i]->unk2C->bB = i & 1;
        arg1[i]->unk2C->p0C = &gMsgLineTex[i >> 1];
        arg1[i]->unk2C->p10 = &D_800FB3C0[i >> 1];
        arg1[i]->unk2C->p14 = &E8[i].f;
        arg1[i]->unk2C->p18 = &E8[i].g;
    }
    arg1[i]->unk22 = 1;
    if (mainIsHiRes() != 0) {
        arg1[i]->unk2C->s0 = 0x20;
        arg1[i]->unk2C->s2 = 0x10;
        *(s16 *)&arg1[i]->unk2C->b4 = 0x260;
        arg1[i]->unk2C->s6 = 0x1D0;
    } else {
        arg1[i]->unk2C->s0 = 0x10;
        arg1[i]->unk2C->s2 = 8;
        *(s16 *)&arg1[i]->unk2C->b4 = 0x130;
        arg1[i]->unk2C->s6 = 0xE8;
    }
    D_801077C0[0] = 0;
    D_801077C0[1] = 0;
    D_801077C0[2] = 0;
    D_801077C0[3] = 0;
    gobjSetMidProc(arg0, (void (*)(void))msgLinesUpdate);
}
