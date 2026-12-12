#include "common.h"

#define obj044Main obj044Main__obj044Init
extern void gobjSetMidProc(void *, void *);
struct obj044MovePlayer_StructObj2C {
    u8 pad0[0xC];
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    u16 unk12;
};
struct obj044MovePlayer_StructObj1 {
    u8 pad0[0x2C];
    struct obj044MovePlayer_StructObj2C *unk2C;
};
struct obj044MovePlayer_StructBBBF0 {
    u8 pad0[0xE0];
    struct obj044MovePlayer_StructObj1 *unkE0;
};
extern struct obj044MovePlayer_StructBBBF0 gGameWork;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern u8 gSdataModelDobjDesc[];

struct obj044Init_StructGlobal {
    u8 pad0[0xE0];
    void *unkE0;
    u8 pad1[0xF32 - 0xE4];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};

struct obj044Init_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    u16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad3[0x8];
    s32 unk30;
    u8 pad4[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj044Init_StructA {
    u8 pad0[0x30];
    struct obj044Init_StructB *unk30;
};

extern s32 dobjFlagsToDisplayList(void *);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void obj044Main();

void obj044Init(s32 arg0, struct obj044Init_StructA **arg1) {
    f32 temp_fv0;
    struct obj044Init_StructB *temp_v1;

    if (((struct obj044Init_StructGlobal *)&gGameWork)->unkE0 != 0) {
        dobjCreate((void *)arg0, &gSdataModelDobjDesc);
        gobjCollectDobjs((void *)arg0);
        (*arg1)->unk30->unk24 = 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk4C = ((struct obj044Init_StructGlobal *)&gGameWork)->unkF32;
        (*arg1)->unk30->unk4D = ((struct obj044Init_StructGlobal *)&gGameWork)->unkF33;
        (*arg1)->unk30->unk4E = ((struct obj044Init_StructGlobal *)&gGameWork)->unkF34;
        (*arg1)->unk30->unk4F = ((struct obj044Init_StructGlobal *)&gGameWork)->unkF35;
        (*arg1)->unk30->unk20 = 1.0f;
        temp_v1 = (*arg1)->unk30;
        temp_fv0 = temp_v1->unk20;
        temp_v1->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        objSetDobjKindModel(arg0, 0, 0x23A, 2);
        (*arg1)->unk30->unk4 = 35.0f;
        (*arg1)->unk30->unk8 = 5.0f;
        (*arg1)->unk30->unkC = 310.0f;
        (*arg1)->unk30->unk12 = 0;
        gobjSetMidProc((void *)arg0, (void *)obj044Main);
    }
}
#undef obj044Main

/* Readonly diagnostics, formerly D_8024A390.s. */
const u8 D_8024A390[0x24] =
    "\245\250\245\352\245\242\243\262\241\274\243\261\243\260\245\311\245\242\245\307\245\342\245\277\245\271\245\257\310\257\300\270\n\000\000";

/* Readonly diagnostics, formerly _ro_obj044Main.s. */
const u8 D_8024A3B4[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a02_s10ddemo.c\000\000\000";

#define obj044MovePlayer obj044MovePlayer__obj044Main
#define obj044PlayerAct2 obj044PlayerAct2__obj044Main
#define obj044CamReturn obj044CamReturn__obj044Main

struct obj044Main_StructV { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj044Main_StructO { u8 pad0[0x2C]; struct obj044Main_StructV *unk2C; u8 pad30[0x10]; f32 unk40; u8 pad44[4]; f32 unk48; };
struct obj044Main_StructG { u8 pad0[0xDC]; struct obj044Main_StructO *unkDC; struct obj044Main_StructO *unkE0; };

struct obj044Main_StructArg { u8 pad0[0x3C]; u16 unk3C; };
struct obj044MovePlayer_StructArg0;
void obj044MovePlayer(struct obj044MovePlayer_StructArg0 *arg0, s32 arg1);
struct obj044Pause_StructObj;
extern struct obj044Pause_StructObj *D_801BBCD0;
extern s32 camera_changeEX(void *, s32, s32, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void evtFlagSet(s32);
extern void obj044PlayerAct2();
extern void obj044CamReturn();
extern f32 func_8002FC20(f32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern const u8 D_8024A3B4[];

void obj044Main(struct obj044Main_StructArg *arg0, s32 arg1) {
    struct obj044Main_StructV *p;
    f32 dx;
    f32 dz;
    struct obj044Main_StructG *g;

    p = (*(struct obj044Main_StructO **)&D_801BBCD0)->unk2C;
    dx = p->unk4 - 55.0f;
    dz = p->unkC - 110.0f;
    if ((f64)func_8002FC20(dx * dx + dz * dz) < 5.0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        arg0->unk3C = 0;
        g = (struct obj044Main_StructG *)&gGameWork;
        g->unkDC->unk40 = 0.0f;
        g->unkDC->unk48 = 0.0f;
        camera_changeEX(D_8024A3B4, 0xFD, (s32)arg0, 0, 1, 0.0f, 20.0f, 5.0f, 270.0f, 0.0f, g->unkE0->unk2C->unk4, g->unkE0->unk2C->unk8 + 15.0f, g->unkE0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
        evtFlagSet(0x6A);
        gobjSetMidProc(arg0, (void *)obj044MovePlayer);
    }
}
#undef obj044MovePlayer
#undef obj044PlayerAct2
#undef obj044CamReturn

#define obj044CamApproach obj044CamApproach__obj044MovePlayer
void obj044CamApproach(void *arg0, s32 arg1);

struct obj044MovePlayer_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};





void obj044MovePlayer(struct obj044MovePlayer_StructArg0 *arg0, s32 arg1) {
    u16 temp;

    temp = arg0->unk3C;
    if (temp == 0) {
        gGameWork.unkE0->unk2C->unkC = gGameWork.unkE0->unk2C->unkC + 10.0f;
        gGameWork.unkE0->unk2C->unk12 = 0;
    }
    if (arg0->unk3C++ >= 0x28) {
        arg0->unk3C = 0;
        arg0->unk90 = 2.0f;
        arg0->unk94 = 5.0f;
        arg0->unk98 = 260.0f;
        gobjSetMidProc(arg0, (void *) obj044CamApproach);
    }
}
#undef obj044CamApproach

#define obj044Pause obj044Pause__obj044CamApproach

extern s32 func_801C3DC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5);
extern void obj044Pause();
void obj044CamApproach(void *arg0, s32 arg1) {
    s32 *temp_v0;

    temp_v0 = ((s32 **)arg0)[0x24 / 4][0x30 / 4];
    if (func_801C3DC8(arg0, ((s32 *)arg0)[0x90 / 4], ((s32 *)arg0)[0x94 / 4], ((s32 *)arg0)[0x98 / 4], ((f32 *)temp_v0)[1], ((f32 *)temp_v0)[2] + 3.0f, ((f32 *)temp_v0)[3], 0.200000003f, 35.0f) == 0) {
        gobjSetMidProc(arg0, obj044Pause);
    }
}
#undef obj044Pause

#define obj044SpawnEffects obj044SpawnEffects__obj044Pause

struct obj044Pause_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0xA0 - 0x3E];
    f32 unkA0;
};
struct obj044Pause_StructC {
    u8 pad0[0xC];
    f32 unkC;
};
struct obj044Pause_StructObj {
    u8 pad0[0x2C];
    struct obj044Pause_StructC *unk2C;
};
extern void obj044SpawnEffects();

void obj044Pause(struct obj044Pause_StructArg0 *arg0, s32 arg1) {
    struct obj044Pause_StructC *temp_v0_2;

    if (arg0->unk3C++ >= 0xF) {
        arg0->unk3C = 0U;
        arg0->unkA0 = 0.0f;
        temp_v0_2 = D_801BBCD0->unk2C;
        temp_v0_2->unkC = (f32) (temp_v0_2->unkC + 30.0f);
        gobjSetMidProc(arg0, &obj044SpawnEffects);
    }
}
#undef obj044SpawnEffects

#define obj044Pause_StructArg0 obj044Pause_StructArg0__obj044SpawnEffects
#define obj044Fall obj044Fall__obj044SpawnEffects
#define obj044ShakeCamera obj044ShakeCamera__obj044SpawnEffects
extern void sndPlay(u16);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
struct obj044Pause_StructArg0 {
    u8 pad0_[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 unk3E;
    u8 pad3F[0x1];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x50];
    s16 unk9C;
    u8 pad9E[0x2];
    f32 unkA0;
};
struct obj044Fall_StructV {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
};
struct obj044Fall_StructP {
    u8 pad0[0x30];
    struct obj044Fall_StructV *unk30;
};
struct obj044Fall_Struct {
    u8 pad0[0x24];
    struct obj044Fall_StructP *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x74 - 0x4C];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[0x9C - 0x8A];
    u16 unk9C;
};
void obj044Fall(struct obj044Fall_Struct *arg0, s32 arg1);
void obj044ShakeCamera();
struct obj044ShakeCamera_StructC { u8 pad[0xA0]; f32 unkA0; };
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


void obj044SpawnEffects(struct obj044Pause_StructArg0 *arg0, s32 arg1) {
    s32 t;
    f32 sp70;
    f32 var_fa1;
    s32 sp68;
    f32 zero;
    s32 sp60;

    zero = 0;
    sp68 = arg0->unk3C++;
    obj044ShakeCamera((struct obj044ShakeCamera_StructC *)arg0, sp68);
    if ((sp68 < 0x5A) && !(sp68 % 2)) {
        t = randInt(3);
        if (t != 0) {
            if (t != 1) {
                if (t != 2) goto def;
                goto c2;
            }
            goto c1;
        }
        sp70 = 30.0f;
        var_fa1 = (f32)(f64)(f32)randInt(0xA);
        goto join;
    c1:
        sp70 = (f32)((f64)(f32)randInt(0xA) + 30.0);
        var_fa1 = 10.0f;
        goto join;
    c2:
        sp70 = 40.0f;
        var_fa1 = (f32)(f64)(f32)randInt(0xA);
        goto join;
    def:
        sp70 = 35.0f;
        var_fa1 = 5.0f;
    join:
        sp60 = randInt(0x32);
        fxSpawnParticle(sp70,var_fa1, 310.0f, zero, zero, zero, zero, 0x60, 0x60, 0x60, 0x40, 0x40, 0x40, 0xFF, -6, (f32)(((f64)sp60 / 1000.0) + 0.05), randInt(1), 0);
    }
    if (sp68 == 0x1E) {
        sndPlay(0x147);
        arg0->unkA0 = 2.0f;
        fxPoolSpawn(30.0f, 1.5f, 310.0f, zero, zero, zero, 0xC);
        fxPoolSpawn(40.0f, 1.5f, 310.0f, zero, zero, zero, 0xC);
    }
    if (sp68 == 0x2A) {
        sndPlay(0x147);
        arg0->unkA0 = 2.0f;
        fxPoolSpawn(30.0f, 8.0f, 310.0f, zero, zero, zero, 0xC);
    }
    if (sp68 == 0x30) {
        sndPlay(0x147);
        fxPoolSpawn(40.0f, 8.0f, 310.0f, zero, zero, zero, 0xC);
    }
    if (sp68 == 0x36) {
        sndPlay(0x147);
        arg0->unkA0 = 12.0f;
        fxPoolSpawn(35.0f, 5.0f, 310.0f, zero, zero, zero, 0xD);
    }
    if (sp68 >= 0x38) {
        arg0->unk2C = 0x60;
        arg0->unk3E = 5;
        arg0->unk40 = zero;
        arg0->unk44 = 2.5f;
        arg0->unk48 = (-2.79999995f);
        arg0->unk3C = 0;
        arg0->unk9C = 0;
        gobjSetMidProc(arg0, obj044Fall);
    }
}
#undef obj044Pause_StructArg0
#undef obj044Fall
#undef obj044ShakeCamera

/* Readonly diagnostics, formerly _ro_obj044Fall.s. */
const u8 D_8024A3F0[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a02_s10ddemo.c\000\000\000";

#define obj044Fall_Struct obj044Fall_Struct__obj044Fall
#define obj044Fall_StructP obj044Fall_StructP__obj044Fall
#define obj044Fall_StructV obj044Fall_StructV__obj044Fall
#define obj044Settle obj044Settle__obj044Fall
#define obj044ShakeCamera obj044ShakeCamera__obj044Fall
#define obj044ShakeCamera_StructC obj044ShakeCamera_StructC__obj044Fall
extern s32 kindGetAddr(s32, s32);
struct obj044Fall_StructV {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
};
struct obj044Fall_StructP {
    u8 pad0[0x30];
    struct obj044Fall_StructV *unk30;
};
struct obj044Fall_Struct {
    u8 pad0[0x24];
    struct obj044Fall_StructP *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x74 - 0x4C];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[0x9C - 0x8A];
    u16 unk9C;
};
struct obj044Settle_StructB { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj044Settle_StructC { u8 pad0[0x30]; struct obj044Settle_StructB *unk30; };
struct obj044Settle_Struct { u8 pad0[0x24]; struct obj044Settle_StructC *unk24; u8 pad1[0x14]; u16 unk3C; };
void obj044Settle(struct obj044Settle_Struct *arg0, s32 arg1);
struct obj044ShakeCamera_StructC { u8 pad[0xA0]; f32 unkA0; };
void obj044ShakeCamera(struct obj044ShakeCamera_StructC *arg0, s32 arg1);


extern u8 D_802483E8[];
extern const u8 D_8024A3F0[];

void obj044Fall(struct obj044Fall_Struct *arg0, s32 arg1) {
    struct obj044Fall_StructP *p;
    s32 sp58;
    f64 k;

    sp58 = arg0->unk3C++;
    if (sp58 == 0xF) {
        camera_changeEX(D_8024A3F0, 0x19E, (s32)arg0, 0, 1, 0.0f, 0.0f, 24.0f, 300.0f, 0.0f, 30.0f, 15.0f, 235.0f, 0.0f, 35.0f, -1, -1);
    } else {
        obj044ShakeCamera((void *)arg0, sp58);
    }
    if (arg0->unk9C < 2) {
        if (!(sp58 % 2)) {
            fxSpawnParticle(arg0->unk24->unk30->unk4, arg0->unk24->unk30->unk8, arg0->unk24->unk30->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0x80, 0, 0x40, 0, 0, 0x50, -2, (f32)(((f64)randInt(0x28) / 1000.0) + 0.15), 0, 0);
        }
        fxPoolSpawn(arg0->unk24->unk30->unk4, arg0->unk24->unk30->unk8, arg0->unk24->unk30->unkC, 0.0f, 0.0f, 0.0f, 0xE);
    }
    if (arg0->unk24->unk30->unk10 >= -0x7FF) {
        arg0->unk24->unk30->unk10 = arg0->unk24->unk30->unk10 - 0x71;
    } else {
        arg0->unk24->unk30->unk10 = -0x800;
    }
    if ((f64)arg0->unk24->unk30->unk8 <= 1.2) {
        u16 t = *(u16 *)(D_802483E8 + arg0->unk9C * 2);
        if (t != 0) {
            arg0->unk9C = arg0->unk9C + 1;
            sndPlay(t);
        }
        k = 0.8;
        arg0->unk24->unk30->unk8 = 1.20000005f;
        arg0->unk44 = (f32)((f64)-arg0->unk44 * 0.5);
        arg0->unk40 = (f32)((f64)arg0->unk40 * k);
        arg0->unk48 = (f32)((f64)arg0->unk48 * k);
        if ((s32)arg0->unk48 == 0) {
            arg0->unk2C = 0x800;
            arg0->unk74 = kindGetAddr(0x23A, 3);
            p = arg0->unk24;
            arg0->unk78 = p->unk30->unk4;
            arg0->unk7C = p->unk30->unk8;
            arg0->unk80 = p->unk30->unkC;
            arg0->unk84 = 0;
            arg0->unk86 = p->unk30->unk12;
            arg0->unk88 = 0;
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj044Settle);
        }
    }
}
#undef obj044Fall_Struct
#undef obj044Fall_StructP
#undef obj044Fall_StructV
#undef obj044Settle
#undef obj044ShakeCamera
#undef obj044ShakeCamera_StructC

/* Readonly diagnostics, formerly _ro_obj044Settle.s. */
const u8 D_8024A42C[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a02_s10ddemo.c\000\000\000";

#define obj044Settle_Struct obj044Settle_Struct__obj044Settle
#define obj044Settle_StructB obj044Settle_StructB__obj044Settle
#define obj044Settle_StructC obj044Settle_StructC__obj044Settle
#define obj044StartMessage obj044StartMessage__obj044Settle

extern const u8 D_8024A42C[];
struct obj044Settle_StructB { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct obj044Settle_StructC { u8 pad0[0x30]; struct obj044Settle_StructB *unk30; };
struct obj044Settle_Struct { u8 pad0[0x24]; struct obj044Settle_StructC *unk24; u8 pad1[0x14]; u16 unk3C; };
void obj044StartMessage(s32 arg0, s32 arg1);
void obj044Settle(struct obj044Settle_Struct *arg0, s32 arg1) {
    s32 sp64;

    sp64 = arg0->unk3C++;
    if ((sp64 < 0xF) && !(sp64 % 2)) {
        fxSpawnParticle((f32) (((f64) (randInt(0x3E8) - 0x1F4) / 100.0) + (f64) arg0->unk24->unk30->unk4), arg0->unk24->unk30->unk8 + 2.0f, (f32) (((f64) (randInt(0x3E8) - 0x1F4) / 100.0) + (f64) arg0->unk24->unk30->unkC), 0.0f, 0.600000024f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0x50, -4, (f32) (((f64) randInt(0x3C) / 1000.0) + 0.06), 1, 0);
    }
    if (sp64 >= 0x1E) {
        camera_changeEX(D_8024A42C, 0x1DE, (s32)arg0, 0, 1, 0.0f, 35.0f, 34.0f, 134.0f, 0.0f, 35.0f, 5.0f, 310.0f, 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, (void *)obj044StartMessage);
    }
}
#undef obj044Settle_Struct
#undef obj044Settle_StructB
#undef obj044Settle_StructC
#undef obj044StartMessage

/* Readonly diagnostics, formerly _ro_obj044StartMessage.s. */
const u8 D_8024A468[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a02_s10ddemo.c\000\000\000";

#define obj044PlayerAct2 obj044PlayerAct2__obj044StartMessage

extern void msgStart(void *);
extern void obj044PlayerAct2();
extern u8 D_80248404[];
extern const u8 D_8024A468[];

void obj044StartMessage(s32 arg0, s32 arg1) {
    if (camera_changeEX(D_8024A468, 0x1EA, arg0, 0, 2, 1.5f, 35.0f, 5.0f, 280.0f, 0.0f, 35.0f, 5.0f, 310.0f, 0.0f, 35.0f, -1, -1) == 0) {
        evtFlagSet(0x68);
        msgStart(D_80248404);
        gobjSetMidProc(arg0, obj044PlayerAct2);
    }
}
#undef obj044PlayerAct2

/* Readonly diagnostics, formerly _ro_obj044PlayerAct2.s. */
const u8 D_8024A4A4[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a02_s10ddemo.c\000\000\000";

#define obj044PlayerAct3 obj044PlayerAct3__obj044PlayerAct2

struct obj044PlayerAct2_StructBuf {
    f32 f0;
    f32 f4;
    f32 f8;
    s16 s0;
    s16 pad;
    s32 w;
    f32 f10;
    s16 s1;
    s16 s2;
    s32 pad2;
};
struct obj044PlayerAct2_StructC {
    u8 pad0[4];
    f32 unk4;
    u8 pad1[4];
    f32 unkC;
};
struct obj044PlayerAct2_StructO {
    u8 pad0[0x2C];
    struct obj044PlayerAct2_StructC *unk2C;
};
extern s32 msgIsDone();
void obj044PlayerAct3(s32 arg0, s32 arg1);
extern s32 func_801C2F0C(u16, void *);
extern const u8 D_8024A4A4[];

void obj044PlayerAct2(s32 arg0, s32 arg1) {
    struct obj044PlayerAct2_StructBuf b;

    if (msgIsDone() != 0) {
        camera_changeEX(D_8024A4A4, 0x1FC, arg0, 0, 1, 0.0f, 14.0f, 52.0f, 278.0f, 0.0f, 35.0f, 26.0f, 206.0f, 0.0f, 35.0f, -1, -1);
        b.f0 = ((struct obj044PlayerAct2_StructO *)D_801BBCD0)->unk2C->unk4;
        b.f4 = ((struct obj044PlayerAct2_StructO *)D_801BBCD0)->unk2C->unkC + 30.0f;
        b.s0 = 0x1100;
        b.w = 0x0168003E;
        b.s1 = 0;
        b.s2 = 0x96;
        b.f8 = 0.0f;
        b.f10 = 1.0f;
        func_801C2F0C(2, (s16 *)&b);
        gobjSetMidProc((void *)arg0, obj044PlayerAct3);
    }
}
#undef obj044PlayerAct3

#define obj044CamReturn obj044CamReturn__obj044PlayerAct3

extern s32 func_801C3044();
extern void obj044CamReturn();

struct obj044PlayerAct3_Struct {
    s16 a;
    s16 b;
    s32 c;
    f32 d;
    s16 e;
    u8 pad[0x10];
};

void obj044PlayerAct3(s32 arg0, s32 arg1) {
    struct obj044PlayerAct3_Struct sp;

    if (func_801C3044() == 0) {
        sp.a = 0x1000;
        sp.c = 0x01680041;
        sp.e = 0xF;
        sp.d = 1.0f;
        func_801C2F0C(3, &sp.a);
        gobjSetMidProc(arg0, obj044CamReturn);
    }
}
#undef obj044CamReturn

/* Readonly diagnostics, formerly _ro_obj044CamReturn.s. */
const u8 D_8024A4E0[0x5C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a02_s10ddemo.c\000\000\000\000"
    "\245\327\245\354\245\244\245\344\241\274\265\325\271\324\313\311\273\337\305\366\244\352\310\257\300\270/n\000\000\000";

#define D_801BBCD0 D_801BBCD0__obj044CamReturn
#define obj044Pause_StructC obj044Pause_StructC__obj044CamReturn
#define obj044Pause_StructObj obj044Pause_StructObj__obj044CamReturn
#define obj044Idle obj044Idle__obj044CamReturn
struct obj044Pause_StructC {
    u8 pad0[0xC];
    f32 unkC;
};
struct obj044Pause_StructObj {
    u8 pad0[0x2C];
    struct obj044Pause_StructC *unk2C;
};
extern struct obj044Pause_StructObj *D_801BBCD0;
struct obj044ShakeCamera_StructB { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
struct obj044ShakeCamera_StructA { u8 pad[0x2C]; struct obj044ShakeCamera_StructB *unk2C; };


struct obj044CamReturn_StructB {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct obj044CamReturn_StructA {
    u8 pad0[0x2C];
    struct obj044CamReturn_StructB *unk2C;
};
struct obj044CamReturn_StructD {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};
struct obj044CamReturn_StructC {
    u8 pad[0x2C];
    struct obj044CamReturn_StructD *unk2C;
};
struct obj044ShakeCamera_StructA;
extern struct obj044ShakeCamera_StructA *D_801BBCD8;
void obj044Idle(s32 arg0, s32 arg1);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 D_801C3DC8(void *, f32, f32, f32, f32, f32, f32, f32, f32);
extern const u8 D_8024A4E0[];

#define CD0 ((struct obj044CamReturn_StructA *)D_801BBCD0)
#define CD8 ((struct obj044CamReturn_StructC *)D_801BBCD8)

void obj044CamReturn(s32 arg0, s32 arg1) {
    f32 sinv;
    f32 cosv;

    cosv = mathSinTbl13(CD0->unk2C->unk12);
    sinv = mathCosTbl13(CD0->unk2C->unk12); if (D_801C3DC8((void *)arg0,
            (f64)CD0->unk2C->unk4 - (f64)cosv * 30.0,
            CD0->unk2C->unk8 + 20.0f,
            CD0->unk2C->unkC - (f64)sinv * 30.0,
            CD0->unk2C->unk4,
            CD0->unk2C->unk8 + 17.0f,
            CD0->unk2C->unkC, 0.200000003f, 35.0f) == 0) {
        if (func_801C3044() == 0) {
            camera_changeEX(D_8024A4E0, 0x226, arg0, 2, 1, 0.0f, CD8->unk2C->unk30, CD8->unk2C->unk34, CD8->unk2C->unk38, 0.0f, CD8->unk2C->unk3C, CD8->unk2C->unk40, CD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
            func_801C2F0C(1, 0);
            gobjSetMidProc((void *)arg0, (void *)obj044Idle);
        }
    }
}
#undef CD0
#undef CD8
#undef D_801BBCD0
#undef obj044Pause_StructC
#undef obj044Pause_StructObj
#undef obj044Idle


void obj044Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj080Main obj080Main__obj080Init

typedef struct obj080Init_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
} obj080Init_Struct;

extern s32 evtFlagTest(s32);
extern void obj080Main(s32 arg0, s32 arg1);

void obj080Init(obj080Init_Struct *arg0, s32 arg1) {
    if (evtFlagTest(0x68) != 0) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        arg0->unk84 = 0;
        arg0->unk86 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = 0.0f;
        arg0->unk7C = 0.0f;
        arg0->unk80 = 0.0f;
        arg0->unk74 = kindGetAddr(0x23A, 4);
        arg0->unk2C = 0x800;
        gobjSetMidProc(arg0, obj080Main);
    }
}
#undef obj080Main


void obj080Main(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly diagnostics, formerly _ro_obj044ShakeCamera.s. */
const u8 D_8024A53C[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a02_s10ddemo.c\000\000\000";

#define D_801BBCD8 D_801BBCD8__obj044ShakeCamera
#define obj044ShakeCamera_StructA obj044ShakeCamera_StructA__obj044ShakeCamera
#define obj044ShakeCamera_StructB obj044ShakeCamera_StructB__obj044ShakeCamera
#define obj044ShakeCamera_StructC obj044ShakeCamera_StructC__obj044ShakeCamera

struct obj044ShakeCamera_StructB { u8 pad[0x30]; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
struct obj044ShakeCamera_StructA { u8 pad[0x2C]; struct obj044ShakeCamera_StructB *unk2C; };
extern struct obj044ShakeCamera_StructA *D_801BBCD8;
extern const u8 D_8024A53C[];
struct obj044ShakeCamera_StructC { u8 pad[0xA0]; f32 unkA0; };
void obj044ShakeCamera(struct obj044ShakeCamera_StructC *arg0, s32 arg1) {

    camera_changeEX(D_8024A53C, 0x25B, (s32)arg0, 0, 1, 0.0f, D_801BBCD8->unk2C->unk30, arg0->unkA0 + D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
    arg0->unkA0 = (f32)((f64)arg0->unkA0 * -1);
    if (!(arg1 % 2)) {
    } else {
        arg0->unkA0 = (f32)((f64)arg0->unkA0 * 0.6);
    }
}
#undef D_801BBCD8
#undef obj044ShakeCamera_StructA
#undef obj044ShakeCamera_StructB
#undef obj044ShakeCamera_StructC

