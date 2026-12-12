#include "common.h"


extern void motionResetBlend();
extern void gobjSetMidProc(void *a0, void *a1);
extern void func_8024092C();

typedef struct func_802408F0_Struct {
    u8 pad[0x5C];
    void *unk5C;
} func_802408F0_Struct;

void func_802408F0(func_802408F0_Struct *arg0, s32 arg1) {
    void *temp = arg0->unk5C;

    motionResetBlend(arg1, temp, arg1);
    gobjSetMidProc(arg0, func_8024092C);
}

/* Original EUC-JP diagnostic strings and alignment bytes. */
static const u8 hh_strings_80248F90[] = {
    0xBB, 0xC8, 0xA4, 0xA8, 0xA4, 0xDE, 0xA4, 0xBB, 0xA4, 0xF3, 0x0A, 0x00,
};
#define gCpuKindMotionTable gCpuKindMotionTable__func_8024092C
#define D_80249500 D_80249500__func_8024092C
#define motionGetLength motionGetLength__func_8024092C
#define randInt randInt__func_8024092C
#define humanoidSetBodyMotion humanoidSetBodyMotion__func_8024092C
#define func_80240BD4 func_80240BD4__func_8024092C
#define func_80240DA4 func_80240DA4__func_8024092C
#define func_80240DA4_SB func_80240DA4_SB__func_8024092C
#define func_80240DA4_SC func_80240DA4_SC__func_8024092C
#define func_80240DA4_SH func_80240DA4_SH__func_8024092C
typedef struct func_80240DA4_SB { u8 pad[0x4]; f32 f4; f32 f8; f32 fC; u8 pad2[2]; s16 s12; } func_80240DA4_SB;
typedef struct func_80240DA4_SH { u8 pad[0x2C]; func_80240DA4_SB *p2C; } func_80240DA4_SH;
typedef struct func_80240DA4_SC { u8 pad[0x24]; func_80240DA4_SH *p24; } func_80240DA4_SC;
void func_80240DA4(func_80240DA4_SC *arg0, s32 arg1, f32 arg2, s32 arg3);


typedef struct func_8024092C_StructA {
    u8 pad[0x36];
    u16 id;
} func_8024092C_StructA;
typedef struct func_8024092C_StructB {
    s32 value;
    s16 x, y;
    f32 f;
} func_8024092C_StructB;
typedef struct func_8024092C_StructC {
    s32 value;
    f32 f;
    s32 unused;
    s32 param;
} func_8024092C_StructC;
extern s32 randInt(s32);
extern u32 motionGetLength(func_8024092C_StructB *);
extern void func_80240BD4(void *, s32);
extern u16 D_80249500;
extern func_8024092C_StructC gCpuKindMotionTable[];

#undef gCpuKindMotionTable
#undef D_80249500
#undef motionGetLength
#undef randInt
#undef humanoidSetBodyMotion
#undef func_80240BD4
#undef func_80240DA4
#undef func_80240DA4_SB
#undef func_80240DA4_SC
#undef func_80240DA4_SH
#define gCpuKindMotionTable gCpuKindMotionTable__func_8024092C_8fb45857
#define D_80249500 D_80249500__func_8024092C_8fb45857
#define motionGetLength motionGetLength__func_8024092C_8fb45857
#define randInt randInt__func_8024092C_8fb45857
#define humanoidSetBodyMotion humanoidSetBodyMotion__func_8024092C_8fb45857
#define func_802408F0_Struct func_802408F0_Struct__func_8024092C_8fb45857
#define func_8024092C_StructA func_8024092C_StructA__func_8024092C_8fb45857
#define func_8024092C_StructB func_8024092C_StructB__func_8024092C_8fb45857
#define func_8024092C_StructC func_8024092C_StructC__func_8024092C_8fb45857
#define func_80240BD4 func_80240BD4__func_8024092C_8fb45857
#define func_80240DA4 func_80240DA4__func_8024092C_8fb45857
#define func_80240DA4_SB func_80240DA4_SB__func_8024092C_8fb45857
#define func_80240DA4_SC func_80240DA4_SC__func_8024092C_8fb45857
#define func_80240DA4_SH func_80240DA4_SH__func_8024092C_8fb45857
extern u8 gCpuKindMotionTable[];
extern u16 D_80249500;
typedef struct func_802408F0_Struct {
    u8 pad[0x5C];
    void *unk5C;
} func_802408F0_Struct;
void func_80240BD4(func_802408F0_Struct *arg0, s32 arg1);
typedef struct func_80240DA4_SB { u8 pad[0x4]; f32 f4; f32 f8; f32 fC; u8 pad2[2]; s16 s12; } func_80240DA4_SB;
typedef struct func_80240DA4_SH { u8 pad[0x2C]; func_80240DA4_SB *p2C; } func_80240DA4_SH;
typedef struct func_80240DA4_SC { u8 pad[0x24]; func_80240DA4_SH *p24; } func_80240DA4_SC;
void func_80240DA4(func_80240DA4_SC *arg0, s32 arg1, f32 arg2, s32 arg3);


typedef struct func_8024092C_StructA {
    u8 pad[0x36];
    u16 id;
} func_8024092C_StructA;
typedef struct func_8024092C_StructB {
    s32 value;
    s16 x, y;
    f32 f;
} func_8024092C_StructB;
typedef struct func_8024092C_StructC {
    s32 value;
    f32 f;
    s32 pad8;
    s32 param;
} func_8024092C_StructC;
extern s32 randInt(s32);
extern void humanoidSetBodyMotion(s32, func_8024092C_StructB);
extern u32 motionGetLength(func_8024092C_StructB *);

void func_8024092C(func_8024092C_StructA *arg0, s32 arg1)
{
    u32 time;
    func_8024092C_StructB local;
    func_8024092C_StructC *entry;
    u16 n;
    s32 id;

    n = randInt(2);
    id = arg0->id;
    switch (id) {
    case 0x29:
    case 0x2B:
        D_80249500 = n;
        break;
    case 0x11B:
    case 0x11C:
        D_80249500 = n + 2;
        break;
    case 0x31:
        D_80249500 = n + 4;
        break;
    case 0x32:
        D_80249500 = n + 6;
        break;
    case 0x2E:
        D_80249500 = n + 8;
        break;
    case 0x148:
        D_80249500 = 10;
        break;
    case 0xF4:
        D_80249500 = 11;
        break;
    case 0xF5:
        D_80249500 = 12;
        break;
    case 0xF6:
        D_80249500 = 13;
        break;
    case 0x59:
        D_80249500 = 14;
        break;
    case 0xF0:
    case 0xF9:
    case 0xFA:
        D_80249500 = n + 15;
        break;
    case 0x55:
    case 0x5D:
    case 0xF1:
    case 0x11A:
    case 0x11E:
    case 0x149:
        D_80249500 = n + 17;
        break;
    case 0x57:
    case 0x58:
    case 0x4057:
        D_80249500 = n + 18;
        break;
    default:
        D_80249500 = n + 19;
        break;
    }

    entry = &((func_8024092C_StructC *) gCpuKindMotionTable)[D_80249500];
    local.value = entry->value;
    local.f = entry->f;
    local.y = 0;
    local.x = 0;
    humanoidSetBodyMotion(arg1, local);
    time = motionGetLength(&local);
    func_80240DA4((func_80240DA4_SC *) arg0, entry->param, time / 10.0, 10);
    gobjSetMidProc(arg0, func_80240BD4);
}
#undef gCpuKindMotionTable
#undef D_80249500
#undef motionGetLength
#undef randInt
#undef humanoidSetBodyMotion
#undef func_802408F0_Struct
#undef func_8024092C_StructA
#undef func_8024092C_StructB
#undef func_8024092C_StructC
#undef func_80240BD4
#undef func_80240DA4
#undef func_80240DA4_SB
#undef func_80240DA4_SC
#undef func_80240DA4_SH
#define gCpuKindMotionTable gCpuKindMotionTable__func_8024092C
#define D_80249500 D_80249500__func_8024092C
#define motionGetLength motionGetLength__func_8024092C
#define randInt randInt__func_8024092C
#define humanoidSetBodyMotion humanoidSetBodyMotion__func_8024092C
#define func_80240BD4 func_80240BD4__func_8024092C
#define func_80240DA4 func_80240DA4__func_8024092C
#define func_80240DA4_SB func_80240DA4_SB__func_8024092C
#define func_80240DA4_SC func_80240DA4_SC__func_8024092C
#define func_80240DA4_SH func_80240DA4_SH__func_8024092C
#undef gCpuKindMotionTable
#undef D_80249500
#undef motionGetLength
#undef randInt
#undef humanoidSetBodyMotion
#undef func_80240BD4
#undef func_80240DA4
#undef func_80240DA4_SB
#undef func_80240DA4_SC
#undef func_80240DA4_SH

typedef struct func_80240BD4_StructA { u8 pad[0x20]; u16 w20; u8 pad22[2]; f32 f24; } func_80240BD4_StructA;
typedef struct func_80240BD4_StructB { u8 pad[8]; u8 b8; u8 b9; } func_80240BD4_StructB;
extern s32 motionPlay(s32 a0, void *a1);
extern u16 motionScaleFrames(u16 a0);
extern void modelPlayVoiceResetExtra(void *a0, s32 a1, u8 a2);
extern void battlePlaySoundAtObj(void *, u16, f32);
extern u8 gCpuKindMotionTable[];
extern u16 D_80249500;
void func_80240D98(s32 arg0, s32 arg1);

void func_80240BD4(func_802408F0_Struct *arg0, s32 arg1) {
    func_80240BD4_StructA *sa;
    func_80240BD4_StructB *sb;

    sa = arg0->unk5C;
    sb = (func_80240BD4_StructB *)(gCpuKindMotionTable + D_80249500 * 16);
    if (sa->w20 == motionScaleFrames((u32)(sa->f24 * sb->b8))) {
        if ((D_80249500 == 2) || (D_80249500 == 3)) {
            battlePlaySoundAtObj(arg0, 0x509, 1.0f);
        } else if ((D_80249500 == 0xB) || (D_80249500 == 0xC) || (D_80249500 == 0xD)) {
            battlePlaySoundAtObj(arg0, 0x229, 1.0f);
        } else if ((D_80249500 == 6) || (D_80249500 == 7)) {
            battlePlaySoundAtObj(arg0, 0x5D7, 1.0f);
        } else {
            modelPlayVoiceResetExtra(arg0, arg1, sb->b9);
        }
    }
    if (motionPlay(arg1, sa) != 0) {
        gobjSetMidProc(arg0, (void *)func_80240D98);
    }
}


void func_80240D98(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

extern u8 gGameWork[];

typedef struct func_80240DA4_SB { u8 pad[0x4]; f32 f4; f32 f8; f32 fC; u8 pad2[2]; s16 s12; } func_80240DA4_SB;
typedef struct func_80240DA4_SH { u8 pad[0x2C]; func_80240DA4_SB *p2C; } func_80240DA4_SH;
typedef struct func_80240DA4_SC { u8 pad[0x24]; func_80240DA4_SH *p24; } func_80240DA4_SC;
typedef struct func_80240DA4_SE { u8 pad[0x30]; f32 f30, f34, f38, f3C, f40, f44; } func_80240DA4_SE;
typedef struct func_80240DA4_SG { u8 pad[0x2C]; func_80240DA4_SE *p2C; } func_80240DA4_SG;
typedef struct func_80240DA4_SD { u8 pad[0x2C]; void *p2C; u8 pad30[4]; f32 f34, f38, f3C; s16 s40, s42; f32 f44, f48; u8 b4C; u8 pad4D[3]; f32 f50; s32 w54; s32 w58; s16 s5C, s5E; f32 f60, f64, f68, f6C, f70, f74, f78; } func_80240DA4_SD;
typedef struct func_80240DA4_SF { u8 pad[0xE8]; func_80240DA4_SG *pE8; u8 padEC[0x1118-0xEC]; func_80240DA4_SD *p1118; } func_80240DA4_SF;

extern func_80240DA4_SD *gobjCreateChild();
extern f32 mathSinTbl13();
extern f32 mathCosTbl13();
extern s32 battleMotionCamCheckTrack();
extern u8 D_80248DA8[];

#define G ((func_80240DA4_SF *)gGameWork)

void func_80240DA4(func_80240DA4_SC *arg0, s32 arg1, f32 arg2, s32 arg3) {
    func_80240DA4_SD *v;
    func_80240DA4_SB *t;
    if (G->p1118 == NULL && battleMotionCamCheckTrack(arg0, arg1, 0) != 0) {
        t = arg0->p24->p2C;
        v = gobjCreateChild(arg0, D_80248DA8);
        G->p1118 = v;
        if (v != NULL) {
            v->p2C = arg0;
            G->p1118->f34 = t->f4;
            G->p1118->f38 = t->f8;
            G->p1118->f3C = t->fC;
            G->p1118->s40 = t->s12;
            G->p1118->f44 = mathSinTbl13(G->p1118->s40);
            G->p1118->f48 = mathCosTbl13(G->p1118->s40);
            G->p1118->b4C = 0;
            G->p1118->f50 = arg2;
            G->p1118->w54 = 0;
            G->p1118->w58 = arg1;
            G->p1118->s42 = 0;
            G->p1118->s5C = 10;
            G->p1118->s5E = 0;
            G->p1118->f60 = G->pE8->p2C->f30;
            G->p1118->f64 = G->pE8->p2C->f34;
            G->p1118->f68 = G->pE8->p2C->f38;
            G->p1118->f6C = G->pE8->p2C->f3C;
            G->p1118->f70 = G->pE8->p2C->f40;
            G->p1118->f74 = G->pE8->p2C->f44;
            G->p1118->f78 = 35.0f;
        }
    }
}


extern void battleMotionCamSetCursor();
extern void func_80240FA0();

void func_80240F44(s32 arg0, s32 arg1) {
    u16 *temp_v0;

    temp_v0 = *(u16 **) (*(u8 **) (gGameWork + 0x1118) + 0x58);
    *(u16 *) (*(u8 **) (gGameWork + 0x1118) + 0x30) = temp_v0[0];
    *(u16 *) (*(u8 **) (gGameWork + 0x1118) + 0x32) = temp_v0[1];
    battleMotionCamSetCursor(arg0, gGameWork);
    gobjSetMidProc(arg0, func_80240FA0);
}

void func_80240FE4(s32 arg0, s32 arg1);

s32 battleMotionCamApplyFrame();
extern u8 *D_801BCD08;

void func_80240FA0(s32 arg0, s32 arg1) {
    if (battleMotionCamApplyFrame() != 0) {
        *(s16 *)(D_801BCD08 + 0x5E) = 0;
        gobjSetMidProc((void *)arg0, &func_80240FE4);
    }
}


extern void gobjDestroy();

void func_80240FE4(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}
