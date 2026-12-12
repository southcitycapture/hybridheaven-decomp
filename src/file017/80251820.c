#define obj077Effects obj077Effects__merge_frozen
#include "common.h"
/* Readonly diagnostics, formerly D_8025D5B0.s. */
const u8 D_8025D5B0[0x30] =
    "\306\251\314\300\275\303\311\364\262\260\245\273\245\303\245\310\n\000\000\000"
    "\241\343\306\251\314\300\275\303\311\364\262\260\245\244\245\331\245\363\245\310\310\257\300\270\241\344\n";


extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 D_801BBF90[];
extern s16 motionModelGetRotY(s32);
extern s32 D_8025DE10;
extern s32 battleIsActive(void);
extern s32 kindGetAddr(s32, s32);
extern s32 evtFlagTest(s32);
extern s32 motionModelGetPartCount(s32);
extern u8 gModelSetupDlLitFog[];
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern u8 D_801BBDA0[];
extern u8 D_802594B4[];
extern u8 D_802594C0[];
extern u8 D_802594D0[];
extern u8 D_80259520[];
extern u8 D_80259570[];
extern u8 D_80259618[];
extern u8 D_80259668[];
extern const u8 D_8025D628[];
#define obj077SetFlag132 obj077SetFlag132__decl
extern u8 obj077SetFlag132[];
#define obj077StartBattle obj077StartBattle__decl
extern u8 obj077StartBattle[];
extern void gobjSetMidProc();
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern void sndPlay(s32);
extern void sndPlay2(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomQueueStateMask(u16);
extern s32 sndBgmSave(void);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void kindGetSegAddr(void *, s32 *, s32, s32);
extern void evtFlagSet(s32);
extern s32 motionModelPlay(void *, void *);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void func_801C4058(void *, f32, f32, s32);
extern void hudHpHide(void);
extern void obj074CreateChild(s32, s32);
extern void obj077Main();
extern void obj077WaitBattle(s32 arg0);
extern void obj077CamReturn();
extern void obj077WaitFlag138B();
extern void obj077LightFlicker();
extern void obj077PartsAnimate();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


extern u8 gSdataModelDobjDesc__obj077Init[];
typedef struct obj077Init_Inner {
    u8 pad0[8];
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj077Init_Inner;

typedef struct obj077Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj077Init_Inner *unk30;
} obj077Init_Node;

typedef struct obj077Init_Args {
    obj077Init_Node *unk0;
    obj077Init_Node *unk4;
    obj077Init_Node *unk8;
    obj077Init_Node *unkC;
    obj077Init_Node *unk10;
    obj077Init_Node *unk14;
    obj077Init_Node *unk18;
    obj077Init_Node *unk1C;
} obj077Init_Args;

typedef struct obj077Init_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} obj077Init_Ctx;

typedef struct obj077Init_V { s32 w[4]; } obj077Init_V;


void obj077Init(obj077Init_Ctx *arg0, obj077Init_Args *arg1) {
    s32 sp38[4];

    /* the 16-byte global at 0x80164F40; its type is only declared later in the file */
    *(obj077Init_V *) sp38 = *(obj077Init_V *) gSdataModelDobjDesc__obj077Init;
    sp38[1] = 0x80000900;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000900;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000600;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000900;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000600;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000600;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000900;
    dobjCreate(arg0, sp38);
    sp38[1] = 0x80000300;
    dobjCreate(arg0, sp38);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x302, 4);
    arg1->unk0->unk30->unk24 = arg1->unk0->unk30->unk24 | 0x500;
    arg1->unk0->unk30->unk30 = (s32) D_802594D0 | 0x40000000;
    arg1->unk0->unk30->unk4B = 0xFF;
    arg1->unk0->unk30->unk4C = gGameWork[0xF32];
    arg1->unk0->unk30->unk4D = gGameWork[0xF33];
    arg1->unk0->unk30->unk4E = gGameWork[0xF34];
    arg1->unk0->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0x302, 0xD);
    arg1->unk4->unk30->unk24 = arg1->unk4->unk30->unk24 | 0x400;
    arg1->unk4->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk4->unk30->unk4C = gGameWork[0xF32];
    arg1->unk4->unk30->unk4D = gGameWork[0xF33];
    arg1->unk4->unk30->unk4E = gGameWork[0xF34];
    arg1->unk4->unk30->unk4F = gGameWork[0xF35];
    arg1->unk4->unk22 = 0;
    objSetDobjKindModel(arg0, 2, 0x302, 0x2C);
    arg1->unk8->unk30->unk24 = arg1->unk8->unk30->unk24 | 0x500;
    arg1->unk8->unk30->unk30 = (s32) D_80259520 | 0x40000000;
    arg1->unk8->unk30->unk4B = 0x60;
    arg1->unk8->unk30->unk4C = gGameWork[0xF32];
    arg1->unk8->unk30->unk4D = gGameWork[0xF33];
    arg1->unk8->unk30->unk4E = gGameWork[0xF34];
    arg1->unk8->unk30->unk4F = gGameWork[0xF35];
    arg1->unk8->unk22 = 0;
    objSetDobjKindModel(arg0, 3, 0x302, 0x18);
    arg1->unkC->unk30->unk24 = arg1->unkC->unk30->unk24 | 0x400;
    arg1->unkC->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    arg1->unkC->unk30->unk4C = gGameWork[0xF32];
    arg1->unkC->unk30->unk4D = gGameWork[0xF33];
    arg1->unkC->unk30->unk4E = gGameWork[0xF34];
    arg1->unkC->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 4, 0x302, 0x11);
    kindGetSegAddr(arg0, &arg1->unk10->unk30->unk40, 0x302, 0x12);
    arg1->unk10->unk30->unk24 = arg1->unk10->unk30->unk24 | 0x4100;
    arg1->unk10->unk30->unk30 = (s32) D_80259570 | 0x40000000;
    arg1->unk10->unk30->unk8 = 0.0f;
    arg1->unk10->unk30->unk48 = 0x96;
    arg1->unk10->unk30->unk49 = 0x64;
    arg1->unk10->unk30->unk4A = 0xFF;
    arg1->unk10->unk30->unk4B = 0x80;
    arg1->unk10->unk30->unk4C = 0;
    arg1->unk10->unk30->unk4D = 0;
    arg1->unk10->unk30->unk4E = 0xFF;
    arg1->unk10->unk30->unk4F = 0xFF;
    arg1->unk10->unk22 = 0;
    objSetDobjKindModel(arg0, 5, 0x302, 0x14);
    kindGetSegAddr(arg0, &arg1->unk14->unk30->unk40, 0x302, 0x12);
    arg1->unk14->unk30->unk24 = arg1->unk14->unk30->unk24 | 0x4100;
    arg1->unk14->unk30->unk30 = (s32) D_80259570 | 0x40000000;
    arg1->unk14->unk30->unk48 = 0xC8;
    arg1->unk14->unk30->unk49 = 0xFF;
    arg1->unk14->unk30->unk4A = 0xC8;
    arg1->unk14->unk30->unk4B = 0x4C;
    arg1->unk14->unk30->unk4C = 0;
    arg1->unk14->unk30->unk4D = 0;
    arg1->unk14->unk30->unk4E = 0xFF;
    arg1->unk14->unk30->unk4F = 0xFF;
    arg1->unk14->unk22 = 0;
    objSetDobjKindModel(arg0, 6, 0x302, 0x2D);
    arg1->unk18->unk30->unk24 = arg1->unk18->unk30->unk24 | 0x100;
    arg1->unk18->unk30->unk30 = (s32) D_80259618 | 0x40000000;
    arg1->unk18->unk30->unk48 = 0;
    arg1->unk18->unk30->unk49 = 0;
    arg1->unk18->unk30->unk4A = 0;
    arg1->unk18->unk30->unk4B = 0xFF;
    arg1->unk18->unk30->unk12 = 0x1800;
    objSetDobjKindModel(arg0, 7, 3, 1);
    arg1->unk1C->unk30->unk24 = arg1->unk1C->unk30->unk24 | 0x60100;
    arg1->unk1C->unk30->unk30 = (s32) D_80259668 | 0x40000000;
    arg1->unk1C->unk30->unk18 = 10.0f;
    arg1->unk1C->unk30->unk1C = 10.0f;
    arg1->unk1C->unk30->unk20 = 10.0f;
    arg1->unk1C->unk30->unk48 = 0xFF;
    arg1->unk1C->unk30->unk49 = 0xFF;
    arg1->unk1C->unk30->unk4A = 0xFF;
    arg1->unk1C->unk30->unk4B = 0;
    arg1->unk1C->unk22 = 0;
    arg0->unk90 = 0;
    arg0->unk92 = 0;
    arg0->unk2C = 0x800;
    arg0->unk74 = kindGetAddr(0x302, 5);
    gobjSetPausable(arg0);
    gobjSetMidProc(arg0, (void *) obj077Main);
}


extern void evtFlagClear(s32);
extern void obj077CamLine25C();

typedef struct obj077Main_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj077Main_Inner;

typedef struct obj077Main_Mid {
    u8 pad0[0x30];
    obj077Main_Inner *unk30;
} obj077Main_Mid;

typedef struct obj077Main_Args {
    u8 pad0[0x1C];
    obj077Main_Mid *unk1C;
} obj077Main_Args;

typedef struct obj077Main_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    u16 unk3C;
    u8 pad2[0x36];
    s32 unk74;
    u8 pad3[0x20];
    u8 unk98;
} obj077Main_Obj;

void obj077Main(obj077Main_Obj *arg0, obj077Main_Args *arg1) {
    if (battleIsActive() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (evtFlagTest(0x130) != 0) {
        evtFlagClear(0x130);
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk1C->unk30->unk4 = 150.0f;
        arg1->unk1C->unk30->unk8 = 0.0f;
        arg1->unk1C->unk30->unkC = 125.0f;
        gGameWork[0x204] = 0xFF;
        gGameWork[0x205] = 0xFF;
        gGameWork[0x206] = 0xFF;
        gGameWork[0x207] = 0xFF;
        gGameWork[0x208] = 0;
        gGameWork[0x209] = 0xFF;
        gGameWork[0x20A] = 0;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        evtFlagClear(0x131);
        evtFlagClear(0x132);
        gobjSetMidProc(arg0, obj077CamLine25C);
    }
}






/* Readonly diagnostics, formerly frozen rodata_80251820_8025D5B0. */
const u8 D_8025D5E0[0x48] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10transdemo.c\000\000\000\000"
    "\261\352\310\257\300\270\n";

typedef struct obj077CamLine25C_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x1C];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
} obj077CamLine25C_Struct2C;
typedef struct obj077CamLine25C_Struct { u8 pad[0x2C]; obj077CamLine25C_Struct2C *unk2C; } obj077CamLine25C_Struct;
typedef struct obj077CamLine25C_Glob { u8 pad[0xE0]; obj077CamLine25C_Struct *unkE0; u8 padE4[4]; obj077CamLine25C_Struct *unkE8; } obj077CamLine25C_Glob;

extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern s32 motionModelCreate(s32);
extern s32 D_8001EF38(f32, f32);
void obj077Sound(obj077Main_Obj *arg0, s32 arg1);
extern s32 func_801C3D20(f32, f32, f32);
extern const u8 D_8025D5E0[];

#define GG ((obj077CamLine25C_Glob *)gGameWork)

#undef GG

#define obj077Main_Obj obj077Main_Obj__obj077CamLine25C
#define obj077CamLine25C_Glob obj077CamLine25C_Glob__obj077CamLine25C
#define obj077CamLine25C_Struct obj077CamLine25C_Struct__obj077CamLine25C
#define obj077CamLine25C_Struct2C obj077CamLine25C_Struct2C__obj077CamLine25C
#define obj077Sound obj077Sound__obj077CamLine25C
typedef struct obj077Main_Obj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    u16 unk3C;
    u8 pad2[0x36];
    s32 unk74;
    u8 pad3[0x20];
    u8 unk98;
} obj077Main_Obj;


typedef struct obj077CamLine25C_Struct2C {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x1C];
    f32 unk30;
    u8 pad34[4];
    f32 unk38;
} obj077CamLine25C_Struct2C;
typedef struct obj077CamLine25C_Struct { u8 pad[0x2C]; obj077CamLine25C_Struct2C *unk2C; } obj077CamLine25C_Struct;
typedef struct obj077CamLine25C_Glob { u8 pad[0xE0]; obj077CamLine25C_Struct *unkE0; u8 padE4[4]; obj077CamLine25C_Struct *unkE8; } obj077CamLine25C_Glob;

void obj077Sound(obj077Main_Obj *arg0, s32 arg1);

#define GG ((obj077CamLine25C_Glob *)gGameWork)

void obj077CamLine25C(obj077Main_Obj *arg0, s32 arg1) {
    s16 sp66;
    s32 angle;
    f32 sp5C;
    obj077CamLine25C_Struct2C *p;

    sp5C = mathSinTbl13(GG->unkE0->unk2C->unk12);
    if (D_801C3DC8(arg0, GG->unkE0->unk2C->unk4, GG->unkE0->unk2C->unk8 + 18.0f, GG->unkE0->unk2C->unkC,
                   sp5C * 40.0f + GG->unkE0->unk2C->unk4, GG->unkE0->unk2C->unk8 + 15.0f,
                   mathCosTbl13(GG->unkE0->unk2C->unk12) * 40.0f + GG->unkE0->unk2C->unkC, 0.1f, 35.0f) == 0
        || func_801C3D20(GG->unkE8->unk2C->unk30, GG->unkE8->unk2C->unk38, 10.0f) != 0) {
        p = GG->unkE0->unk2C;
        sp66 = D_8001EF38(150.0 - p->unk4, 125.0 - p->unkC);
        angle = sp66;
        sp5C = mathSinTbl13(angle);
        camera_changeEX(D_8025D5E0, 0x25C, arg0, 0, 1, 0.0f, 150.0 - sp5C * 70.0f,
            GG->unkE0->unk2C->unk8 + 15.0f,
            125.0 - mathCosTbl13(sp66) * 70.0f, 0.0f, 150.0f, 14.0f, 125.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        D_8025DE10 = motionModelCreate(0xFD);
        gobjSetMidProc(arg0, obj077Sound);
    }
}
#undef GG
#undef obj077Main_Obj
#undef obj077CamLine25C_Glob
#undef obj077CamLine25C_Struct
#undef obj077CamLine25C_Struct2C
#undef obj077Sound
#define GG ((obj077CamLine25C_Glob *)gGameWork)
#undef GG

typedef struct obj077Sound_Struct2 { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj077Sound_Struct2;
typedef struct obj077Sound_Struct1 { u8 pad[0x2C]; obj077Sound_Struct2 *unk2C; } obj077Sound_Struct1;
typedef struct obj077Sound_Struct0 { u8 pad[0xE0]; obj077Sound_Struct1 *unkE0; } obj077Sound_Struct0;
extern void obj074CreateChild2(f32, f32, f32);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelSetRotY(void *, s32);
extern s32 motionModelSetPartAlpha(void *, s32, s32);
extern s32 motionModelSetPartDisplayList(void *, u8, s32);
extern s32 motionModelIsValid(s32);

extern u8 gHumanoidFadeDl[];
extern u8 obj077Effects[];
#define G ((obj077Sound_Struct0 *)gGameWork)

void obj077Sound(obj077Main_Obj *arg0, s32 arg1)
{
  obj077Sound_Struct2 *p;
  s32 i;
  s32 t;
  u16 c;
  c = arg0->unk3C;
  arg0->unk3C = c + 1;
  if (c == 0)
  {
    obj074CreateChild2(150.0f, 0.100000001f, 125.0f);
    p = ((obj077Sound_Struct0 *) gGameWork)->unkE0->unk2C;
    ((obj077Sound_Struct0 *) gGameWork)->unkE0->unk2C->unk12 = mathAtan2Tbl13(150.0 - ((obj077Sound_Struct0 *) gGameWork)->unkE0->unk2C->unk4, 125.0 - ((obj077Sound_Struct0 *) gGameWork)->unkE0->unk2C->unkC);
    sndPlay(0x182);
  }
  if ((c >= 0x1E) && (motionModelIsValid(D_8025DE10) != 0))
  {
    motionModelSetPos(D_8025DE10, 150.0f, 0.0f, 125.0f);
    if (((obj077Sound_Struct0 *) gGameWork)->unkE0->unk2C->unk4)
    {
    }
    p = ((obj077Sound_Struct0 *) gGameWork)->unkE0->unk2C;
    motionModelSetRotY(D_8025DE10, mathAtan2Tbl13(p->unk4 - 150.0, p->unkC - 125.0) & 0xFFFF);
    i = 0;
    if (motionModelGetPartCount(D_8025DE10) > 0)
    {
      do
      {
        t = i & 0xFF;
        motionModelSetPartDisplayList(D_8025DE10, t, gHumanoidFadeDl);
        motionModelSetPartAlpha(D_8025DE10, t & 0xFF, 0);
        i++;
      }
      while (i < motionModelGetPartCount(D_8025DE10));
    }
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, obj077Effects);
  }
}
#undef G

#undef obj077Effects
#define randInt randInt__obj077Effects
#define obj077Effects2 obj077Effects2__obj077Effects
#define obj077SetFlag131_Struct obj077SetFlag131_Struct__obj077Effects
#define obj077LightFlicker obj077LightFlicker__obj077Effects
#define obj077LightFlicker_Struct obj077LightFlicker_Struct__obj077Effects
extern s32 randInt(s32);
typedef struct obj077SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077SetFlag131_Struct;
void obj077Effects2(obj077SetFlag131_Struct *arg0);
extern void obj077LightFlicker();
typedef struct obj077LightFlicker_Struct {
    u8 pad[0x96];
    u16 unk96;
} obj077LightFlicker_Struct;

#undef obj077Effects
typedef struct obj077Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077Effects_Struct;

#undef randInt
#undef obj077Effects2
#undef obj077SetFlag131_Struct
#undef obj077LightFlicker
#undef obj077LightFlicker_Struct
#define randInt randInt__obj077Effects_60b578b3
#define obj077Effects_Struct obj077Effects_Struct__obj077Effects_60b578b3
#define obj077Effects2 obj077Effects2__obj077Effects_60b578b3
#define obj077SetFlag131_Struct obj077SetFlag131_Struct__obj077Effects_60b578b3
#define obj077LightFlicker obj077LightFlicker__obj077Effects_60b578b3
#define obj077LightFlicker_Struct obj077LightFlicker_Struct__obj077Effects_60b578b3
extern s32 randInt(s32);
typedef struct obj077SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077SetFlag131_Struct;
void obj077Effects2(obj077SetFlag131_Struct *arg0);
extern void obj077LightFlicker();
typedef struct obj077LightFlicker_Struct {
    u8 pad[0x96];
    u16 unk96;
} obj077LightFlicker_Struct;


typedef struct obj077Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077Effects_Struct;

void obj077Effects(obj077Effects_Struct *arg0, s32 arg1) {
    f32 sp4C;
    f32 sp48;
    s32 t;
    s32 d;
    u16 s;
    s32 sp38;
    f32 sp34;
    s32 sp30;

    s = arg0->unk3C;
    arg0->unk3C = s + 1;
    obj077LightFlicker((obj077LightFlicker_Struct *)arg0, arg1);
    if (s == 5) {
        sndPlay(0x183);
    }
    if (s < 0x19) {
        d = 10;
    } else {
        d = 2;
    }
    if ((s % d) == 0) {
        sp4C = (f32)randInt(0x2000);
        sp48 = (f32)(1.0 + ((f64)randInt(0x64) / 100.0));
        t = (s32)sp4C;
        sp30 = (s16)t;
        sp34 = mathSinTbl13((s16)t);
        sp38 = randInt(0x64);
        fxPoolSpawn((f32)((f64)(sp34 * sp48) + 150.0), (f32)(((f64)(f32)sp38 / 10.0) + 10.0f), (f32)((f64)(mathCosTbl13(*(s16 *)((u8 *)&sp30 + 2)) * sp48) + 125.0), 0.0f, 0.0f, 0.0f, 9);
    }
    if (s >= 0x28) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj077Effects2);
    }
}
#undef randInt
#undef obj077Effects_Struct
#undef obj077Effects2
#undef obj077SetFlag131_Struct
#undef obj077LightFlicker
#undef obj077LightFlicker_Struct
#define randInt randInt__obj077Effects
#define obj077Effects2 obj077Effects2__obj077Effects
#define obj077SetFlag131_Struct obj077SetFlag131_Struct__obj077Effects
#define obj077LightFlicker obj077LightFlicker__obj077Effects
#define obj077LightFlicker_Struct obj077LightFlicker_Struct__obj077Effects
#undef randInt
#undef obj077Effects2
#undef obj077SetFlag131_Struct
#undef obj077LightFlicker
#undef obj077LightFlicker_Struct
#define obj077Effects obj077Effects__merge_frozen

#define gobjSetMidProc gobjSetMidProc__obj077Effects2
#define obj077SetFlag131 obj077SetFlag131__obj077Effects2
#define obj077LightFlicker obj077LightFlicker__obj077Effects2
extern void gobjSetMidProc(void *, void *);
typedef struct obj077SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077SetFlag131_Struct;
extern void obj077LightFlicker();
void obj077SetFlag131(obj077SetFlag131_Struct *arg0);


#undef gobjSetMidProc
#undef obj077SetFlag131
#undef obj077LightFlicker
#define obj077SetFlag131 obj077SetFlag131__obj077Effects2_0f2f47e0
#define obj077SetFlag131_Struct obj077SetFlag131_Struct__obj077Effects2_0f2f47e0
#define obj077LightFlicker obj077LightFlicker__obj077Effects2_0f2f47e0
typedef struct obj077SetFlag131_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077SetFlag131_Struct;
void obj077SetFlag131(obj077SetFlag131_Struct *arg0);
extern void obj077LightFlicker();

void obj077Effects2(obj077SetFlag131_Struct *arg0)
{
  u16 temp_s1;
  temp_s1 = arg0->unk3C;
  arg0->unk3C = temp_s1 + 1;
  obj077LightFlicker(arg0);
  if (((s32) temp_s1) >= 0x3C)
  {
    if (temp_s1 == 0x3C)
    {
      sndPlay(0x184);
    }
    func_801C4058(arg0, -0.02f, -0.15f, 0);
    if ((((s32) temp_s1) % 10) == 0)
    {
      fxPoolSpawn(150.0f, 0.0f, 125.0f, 0.0f, 0.0f, 0.0f, 10);
    }
  }
  if (((s32) temp_s1) >= 0x5A)
  {
    arg0->unk3C = 0;
    gobjSetMidProc(arg0, obj077SetFlag131);
  }
}
#undef obj077SetFlag131
#undef obj077SetFlag131_Struct
#undef obj077LightFlicker
#define gobjSetMidProc gobjSetMidProc__obj077Effects2
#define obj077SetFlag131 obj077SetFlag131__obj077Effects2
#define obj077LightFlicker obj077LightFlicker__obj077Effects2
#undef gobjSetMidProc
#undef obj077SetFlag131
#undef obj077LightFlicker

#define gobjSetMidProc gobjSetMidProc__obj077SetFlag131
#define obj077LightFlicker obj077LightFlicker__obj077SetFlag131
extern void gobjSetMidProc(void *, void *);


extern void obj077LightFlicker();

void obj077SetFlag131(obj077SetFlag131_Struct *arg0)
{
  s32 var_s0;
  u16 temp_s0;
  temp_s0 = arg0->unk3C;
  arg0->unk3C = temp_s0 + 1;
  obj077LightFlicker();
  func_801C4058(arg0, -0.02f, -0.15f, 0);
  if (((s32) temp_s0) >= 0x2D)
  {
    evtFlagSet(0x131);
    arg0->unk3C = 0;
 var_s0 = 1; if (motionModelGetPartCount(D_8025DE10) >= 2) { do {
        obj074CreateChild(D_8025DE10, var_s0 & 0xFF);
        var_s0 += 1;
      }
      while (var_s0 < motionModelGetPartCount(D_8025DE10));
    }
    motionModelPlay(D_8025DE10, D_802594B4);
    sndPlay(0x185);
    gobjSetMidProc(arg0, obj077SetFlag132);
  }
}
#undef gobjSetMidProc
#undef obj077LightFlicker

#undef obj077SetFlag132
#define gobjSetMidProc gobjSetMidProc__obj077SetFlag132
#define evtFlagSet evtFlagSet__obj077SetFlag132
#define motionModelGetPartCount motionModelGetPartCount__obj077SetFlag132
#define func_801C4058 func_801C4058__obj077SetFlag132
#define obj077Effects3 obj077Effects3__obj077SetFlag132
#define obj077LightFlicker_Struct obj077LightFlicker_Struct__obj077SetFlag132
typedef struct obj077LightFlicker_Struct {
    u8 pad[0x96];
    u16 unk96;
} obj077LightFlicker_Struct;

struct obj077SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj077SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};

struct obj077SetFlag132_Arg1 {
    u8 pad[0x1C];
    struct obj077SetFlag132_Sub *unk1C;
};
extern void func_801C4058(void *arg0, f32 arg1, f32 arg2, s32 arg3);
extern void evtFlagSet(s32 arg0);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern s32 motionModelGetPartCount(s32 arg0);
extern void obj077Effects3();

void obj077SetFlag132(struct obj077SetFlag132_Struct *arg0, struct obj077SetFlag132_Arg1 *arg1) {
    s32 var_s0;

    obj077LightFlicker((obj077LightFlicker_Struct *)arg0, (s32)arg1);
    func_801C4058(arg0, -0.02f, -0.15f, 0);
    if (arg0->unk3C++ >= 0x5A) {
        evtFlagSet(0x132);
        arg0->unk3C = 0;
        arg1->unk1C->unk22 = 1;
        for (var_s0 = 0; var_s0 < motionModelGetPartCount(D_8025DE10); var_s0++) {
            motionModelSetPartDisplayList(D_8025DE10, var_s0, gHumanoidFadeDl);
        }
        gobjSetMidProc(arg0, obj077Effects3);
    }
}
#undef gobjSetMidProc
#undef evtFlagSet
#undef motionModelGetPartCount
#undef func_801C4058
#undef obj077Effects3
#undef obj077LightFlicker_Struct
#define obj077SetFlag132 obj077SetFlag132__decl

#define obj077CamLine355 obj077CamLine355__obj077Effects3
#define obj077CamLine355_A0 obj077CamLine355_A0__obj077Effects3
#define obj077CamLine355_A1 obj077CamLine355_A1__obj077Effects3
#define obj077CamLine355_In obj077CamLine355_In__obj077Effects3
#define obj077CamLine355_Nd obj077CamLine355_Nd__obj077Effects3
#define obj077LightFlicker obj077LightFlicker__obj077Effects3
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
typedef struct obj077CamLine355_A0 { u8 pad[0x3C]; u16 unk3C; } obj077CamLine355_A0;
typedef struct obj077CamLine355_In { u8 pad[0x4B]; u8 unk4B; } obj077CamLine355_In;
typedef struct obj077CamLine355_Nd { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj077CamLine355_In *unk30; } obj077CamLine355_Nd;
typedef struct obj077CamLine355_A1 { u8 pad[0x1C]; obj077CamLine355_Nd *unk1C; } obj077CamLine355_A1;
void obj077CamLine355(obj077CamLine355_A0 *arg0, obj077CamLine355_A1 *arg1);
extern void obj077LightFlicker();


typedef struct obj077Effects3_In { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj077Effects3_In;
typedef struct obj077Effects3_Obj { u8 pad[0x3C]; u16 unk3C; u8 pad3E[0x5A]; u8 unk98; } obj077Effects3_Obj;
typedef struct obj077Effects3_N { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; u8 *unk30; } obj077Effects3_N;
typedef struct obj077Effects3_A { u8 pad0[8]; obj077Effects3_N *unk8; u8 padC[4]; obj077Effects3_N *unk10; obj077Effects3_N *unk14; obj077Effects3_N *unk18; obj077Effects3_N *unk1C; } obj077Effects3_A;
typedef struct obj077Effects3_Cam { u8 pad[0x2C]; obj077Effects3_In *unk2C; } obj077Effects3_Cam;
typedef struct obj077Effects3_G { u8 pad[0xE0]; obj077Effects3_Cam *unkE0; } obj077Effects3_G;

#undef LP
#undef LQ
#undef obj077CamLine355
#undef obj077CamLine355_A0
#undef obj077CamLine355_A1
#undef obj077CamLine355_In
#undef obj077CamLine355_Nd
#undef obj077LightFlicker
#define obj077Effects3_A obj077Effects3_A__obj077Effects3_4eaf70f0
#define obj077Effects3_Cam obj077Effects3_Cam__obj077Effects3_4eaf70f0
#define obj077Effects3_G obj077Effects3_G__obj077Effects3_4eaf70f0
#define obj077Effects3_In obj077Effects3_In__obj077Effects3_4eaf70f0
#define obj077Effects3_N obj077Effects3_N__obj077Effects3_4eaf70f0
#define obj077Effects3_Obj obj077Effects3_Obj__obj077Effects3_4eaf70f0
#define obj077CamLine355 obj077CamLine355__obj077Effects3_4eaf70f0
#define obj077CamLine355_A0 obj077CamLine355_A0__obj077Effects3_4eaf70f0
#define obj077CamLine355_A1 obj077CamLine355_A1__obj077Effects3_4eaf70f0
#define obj077CamLine355_In obj077CamLine355_In__obj077Effects3_4eaf70f0
#define obj077CamLine355_Nd obj077CamLine355_Nd__obj077Effects3_4eaf70f0
#define obj077LightFlicker obj077LightFlicker__obj077Effects3_4eaf70f0
#define LQ(p, l) p##_##l
#define LP(p, l) LQ(p, l)
typedef struct obj077CamLine355_A0 { u8 pad[0x3C]; u16 unk3C; } obj077CamLine355_A0;
typedef struct obj077CamLine355_In { u8 pad[0x4B]; u8 unk4B; } obj077CamLine355_In;
typedef struct obj077CamLine355_Nd { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj077CamLine355_In *unk30; } obj077CamLine355_Nd;
typedef struct obj077CamLine355_A1 { u8 pad[0x1C]; obj077CamLine355_Nd *unk1C; } obj077CamLine355_A1;

#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
void obj077CamLine355(obj077CamLine355_A0 *arg0, obj077CamLine355_A1 *arg1);
extern void obj077LightFlicker();


typedef struct obj077Effects3_In { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } obj077Effects3_In;
typedef struct obj077Effects3_Obj { u8 pad[0x3C]; u16 unk3C; u8 pad3E[0x5A]; u8 unk98; } obj077Effects3_Obj;
typedef struct obj077Effects3_N { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; u8 *unk30; } obj077Effects3_N;
typedef struct obj077Effects3_A { u8 pad0[8]; obj077Effects3_N *unk8; u8 padC[4]; obj077Effects3_N *unk10; obj077Effects3_N *unk14; obj077Effects3_N *unk18; obj077Effects3_N *unk1C; } obj077Effects3_A;
typedef struct obj077Effects3_Cam { u8 pad[0x2C]; obj077Effects3_In *unk2C; } obj077Effects3_Cam;
typedef struct obj077Effects3_G { u8 pad[0xE0]; obj077Effects3_Cam *unkE0; } obj077Effects3_G;

void obj077Effects3(obj077Effects3_Obj *arg0, obj077Effects3_A *arg1) {
    s32 i;
    s32 sp38;

    sp38 = arg0->unk3C++;
    obj077LightFlicker(arg0, arg1);
    func_801C4058(arg0, -0.02f, -0.15f, 0);
    if (arg0->unk98 < 0xFB) {
        arg0->unk98 += 4;
    }
    i = 0;
    if (motionModelGetPartCount(D_8025DE10) > 0) {
        do {
            motionModelSetPartAlpha(D_8025DE10, i & 0xFF, arg0->unk98);
            i += 1;
        } while (i < motionModelGetPartCount(D_8025DE10));
    }
    if (sp38 >= 0x34) {
        if (sp38 == 0x34) {
            sndPlay(0x186);
        }
        if (!(sp38 % 4)) {
            fxPoolSpawn(150.0f, 0.0f, 125.0f, 0.0f, 0.0f, 0.0f, 0xB);
        }
        arg1->unk1C->unk30[0x4B] += 0x10;
        if (arg1->unk1C->unk30[0x4B] >= 0xF0) {
            arg1->unk1C->unk30[0x4B] = 0xFF;
            arg1->unk18->unk22 = 0;
            arg1->unk10->unk22 = 1;
            arg1->unk14->unk22 = 1;
            arg1->unk8->unk22 = 1;
            ((obj077Effects3_G *)gGameWork)->unkE0->unk2C->unk4 += mathSinTbl13(((obj077Effects3_G *)gGameWork)->unkE0->unk2C->unk12) * 20.0f;
            ((obj077Effects3_G *)gGameWork)->unkE0->unk2C->unkC += mathCosTbl13(((obj077Effects3_G *)gGameWork)->unkE0->unk2C->unk12) * 20.0f;
            gGameWork[0xF20] = 0x32;
            gGameWork[0xF21] = 0x3E;
            gGameWork[0xF22] = 0x1E;
            gGameWork[0xF23] = 1;
            gGameWork[0xF24] = 0x6E;
            gGameWork[0xF25] = 1;
            gGameWork[0xF26] = 6;
            ((s8 *)gGameWork)[0xF27] = -0x7D;
            ((s8 *)gGameWork)[0xF28] = -0xA;
            gGameWork[0xF29] = 0xC8;
            gGameWork[0xF2A] = 0xC8;
            gGameWork[0xF2B] = 0xC8;
            gGameWork[0xF2C] = 0xF;
            gGameWork[0xF2D] = 0x51;
            ((s8 *)gGameWork)[0xF2E] = -0x40;
            gGameWork[0xF32] = 0;
            gGameWork[0xF33] = 0;
            gGameWork[0xF34] = 0;
            gGameWork[0xF35] = 0xB9;
            *(f32 *)&gGameWork[0x29C] = 5.0f;
            *(f32 *)&gGameWork[0x2A0] = 200.0f;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj077CamLine355);
        }
    }
}
#undef LQ
#undef LP
#undef obj077Effects3_A
#undef obj077Effects3_Cam
#undef obj077Effects3_G
#undef obj077Effects3_In
#undef obj077Effects3_N
#undef obj077Effects3_Obj
#undef obj077CamLine355
#undef obj077CamLine355_A0
#undef obj077CamLine355_A1
#undef obj077CamLine355_In
#undef obj077CamLine355_Nd
#undef obj077LightFlicker
/* Readonly diagnostics, formerly frozen rodata_80251820_8025D5B0. */
const u8 D_8025D628[0xF0] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10transdemo.c\000\000\000\000"
    "\273\315\300\273\275\303\305\335\244\267\244\277\277\364 : %d\n\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\261\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\262\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\263\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\264\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\261\244\316\302\263\244\255\n\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\262\244\316\302\263\244\255\n";

#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
#define obj077CamLine355 obj077CamLine355__obj077Effects3
#define obj077CamLine355_A0 obj077CamLine355_A0__obj077Effects3
#define obj077CamLine355_A1 obj077CamLine355_A1__obj077Effects3
#define obj077CamLine355_In obj077CamLine355_In__obj077Effects3
#define obj077CamLine355_Nd obj077CamLine355_Nd__obj077Effects3
#define obj077LightFlicker obj077LightFlicker__obj077Effects3
#undef LP
#undef LQ
#undef obj077CamLine355
#undef obj077CamLine355_A0
#undef obj077CamLine355_A1
#undef obj077CamLine355_In
#undef obj077CamLine355_Nd
#undef obj077LightFlicker



typedef struct obj077CamLine355_In { u8 pad[0x4B]; u8 unk4B; } obj077CamLine355_In;
typedef struct obj077CamLine355_Nd { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj077CamLine355_In *unk30; } obj077CamLine355_Nd;
typedef struct obj077CamLine355_A1 { u8 pad[0x1C]; obj077CamLine355_Nd *unk1C; } obj077CamLine355_A1;
typedef struct obj077CamLine355_A0 { u8 pad[0x3C]; u16 unk3C; } obj077CamLine355_A0;

void obj077CamLine355(obj077CamLine355_A0 *arg0, obj077CamLine355_A1 *arg1) {
    s16 a;
    s32 n;
    f32 t;
    f32 s;
    n = arg0->unk3C++;
    obj077PartsAnimate(arg0, arg1);
    if (n >= 0x14) {
        if (n == 0x14) {
            a = motionModelGetRotY(D_8025DE10);
            s = mathSinTbl13(a);
            t = mathCosTbl13(a);
            camera_changeEX(D_8025D628, 0x355, arg0, 0, 1, 0.0f, s * 100.0f + 150.0, 45.0f, t * 100.0f + 125.0, 0.0f, 150.0f, 12.0f, 125.0f, 0.0f, 35.0f, -1, -1);
            motionModelPlay(D_8025DE10, D_802594C0);
            sndPlay(0x228);
        } else {
            func_801C4058(arg0, -0.15f, -0.25f, 0);
        }
        arg1->unk1C->unk30->unk4B -= 4;
        if (arg1->unk1C->unk30->unk4B >= 0xFC) {
            arg1->unk1C->unk22 = 0;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj077StartBattle);
        }
    }
}

#undef obj077StartBattle
#define battleStartFromField battleStartFromField__obj077StartBattle
#define randInt randInt__obj077StartBattle
#define func_801C2F0C func_801C2F0C__obj077StartBattle
#define encounterBannerShow encounterBannerShow__obj077StartBattle
#define obj077Sound2 obj077Sound2__obj077StartBattle
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
extern s32 randInt(s32);
extern s32 func_801C2F0C(u16, void *);

typedef struct obj077StartBattle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj077StartBattle_Struct;
extern s32 battleStartFromField(s32);
extern s32 encounterBannerShow(void);
extern void obj077Sound2();

void obj077StartBattle(obj077StartBattle_Struct *arg0, void *arg1) {
    f32 sp44;
    f32 sp40;
    s32 s;

    s = arg0->unk3C++;
    obj077PartsAnimate((void *)arg0, arg1);
    if (s < 0x3C && !(s % 2)) {
        sp44 = randInt(0x2000);
        sp40 = (f32)((f64)randInt(0x1E) / 10.0 + 2.0);
        fxPoolSpawn((f32)((f64)(mathSinTbl13((s16)sp44) * sp40) + 150.0), 14.0f, (f32)((f64)(mathCosTbl13((s16)sp44) * sp40) + 125.0), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (s < 0x78) {
        func_801C4058(arg0, -0.15f, -0.25f, 0);
    }
    if (s == 0x78) {
        encounterBannerShow();
    }
    if (s >= 0x96 && battleStartFromField(D_8025DE10) != 0) {
        func_801C2F0C(1, NULL);
        gobjSetMidProc(arg0, obj077Sound2);
    }
}
#undef LP
#undef LQ
#undef battleStartFromField
#undef randInt
#undef func_801C2F0C
#undef encounterBannerShow
#undef obj077Sound2
#define obj077StartBattle obj077StartBattle__decl

#define gobjSetMidProc gobjSetMidProc__obj077Sound2
#define obj077WaitBattle obj077WaitBattle__obj077Sound2
extern void gobjSetMidProc(void *, void *);

extern void obj077WaitBattle(s32 arg0);

void obj077Sound2(s32 arg0, s32 arg1) {
    sndBgmSave();
    D_801BBF90[2] = 0x136;
    roomQueueStateMask(0);
    sndPlay2(0xA);
    gobjSetMidProc(arg0, obj077WaitBattle);
}
#undef gobjSetMidProc
#undef obj077WaitBattle

#define gobjSetMidProc gobjSetMidProc__obj077WaitBattle

extern void gobjSetMidProc(void *, void *);

void obj077WaitBattle(s32 arg0) {
    obj077PartsAnimate();
    if (evtFlagTest(0x136) != 0) {
        if (battleIsActive() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            hudHpHide();
            gobjSetMidProc(arg0, obj077CamReturn);
        }
    }
}
#undef gobjSetMidProc


extern s32 func_801C42DC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32, f32);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);

extern void obj077PlayerActs();

void obj077CamReturn(obj077Main_Obj *arg0) {
    extern void obj077PartsAnimate();
    obj077PartsAnimate();
    func_801C42DC(0xFF, 0xFF, 0xFF, gGameWork[0xF23], gGameWork[0xF24], gGameWork[0xF25], (s8)gGameWork[0xF26], (s8)gGameWork[0xF27], (s8)gGameWork[0xF28], gGameWork[0xF29], gGameWork[0xF2A], gGameWork[0xF2B], (s8)gGameWork[0xF2C], (s8)gGameWork[0xF2D], (s8)gGameWork[0xF2E], gGameWork[0xF32], gGameWork[0xF33], gGameWork[0xF34], gGameWork[0xF35], *(f32 *)&gGameWork[0x29C], *(f32 *)&gGameWork[0x2A0], 2, 0.0f);
    if (func_801C3DC8(arg0, 190.0f, 75.0f, 160.0f, -5.0f, 180.0f, 140.0f, 0.100000001f, 35.0f) == 0) {
        arg0->unk3C = 0;
        sndPlay(0x150);
        gobjSetMidProc(arg0, obj077PlayerActs);
    }
}



#define func_801C2F0C func_801C2F0C__obj077PlayerActs
#define obj077PlayerAct5 obj077PlayerAct5__obj077PlayerActs
extern s32 func_801C2F0C(u16, void *);
typedef struct obj077PlayerActs_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj077PlayerActs_StructInner;
typedef struct obj077PlayerActs_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj077PlayerActs_StructInner *unk30;
} obj077PlayerActs_StructNode;
typedef struct obj077PlayerActs_StructArgs {
    obj077PlayerActs_StructNode *unk0;
    obj077PlayerActs_StructNode *unk4;
    obj077PlayerActs_StructNode *unk8;
    obj077PlayerActs_StructNode *unkC;
    obj077PlayerActs_StructNode *unk10;
    obj077PlayerActs_StructNode *unk14;
    obj077PlayerActs_StructNode *unk18;
    obj077PlayerActs_StructNode *unk1C;
} obj077PlayerActs_StructArgs;
typedef struct obj077PlayerActs_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj077PlayerActs_Struct;

typedef struct obj077PlayerActs_Struct2 {
    union { volatile s16 ordered; s16 plain; } a;
    union { volatile s32 ordered; s32 plain; } b;
    f32 c;
    u8 pad[0x14];
} obj077PlayerActs_Struct2;

extern u8 obj077PlayerAct5[];

#undef func_801C2F0C
#undef obj077PlayerAct5
#define func_801C2F0C func_801C2F0C__obj077PlayerActs_6109e29a
#define obj077PlayerActs_Struct obj077PlayerActs_Struct__obj077PlayerActs_6109e29a
#define obj077PlayerActs_Struct2 obj077PlayerActs_Struct2__obj077PlayerActs_6109e29a
#define obj077PlayerActs_StructArgs obj077PlayerActs_StructArgs__obj077PlayerActs_6109e29a
#define obj077PlayerActs_StructInner obj077PlayerActs_StructInner__obj077PlayerActs_6109e29a
#define obj077PlayerActs_StructNode obj077PlayerActs_StructNode__obj077PlayerActs_6109e29a
#define obj077PlayerAct5 obj077PlayerAct5__obj077PlayerActs_6109e29a
extern s32 func_801C2F0C(u16, void *);
typedef struct obj077PlayerActs_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj077PlayerActs_StructInner;
typedef struct obj077PlayerActs_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj077PlayerActs_StructInner *unk30;
} obj077PlayerActs_StructNode;
typedef struct obj077PlayerActs_StructArgs {
    obj077PlayerActs_StructNode *unk0;
    obj077PlayerActs_StructNode *unk4;
    obj077PlayerActs_StructNode *unk8;
    obj077PlayerActs_StructNode *unkC;
    obj077PlayerActs_StructNode *unk10;
    obj077PlayerActs_StructNode *unk14;
    obj077PlayerActs_StructNode *unk18;
    obj077PlayerActs_StructNode *unk1C;
} obj077PlayerActs_StructArgs;
typedef struct obj077PlayerActs_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj077PlayerActs_Struct;

typedef struct obj077PlayerActs_Struct2 {
    union { volatile s16 ordered; s16 plain; } a;
    union { volatile s32 ordered; s32 plain; } b;
    f32 c;
    u8 pad[0x14];
} obj077PlayerActs_Struct2;

extern u8 obj077PlayerAct5[];
void obj077PlayerActs(obj077PlayerActs_Struct *a0, obj077PlayerActs_StructArgs *arg1) {
    obj077PlayerActs_Struct2 sp38;
    s32 sp34;
    obj077PlayerActs_Struct *arg0;
    s32 sp2C;
    s32 sp28;
    s32 sp24;

    arg0 = a0;
    sp34 = arg0->unk3C++;
    obj077PartsAnimate(arg0, arg1);
    if (sp34 < 0x79) {
        arg1->unkC->unk30->unk4 = arg1->unkC->unk30->unk4 + (0.33666666666666667);
        arg1->unkC->unk30->unk8 = arg1->unkC->unk30->unk8 + (0.24166666666666667);
        arg1->unkC->unk30->unkC = arg1->unkC->unk30->unkC + (0.5833333333333334);
    }
    if (sp34 >= 0x96) {
        arg0->unk3C = 0;
        arg1->unk10->unk22 = 0;
        arg1->unkC->unk22 = 0;
        arg1->unk0->unk30->unk30 = (u32)D_80259520 | 0x40000000;
        sndPlay(0x18A);
        sp24 = evtFlagTest(0x135) == 0;
        sp28 = evtFlagTest(0x134) == 0;
        sp2C = evtFlagTest(0x133) == 0;
        arg0->unk99 = (((4 - (evtFlagTest(0x136) == 0)) - sp2C) - sp28) - sp24;
        if (arg0->unk99 == 1) goto L1;
        if (arg0->unk99 == 2) goto L2;
        if (arg0->unk99 == 3) goto L3;
        if (arg0->unk99 != (sp34 = 4)) goto end;
        if (1) goto L4;
    L1:
        sp38.c = 5.0f; sp38.a.plain = 0x1000;
        sp38.b.ordered = 0x04100043;
        func_801C2F0C(4, &sp38);
        goto end;
    L2:
        sp38.a.ordered = 0x1000; sp38.b.ordered = 0x0410002C; sp38.c = 5.0f;
        func_801C2F0C(4, &sp38);
        goto end;
    L3:
        sp38.a.ordered = 0x1100; sp38.b.ordered = 0x01B80026; sp38.c = 3.0f;
        func_801C2F0C(4, &sp38);
        goto end;
    L4:
        sp38.a.ordered = 0x1100; sp38.b.ordered = 0x01B80032; sp38.c = 10.0f;
        func_801C2F0C(4, &sp38);
    end:
        gobjSetMidProc(arg0, obj077PlayerAct5);
    }
}
#undef func_801C2F0C
#undef obj077PlayerActs_Struct
#undef obj077PlayerActs_Struct2
#undef obj077PlayerActs_StructArgs
#undef obj077PlayerActs_StructInner
#undef obj077PlayerActs_StructNode
#undef obj077PlayerAct5
#define func_801C2F0C func_801C2F0C__obj077PlayerActs
#define obj077PlayerAct5 obj077PlayerAct5__obj077PlayerActs
#undef func_801C2F0C
#undef obj077PlayerAct5


#define D_8025D718 D_8025D718__obj077PlayerAct5
#define roomBroadcastSignal roomBroadcastSignal__obj077PlayerAct5
#define doorGetByIndex doorGetByIndex__obj077PlayerAct5
#define func_801C2F0C func_801C2F0C__obj077PlayerAct5
#define func_801C3044 func_801C3044__obj077PlayerAct5
#define obj077PlayerAct1 obj077PlayerAct1__obj077PlayerAct5
#define obj077PlayerAct1_StructArg obj077PlayerAct1_StructArg__obj077PlayerAct5
extern s32 func_801C2F0C(u16, void *);
typedef struct obj077PlayerAct1_StructArg {
    u8 pad0[0x74];
    s32 state;
} obj077PlayerAct1_StructArg;
extern void obj077PlayerAct1(obj077PlayerAct1_StructArg *arg0, s32 arg1);
#undef obj077PlayerAct5

typedef struct obj077PlayerAct5_StructObject {
    u8 pad0[0x2C];
    s32 flags;
    u8 pad30[0xC];
    u16 timer;
    u8 pad3E[0x5B];
    u8 kind;
} obj077PlayerAct5_StructObject;

typedef struct obj077PlayerAct5_StructPosition {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} obj077PlayerAct5_StructPosition;

typedef struct obj077PlayerAct5_StructCamera {
    u8 pad0[0x2C];
    obj077PlayerAct5_StructPosition *position;
} obj077PlayerAct5_StructCamera;

typedef struct obj077PlayerAct5_StructGlobal {
    u8 pad0[0xE0];
    obj077PlayerAct5_StructCamera *camera;
    u8 padE4[0x104];
    f32 x, y, z, tx, ty, tz;
    u8 pad200[0xA4];
    f32 unk2A4, unk2A8;
    u8 pad2AC[0xC8A];
    u8 unkF36, unkF37, unkF38, unkF39;
    u8 unkF3A, unkF3B;
    s8 unkF3C, unkF3D, unkF3E;
    u8 unkF3F, unkF40, unkF41;
    s8 unkF42, unkF43, unkF44;
    u8 unkF45, unkF46, unkF47, unkF48;
} obj077PlayerAct5_StructGlobal;

typedef struct obj077PlayerAct5_StructEvent {
    s16 type;
    s32 sound;
    f32 volume;
    s16 duration;
    u8 padE[0x12];
} obj077PlayerAct5_StructEvent;

typedef struct obj077PlayerAct5_StructEntity {
    u8 pad0[0x24];
    obj077PlayerActs_StructNode *node;
    u8 pad28[0x4C];
    s32 state;
} obj077PlayerAct5_StructEntity;
extern s32 func_801C3044(s32, void *);
extern s32 roomBroadcastSignal(u16);
extern obj077PlayerAct5_StructEntity *doorGetByIndex(s32);
extern u8 D_8025D718[];

#define GLOBAL ((obj077PlayerAct5_StructGlobal *)gGameWork)

#undef GLOBAL
#undef roomBroadcastSignal
#undef doorGetByIndex
#undef func_801C2F0C
#undef func_801C3044
#undef obj077PlayerAct1
#undef obj077PlayerAct1_StructArg
#define roomBroadcastSignal roomBroadcastSignal__obj077PlayerAct5_cdb80060
#define doorGetByIndex doorGetByIndex__obj077PlayerAct5_cdb80060
#define func_801C2F0C func_801C2F0C__obj077PlayerAct5_cdb80060
#define func_801C3044 func_801C3044__obj077PlayerAct5_cdb80060
#define obj077PlayerAct5_StructCamera obj077PlayerAct5_StructCamera__obj077PlayerAct5_cdb80060
#define obj077PlayerAct5_StructEntity obj077PlayerAct5_StructEntity__obj077PlayerAct5_cdb80060
#define obj077PlayerAct5_StructEvent obj077PlayerAct5_StructEvent__obj077PlayerAct5_cdb80060
#define obj077PlayerAct5_StructGlobal obj077PlayerAct5_StructGlobal__obj077PlayerAct5_cdb80060
#define obj077PlayerAct5_StructObject obj077PlayerAct5_StructObject__obj077PlayerAct5_cdb80060
#define obj077PlayerAct5_StructPosition obj077PlayerAct5_StructPosition__obj077PlayerAct5_cdb80060
#define obj077PlayerAct1 obj077PlayerAct1__obj077PlayerAct5_cdb80060
#define obj077PlayerAct1_StructArg obj077PlayerAct1_StructArg__obj077PlayerAct5_cdb80060
extern s32 func_801C2F0C(u16, void *);
typedef struct obj077PlayerAct1_StructArg {
    u8 pad0[0x74];
    s32 state;
} obj077PlayerAct1_StructArg;
extern void obj077PlayerAct1(obj077PlayerAct1_StructArg *arg0, s32 arg1);
#undef obj077PlayerAct5

typedef struct obj077PlayerAct5_StructObject {
    u8 pad0[0x2C];
    s32 flags;
    u8 pad30[0xC];
    u16 timer;
    u8 pad3E[0x5B];
    u8 kind;
} obj077PlayerAct5_StructObject;

typedef struct obj077PlayerAct5_StructPosition {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
} obj077PlayerAct5_StructPosition;

typedef struct obj077PlayerAct5_StructCamera {
    u8 pad0[0x2C];
    obj077PlayerAct5_StructPosition *position;
} obj077PlayerAct5_StructCamera;

typedef struct obj077PlayerAct5_StructGlobal {
    u8 pad0[0xE0];
    obj077PlayerAct5_StructCamera *camera;
    u8 padE4[0x104];
    f32 x, y, z, tx, ty, tz;
    u8 pad200[0xA4];
    f32 unk2A4, unk2A8;
    u8 pad2AC[0xC8A];
    u8 unkF36, unkF37, unkF38, unkF39;
    u8 unkF3A, unkF3B;
    s8 unkF3C, unkF3D, unkF3E;
    u8 unkF3F, unkF40, unkF41;
    s8 unkF42, unkF43, unkF44;
    u8 unkF45, unkF46, unkF47, unkF48;
} obj077PlayerAct5_StructGlobal;

typedef struct obj077PlayerAct5_StructEvent {
    s16 type;
    s32 sound;
    f32 volume;
    s16 duration;
    u8 padE[0x12];
} obj077PlayerAct5_StructEvent;

typedef struct obj077PlayerAct5_StructEntity {
    u8 pad0[0x24];
    obj077PlayerActs_StructNode *node;
    u8 pad28[0x4C];
    s32 state;
} obj077PlayerAct5_StructEntity;
extern s32 func_801C3044();
extern s32 roomBroadcastSignal(u16);
extern obj077PlayerAct5_StructEntity *doorGetByIndex(s32);

#define GLOBAL ((obj077PlayerAct5_StructGlobal *)gGameWork)

void obj077PlayerAct5(obj077PlayerAct5_StructObject *arg0, obj077PlayerActs_StructArgs *arg1) {
    u32 alpha;
    obj077PlayerAct5_StructEntity *entity;
    f32 angle;
    obj077PlayerAct5_StructEvent event;
    s32 timer;

    timer = arg0->timer;
    arg0->timer++;
    obj077PartsAnimate();
    if (func_801C3044() == 0) {
        switch (arg0->kind) {
        case 1:
            event.type = 0x1100;
            event.sound = 0x01B80026;
            event.duration = 10;
            event.volume = 3.0f;
            func_801C2F0C(5, &event);
            break;
        case 2:
            event.type = 0x1100;
            event.sound = 0x01B80026;
            event.duration = 10;
            event.volume = 3.0f;
            func_801C2F0C(5, &event);
            break;
        }
    }
    angle = (f32)((s16)((arg0->timer * 0x2D) + GLOBAL->camera->position->angle) & 0x1FFF);
    GLOBAL->x = GLOBAL->camera->position->x - (mathSinTbl13(angle) * 15.0);
    GLOBAL->y = GLOBAL->camera->position->y;
    GLOBAL->z = GLOBAL->camera->position->z - (mathCosTbl13(angle) * 15.0);
    GLOBAL->tx = GLOBAL->camera->position->x;
    GLOBAL->ty = GLOBAL->camera->position->y + 20.0f;
    GLOBAL->tz = GLOBAL->camera->position->z;
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10transdemo.c", 0x455, arg0, 0, 1,
                  0.0f, GLOBAL->x, GLOBAL->y, GLOBAL->z, 0.0f, GLOBAL->tx, GLOBAL->ty, GLOBAL->tz, 0.0f, 35.0f, -1, -1);
    func_801C42DC(GLOBAL->unkF36, GLOBAL->unkF37, GLOBAL->unkF38, GLOBAL->unkF39,
                  GLOBAL->unkF3A, GLOBAL->unkF3B, GLOBAL->unkF3C, GLOBAL->unkF3D,
                  GLOBAL->unkF3E, GLOBAL->unkF3F, GLOBAL->unkF40, GLOBAL->unkF41,
                  GLOBAL->unkF42, GLOBAL->unkF43, GLOBAL->unkF44, GLOBAL->unkF45,
                  GLOBAL->unkF46, GLOBAL->unkF47, GLOBAL->unkF48,
                  GLOBAL->unk2A4, GLOBAL->unk2A8, 2, 6.0f);
    if (timer < 90) {
        alpha = (u32)(255.0f - (timer * 2.8444445f));
        arg1->unk0->unk30->unk4B = alpha;
        arg1->unk14->unk30->unk4B = alpha;
    }
    if (timer >= 150) {
        arg1->unk0->unk22 = 0;
        arg1->unk8->unk22 = 0;
        arg1->unk14->unk22 = 0;
        arg1->unk4->unk22 = 1;
        entity = doorGetByIndex(3);
        entity->node->unk22 = 0;
        entity->state = 0;
        entity = doorGetByIndex(4);
        entity->node->unk22 = 0;
        entity->state = 0;
        roomBroadcastSignal(0x10);
        arg0->flags &= ~0x800;
        gobjSetMidProc(arg0, obj077PlayerAct1);
    }
}
#undef GLOBAL
#undef roomBroadcastSignal
#undef doorGetByIndex
#undef func_801C2F0C
#undef func_801C3044
#undef obj077PlayerAct5_StructCamera
#undef obj077PlayerAct5_StructEntity
#undef obj077PlayerAct5_StructEvent
#undef obj077PlayerAct5_StructGlobal
#undef obj077PlayerAct5_StructObject
#undef obj077PlayerAct5_StructPosition
#undef obj077PlayerAct1
#undef obj077PlayerAct1_StructArg
#define GLOBAL ((obj077PlayerAct5_StructGlobal *)gGameWork)
#define roomBroadcastSignal roomBroadcastSignal__obj077PlayerAct5
#define doorGetByIndex doorGetByIndex__obj077PlayerAct5
#define func_801C2F0C func_801C2F0C__obj077PlayerAct5
#define func_801C3044 func_801C3044__obj077PlayerAct5
#define obj077PlayerAct1 obj077PlayerAct1__obj077PlayerAct5
#define obj077PlayerAct1_StructArg obj077PlayerAct1_StructArg__obj077PlayerAct5
#undef GLOBAL
#undef D_8025D718
#undef roomBroadcastSignal
#undef doorGetByIndex
#undef func_801C2F0C
#undef func_801C3044
#undef obj077PlayerAct1
#undef obj077PlayerAct1_StructArg



#define obj077WaitFlag138 obj077WaitFlag138__obj077PlayerAct1
#define obj077WaitFlag138_Struct obj077WaitFlag138_Struct__obj077PlayerAct1
#define obj077WaitFlag138_StructInner obj077WaitFlag138_StructInner__obj077PlayerAct1
struct obj077WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj077WaitFlag138_Struct {
    s32 pad0;
    struct obj077WaitFlag138_StructInner *unk4;
};
extern void obj077WaitFlag138(s32 arg0, struct obj077WaitFlag138_Struct *arg1);

typedef struct obj077PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj077PlayerAct1_StructInner;
typedef struct obj077PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj077PlayerAct1_StructInner *inner;
} obj077PlayerAct1_StructOuter;
typedef struct obj077PlayerAct1_StructArg {
    u8 pad0[0x74];
    s32 state;
} obj077PlayerAct1_StructArg;
extern obj077PlayerAct1_StructOuter *D_801BBCD0;
extern obj077PlayerAct1_StructOuter *D_801BBCD8;
extern u8 D_8025D758[];

extern void hudHpShow(void);

#undef obj077WaitFlag138
#undef obj077WaitFlag138_Struct
#undef obj077WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj077PlayerAct1_d4a8881c
#define D_801BBCD8 D_801BBCD8__obj077PlayerAct1_d4a8881c
#define func_801C2F0C func_801C2F0C__obj077PlayerAct1_d4a8881c
#define obj077PlayerAct1_StructArg obj077PlayerAct1_StructArg__obj077PlayerAct1_d4a8881c
#define obj077PlayerAct1_StructInner obj077PlayerAct1_StructInner__obj077PlayerAct1_d4a8881c
#define obj077PlayerAct1_StructOuter obj077PlayerAct1_StructOuter__obj077PlayerAct1_d4a8881c
#define obj077WaitFlag138 obj077WaitFlag138__obj077PlayerAct1_d4a8881c
#define obj077WaitFlag138_Struct obj077WaitFlag138_Struct__obj077PlayerAct1_d4a8881c
#define obj077WaitFlag138_StructInner obj077WaitFlag138_StructInner__obj077PlayerAct1_d4a8881c
extern s32 func_801C2F0C(u16, void *);
struct obj077WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj077WaitFlag138_Struct {
    s32 pad0;
    struct obj077WaitFlag138_StructInner *unk4;
};
extern void obj077WaitFlag138(s32 arg0, struct obj077WaitFlag138_Struct *arg1);

typedef struct obj077PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj077PlayerAct1_StructInner;
typedef struct obj077PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj077PlayerAct1_StructInner *inner;
} obj077PlayerAct1_StructOuter;
typedef struct obj077PlayerAct1_StructArg {
    u8 pad0[0x74];
    s32 state;
} obj077PlayerAct1_StructArg;
extern obj077PlayerAct1_StructOuter *D_801BBCD0;
extern obj077PlayerAct1_StructOuter *D_801BBCD8;

#undef D_801BBCD0
#undef D_801BBCD8
#undef func_801C2F0C
#undef obj077PlayerAct1_StructArg
#undef obj077PlayerAct1_StructInner
#undef obj077PlayerAct1_StructOuter
#undef obj077WaitFlag138
#undef obj077WaitFlag138_Struct
#undef obj077WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj077PlayerAct1_89df7e56
#define D_801BBCD8 D_801BBCD8__obj077PlayerAct1_89df7e56
#define func_801C2F0C func_801C2F0C__obj077PlayerAct1_89df7e56
#define obj077PlayerAct1_StructArg obj077PlayerAct1_StructArg__obj077PlayerAct1_89df7e56
#define obj077PlayerAct1_StructInner obj077PlayerAct1_StructInner__obj077PlayerAct1_89df7e56
#define obj077PlayerAct1_StructOuter obj077PlayerAct1_StructOuter__obj077PlayerAct1_89df7e56
#define obj077WaitFlag138 obj077WaitFlag138__obj077PlayerAct1_89df7e56
#define obj077WaitFlag138_Struct obj077WaitFlag138_Struct__obj077PlayerAct1_89df7e56
#define obj077WaitFlag138_StructInner obj077WaitFlag138_StructInner__obj077PlayerAct1_89df7e56
extern s32 func_801C2F0C(u16, void *);
struct obj077WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj077WaitFlag138_Struct {
    s32 pad0;
    struct obj077WaitFlag138_StructInner *unk4;
};
void obj077WaitFlag138(s32 arg0, struct obj077WaitFlag138_Struct *arg1);


typedef struct obj077PlayerAct1_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
    u8 pad14[0x1C];
    f32 a, b, c, d, e, f;
} obj077PlayerAct1_StructInner;
typedef struct obj077PlayerAct1_StructOuter {
    u8 pad0[0x2C];
    obj077PlayerAct1_StructInner *inner;
} obj077PlayerAct1_StructOuter;
typedef struct obj077PlayerAct1_StructArg {
    u8 pad0[0x74];
    s32 state;
} obj077PlayerAct1_StructArg;
extern obj077PlayerAct1_StructOuter *D_801BBCD0;
extern obj077PlayerAct1_StructOuter *D_801BBCD8;

void obj077PlayerAct1(obj077PlayerAct1_StructArg *arg0, s32 arg1) {
    s32 result;
    f32 sine;

    sine = mathSinTbl13(D_801BBCD0->inner->angle);
    result = D_801C3DC8(arg0, D_801BBCD0->inner->x - sine * 40.0, D_801BBCD0->inner->y + 20.0f,
            D_801BBCD0->inner->z - mathCosTbl13(D_801BBCD0->inner->angle) * 40.0,
            D_801BBCD0->inner->x, D_801BBCD0->inner->y + 17.0f, D_801BBCD0->inner->z, 0.200000003f, 35.0f);
    if (result == 0) {
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10transdemo.c", 0x485, arg0, 2, 1, 0.0f,
            D_801BBCD8->inner->a, D_801BBCD8->inner->b, D_801BBCD8->inner->c, 0.0f,
            D_801BBCD8->inner->d, D_801BBCD8->inner->e, D_801BBCD8->inner->f, 0.0f, 35.0f, -1, -1);
        arg0->state = 0;
        func_801C2F0C(1, NULL);
        hudHpShow();
        gobjSetMidProc(arg0, obj077WaitFlag138);
    }
}
#undef D_801BBCD0
#undef D_801BBCD8
#undef func_801C2F0C
#undef obj077PlayerAct1_StructArg
#undef obj077PlayerAct1_StructInner
#undef obj077PlayerAct1_StructOuter
#undef obj077WaitFlag138
#undef obj077WaitFlag138_Struct
#undef obj077WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj077PlayerAct1_d4a8881c
#define D_801BBCD8 D_801BBCD8__obj077PlayerAct1_d4a8881c
#define func_801C2F0C func_801C2F0C__obj077PlayerAct1_d4a8881c
#define obj077PlayerAct1_StructArg obj077PlayerAct1_StructArg__obj077PlayerAct1_d4a8881c
#define obj077PlayerAct1_StructInner obj077PlayerAct1_StructInner__obj077PlayerAct1_d4a8881c
#define obj077PlayerAct1_StructOuter obj077PlayerAct1_StructOuter__obj077PlayerAct1_d4a8881c
#define obj077WaitFlag138 obj077WaitFlag138__obj077PlayerAct1_d4a8881c
#define obj077WaitFlag138_Struct obj077WaitFlag138_Struct__obj077PlayerAct1_d4a8881c
#define obj077WaitFlag138_StructInner obj077WaitFlag138_StructInner__obj077PlayerAct1_d4a8881c
#undef D_801BBCD0
#undef D_801BBCD8
#undef func_801C2F0C
#undef obj077PlayerAct1_StructArg
#undef obj077PlayerAct1_StructInner
#undef obj077PlayerAct1_StructOuter
#undef obj077WaitFlag138
#undef obj077WaitFlag138_Struct
#undef obj077WaitFlag138_StructInner
#define obj077WaitFlag138 obj077WaitFlag138__obj077PlayerAct1
#define obj077WaitFlag138_Struct obj077WaitFlag138_Struct__obj077PlayerAct1
#define obj077WaitFlag138_StructInner obj077WaitFlag138_StructInner__obj077PlayerAct1
#undef obj077WaitFlag138
#undef obj077WaitFlag138_Struct
#undef obj077WaitFlag138_StructInner

#define gobjSetMidProc gobjSetMidProc__obj077WaitFlag138
#define obj077WaitFlag138B obj077WaitFlag138B__obj077WaitFlag138
extern void gobjSetMidProc(void *, void *);

struct obj077WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj077WaitFlag138_Struct {
    s32 pad0;
    struct obj077WaitFlag138_StructInner *unk4;
};

extern void obj077WaitFlag138B();

void obj077WaitFlag138(s32 arg0, struct obj077WaitFlag138_Struct *arg1) {
    if (evtFlagTest(0x138) != 0) {
        arg1->unk4->unk22 = 0;
        gobjSetMidProc(arg0, obj077WaitFlag138B);
    }
}
#undef gobjSetMidProc
#undef obj077WaitFlag138B


typedef struct obj077WaitFlag138B_StructInner {
    u8 pad[0x22];
    u8 unk22;
} obj077WaitFlag138B_StructInner;

typedef struct obj077WaitFlag138B_Struct {
    u8 pad[4];
    obj077WaitFlag138B_StructInner *unk4;
} obj077WaitFlag138B_Struct;


void obj077WaitFlag138B(s32 arg0, obj077WaitFlag138B_Struct *arg1) {
    if (evtFlagTest(0x138) != 0) {
        arg1->unk4->unk22 = 0;
    }
}



typedef struct obj077LightFlicker_Struct {
    u8 pad[0x96];
    u16 unk96;
} obj077LightFlicker_Struct;

void obj077LightFlicker(obj077LightFlicker_Struct *arg0, s32 arg1) {
    s32 sp1C;
    u16 temp_v0;

    sp1C = arg0->unk96;
    temp_v0 = sp1C;
    arg0->unk96 = temp_v0 + 1;
    D_801BBDA0[0x56] = (u32)(((f64)mathCosTbl13((s16)(temp_v0 * 0x64) & 0x1FFF) * 25.5) + 229.5);
    D_801BBDA0[0x59] = (u32)(((f64)mathCosTbl13((s16)(sp1C * 0x6E) & 0x1FFF) * 25.5) + 229.5);
}


#undef obj077Effects

/* hh-owned-pool obj077CamLine25C 8025D798 8025D7C0 */
/* hh-owned-pool obj077Sound 8025D7C0 8025D7E8 */
/* hh-owned-pool obj077Effects 8025D7E8 8025D7F8 */
/* hh-owned-pool obj077CamLine355 8025D7F8 8025D808 */
/* hh-owned-pool obj077StartBattle 8025D808 8025D81C */
/* hh-owned-pool obj077CamReturn 8025D81C 8025D820 */
/* hh-owned-pool obj077PlayerActs 8025D820 8025D838 */
/* hh-owned-pool obj077PlayerAct1 8025D83C 8025D840 */
/* hh-owned-pool obj077LightFlicker 8025D840 8025D860 */



/* hh-placed-function obj077PlayerAct5 */
/* hh-placed-function obj077PlayerAct1 */
/* Readonly constants retained after the last ASM donor became C. */
