#include "common.h"
extern u8 D_8008EF70[];
typedef struct func_8001B204_Ent {
    u8 f0;
    u8 f1;
    s16 s2;
    s16 s4;
    u16 s6;
    u8 b8;
    u8 pad[0x111];
} func_8001B204_Ent;
extern func_8001B204_Ent D_8008EF70__e[];
#define ENT D_8008EF70__e
extern void gobjSetMidProc(s32, void (*)(void));
extern void dobjCreate(s32, void *);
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
u8 fontIndexRowA1(u8 arg0);
u8 fontIndexRowA2(u8 arg0);
u8 fontIndexRowA3(u8 arg0);
u8 fontIndexRowA4(u8 arg0);
u8 fontIndexRowA5(u8 arg0);


typedef struct msgLinesInitCam_StructA { u16 b[5]; } msgLinesInitCam_StructA;
typedef struct msgLinesInitCam_StructB { u8 b[8]; } msgLinesInitCam_StructB;
typedef struct msgLinesInitCam_StructC { s32 w[8]; } msgLinesInitCam_StructC;
typedef struct msgLinesInitCam_StructObj {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[9];
    struct msgLinesInitCam_StructOut *unk2C;
} msgLinesInitCam_StructObj;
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

extern msgLinesInitCam_StructA D_80044514;
extern msgLinesInitCam_StructB D_80044520;
extern msgLinesInitCam_StructC D_80044528;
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
typedef struct msgLinesInitCam_Blk700 { u8 d[0x700]; } msgLinesInitCam_Blk700;
typedef struct msgLinesInitCam_BlkE00 { u8 d[0xE00]; } msgLinesInitCam_BlkE00;
extern msgLinesInitCam_Blk700 D_800F51C0[];
extern msgLinesInitCam_BlkE00 D_800FB3C0[];
#define B700 D_800F51C0
#define BE00 D_800FB3C0
extern s64 D_801077C0[];
extern s32 D_80116E80(u16);
extern s32 gobjCollectDobjs(void *);

void msgLinesInitCam(s32 arg0, msgLinesInitCam_StructObj **arg1) {
    s32 i;
    msgLinesInitCam_StructA sp70;
    msgLinesInitCam_StructB sp68;
    msgLinesInitCam_StructC sp48;

    sp70 = D_80044514;
    sp68 = D_80044520;
    sp48 = D_80044528;
    D_80116E80(8);
    for (i = 0; i < 0x1C; i++) {
        ENT[i].f0 = 0;
        ENT[i].f1 = 0;
        ENT[i].s2 = 0;
        ENT[i].s4 = 0;
        ENT[i].s6 = 0;
        *(msgLinesInitCam_StructA *)((u8 *)&ENT[i] + 8) = sp70;
        *(msgLinesInitCam_StructB *)((u8 *)&ENT[i] + 0x12) = sp68;
        dobjCreate(arg0, (void *)sp48.w[i >> 2]);
    }
    gobjCollectDobjs(arg0);
    for (i = 0; i != 0x1C; i++) {
        arg1[i]->unk22 = 0;
        arg1[i]->unk2C->s0 = 0;
        arg1[i]->unk2C->s2 = 0;
        arg1[i]->unk2C->b4 = 0;
        arg1[i]->unk2C->s6 = 0;
        arg1[i]->unk2C->s8 = 0;
        arg1[i]->unk2C->bA = 0;
        arg1[i]->unk2C->bB = i & 1;
        arg1[i]->unk2C->p0C = &B700[i >> 1];
        arg1[i]->unk2C->p10 = &BE00[i >> 1];
        arg1[i]->unk2C->p14 = (u8 *)&ENT[i] + 8;
        arg1[i]->unk2C->p18 = (u8 *)&ENT[i] + 0x12;
    }
    D_801077C0[0] = 0;
    D_801077C0[1] = 0;
    D_801077C0[2] = 0;
    D_801077C0[3] = 0;
    gobjSetMidProc(arg0, (void (*)(void))msgLinesUpdate);
}
