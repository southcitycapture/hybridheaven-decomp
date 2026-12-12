#include "common.h"

#define obj076Main obj076Main__obj076Init

typedef struct { u8 pad0[4]; s32 b; u8 pad1[8]; } obj076Init_V;

typedef struct obj076Init_Inner {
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
    u8 pad2[0xC];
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
} obj076Init_Inner;

typedef struct obj076Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj076Init_Inner *unk30;
} obj076Init_Node;

typedef struct obj076Init_Args {
    obj076Init_Node *unk0;
    obj076Init_Node *unk4;
    obj076Init_Node *unk8;
    obj076Init_Node *unkC;
    obj076Init_Node *unk10;
    obj076Init_Node *unk14;
    obj076Init_Node *unk18;
    obj076Init_Node *unk1C;
} obj076Init_Args;

typedef struct obj076Init_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    u16 unk90;
    u16 unk92;
} obj076Init_Ctx;

extern void gobjSetMidProc();
extern void objSetDobjKindModel(void *, s32, s32, u16);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void gobjSetPausable(void *);
extern void kindGetSegAddr(void *, s32 *, s32, s32);
extern s32 kindGetAddr(s32, s32);
extern void obj076Main();
extern obj076Init_V gSdataModelDobjDesc;
extern u8 gGameWork[];
extern u8 gModelSetupDlLitFog[];
extern u8 gRenderFogOpaDl[];
extern u8 D_80259290[];
extern u8 gObj076InitGfx[];
extern u8 D_802593D8[];
extern u8 D_80259428[];

void obj076Init(obj076Init_Ctx *arg0, obj076Init_Args *arg1) {
    s32 sp30[4];

    *(obj076Init_V *) sp30 = gSdataModelDobjDesc;
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000600;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000900;
    dobjCreate(arg0, sp30);
    sp30[1] = 0x80000300;
    dobjCreate(arg0, sp30);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x302, 0xA);
    arg1->unk0->unk30->unk24 = arg1->unk0->unk30->unk24 | 0x500;
    arg1->unk0->unk30->unk30 = (s32) D_80259290 | 0x40000000;
    arg1->unk0->unk30->unk4B = 0xFF;
    arg1->unk0->unk30->unk4C = gGameWork[0xF32];
    arg1->unk0->unk30->unk4D = gGameWork[0xF33];
    arg1->unk0->unk30->unk4E = gGameWork[0xF34];
    arg1->unk0->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 1, 0x302, 0x10);
    arg1->unk4->unk30->unk24 = arg1->unk4->unk30->unk24 | 0x400;
    arg1->unk4->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk4->unk30->unk4C = gGameWork[0xF32];
    arg1->unk4->unk30->unk4D = gGameWork[0xF33];
    arg1->unk4->unk30->unk4E = gGameWork[0xF34];
    arg1->unk4->unk30->unk4F = gGameWork[0xF35];
    arg1->unk4->unk22 = 0;
    objSetDobjKindModel(arg0, 2, 0x302, 0x2B);
    arg1->unk8->unk30->unk24 = arg1->unk8->unk30->unk24 | 0x400;
    arg1->unk8->unk30->unk30 = (s32) gModelSetupDlLitFog | 0x40000000;
    arg1->unk8->unk30->unk4C = gGameWork[0xF32];
    arg1->unk8->unk30->unk4D = gGameWork[0xF33];
    arg1->unk8->unk30->unk4E = gGameWork[0xF34];
    arg1->unk8->unk30->unk4F = gGameWork[0xF35];
    arg1->unk8->unk22 = 0;
    objSetDobjKindModel(arg0, 3, 0x302, 0x17);
    arg1->unkC->unk30->unk24 = arg1->unkC->unk30->unk24 | 0x400;
    arg1->unkC->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    arg1->unkC->unk30->unk4C = gGameWork[0xF32];
    arg1->unkC->unk30->unk4D = gGameWork[0xF33];
    arg1->unkC->unk30->unk4E = gGameWork[0xF34];
    arg1->unkC->unk30->unk4F = gGameWork[0xF35];
    objSetDobjKindModel(arg0, 4, 0x302, 0x13);
    kindGetSegAddr(arg0, &arg1->unk10->unk30->unk40, 0x2F8, 0x13);
    arg1->unk10->unk30->unk24 = arg1->unk10->unk30->unk24 | 0x4100;
    arg1->unk10->unk30->unk30 = (s32) gObj076InitGfx | 0x40000000;
    arg1->unk10->unk30->unk48 = 0x14;
    arg1->unk10->unk30->unk49 = 0x14;
    arg1->unk10->unk30->unk4A = 0xFF;
    arg1->unk10->unk30->unk4B = 0x80;
    arg1->unk10->unk30->unk4C = 0;
    arg1->unk10->unk30->unk4D = 0;
    arg1->unk10->unk30->unk4E = 0xFF;
    arg1->unk10->unk30->unk4F = 0xFF;
    arg1->unk10->unk22 = 0;
    objSetDobjKindModel(arg0, 5, 0x302, 0x19);
    kindGetSegAddr(arg0, &arg1->unk14->unk30->unk40, 0x2F8, 0x11);
    arg1->unk14->unk30->unk24 = arg1->unk14->unk30->unk24 | 0x4100;
    arg1->unk14->unk30->unk30 = (s32) gObj076InitGfx | 0x40000000;
    arg1->unk14->unk30->unk48 = 0xFF;
    arg1->unk14->unk30->unk49 = 0x64;
    arg1->unk14->unk30->unk4A = 0xAA;
    arg1->unk14->unk30->unk4B = 0xCC;
    arg1->unk14->unk30->unk4C = 0;
    arg1->unk14->unk30->unk4D = 0;
    arg1->unk14->unk30->unk4E = 0xFF;
    arg1->unk14->unk30->unk4F = 0xFF;
    arg1->unk14->unk22 = 0;
    objSetDobjKindModel(arg0, 6, 0x302, 0x2D);
    arg1->unk18->unk30->unk24 = arg1->unk18->unk30->unk24 | 0x100;
    arg1->unk18->unk30->unk30 = (s32) D_802593D8 | 0x40000000;
    arg1->unk18->unk30->unk4 = 0.0f;
    arg1->unk18->unk30->unk8 = 0.0f;
    arg1->unk18->unk30->unkC = 0.0f;
    arg1->unk18->unk30->unk48 = 0;
    arg1->unk18->unk30->unk48 = 0;
    arg1->unk18->unk30->unk4A = 0;
    arg1->unk18->unk30->unk4B = 0xFF;
    arg1->unk18->unk30->unk12 = 0;
    arg1->unk18->unk22 = 1;
    objSetDobjKindModel(arg0, 7, 3, 1);
    arg1->unk1C->unk30->unk24 = arg1->unk1C->unk30->unk24 | 0x60100;
    arg1->unk1C->unk30->unk30 = (s32) D_80259428 | 0x40000000;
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
    arg0->unk74 = kindGetAddr(0x302, 0xB);
    gobjSetPausable(arg0);
    gobjSetMidProc((s32) arg0, (void *) obj076Main);
}
#undef obj076Main

#define obj076CamLine269 obj076CamLine269__obj076Main

typedef struct obj076Main_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
} obj076Main_Ctx;

typedef struct obj076Main_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj076Main_Inner;

typedef struct obj076Main_Node {
    u8 pad0[0x30];
    obj076Main_Inner *unk30;
} obj076Main_Node;

typedef struct obj076Main_Args {
    u8 pad0[0x1C];
    obj076Main_Node *unk1C;
} obj076Main_Args;

extern void evtFlagClear();
extern s32 evtFlagTest(s32);
extern s32 battleIsActive(void);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern void hudHpHide(void);
extern void obj076CamLine269();

void obj076Main(obj076Main_Ctx *arg0, obj076Main_Args *arg1) {
    if (battleIsActive() == 0) {
        arg0->unk2C = arg0->unk2C | 0x800;
    } else {
        arg0->unk2C = arg0->unk2C & ~0x800;
    }
    if (evtFlagTest(0x12F) != 0) {
        evtFlagClear(0x12F);
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        arg1->unk1C->unk30->unk4 = 125.0f;
        arg1->unk1C->unk30->unk8 = 0.0f;
        arg1->unk1C->unk30->unkC = -142.0f;
        gGameWork[0x204] = 0xFF;
        gGameWork[0x205] = 0xFF;
        gGameWork[0x206] = 0xFF;
        gGameWork[0x207] = 0xFF;
        gGameWork[0x208] = 0xFF;
        gGameWork[0x209] = 0xC8;
        gGameWork[0x20A] = 0;
        arg0->unk74 = 0;
        arg0->unk3C = 0;
        arg0->unk98 = 0;
        evtFlagClear(0x131, arg1);
        evtFlagClear(0x132);
        gobjSetMidProc(arg0, &obj076CamLine269);
    }
}
#undef obj076CamLine269





/* Readonly diagnostics, formerly D_8025D300.s. */
const u8 D_8025D300[0x30] =
    "\276\327\267\342\275\303\311\364\262\260\245\273\245\303\245\310\n\000\000\000"
    "\241\343\276\327\267\342\275\303\311\364\262\260\245\244\245\331\245\363\245\310\310\257\300\270\241\344\n";

/* Readonly diagnostics, formerly frozen rodata_8024F4F0_8025D300. */
const u8 D_8025D330[0x48] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10shockdemo.c\000\000\000\000"
    "\261\352\310\257\300\270\n";

#define obj076Sound obj076Sound__obj076CamLine269

typedef struct obj076CamLine269_Obj {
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
} obj076CamLine269_Obj;
typedef struct obj076CamLine269_Ent {
    u8 pad0[0x2C];
    obj076CamLine269_Obj *unk2C;
} obj076CamLine269_Ent;
typedef struct obj076CamLine269_G {
    u8 pad0[0xE0];
    obj076CamLine269_Ent *unkE0;
    u8 padE4[4];
    obj076CamLine269_Ent *unkE8;
} obj076CamLine269_G;
typedef struct obj076CamLine269_Arg {
    u8 pad0[0x3C];
    s16 unk3C;
} obj076CamLine269_Arg;

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 motionModelCreate(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern const u8 D_8025D330[];

extern s32 D_8025DE00;
extern void obj076Sound();

void obj076CamLine269(obj076CamLine269_Arg *arg0, s32 arg1) {
    u16 sp66;
    obj076CamLine269_Obj *obj;
    f32 sp5C;
    f32 c;
#define g ((obj076CamLine269_G *)gGameWork)

    sp5C = mathSinTbl13(g->unkE0->unk2C->unk12);
    c = mathCosTbl13(g->unkE0->unk2C->unk12);
    obj = g->unkE0->unk2C;
    if (D_801C3DC8(arg0, obj->unk4, obj->unk8 + 18.0f, obj->unkC,
            sp5C * 40.0f + obj->unk4, obj->unk8 + 15.0f,
            c * 40.0f + obj->unkC, 0.100000001f, 35.0f) == 0
        || func_801C3D20(g->unkE8->unk2C->unk30, g->unkE8->unk2C->unk38, 10.0f) != 0) {
        sp66 = mathAtan2Tbl13(125.0 - g->unkE0->unk2C->unk4, (-142.0) - g->unkE0->unk2C->unkC);
        sp5C = mathSinTbl13(sp66);
        camera_changeEX(D_8025D330, 0x269, arg0, 0, 1, 0.0f, 125.0 - sp5C * 70.0f, 15.0f + g->unkE0->unk2C->unk8,
            (-142.0) - mathCosTbl13(sp66) * 70.0f, 0.0f, 125.0f, 14.0f, -142.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        D_8025DE00 = motionModelCreate(0xFC);
        gobjSetMidProc(arg0, obj076Sound);
    }
}
#undef obj076Sound

typedef struct obj076Sound_Struct { u8 pad0[0x3C]; u16 unk3C; } obj076Sound_Struct;
typedef struct obj076Sound_Obj { u8 pad0[0x2C]; obj076Init_Inner *unk2C; } obj076Sound_Obj;
typedef struct obj076Sound_Glob { u8 pad0[0xE0]; obj076Sound_Obj *unkE0; } obj076Sound_Glob;
extern s32 obj074CreateChild2(f32, f32, f32);
extern void sndPlay(s32);
extern s32 motionModelSetPos(s32, f32, f32, f32);
extern s32 motionModelSetRotY(void *, s32);
extern s32 motionModelSetPartAlpha(void *, u8, u8);
extern s32 motionModelGetPartCount(s32);
extern s32 D_80151700(void *, u8, s32);
extern s32 motionModelIsValid(s32);
extern u8 gHumanoidFadeDl[];

#define obj076Effects obj076Effects__decl339
extern u8 obj076Effects[];

void obj076Sound(obj076Sound_Struct *arg0, s32 arg1) {
    s32 i;
    u8 j;
    u16 t;
    obj076Init_Inner *p;
    obj076Init_Inner *q;

    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    if (t == 0) {
        obj074CreateChild2(125.0f, 0.100000001f, -142.0f);
        p = ((obj076Sound_Glob *)gGameWork)->unkE0->unk2C;
        ((obj076Sound_Glob *)gGameWork)->unkE0->unk2C->unk12 = mathAtan2Tbl13(125.0 - p->unk4, (-142.0) - p->unkC);
        sndPlay(0x182);
    }
    if (t >= 0x1E && motionModelIsValid(D_8025DE00) != 0) {
        motionModelSetPos(D_8025DE00, 125.0f, 0.0f, -142.0f);
        q = ((obj076Sound_Glob *)gGameWork)->unkE0->unk2C;
        motionModelSetRotY(D_8025DE00, mathAtan2Tbl13(q->unk4 - 125.0, q->unkC - (-142.0)) & 0xFFFF);
        i = 0;
        if (motionModelGetPartCount(D_8025DE00) > 0) {
            do {
                j = i;
                D_80151700(D_8025DE00, j, gHumanoidFadeDl);
                motionModelSetPartAlpha(D_8025DE00, j, 0);
                i++;
            } while (i < motionModelGetPartCount(D_8025DE00));
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj076Effects);
    }
}
#undef obj076Effects

#define randInt randInt__obj076Effects
#define obj076Effects2 obj076Effects2__obj076Effects
#define obj076Effects2_Struct obj076Effects2_Struct__obj076Effects
#define obj076LightFlicker obj076LightFlicker__obj076Effects
#define fxPoolSpawn fxPoolSpawn__obj076Effects
extern s32 randInt(s32);
typedef struct obj076Effects2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj076Effects2_Struct;
void obj076Effects2(obj076Effects2_Struct *arg0, s32 arg1);
extern void obj076LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

typedef struct obj076Effects_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj076Effects_Struct;

#undef randInt
#undef obj076Effects2
#undef obj076Effects2_Struct
#undef obj076LightFlicker
#undef fxPoolSpawn
#define randInt randInt__obj076Effects_e4825acb
#define obj076Effects2 obj076Effects2__obj076Effects_e4825acb
#define obj076Effects2_Struct obj076Effects2_Struct__obj076Effects_e4825acb
#define obj076LightFlicker obj076LightFlicker__obj076Effects_e4825acb
#define fxPoolSpawn fxPoolSpawn__obj076Effects_e4825acb
extern s32 randInt(s32);
typedef struct obj076Effects2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj076Effects2_Struct;
void obj076Effects2(obj076Effects2_Struct *arg0, s32 arg1);
extern void obj076LightFlicker();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


void obj076Effects(obj076Effects2_Struct *arg0, s32 arg1) {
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
    obj076LightFlicker(arg0, arg1);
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
        fxPoolSpawn((f32)((f64)(sp34 * sp48) + 125.0), (f32)(((f64)(f32)sp38 / 10.0) + 10.0f), (f32)((f64)(mathCosTbl13(*(s16 *)((u8 *)&sp30 + 2)) * sp48) + -142.0), 0.0f, 0.0f, 0.0f, 9);
    }
    if (s >= 0x28) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj076Effects2);
    }
}
#undef randInt
#undef obj076Effects2
#undef obj076Effects2_Struct
#undef obj076LightFlicker
#undef fxPoolSpawn
#define randInt randInt__obj076Effects
#define obj076Effects2 obj076Effects2__obj076Effects
#define obj076Effects2_Struct obj076Effects2_Struct__obj076Effects
#define obj076LightFlicker obj076LightFlicker__obj076Effects
#define fxPoolSpawn fxPoolSpawn__obj076Effects
#undef randInt
#undef obj076Effects2
#undef obj076Effects2_Struct
#undef obj076LightFlicker
#undef fxPoolSpawn

#define obj076LightFlicker obj076LightFlicker__obj076Effects2

typedef struct obj076Effects2_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj076Effects2_Struct;

extern void obj076SetFlag131();
extern void obj076LightFlicker();
extern void func_801C4058(void *, f32, f32, s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

void obj076Effects2(obj076Effects2_Struct *arg0, s32 arg1)
{
    u16 temp_s1 = arg0->unk3C;
    arg0->unk3C = temp_s1 + 1;
    obj076LightFlicker((void *)arg0, arg1);
    if (temp_s1 >= 0x3C) {
        if (temp_s1 == 0x3C) {
            sndPlay(0x184);
        }
        func_801C4058(arg0, 0.6f, 0.0f, 0x16);
        if ((temp_s1 % 10) == 0) {
            fxPoolSpawn(125.0f, 0.0f, -142.0f, 0.0f, 0.0f, 0.0f, 0xA);
        }
    }
    if (temp_s1 >= 0x5A) {
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj076SetFlag131);
    }
}
#undef obj076LightFlicker

#define D_801C4058 D_801C4058__obj076SetFlag131
#define D_80259274 D_80259274__obj076SetFlag131
#define evtFlagSet evtFlagSet__obj076SetFlag131
#define motionModelPlay motionModelPlay__obj076SetFlag131
#define motionModelGetPartCount motionModelGetPartCount__obj076SetFlag131
#define obj074CreateChild obj074CreateChild__obj076SetFlag131
#define obj076SetFlag132 obj076SetFlag132__obj076SetFlag131
#define obj076SetFlag132_Arg1 obj076SetFlag132_Arg1__obj076SetFlag131
#define obj076SetFlag132_Struct obj076SetFlag132_Struct__obj076SetFlag131
#define obj076SetFlag132_Sub obj076SetFlag132_Sub__obj076SetFlag131
#define obj076LightFlicker obj076LightFlicker__obj076SetFlag131
#define obj076LightFlicker_Struct obj076LightFlicker_Struct__obj076SetFlag131
struct obj076SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};
struct obj076SetFlag132_Arg1 {
    u8 pad[0x1C];
    struct obj076SetFlag132_Sub *unk1C;
};
struct obj076SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void obj076SetFlag132(struct obj076SetFlag132_Struct *arg0, struct obj076SetFlag132_Arg1 *arg1);
typedef struct obj076LightFlicker_Struct {
    u8 pad[0x96];
    u16 f96;
} obj076LightFlicker_Struct;
extern void obj076LightFlicker(obj076LightFlicker_Struct *arg0, s32 arg1);
struct obj074SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj074SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};
struct obj074SetFlag132_Arg1 {
    u8 pad[0x18];
    struct obj074SetFlag132_Sub *unk18;
};
void obj074CreateChild(s32 arg0, u8 arg1);
extern s32 motionModelPlay(void *, void *);
extern u8 D_80259274[];
extern void D_801C4058(void *, f32, f32, s32);
extern void evtFlagSet(s32 arg0);
extern s32 motionModelGetPartCount(s32 arg0);
struct obj074SetFlag132_Struct;
struct obj074SetFlag132_Arg1;

void obj076SetFlag131(struct obj076SetFlag132_Struct *arg0)
{
    s32 i;
    u16 t;
extern void obj076LightFlicker();
    t = arg0->unk3C;
    arg0->unk3C = t + 1;
    obj076LightFlicker();
    D_801C4058(arg0, 0.0f, -0.4f, 0);
    if ((s32)t >= 0x2D) {
        evtFlagSet(0x131);
        arg0->unk3C = 0;
        for (i = 1; i < motionModelGetPartCount(D_8025DE00); i++) {
            obj074CreateChild(D_8025DE00, i);
        }
        motionModelPlay(D_8025DE00, D_80259274);
        sndPlay(0x185);
        gobjSetMidProc((s32)arg0, (void (*)())((void (*)(struct obj074SetFlag132_Struct *arg0, struct obj074SetFlag132_Arg1 *arg1))obj076SetFlag132));
    }
}
#undef D_801C4058
#undef D_80259274
#undef evtFlagSet
#undef motionModelPlay
#undef motionModelGetPartCount
#undef obj074CreateChild
#undef obj076SetFlag132
#undef obj076SetFlag132_Arg1
#undef obj076SetFlag132_Struct
#undef obj076SetFlag132_Sub
#undef obj076LightFlicker
#undef obj076LightFlicker_Struct

#define motionModelGetPartCount motionModelGetPartCount__obj076SetFlag132
#define obj076LightFlicker obj076LightFlicker__obj076SetFlag132

struct obj076SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj076SetFlag132_Sub {
    u8 pad[0x22];
    u8 unk22;
};

struct obj076SetFlag132_Arg1 {
    u8 pad[0x1C];
    struct obj076SetFlag132_Sub *unk1C;
};

extern void obj076LightFlicker();
extern void evtFlagSet(s32 arg0);
extern s32 motionModelGetPartCount(s32 arg0);
extern s32 motionModelSetPartDisplayList(void *, s32, s32);
#define obj076Effects3 obj076Effects3__decl515
extern u8 obj076Effects3[];

void obj076SetFlag132(struct obj076SetFlag132_Struct *arg0, struct obj076SetFlag132_Arg1 *arg1) {
    s32 var_s0;

    obj076LightFlicker();
    func_801C4058(arg0, -0.3f, 0.0f, -0x22);
    if (arg0->unk3C++ >= 0x5A) {
        evtFlagSet(0x132);
        arg0->unk3C = 0;
        arg1->unk1C->unk22 = 1;
        for (var_s0 = 0; var_s0 < motionModelGetPartCount(D_8025DE00); var_s0++) {
            motionModelSetPartDisplayList(D_8025DE00, var_s0 & 0xFF, gHumanoidFadeDl);
        }
        gobjSetMidProc(arg0, obj076Effects3);
    }
}
#undef obj076Effects3
#undef motionModelGetPartCount
#undef obj076LightFlicker

#define D_801C4058 D_801C4058__obj076Effects3
#define obj076Init_Args obj076Init_Args__obj076Effects3
#define obj076Init_Inner obj076Init_Inner__obj076Effects3
#define obj076Init_Node obj076Init_Node__obj076Effects3
#define obj076Main_Ctx obj076Main_Ctx__obj076Effects3
#define obj076Sound_Obj obj076Sound_Obj__obj076Effects3
#define obj076SetFlag132_Struct obj076SetFlag132_Struct__obj076Effects3
#define obj076CamLine362 obj076CamLine362__obj076Effects3
#define obj076CamLine362_StructA obj076CamLine362_StructA__obj076Effects3
#define obj076CamLine362_StructB obj076CamLine362_StructB__obj076Effects3
#define obj076CamLine362_StructC obj076CamLine362_StructC__obj076Effects3
#define obj076LightFlicker obj076LightFlicker__obj076Effects3
#define obj076LightFlicker_Struct obj076LightFlicker_Struct__obj076Effects3
extern void D_801C4058(void *, f32, f32, s32);
typedef struct obj076Init_Inner {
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
    u8 pad2[0xC];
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
} obj076Init_Inner;
typedef struct obj076Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj076Init_Inner *unk30;
} obj076Init_Node;
typedef struct obj076Init_Args {
    obj076Init_Node *unk0;
    obj076Init_Node *unk4;
    obj076Init_Node *unk8;
    obj076Init_Node *unkC;
    obj076Init_Node *unk10;
    obj076Init_Node *unk14;
    obj076Init_Node *unk18;
    obj076Init_Node *unk1C;
} obj076Init_Args;
typedef struct obj076Main_Ctx {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
} obj076Main_Ctx;
typedef struct obj076Sound_Obj { u8 pad0[0x2C]; obj076Init_Inner *unk2C; } obj076Sound_Obj;
struct obj076SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
typedef struct obj076CamLine362_StructB { u8 pad[0x4B]; u8 unk4B; } obj076CamLine362_StructB;
typedef struct obj076CamLine362_StructA { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj076CamLine362_StructB *unk30; } obj076CamLine362_StructA;
typedef struct obj076CamLine362_StructC { u8 pad[0x1C]; obj076CamLine362_StructA *unk1C; } obj076CamLine362_StructC;
void obj076CamLine362(struct obj076SetFlag132_Struct *arg0, obj076CamLine362_StructC *arg1);
extern void obj076LightFlicker();
typedef struct obj076LightFlicker_Struct {
    u8 pad[0x96];
    u16 f96;
} obj076LightFlicker_Struct;


typedef struct obj076Effects3_StructGlobal {
    u8 pad0[0xE0];
    obj076Sound_Obj *unkE0;
    u8 padE4[0x1B8];
    f32 unk29C;
    f32 unk2A0;
    u8 pad2A4[0xC7C];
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
    u8 unkF2C;
    s8 unkF2D;
    s8 unkF2E;
    u8 padF2F[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
} obj076Effects3_StructGlobal;

typedef struct obj076Effects3_StructFrame {
    s32 frame;
    s32 pad;
} obj076Effects3_StructFrame;

#define G (*(obj076Effects3_StructGlobal *)gGameWork)

void obj076Effects3(obj076Main_Ctx *arg0, obj076Init_Args *arg1) {
    obj076Effects3_StructFrame slot;
    s32 *framep = &slot.frame;
    s32 i;
    s32 old;

    old = arg0->unk3C;
    slot.frame = old;
    arg0->unk3C = old + 1;
    obj076LightFlicker((obj076LightFlicker_Struct *)arg0, (s32)arg1);
    D_801C4058(arg0, 0.0f, 0.0f, -0x22);
    if (arg0->unk98 < 0xFB) {
        arg0->unk98 += 4;
    }
    i = 0;
    if (motionModelGetPartCount(D_8025DE00) > 0) {
        do {
            motionModelSetPartAlpha(D_8025DE00, i, arg0->unk98);
            i++;
        } while (i < motionModelGetPartCount(D_8025DE00));
    }
    if (*framep >= 0x34) {
        if (*framep == 0x34) {
            sndPlay(0x186);
        }
        if ((u32)(*framep % 4) < 1U) {
            fxPoolSpawn(125.0f, 0.0f, -142.0f, 0.0f, 0.0f, 0.0f, 0xB);
        }
        arg1->unk1C->unk30->unk4B += 0x10;
        if (arg1->unk1C->unk30->unk4B >= 0xF0) {
            arg1->unk1C->unk30->unk4B = 0xFF;
            arg1->unk18->unk22 = 0;
            arg1->unk10->unk22 = 1;
            arg1->unk14->unk22 = 1;
            arg1->unk8->unk22 = 1;
            G.unkE0->unk2C->unk4 += mathSinTbl13(G.unkE0->unk2C->unk12) * 20.0f;
            G.unkE0->unk2C->unkC += mathCosTbl13(G.unkE0->unk2C->unk12) * 20.0f;
            G.unkF20 = 0;
            G.unkF21 = 0;
            G.unkF22 = 1;
            G.unkF23 = 0xA0;
            G.unkF24 = 0xFF;
            G.unkF25 = 0xA0;
            G.unkF26 = 0x1E;
            G.unkF27 = 0x5A;
            G.unkF28 = 0x2D;
            G.unkF29 = 0xFF;
            G.unkF2A = 0xFF;
            G.unkF2B = 0xFF;
            G.unkF2C = 0;
            G.unkF2D = -0x76;
            G.unkF2E = -0x48;
            G.unkF32 = 0;
            G.unkF33 = 0;
            G.unkF34 = 0;
            G.unkF35 = 0xB9;
            G.unk29C = 5.0f;
            G.unk2A0 = 200.0f;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj076CamLine362);
        }
    }
}
#undef G
#undef D_801C4058
#undef obj076Init_Args
#undef obj076Init_Inner
#undef obj076Init_Node
#undef obj076Main_Ctx
#undef obj076Sound_Obj
#undef obj076SetFlag132_Struct
#undef obj076CamLine362
#undef obj076CamLine362_StructA
#undef obj076CamLine362_StructB
#undef obj076CamLine362_StructC
#undef obj076LightFlicker
#undef obj076LightFlicker_Struct



/* Readonly diagnostics, formerly frozen rodata_8024F4F0_8025D300. */
const u8 D_8025D378[0xF0] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10shockdemo.c\000\000\000\000"
    "\273\315\300\273\275\303\305\335\244\267\244\277\277\364 : %d\n\000\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\261\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\262\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\263\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\264\n\000\000\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\261\244\316\302\263\244\255\n\000"
    "\245\342\241\274\245\267\245\347\245\363\245\321\245\277\241\274\245\363\243\262\244\316\302\263\244\255\n";

#define obj076StartBattle obj076StartBattle__obj076CamLine362
#define obj076PartsAnimate obj076PartsAnimate__obj076CamLine362

typedef struct obj076CamLine362_StructB { u8 pad[0x4B]; u8 unk4B; } obj076CamLine362_StructB;
typedef struct obj076CamLine362_StructA { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj076CamLine362_StructB *unk30; } obj076CamLine362_StructA;
typedef struct obj076CamLine362_StructC { u8 pad[0x1C]; obj076CamLine362_StructA *unk1C; } obj076CamLine362_StructC;

extern const u8 D_8025D378[];
extern u8 D_80259280[];

extern s16 motionModelGetRotY(s32);
extern void obj076PartsAnimate();
void obj076StartBattle(struct obj076SetFlag132_Struct *arg0, void *arg1);
extern s32 motionModelPlay(void *, void *);

#undef obj076StartBattle
#undef obj076PartsAnimate
#define obj076SetFlag132_Struct obj076SetFlag132_Struct__obj076CamLine362_a2f3edfb
#define obj076CamLine362_StructA obj076CamLine362_StructA__obj076CamLine362_a2f3edfb
#define obj076CamLine362_StructB obj076CamLine362_StructB__obj076CamLine362_a2f3edfb
#define obj076CamLine362_StructC obj076CamLine362_StructC__obj076CamLine362_a2f3edfb
#define obj076StartBattle obj076StartBattle__obj076CamLine362_a2f3edfb
#define obj076PartsAnimate obj076PartsAnimate__obj076CamLine362_a2f3edfb
struct obj076SetFlag132_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
typedef struct obj076CamLine362_StructB { u8 pad[0x4B]; u8 unk4B; } obj076CamLine362_StructB;
typedef struct obj076CamLine362_StructA { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; obj076CamLine362_StructB *unk30; } obj076CamLine362_StructA;
typedef struct obj076CamLine362_StructC { u8 pad[0x1C]; obj076CamLine362_StructA *unk1C; } obj076CamLine362_StructC;



extern void obj076PartsAnimate();
void obj076StartBattle(struct obj076SetFlag132_Struct *arg0, void *arg1);

void obj076CamLine362(struct obj076SetFlag132_Struct__obj076Effects3 *arg0, obj076CamLine362_StructC *arg1) {
    s16 sp66;
    s32 sp60;
    f32 sp5C;
    f32 sp58;

    sp60 = arg0->unk3C++;
    obj076PartsAnimate(arg0, arg1);
    if (sp60 >= 0x14) {
        if (sp60 == 0x14) {
            sp66 = motionModelGetRotY(D_8025DE00);
            sp58 = mathSinTbl13(sp66);
            sp5C = mathCosTbl13(sp66);
            camera_changeEX(D_8025D378, 0x362, arg0, 0, 1, 0.0f, (f32) ((f64) (sp58 * 100.0f) + 125.0), 45.0f, (f32) ((f64) (sp5C * 100.0f) + (-142.0)), 0.0f, 125.0f, 12.0f, -142.0f, 0.0f, 35.0f, -1, -1);
            motionModelPlay(D_8025DE00, D_80259280);
            sndPlay(0x227);
        } else {
            func_801C4058(arg0, -0.15f, -0.25f, 0);
        }
        arg1->unk1C->unk30->unk4B -= 4;
        if (arg1->unk1C->unk30->unk4B >= 0xFC) {
            arg1->unk1C->unk22 = 0;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj076StartBattle);
        }
    }
}
#undef obj076SetFlag132_Struct
#undef obj076CamLine362_StructA
#undef obj076CamLine362_StructB
#undef obj076CamLine362_StructC
#undef obj076StartBattle
#undef obj076PartsAnimate
#define obj076StartBattle obj076StartBattle__obj076CamLine362
#define obj076PartsAnimate obj076PartsAnimate__obj076CamLine362
#undef obj076StartBattle
#undef obj076PartsAnimate

#define obj076Sound2 obj076Sound2__obj076StartBattle
#define obj076PartsAnimate obj076PartsAnimate__obj076StartBattle

extern s32 randInt(s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 encounterBannerShow(void);
extern s32 battleStartFromField(s32);

extern void obj076PartsAnimate();
extern void obj076Sound2();

void obj076StartBattle(struct obj076SetFlag132_Struct *arg0, void *arg1) {
    f32 sp44;
    f32 sp40;
    s32 t;

    t = arg0->unk3C;
    arg0->unk3C++;
    obj076PartsAnimate((void *)arg0, arg1);
    if (t < 0x3C && !(t % 2)) {
        sp44 = randInt(0x2000);
        sp40 = randInt(0x1E) / 10.0 + 2.0;
        fxPoolSpawn(mathSinTbl13((s32)sp44) * sp40 + 125.0, 14.0f, mathCosTbl13((s32)sp44) * sp40 + (-142.0), 0.0f, 0.400000006f, 0.0f, 5);
    }
    if (t < 0x78) {
        func_801C4058(arg0, -0.15f, -0.25f, 0);
    }
    if (t == 0x78) {
        encounterBannerShow();
    }
    if (t >= 0x96 && battleStartFromField(D_8025DE00) != 0) {
        func_801C2F0C(1, 0);
        gobjSetMidProc(arg0, obj076Sound2);
    }
}
#undef obj076Sound2
#undef obj076PartsAnimate

#define gobjSetMidProc gobjSetMidProc__obj076Sound2
#define obj076WaitBattle obj076WaitBattle__obj076Sound2

extern s32 sndBgmSave(void);
extern s32 roomQueueStateMask(u16);
extern void sndPlay2(s32);
extern void gobjSetMidProc(s32, void *);
extern s16 D_801BBF90[];
extern void obj076WaitBattle(s32 arg0);

void obj076Sound2(s32 arg0, s32 arg1) {
    sndBgmSave();
    D_801BBF90[2] = 0x135;
    roomQueueStateMask(0);
    sndPlay2(0xA);
    gobjSetMidProc(arg0, obj076WaitBattle);
}
#undef gobjSetMidProc
#undef obj076WaitBattle

#define gobjSetMidProc gobjSetMidProc__obj076WaitBattle
#define obj076CamReturn obj076CamReturn__obj076WaitBattle
#define obj076PartsAnimate obj076PartsAnimate__obj076WaitBattle

extern void obj076PartsAnimate();
extern void gobjSetMidProc(s32, void *);
extern void obj076CamReturn();

void obj076WaitBattle(s32 arg0) {
    obj076PartsAnimate();
    if (evtFlagTest(0x135) != 0) {
        if (battleIsActive() != 1) {
            func_801C3B2C(2);
            func_801C3B10(1);
            hudHpHide();
            gobjSetMidProc(arg0, obj076CamReturn);
        }
    }
}
#undef gobjSetMidProc
#undef obj076CamReturn
#undef obj076PartsAnimate

/* starting point: obj077CamReturn (file017), whose assembly is 99% the same as this function's */

extern s32 func_801C42DC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, f32, f32, s32, f32);
extern s32 func_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);

extern void obj076PlayerActs();

typedef struct obj076CamReturn_StructObj {
    u8 pad[0x3C];
    s16 unk3C;
} obj076CamReturn_StructObj;

void obj076CamReturn(obj076CamReturn_StructObj *arg0) {
    extern void obj076PartsAnimate();
    obj076PartsAnimate();
    func_801C42DC(0xFF, 0xFF, 0xFF, gGameWork[0xF23], gGameWork[0xF24], gGameWork[0xF25], (s8)gGameWork[0xF26], (s8)gGameWork[0xF27], (s8)gGameWork[0xF28], gGameWork[0xF29], gGameWork[0xF2A], gGameWork[0xF2B], (s8)gGameWork[0xF2C], (s8)gGameWork[0xF2D], (s8)gGameWork[0xF2E], gGameWork[0xF32], gGameWork[0xF33], gGameWork[0xF34], gGameWork[0xF35], *(f32 *)&gGameWork[0x29C], *(f32 *)&gGameWork[0x2A0], 2, 0.0f);
    if (func_801C3DC8(arg0, 165.0f, 88.0f, -190.0f, 134.0f, 223.0f, 150.0f, 0.100000001f, 35.0f) == 0) {
        arg0->unk3C = 0;
        sndPlay(0x150);
        gobjSetMidProc(arg0, obj076PlayerActs);
    }
}



#define gObj076PlayerActsGfx gObj076PlayerActsGfx__obj076PlayerActs
#define D_8025D570 D_8025D570__obj076PlayerActs
#define D_8025D578 D_8025D578__obj076PlayerActs
#define D_8025D580 D_8025D580__obj076PlayerActs
#define obj076Init_Args obj076Init_Args__obj076PlayerActs
#define obj076Init_Inner obj076Init_Inner__obj076PlayerActs
#define obj076Init_Node obj076Init_Node__obj076PlayerActs
#define obj076PlayerAct5Orbit obj076PlayerAct5Orbit__obj076PlayerActs
#define obj076PartsAnimate obj076PartsAnimate__obj076PlayerActs
#define obj076PartsAnimate_StructA obj076PartsAnimate_StructA__obj076PlayerActs
#define obj076PartsAnimate_StructB obj076PartsAnimate_StructB__obj076PlayerActs
#define obj076PartsAnimate_StructC obj076PartsAnimate_StructC__obj076PlayerActs
#define obj076PartsAnimate_StructD obj076PartsAnimate_StructD__obj076PlayerActs
#define obj076PartsAnimate_StructE obj076PartsAnimate_StructE__obj076PlayerActs
typedef struct obj076Init_Inner {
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
    u8 pad2[0xC];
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
} obj076Init_Inner;
typedef struct obj076Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj076Init_Inner *unk30;
} obj076Init_Node;
typedef struct obj076Init_Args {
    obj076Init_Node *unk0;
    obj076Init_Node *unk4;
    obj076Init_Node *unk8;
    obj076Init_Node *unkC;
    obj076Init_Node *unk10;
    obj076Init_Node *unk14;
    obj076Init_Node *unk18;
    obj076Init_Node *unk1C;
} obj076Init_Args;
typedef struct obj076PartsAnimate_StructA {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj076PartsAnimate_StructA;
typedef struct obj076PartsAnimate_StructB {
    u8 pad[0x22];
    u8 unk22;
} obj076PartsAnimate_StructB;
typedef struct obj076PartsAnimate_StructC {
    u8 pad[0x4C];
    u8 unk4C;
} obj076PartsAnimate_StructC;
typedef struct obj076PartsAnimate_StructD {
    u8 pad[0x30];
    obj076PartsAnimate_StructC *unk30;
} obj076PartsAnimate_StructD;
typedef struct obj076PartsAnimate_StructE {
    u8 pad[0x10];
    obj076PartsAnimate_StructD *unk10;
    obj076PartsAnimate_StructB *unk14;
} obj076PartsAnimate_StructE;
void obj076PartsAnimate(obj076PartsAnimate_StructA *arg0, obj076PartsAnimate_StructE *arg1);


typedef struct obj076PlayerActs_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj076PlayerActs_Struct;

typedef struct obj076PlayerActs_Struct2 {
    union { volatile s16 ordered; s16 plain; } a;
    union { volatile s32 ordered; s32 plain; } b;
    f32 c;
    u8 pad[0x14];
} obj076PlayerActs_Struct2;

extern u8 gObj076PlayerActsGfx[];
extern u8 obj076PlayerAct5Orbit[];
extern f64 D_8025D570;
extern f64 D_8025D578;
extern f64 D_8025D580;

#undef gObj076PlayerActsGfx
#undef obj076Init_Args
#undef obj076Init_Inner
#undef obj076Init_Node
#undef obj076PlayerAct5Orbit
#undef obj076PartsAnimate
#undef obj076PartsAnimate_StructA
#undef obj076PartsAnimate_StructB
#undef obj076PartsAnimate_StructC
#undef obj076PartsAnimate_StructD
#undef obj076PartsAnimate_StructE
#define gObj076PlayerActsGfx gObj076PlayerActsGfx__obj076PlayerActs_a6b9404d
#define obj076Init_Args obj076Init_Args__obj076PlayerActs_a6b9404d
#define obj076Init_Inner obj076Init_Inner__obj076PlayerActs_a6b9404d
#define obj076Init_Node obj076Init_Node__obj076PlayerActs_a6b9404d
#define obj076PlayerActs_Struct obj076PlayerActs_Struct__obj076PlayerActs_a6b9404d
#define obj076PlayerActs_Struct2 obj076PlayerActs_Struct2__obj076PlayerActs_a6b9404d
#define obj076PlayerAct5Orbit obj076PlayerAct5Orbit__obj076PlayerActs_a6b9404d
#define obj076PartsAnimate obj076PartsAnimate__obj076PlayerActs_a6b9404d
#define obj076PartsAnimate_StructA obj076PartsAnimate_StructA__obj076PlayerActs_a6b9404d
#define obj076PartsAnimate_StructB obj076PartsAnimate_StructB__obj076PlayerActs_a6b9404d
#define obj076PartsAnimate_StructC obj076PartsAnimate_StructC__obj076PlayerActs_a6b9404d
#define obj076PartsAnimate_StructD obj076PartsAnimate_StructD__obj076PlayerActs_a6b9404d
#define obj076PartsAnimate_StructE obj076PartsAnimate_StructE__obj076PlayerActs_a6b9404d
typedef struct obj076Init_Inner {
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
    u8 pad2[0xC];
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
} obj076Init_Inner;
typedef struct obj076Init_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    obj076Init_Inner *unk30;
} obj076Init_Node;
typedef struct obj076Init_Args {
    obj076Init_Node *unk0;
    obj076Init_Node *unk4;
    obj076Init_Node *unk8;
    obj076Init_Node *unkC;
    obj076Init_Node *unk10;
    obj076Init_Node *unk14;
    obj076Init_Node *unk18;
    obj076Init_Node *unk1C;
} obj076Init_Args;
typedef struct obj076PartsAnimate_StructA {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj076PartsAnimate_StructA;
typedef struct obj076PartsAnimate_StructB {
    u8 pad[0x22];
    u8 unk22;
} obj076PartsAnimate_StructB;
typedef struct obj076PartsAnimate_StructC {
    u8 pad[0x4C];
    u8 unk4C;
} obj076PartsAnimate_StructC;
typedef struct obj076PartsAnimate_StructD {
    u8 pad[0x30];
    obj076PartsAnimate_StructC *unk30;
} obj076PartsAnimate_StructD;
typedef struct obj076PartsAnimate_StructE {
    u8 pad[0x10];
    obj076PartsAnimate_StructD *unk10;
    obj076PartsAnimate_StructB *unk14;
} obj076PartsAnimate_StructE;
void obj076PartsAnimate(obj076PartsAnimate_StructA *arg0, obj076PartsAnimate_StructE *arg1);


typedef struct obj076PlayerActs_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[0x5B];
    u8 unk99;
} obj076PlayerActs_Struct;

typedef struct obj076PlayerActs_Struct2 {
    union { volatile s16 ordered; s16 plain; } a;
    union { volatile s32 ordered; s32 plain; } b;
    f32 c;
    u8 pad[0x14];
} obj076PlayerActs_Struct2;

extern u8 gObj076PlayerActsGfx[];
extern u8 obj076PlayerAct5Orbit[];
void obj076PlayerActs(obj076PlayerActs_Struct *a0, obj076Init_Args *arg1) {
    obj076PlayerActs_Struct2 sp38;
    s32 sp34;
    obj076PlayerActs_Struct *arg0;
    s32 sp2C;
    s32 sp28;
    s32 sp24;

    arg0 = a0;
    sp34 = arg0->unk3C++;
    obj076PartsAnimate(arg0, arg1);
    if (sp34 < 0x79) {
        arg1->unkC->unk30->unk4 = arg1->unkC->unk30->unk4 + (0.5833333333333334);
        arg1->unkC->unk30->unk8 = arg1->unkC->unk30->unk8 + (0.24166666666666667);
        arg1->unkC->unk30->unkC = arg1->unkC->unk30->unkC + (-0.33666666666666667);
    }
    if (sp34 >= 0x96) {
        arg0->unk3C = 0;
        arg1->unk14->unk22 = 0;
        arg1->unk10->unk22 = 0;
        arg1->unkC->unk22 = 0;
        arg1->unk0->unk30->unk30 = (u32)gObj076PlayerActsGfx | 0x40000000;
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
        func_801C2F0C(4, (s32)&sp38);
        goto end;
    L2:
        sp38.a.ordered = 0x1000; sp38.b.ordered = 0x0410002C; sp38.c = 5.0f;
        func_801C2F0C(4, (s32)&sp38);
        goto end;
    L3:
        sp38.a.ordered = 0x1100; sp38.b.ordered = 0x01B80026; sp38.c = 3.0f;
        func_801C2F0C(4, (s32)&sp38);
        goto end;
    L4:
        sp38.a.ordered = 0x1100; sp38.b.ordered = 0x01B80032; sp38.c = 10.0f;
        func_801C2F0C(4, (s32)&sp38);
    end:
        gobjSetMidProc(arg0, obj076PlayerAct5Orbit);
    }
}
#undef gObj076PlayerActsGfx
#undef obj076Init_Args
#undef obj076Init_Inner
#undef obj076Init_Node
#undef obj076PlayerActs_Struct
#undef obj076PlayerActs_Struct2
#undef obj076PlayerAct5Orbit
#undef obj076PartsAnimate
#undef obj076PartsAnimate_StructA
#undef obj076PartsAnimate_StructB
#undef obj076PartsAnimate_StructC
#undef obj076PartsAnimate_StructD
#undef obj076PartsAnimate_StructE
#define gObj076PlayerActsGfx gObj076PlayerActsGfx__obj076PlayerActs
#define obj076Init_Args obj076Init_Args__obj076PlayerActs
#define obj076Init_Inner obj076Init_Inner__obj076PlayerActs
#define obj076Init_Node obj076Init_Node__obj076PlayerActs
#define obj076PlayerAct5Orbit obj076PlayerAct5Orbit__obj076PlayerActs
#define obj076PartsAnimate obj076PartsAnimate__obj076PlayerActs
#define obj076PartsAnimate_StructA obj076PartsAnimate_StructA__obj076PlayerActs
#define obj076PartsAnimate_StructB obj076PartsAnimate_StructB__obj076PlayerActs
#define obj076PartsAnimate_StructC obj076PartsAnimate_StructC__obj076PlayerActs
#define obj076PartsAnimate_StructD obj076PartsAnimate_StructD__obj076PlayerActs
#define obj076PartsAnimate_StructE obj076PartsAnimate_StructE__obj076PlayerActs
#undef gObj076PlayerActsGfx
#undef D_8025D570
#undef D_8025D578
#undef D_8025D580
#undef obj076Init_Args
#undef obj076Init_Inner
#undef obj076Init_Node
#undef obj076PlayerAct5Orbit
#undef obj076PartsAnimate
#undef obj076PartsAnimate_StructA
#undef obj076PartsAnimate_StructB
#undef obj076PartsAnimate_StructC
#undef obj076PartsAnimate_StructD
#undef obj076PartsAnimate_StructE


#undef g
#define roomBroadcastSignal roomBroadcastSignal__obj076PlayerAct5Orbit
#define doorGetByIndex doorGetByIndex__obj076PlayerAct5Orbit
#define func_801C3044 func_801C3044__obj076PlayerAct5Orbit
#define obj076PlayerAct1 obj076PlayerAct1__obj076PlayerAct5Orbit
#define obj076PlayerAct1_Struct obj076PlayerAct1_Struct__obj076PlayerAct5Orbit
typedef struct obj076PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj076PlayerAct1_Struct;
extern void obj076PlayerAct1(obj076PlayerAct1_Struct *arg0, s32 arg1);


typedef struct { u8 pad[4]; f32 x,y,z; u8 pad10[2]; s16 angle; } obj076PlayerAct5Orbit_StructTransform;
typedef struct { u8 pad[0x2C]; obj076PlayerAct5Orbit_StructTransform *t; } obj076PlayerAct5Orbit_StructObj;
typedef struct { u8 pad[0xE0]; obj076PlayerAct5Orbit_StructObj *obj; u8 padE4[0x104]; f32 x,y,z,tx,ty,tz; u8 pad200[0xA4]; f32 a,b; u8 pad2AC[0xC8A]; u8 c[6]; s8 d[3]; u8 e[3]; s8 f[3]; u8 g[4]; } obj076PlayerAct5Orbit_StructGlobal;
typedef struct { u8 pad[0x2C]; s32 flags; u8 pad30[0xC]; u16 frame; u8 pad3E[0x5B]; u8 kind; } obj076PlayerAct5Orbit_StructA;
typedef struct { u8 pad[0x22]; u8 visible; u8 pad23[0xD]; u8 *color; } obj076PlayerAct5Orbit_StructNode;
typedef struct { u8 pad[0x24]; obj076PlayerAct5Orbit_StructNode *node; u8 pad28[0x4C]; s32 state; } obj076PlayerAct5Orbit_StructP;
typedef struct { s16 a; s32 b; f32 c; s16 d; u8 pad[14]; } obj076PlayerAct5Orbit_StructS;
extern obj076PlayerAct5Orbit_StructP *doorGetByIndex(s32);
extern s32 roomBroadcastSignal(u16);
extern s32 func_801C3044();

#define GG (*(obj076PlayerAct5Orbit_StructGlobal *)gGameWork)

void obj076PlayerAct5Orbit(obj076PlayerAct5Orbit_StructA *arg0, obj076PlayerAct5Orbit_StructNode **arg1) {
    s32 fr;
    obj076PlayerAct5Orbit_StructP *p;
    f32 angle_float;
    s32 ang;
    obj076PlayerAct5Orbit_StructS sp7C;
    struct { s32 f; } sp78;
    ang = arg0->frame;
    sp78.f = ang;
    arg0->frame = ang + 1;
    if (func_801C3044() == 0) {
        switch (arg0->kind) {
        case 1:
            sp7C.a = 0x1100;
            sp7C.b = 0x01B80026;
            sp7C.d = 10;
            sp7C.c = 3.0f;
            func_801C2F0C(5, (s32)&sp7C); break;
        case 2:
            sp7C.a = 0x1100;
            sp7C.b = 0x01B80026;
            sp7C.d = 10;
            sp7C.c = 3.0f;
            func_801C2F0C(5, (s32)&sp7C); break;
        }
    }
    angle_float = ((s16)(GG.obj->t->angle + *(const u16 *)&arg0->frame * 45)) & 0x1FFF;
    ang = angle_float;
    GG.x = GG.obj->t->x - mathSinTbl13(ang) * 15.0;
    GG.y = GG.obj->t->y;
    GG.z = GG.obj->t->z - mathCosTbl13(ang) * 15.0;
    GG.tx = GG.obj->t->x;
    GG.ty = GG.obj->t->y + 20.0f;
    GG.tz = GG.obj->t->z;
    camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10shockdemo.c", 0x463, arg0, 0, 1, 0.0f, GG.x, GG.y, GG.z, 0.0f, GG.tx, GG.ty, GG.tz, 0.0f, 35.0f, -1, -1);
    func_801C42DC(GG.c[0],GG.c[1],GG.c[2],GG.c[3],GG.c[4],GG.c[5],GG.d[0],GG.d[1],GG.d[2],GG.e[0],GG.e[1],GG.e[2],GG.f[0],GG.f[1],GG.f[2],GG.g[0],GG.g[1],GG.g[2],GG.g[3],GG.a,GG.b,2,6.0f);
    fr = sp78.f;
    if (fr < 90) {
        ang = (u32)(255.0f - (f32)fr * 2.84444451f);
        arg1[0]->color[0x4B] = ang;
        arg1[4]->color[0x4B] = ang;
    }
    if (fr >= 150) {
        arg1[0]->visible = 0; arg1[2]->visible = 0; arg1[1]->visible = 1;
        p = doorGetByIndex(5); p->node->visible = 0; p->state = 0;
        p = doorGetByIndex(6); p->node->visible = 0; p->state = 0;
        roomBroadcastSignal(8);
        arg0->flags &= ~0x800;
        gobjSetMidProc((s32)arg0, obj076PlayerAct1);
    }
}
#undef GG
#undef roomBroadcastSignal
#undef doorGetByIndex
#undef func_801C3044
#undef obj076PlayerAct1
#undef obj076PlayerAct1_Struct
#define g ((obj076CamLine269_G *)gGameWork)



#define D_801BBCD0 D_801BBCD0__obj076PlayerAct1
#define D_801BBCD8 D_801BBCD8__obj076PlayerAct1
#define D_8025D4A8 D_8025D4A8__obj076PlayerAct1
#define D_8025D58C D_8025D58C__obj076PlayerAct1
#define obj076WaitFlag138 obj076WaitFlag138__obj076PlayerAct1
#define obj076WaitFlag138_Struct obj076WaitFlag138_Struct__obj076PlayerAct1
#define obj076WaitFlag138_StructInner obj076WaitFlag138_StructInner__obj076PlayerAct1
struct obj076WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj076WaitFlag138_Struct {
    s32 pad0;
    struct obj076WaitFlag138_StructInner *unk4;
};
extern void obj076WaitFlag138(s32 arg0, struct obj076WaitFlag138_Struct *arg1);

typedef struct obj076PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj076PlayerAct1_Struct_Cam;
typedef struct obj076PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj076PlayerAct1_Struct;
typedef struct obj076PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj076PlayerAct1_Struct_Cam *unk2C;
} obj076PlayerAct1_Struct_Holder;

extern obj076PlayerAct1_Struct_Holder *D_801BBCD0;
extern obj076PlayerAct1_Struct_Holder *D_801BBCD8;
extern u8 D_8025D4A8[];
extern f32 D_8025D58C;


#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef obj076WaitFlag138
#undef obj076WaitFlag138_Struct
#undef obj076WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj076PlayerAct1_42e94071
#define D_801BBCD8 D_801BBCD8__obj076PlayerAct1_42e94071
#define D_8025D4A8 D_8025D4A8__obj076PlayerAct1_42e94071
#define obj076PlayerAct1_Struct obj076PlayerAct1_Struct__obj076PlayerAct1_42e94071
#define obj076PlayerAct1_Struct_Cam obj076PlayerAct1_Struct_Cam__obj076PlayerAct1_42e94071
#define obj076PlayerAct1_Struct_Holder obj076PlayerAct1_Struct_Holder__obj076PlayerAct1_42e94071
#define obj076WaitFlag138 obj076WaitFlag138__obj076PlayerAct1_42e94071
#define obj076WaitFlag138_Struct obj076WaitFlag138_Struct__obj076PlayerAct1_42e94071
#define obj076WaitFlag138_StructInner obj076WaitFlag138_StructInner__obj076PlayerAct1_42e94071
struct obj076WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj076WaitFlag138_Struct {
    s32 pad0;
    struct obj076WaitFlag138_StructInner *unk4;
};
extern void obj076WaitFlag138(s32 arg0, struct obj076WaitFlag138_Struct *arg1);

typedef struct obj076PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj076PlayerAct1_Struct_Cam;
typedef struct obj076PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj076PlayerAct1_Struct;
typedef struct obj076PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj076PlayerAct1_Struct_Cam *unk2C;
} obj076PlayerAct1_Struct_Holder;

extern obj076PlayerAct1_Struct_Holder *D_801BBCD0;
extern obj076PlayerAct1_Struct_Holder *D_801BBCD8;
extern u8 D_8025D4A8[];
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef obj076PlayerAct1_Struct
#undef obj076PlayerAct1_Struct_Cam
#undef obj076PlayerAct1_Struct_Holder
#undef obj076WaitFlag138
#undef obj076WaitFlag138_Struct
#undef obj076WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj076PlayerAct1_c19bb2ea
#define D_801BBCD8 D_801BBCD8__obj076PlayerAct1_c19bb2ea
#define D_8025D4A8 D_8025D4A8__obj076PlayerAct1_c19bb2ea
#define obj076PlayerAct1_Struct obj076PlayerAct1_Struct__obj076PlayerAct1_c19bb2ea
#define obj076PlayerAct1_Struct_Cam obj076PlayerAct1_Struct_Cam__obj076PlayerAct1_c19bb2ea
#define obj076PlayerAct1_Struct_Holder obj076PlayerAct1_Struct_Holder__obj076PlayerAct1_c19bb2ea
#define obj076WaitFlag138 obj076WaitFlag138__obj076PlayerAct1_c19bb2ea
#define obj076WaitFlag138_Struct obj076WaitFlag138_Struct__obj076PlayerAct1_c19bb2ea
#define obj076WaitFlag138_StructInner obj076WaitFlag138_StructInner__obj076PlayerAct1_c19bb2ea
struct obj076WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj076WaitFlag138_Struct {
    s32 pad0;
    struct obj076WaitFlag138_StructInner *unk4;
};
void obj076WaitFlag138(s32 arg0, struct obj076WaitFlag138_Struct *arg1);


typedef struct obj076PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj076PlayerAct1_Struct_Cam;
typedef struct obj076PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj076PlayerAct1_Struct;
typedef struct obj076PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj076PlayerAct1_Struct_Cam *unk2C;
} obj076PlayerAct1_Struct_Holder;

extern obj076PlayerAct1_Struct_Holder *D_801BBCD0;
extern obj076PlayerAct1_Struct_Holder *D_801BBCD8;
extern u8 D_8025D4A8[];
#undef D_801BBCD0
#undef D_801BBCD8
#undef obj076PlayerAct1_Struct
#undef obj076PlayerAct1_Struct_Cam
#undef obj076PlayerAct1_Struct_Holder
#undef obj076WaitFlag138
#undef obj076WaitFlag138_Struct
#undef obj076WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj076PlayerAct1_e759930d
#define D_801BBCD8 D_801BBCD8__obj076PlayerAct1_e759930d
#define obj076PlayerAct1_Struct obj076PlayerAct1_Struct__obj076PlayerAct1_e759930d
#define obj076PlayerAct1_Struct_Cam obj076PlayerAct1_Struct_Cam__obj076PlayerAct1_e759930d
#define obj076PlayerAct1_Struct_Holder obj076PlayerAct1_Struct_Holder__obj076PlayerAct1_e759930d
#define obj076WaitFlag138 obj076WaitFlag138__obj076PlayerAct1_e759930d
#define obj076WaitFlag138_Struct obj076WaitFlag138_Struct__obj076PlayerAct1_e759930d
#define obj076WaitFlag138_StructInner obj076WaitFlag138_StructInner__obj076PlayerAct1_e759930d
struct obj076WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};
struct obj076WaitFlag138_Struct {
    s32 pad0;
    struct obj076WaitFlag138_StructInner *unk4;
};
void obj076WaitFlag138(s32 arg0, struct obj076WaitFlag138_Struct *arg1);


typedef struct obj076PlayerAct1_Struct_Cam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
    u8 pad2[0x1C];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
} obj076PlayerAct1_Struct_Cam;
typedef struct obj076PlayerAct1_Struct {
    u8 pad[0x74];
    s32 unk74;
} obj076PlayerAct1_Struct;
typedef struct obj076PlayerAct1_Struct_Holder {
    u8 pad[0x2C];
    obj076PlayerAct1_Struct_Cam *unk2C;
} obj076PlayerAct1_Struct_Holder;

extern obj076PlayerAct1_Struct_Holder *D_801BBCD0;
extern obj076PlayerAct1_Struct_Holder *D_801BBCD8;
extern void hudHpShow(void);
void obj076PlayerAct1(obj076PlayerAct1_Struct *arg0, s32 arg1) {
    f32 fieldOfView = 35.0f;
    f32 sp50;

    sp50 = mathSinTbl13(D_801BBCD0->unk2C->unk12);
    if (D_801C3DC8(arg0, (f32) ((f64) D_801BBCD0->unk2C->unk4 - ((f64) sp50 * 40.0)), D_801BBCD0->unk2C->unk8 + 20.0f, (f32) ((f64) D_801BBCD0->unk2C->unkC - ((f64) mathCosTbl13(D_801BBCD0->unk2C->unk12) * 40.0)), D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 17.0f, D_801BBCD0->unk2C->unkC, (0.2f), fieldOfView) == 0) {
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s10shockdemo.c", 0x492, arg0, 2, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, fieldOfView, -1, -1);
        arg0->unk74 = 0;
        func_801C2F0C(1, 0);
        hudHpShow();
        gobjSetMidProc(arg0, obj076WaitFlag138);
    }
}
#undef D_801BBCD0
#undef D_801BBCD8
#undef obj076PlayerAct1_Struct
#undef obj076PlayerAct1_Struct_Cam
#undef obj076PlayerAct1_Struct_Holder
#undef obj076WaitFlag138
#undef obj076WaitFlag138_Struct
#undef obj076WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj076PlayerAct1_c19bb2ea
#define D_801BBCD8 D_801BBCD8__obj076PlayerAct1_c19bb2ea
#define obj076PlayerAct1_Struct obj076PlayerAct1_Struct__obj076PlayerAct1_c19bb2ea
#define obj076PlayerAct1_Struct_Cam obj076PlayerAct1_Struct_Cam__obj076PlayerAct1_c19bb2ea
#define obj076PlayerAct1_Struct_Holder obj076PlayerAct1_Struct_Holder__obj076PlayerAct1_c19bb2ea
#define obj076WaitFlag138 obj076WaitFlag138__obj076PlayerAct1_c19bb2ea
#define obj076WaitFlag138_Struct obj076WaitFlag138_Struct__obj076PlayerAct1_c19bb2ea
#define obj076WaitFlag138_StructInner obj076WaitFlag138_StructInner__obj076PlayerAct1_c19bb2ea
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef obj076PlayerAct1_Struct
#undef obj076PlayerAct1_Struct_Cam
#undef obj076PlayerAct1_Struct_Holder
#undef obj076WaitFlag138
#undef obj076WaitFlag138_Struct
#undef obj076WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj076PlayerAct1_42e94071
#define D_801BBCD8 D_801BBCD8__obj076PlayerAct1_42e94071
#define D_8025D4A8 D_8025D4A8__obj076PlayerAct1_42e94071
#define obj076PlayerAct1_Struct obj076PlayerAct1_Struct__obj076PlayerAct1_42e94071
#define obj076PlayerAct1_Struct_Cam obj076PlayerAct1_Struct_Cam__obj076PlayerAct1_42e94071
#define obj076PlayerAct1_Struct_Holder obj076PlayerAct1_Struct_Holder__obj076PlayerAct1_42e94071
#define obj076WaitFlag138 obj076WaitFlag138__obj076PlayerAct1_42e94071
#define obj076WaitFlag138_Struct obj076WaitFlag138_Struct__obj076PlayerAct1_42e94071
#define obj076WaitFlag138_StructInner obj076WaitFlag138_StructInner__obj076PlayerAct1_42e94071
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef obj076PlayerAct1_Struct
#undef obj076PlayerAct1_Struct_Cam
#undef obj076PlayerAct1_Struct_Holder
#undef obj076WaitFlag138
#undef obj076WaitFlag138_Struct
#undef obj076WaitFlag138_StructInner
#define D_801BBCD0 D_801BBCD0__obj076PlayerAct1
#define D_801BBCD8 D_801BBCD8__obj076PlayerAct1
#define D_8025D4A8 D_8025D4A8__obj076PlayerAct1
#define obj076WaitFlag138 obj076WaitFlag138__obj076PlayerAct1
#define obj076WaitFlag138_Struct obj076WaitFlag138_Struct__obj076PlayerAct1
#define obj076WaitFlag138_StructInner obj076WaitFlag138_StructInner__obj076PlayerAct1
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_8025D4A8
#undef D_8025D58C
#undef obj076WaitFlag138
#undef obj076WaitFlag138_Struct
#undef obj076WaitFlag138_StructInner

#define gobjSetMidProc gobjSetMidProc__obj076WaitFlag138
#define obj076WaitFlag138B obj076WaitFlag138B__obj076WaitFlag138

struct obj076WaitFlag138_StructInner {
    u8 pad[0x22];
    u8 unk22;
};

struct obj076WaitFlag138_Struct {
    s32 pad0;
    struct obj076WaitFlag138_StructInner *unk4;
};

extern void gobjSetMidProc(s32, void *);
extern void obj076WaitFlag138B();

void obj076WaitFlag138(s32 arg0, struct obj076WaitFlag138_Struct *arg1) {
    if (evtFlagTest(0x138) != 0) {
        arg1->unk4->unk22 = 0;
        gobjSetMidProc(arg0, obj076WaitFlag138B);
    }
}
#undef gobjSetMidProc
#undef obj076WaitFlag138B


typedef struct obj076WaitFlag138B_StructInner {
    u8 pad[0x22];
    u8 unk22;
} obj076WaitFlag138B_StructInner;

typedef struct obj076WaitFlag138B_Struct {
    u8 pad[4];
    obj076WaitFlag138B_StructInner *unk4;
} obj076WaitFlag138B_Struct;


void obj076WaitFlag138B(s32 arg0, obj076WaitFlag138B_Struct *arg1) {
    if (evtFlagTest(0x138) != 0) {
        arg1->unk4->unk22 = 0;
    }
}


typedef struct obj076LightFlicker_Struct {
    u8 pad[0x96];
    u16 f96;
} obj076LightFlicker_Struct;

extern u8 D_801BBDA0[];

void obj076LightFlicker(obj076LightFlicker_Struct *arg0, s32 arg1) {
    s32 t;

    t = arg0->f96++;
    D_801BBDA0[0x56] = (u32)((f64)mathCosTbl13((s16)(t * 100) & 0x1FFF) * 25.5 + 229.5);
    D_801BBDA0[0x58] = (u32)((f64)mathCosTbl13((s16)(t * 110) & 0x1FFF) * 25.5 + 229.5);
}


typedef struct obj076PartsAnimate_StructA {
    u8 pad[0x90];
    u16 unk90;
    u16 unk92;
} obj076PartsAnimate_StructA;

typedef struct obj076PartsAnimate_StructB {
    u8 pad[0x22];
    u8 unk22;
} obj076PartsAnimate_StructB;

typedef struct obj076PartsAnimate_StructC {
    u8 pad[0x4C];
    u8 unk4C;
} obj076PartsAnimate_StructC;

typedef struct obj076PartsAnimate_StructD {
    u8 pad[0x30];
    obj076PartsAnimate_StructC *unk30;
} obj076PartsAnimate_StructD;

typedef struct obj076PartsAnimate_StructE {
    u8 pad[0x10];
    obj076PartsAnimate_StructD *unk10;
    obj076PartsAnimate_StructB *unk14;
} obj076PartsAnimate_StructE;

extern u16 D_80259488[];

void obj076PartsAnimate(obj076PartsAnimate_StructA *arg0, obj076PartsAnimate_StructE *arg1) {
    s32 temp_hi;
    obj076PartsAnimate_StructC *temp_v0;

    objSetDobjKindModel(arg0, 5, 0x302, D_80259488[(s32) ((s32) arg0->unk90 / 15) % 5]);
    temp_hi = (s32) arg0->unk90 % 15;
    if (temp_hi == 0) {
        arg1->unk14->unk22 = 1;
    } else if (temp_hi == 1) {
        arg1->unk14->unk22 = 0;
    }
    temp_v0 = arg1->unk10->unk30;
    temp_v0->unk4C = (u8) (temp_v0->unk4C + 2);
    arg0->unk90 = (u16) (arg0->unk90 + 1);
    arg0->unk92 = (u16) (arg0->unk92 - 1);
}











/* hh-owned-pool obj076CamLine269 8025D4E8 8025D510 */
/* hh-owned-pool obj076Sound 8025D510 8025D538 */
/* hh-owned-pool obj076Effects 8025D538 8025D548 */
/* hh-owned-pool obj076CamLine362 8025D548 8025D558 */
/* hh-owned-pool obj076StartBattle 8025D558 8025D56C */
/* hh-owned-pool obj076CamReturn 8025D56C 8025D570 */
/* hh-owned-pool obj076PlayerActs 8025D570 8025D588 */
/* hh-owned-pool obj076PlayerAct1 8025D58C 8025D590 */
/* hh-owned-pool obj076LightFlicker 8025D590 8025D5B0 */


/* hh-layout-unit file017/8024F4F0 */
/* hh-placed-function obj076PlayerAct5Orbit */
/* hh-placed-function obj076PlayerAct1 */
