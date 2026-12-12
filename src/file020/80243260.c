#include "common.h"

extern f32 D_80246BE8;
extern f32 D_80246BEC;
extern f32 D_80246BF0;
extern f32 D_80246BF4;
extern f32 D_80246BF8;
extern f32 D_80246BFC;
extern f32 D_80246C00;
extern f32 D_80246C04;
extern f32 D_80246C08;
extern f32 D_80246C0C;
extern f32 D_80246C10;
extern f32 D_80246C14;
extern f32 D_80246C18;
extern f32 D_80246C1C;
extern f32 D_80246C20;
extern f32 D_80246C24;
extern f32 D_80246C28;
extern f64 D_80246BD8;
extern f64 D_80246BE0;
extern f64 D_80246C48;
extern f64 D_80246C50;
extern s16 D_80244738[];
extern s32 D_801BBCCC;
extern s32 gObj103MotionModel;
extern s32 dobjFlagsToDisplayList(void *);
extern s32 msgIsDone(void);
extern s32 msgKeyPressed(void);
extern void sndPlay2(s32);
extern s32 objStructStart(void *, void *);
extern s32 battleStartFromField(s32);
extern s32 randInt();
extern s32 evtFlagTest();
extern s32 doorIsPassing(void);
extern s32 motionModelCreate(s32);
extern s32 motionModelIsBusy(s32);
extern s32 motionModelIsValid(s32);
extern s32 func_801C2FF8(void);
extern s32 func_801C3044();
extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_801C3DC8(void *, s32, s32, s32, f32, f32, f32, f32, f32);
extern u8 D_801BBF90[];
extern u8 D_801BBFAC[];
extern u8 D_801BC3D8[];
extern u8 D_80244430[];
extern u8 D_8024443C[];
extern u8 D_80244448[];
extern u8 D_80244454[];
extern u8 D_80244460[];
extern u8 D_802444D0[];
extern const u8 D_80246B18[];
extern const u8 D_80246B64[];
#define obj162Main obj162Main__decl
extern u8 obj162Main[];
extern void *D_801BBCD8;
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void msgStart(void *);
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 roomQueueStateMask(u16);
extern s32 sndBgmSave(void);
extern void objCommonDestruct(void *, s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void evtFlagSet(s32);
extern s32 motionModelPlay(void *, void *);
extern s32 motionModelBlendThenPlay(void *, void *, u16);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelSetRotY(void *, u16);
extern s32 motionModelAddRotY(void *, s16);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 encounterBannerShow(void);
extern void hudHpHide();
extern void obj121WaitPlayer(void *arg0, void *arg1);
extern void obj121SpawnEffects();
extern void obj121Idle(s32 arg0, s32 arg1);
extern void obj103PlaceActor(void *arg0, s32 arg1);
extern void obj103CamApproach();
extern void obj103StartMessage();
extern void obj103Timeline();
extern void obj103StartBattle(s32 arg0, s32 arg1);
extern void obj103Idle(s32 arg0, s32 arg1);
extern void obj161Main();
extern void obj161WaitPlayer();
extern void obj161PlayerAct6();
extern void obj161ChangeRoom(s32 arg0, s32 arg1);
extern void obj161Idle(s32 arg0, s32 arg1);
extern void obj162MoveChangeRoom();
extern void obj162Idle(s32 arg0, s32 arg1);
extern void playerDamageRequestAngle(s16, f32, f32, s16);

#define obj121WaitPlayer obj121WaitPlayer__obj121Init
#define obj121Idle obj121Idle__obj121Init
void obj121WaitPlayer(void *arg0, void *arg1);
void obj121Idle(s32 arg0, s32 arg1);

struct obj121Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

void obj121Init(struct obj121Init_Struct *arg0, s32 arg1) {
    arg0->unk3C = 0;
    if (evtFlagTest(0x16F) == 0) {
        gobjSetMidProc(arg0, &obj121WaitPlayer);
        return;
    }
    gobjSetMidProc(arg0, &obj121Idle);
}
#undef obj121WaitPlayer
#undef obj121Idle

#define obj121SpawnEffects obj121SpawnEffects__obj121WaitPlayer

extern void obj121SpawnEffects();

void obj121WaitPlayer(void *arg0, void *arg1) {
    if (func_801C3D20(410.0f, 660.0f, 40.0f) != 0) {
        ((s16 *)arg0)[0x3C / 2] = 0;
        ((s16 *)arg0)[0x90 / 2] = 1;
        ((s16 *)arg0)[0x92 / 2] = 8;
        sndPlay(0x155);
        gobjSetMidProc(arg0, obj121SpawnEffects);
    }
}
#undef obj121SpawnEffects

/* Readonly diagnostics, formerly D_80246B00.s. */
const u8 D_80246B00[0x18] =
    "\271\365\311\376\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310\n\000\000";

extern struct obj161ChangeRoom_Struct gGameWork;
typedef struct obj161ChangeRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x434 - 6];
    u8 unk434;
} obj161ChangeRoom_Struct;

struct obj121SpawnEffects_Sub2 { u8 pad[4]; f32 unk4; };
struct obj121SpawnEffects_Sub { u8 pad[0x2C]; struct obj121SpawnEffects_Sub2 *unk2C; };
struct obj121SpawnEffects_Glob { u8 pad[0x1D]; u8 unk1D; u8 pad2[0xC2]; struct obj121SpawnEffects_Sub *unkE0; };
struct obj121SpawnEffects_Struct { u8 pad[0x3C]; u16 unk3C; u8 pad2[0x52]; u16 unk90; u16 unk92; };


void obj121SpawnEffects(struct obj121SpawnEffects_Struct *arg0, s32 arg1) {
    s32 t;
    t = arg0->unk3C++;
    if (t >= 0x3C && !(t % 2)) {
        arg0->unk90 = arg0->unk90 + 1;
    }
    if (!(t % 4)) {
        arg0->unk92 = arg0->unk92 + 1;
    }
    if ((t % arg0->unk90) == 0) {
        fxSpawnParticle(350.0f, (f32)(((f64)(randInt(0x12C) - 0x96) / 10.0) + 25.0), (f32)(((f64)(randInt(0xC8) - 0x64) / 10.0) + 750.0), 0.0f, 0.0f, -12.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xB4, -(s32)arg0->unk92, (f32)(((f64)randInt(0x32) / 100.0) + 0.45), 0xB, 0);
    }
    if (t < 0x3C) {
        if (((struct obj121SpawnEffects_Glob *)&gGameWork)->unkE0->unk2C->unk4 >= 320.0f && ((struct obj121SpawnEffects_Glob *)&gGameWork)->unkE0->unk2C->unk4 < 360.0f) {
            playerDamageRequestAngle(0x1000, 0.3f, 0.8f, D_80244738[((struct obj121SpawnEffects_Glob *)&gGameWork)->unk1D]);
        }
    }
    if (t >= 0x5A) {
        sndPlay(0x1A0);
        gobjSetMidProc(arg0, obj121Idle);
    }
}


void obj121Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj103PlaceActor obj103PlaceActor__obj103Init
#define obj103Idle obj103Idle__obj103Init
void obj103PlaceActor(void *arg0, s32 arg1);
extern void obj103Idle(s32 arg0, s32 arg1);
void obj103Idle(s32 arg0, s32 arg1);


void obj103Init(void *arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        if (evtFlagTest(0x170) != 0) {
            gobjSetMidProc(arg0, obj103Idle);
            return;
        }
        gObj103MotionModel = motionModelCreate(0x4057);
        D_801BC3D8[0x3BA] = 1;
        gobjSetMidProc(arg0, obj103PlaceActor);
    }
}
#undef obj103PlaceActor
#undef obj103Idle

#define obj103WaitPlayer obj103WaitPlayer__obj103PlaceActor
struct obj103WaitPlayer_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void obj103WaitPlayer(struct obj103WaitPlayer_Struct *arg0, s32 arg1);


void obj103PlaceActor(void *arg0, s32 arg1) {
    if (motionModelIsValid(gObj103MotionModel) != 0) {
        motionModelSetPos(gObj103MotionModel, -323.1f, 0.0, 484.2f);
        motionModelSetRotY(gObj103MotionModel, 0xD55);
        motionModelPlay(gObj103MotionModel, D_80244430);
        gobjSetMidProc(arg0, &obj103WaitPlayer);
    }
}
#undef obj103WaitPlayer

#define obj103CamApproach obj103CamApproach__obj103WaitPlayer



extern void obj103CamApproach();

void obj103WaitPlayer(struct obj103WaitPlayer_Struct *arg0, s32 arg1) {
    if (doorIsPassing() == 0) {
        if (func_801C3D20(-200.0f, 650.0f, 40.0f) != 0) {
            evtFlagTest(0x170);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj103CamApproach);
        }
    }
}
#undef obj103CamApproach

#define obj103StartMessage obj103StartMessage__obj103CamApproach

extern void obj103StartMessage();

struct obj103CamApproach_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj103CamApproach_Sub2 {
    u8 pad[0x30];
    s32 unk30;
    s32 unk34;
    s32 unk38;
};

struct obj103CamApproach_Sub {
    u8 pad[0x2C];
    struct obj103CamApproach_Sub2 *unk2C;
};

void obj103CamApproach(struct obj103CamApproach_Struct *arg0, s32 arg1) {
    u16 temp_v0;
    struct obj103CamApproach_Sub2 *temp_v0_2;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 + 1;
    if ((s32) temp_v0 >= 2) {
        if (temp_v0 == 2) {
            func_801C3B2C(2);
            func_801C3B10(1);
        }
        temp_v0_2 = ((struct obj103CamApproach_Sub *) D_801BBCD8)->unk2C;
        if (func_801C3DC8(arg0, temp_v0_2->unk30, temp_v0_2->unk34, temp_v0_2->unk38, (-217.5f), 15.3000002f, 628.700012f, 0.200000003f, 35.0f) == 0) {
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj103StartMessage);
        }
    }
}
#undef obj103StartMessage

/* Readonly diagnostics, formerly _ro_obj103StartMessage.s. */
const u8 D_80246B18[0x4C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a08_s02demo.c\000"
    "\271\365\311\376\245\342\241\274\245\267\245\347\245\363\306\260\272\356\n";

#define obj103Message obj103Message__obj103StartMessage
typedef struct obj103Message_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj103Message_Struct;
void obj103Message(obj103Message_Struct *arg0, s32 arg1);


struct obj103StartMessage_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj103StartMessage(struct obj103StartMessage_Struct *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x3C) {
        msgStart(D_802444D0);
        camera_changeEX(D_80246B18, 0x1C2, (s32)arg0, 0, 1, 0.0f, (-301.600006f), 11.3999996f, 505.100006f, 0.0f, (-321.600006f), 12.5f, 482.200012f, 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        motionModelPlay(gObj103MotionModel, D_80244430);
        gobjSetMidProc(arg0, obj103Message);
    }
}
#undef obj103Message

#define obj103Timeline obj103Timeline__obj103Message


extern void obj103Timeline();

void obj103Message(obj103Message_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    if (motionModelIsBusy(gObj103MotionModel) == 0) {
        temp_v0 = arg0->unk3C;
        arg0->unk3C = temp_v0 + 1;
        if (temp_v0 == 0) {
            motionModelPlay(gObj103MotionModel, D_8024443C);
        }
    }
    if (msgKeyPressed() != 0) {
        motionModelPlay(gObj103MotionModel, D_80244430);
        arg0->unk3C = 0;
    }
    if (msgIsDone() != 0) {
        motionModelBlendThenPlay(gObj103MotionModel, D_80244448, 5);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj103Timeline);
    }
}
#undef obj103Timeline

#define obj103StartBattle obj103StartBattle__obj103Timeline

void obj103StartBattle(s32 arg0, s32 arg1);

struct obj103Timeline_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

void obj103Timeline(struct obj103Timeline_Struct *arg0, s32 arg1) {
    s32 temp;

    temp = arg0->unk3C++;
    if (temp == 0x3C) goto c3C;
    if (temp == 0x3D) goto end;
    if (temp == 0x87) goto c87;
    if (temp == 0xF0) goto cF0;
    if (temp != 0x10E) goto end;
    if (1) goto c10E;
c3C:
    motionModelPlay(gObj103MotionModel, D_80244454);
    motionModelAddRotY(gObj103MotionModel, -0x9C7);
    if (1) goto end;
c87:
    motionModelBlendThenPlay(gObj103MotionModel, D_80244460, 0x14);
    if (1) goto end;
cF0:
    encounterBannerShow();
    if (1) goto end;
c10E:
    gobjSetMidProc(arg0, (void *)obj103StartBattle);
end:
    ;
}
#undef obj103StartBattle

#define obj103Idle obj103Idle__obj103StartBattle

extern void obj103Idle(s32 arg0, s32 arg1);

typedef struct obj103StartBattle_Sub {
    u8 pad0[0x4];
    f32 unk4;
} obj103StartBattle_Sub;

#undef obj103Idle
#define gGameWork gGameWork__obj103StartBattle_11ff2b3b
#define D_801BBF90 D_801BBF90__obj103StartBattle_11ff2b3b
#define sndPlay2 sndPlay2__obj103StartBattle_11ff2b3b
#define obj161ChangeRoom_Struct obj161ChangeRoom_Struct__obj103StartBattle_11ff2b3b
typedef struct obj161ChangeRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x434 - 6];
    u8 unk434;
} obj161ChangeRoom_Struct;
extern struct obj161ChangeRoom_Struct gGameWork;


typedef struct obj103StartBattle_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
} obj103StartBattle_Struct2C;

typedef struct obj103StartBattle_StructObj {
    u8 pad0[0x2C];
    obj103StartBattle_Struct2C *unk2C;
} obj103StartBattle_StructObj;

typedef struct obj103StartBattle_StructGlob {
    u8 pad0[0xE0];
    obj103StartBattle_StructObj *unkE0;
    u8 padE4[0xBA2 - 0xE4];
    u8 unkBA2;
} obj103StartBattle_StructGlob;

typedef struct obj103StartBattle_Struct90 {
    u8 pad0[0x4];
    s16 unk4;
} obj103StartBattle_Struct90;

extern obj103StartBattle_Struct90 D_801BBF90;
extern void sndPlay2(s32);

void obj103StartBattle(s32 arg0, s32 arg1) {
    obj103StartBattle_Struct2C *pos;

    if (battleStartFromField(gObj103MotionModel) != 0) {
        sndBgmSave();
        D_801BBF90.unk4 = 0x170;
        roomQueueStateMask(0);
        sndPlay2(0xA);
        pos = ((obj103StartBattle_StructGlob *) &gGameWork)->unkE0->unk2C;
        pos->unk4 -= 40.0f;
        ((obj103StartBattle_StructGlob *) &gGameWork)->unkBA2 = 0;
        gobjSetMidProc((void *) arg0, (void *) obj103Idle);
    }
}
#undef gGameWork
#undef D_801BBF90
#undef sndPlay2
#undef obj161ChangeRoom_Struct
#define obj103Idle obj103Idle__obj103StartBattle
#undef obj103Idle


void obj103Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj161Main obj161Main__obj161Init

extern void obj161Main();

void obj161Init(u8 *arg0, void *arg1) {
    *(u16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc(arg0, obj161Main);
}
#undef obj161Main

#define obj161WaitPlayer obj161WaitPlayer__obj161Main

extern void obj161WaitPlayer();

typedef struct obj161Main_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj161Main_Struct;


void obj161Main(obj161Main_Struct *arg0, void *arg1)
{
    if (arg0->unk3C++ >= 0x3C) {
        D_801BBFAC[0x78] = 1;
        gobjSetMidProc(arg0, obj161WaitPlayer);
    }
}
#undef obj161WaitPlayer

/* Readonly diagnostics, formerly _ro_obj161WaitPlayer.s. */
const u8 D_80246B64[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a08_s02demo.c";

#define obj161PlayerAct6 obj161PlayerAct6__obj161WaitPlayer


extern void obj161PlayerAct6();

void obj161WaitPlayer(s32 arg0, s32 arg1) {
    if (func_801C3D20(-65.0f, 295.0f, 25.0f) != 0) {
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        camera_changeEX(D_80246B64, 0x249, arg0, 0, 1, 0.0f, (-138.800003f), 17.2000008f, 370.200012f, 0.0f, (-43.7999992f), 28.7999992f, 271.299988f, 0.0f, 35.0f, -1, -1);
        gobjSetMidProc((void *)arg0, obj161PlayerAct6);
    }
}
#undef obj161PlayerAct6

#define obj161ChangeRoom obj161ChangeRoom__obj161PlayerAct6
struct obj161PlayerAct6_Struct {
    f32 a, b, c;
    s16 d; s16 pad;
    s32 e;
    f32 f;
    s16 g, h, i;
};
void obj161ChangeRoom(s32 arg0, s32 arg1);
void obj161PlayerAct6(s32 arg0, s32 arg1) {
    struct obj161PlayerAct6_Struct s;
    if (func_801C2FF8() != 0) {
        s.a = -42.0f;
        s.b = 272.0f;
        s.c = 0.0f;
        s.f = 1.0f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x96;
        s.i = 0x1C00;
        func_801C2F0C(6, (s16 *)&s);
        gobjSetMidProc((void *)arg0, obj161ChangeRoom);
    }
}
#undef obj161ChangeRoom

#define obj161Idle obj161Idle__obj161ChangeRoom


extern s32 roomRequestChange(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern void obj161Idle(s32 arg0, s32 arg1);

void obj161ChangeRoom(s32 arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        gGameWork.unk434 = 4;
        gGameWork.unk4 = 0x48;
        roomRequestChange(9, gGameWork.unk4, 1, 1, 1);
        gobjSetMidProc(arg0, obj161Idle);
    }
}
#undef obj161Idle


void obj161Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


struct obj162Init_Sub {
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
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj162Init_Obj {
    u8 pad[0x30];
    struct obj162Init_Sub *unk30;
};
struct obj162Init_Arg {
    u8 pad[0x3C];
    s16 unk3C;
    u8 pad3E[0x56];
    f32 unk94;
};
struct obj162Init_Vec { s32 a, b, c, d; };
extern struct obj162Init_Vec gSdataModelDobjDesc;

void obj162Init(struct obj162Init_Arg *arg0, struct obj162Init_Obj **arg1) {
    struct obj162Init_Vec sp28;
    f32 t;

    if (D_801BBCCC != 0) {
        sp28 = gSdataModelDobjDesc;
        sp28.b = 0x80000600;
        dobjCreate(arg0, &sp28);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x294, 2);
        (*arg1)->unk30->unk24 |= 0x13;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
        (*arg1)->unk30->unk20 = 1.0f;
        t = (*arg1)->unk30->unk20;
        (*arg1)->unk30->unk1C = t;
        (*arg1)->unk30->unk18 = t;
        (*arg1)->unk30->unk4 = 0.0f;
        (*arg1)->unk30->unk8 = 20.0f;
        (*arg1)->unk30->unkC = 0.0f;
        (*arg1)->unk30->unk12 = 0;
        (*arg1)->unk30->unk24 |= 0x400;
        (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
        (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
        (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
        (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
        arg0->unk94 = 0.0f;
        hudHpHide(&gGameWork);
        sndPlay(0x1AD);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj162Main);
    }
}

#undef obj162Main
/* Readonly diagnostics, formerly _ro_obj162Main.s. */
const u8 D_80246B9C[0x3C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a08_s02demo.c\000"
    "\000\000\000";

#define D_80246B9C D_80246B9C__obj162Main
#define func_801C3BC8 func_801C3BC8__obj162Main
#define func_801C3C3C func_801C3C3C__obj162Main
#define obj162PlayerAct4 obj162PlayerAct4__obj162Main
#define obj162Main obj162Main_data
#undef obj162Main

typedef struct obj162Main_Sub2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj162Main_Sub2;

typedef struct obj162Main_Sub {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x14];
    f32 unk44;
} obj162Main_Sub;

typedef struct obj162Main_Sub3 {
    u8 pad0[0x2C];
    obj162Main_Sub2 *unk2C;
} obj162Main_Sub3;

typedef struct obj162Main_Struct {
    u8 pad0[0xDC];
    obj162Main_Sub *unkDC;
    obj162Main_Sub3 *unkE0;
} obj162Main_Struct;
extern void func_801C3BC8();
void obj162PlayerAct4(s32 arg0, s32 arg1);
extern void func_801C3C3C(s32);
extern const u8 D_80246B9C[];

void obj162Main(s32 arg0, s32 arg1) {
    func_801C3BC8();
    func_801C3C3C(0);
    ((obj162Main_Struct *)&gGameWork)->unkDC->unk2C &= ~0x40;
    ((obj162Main_Struct *)&gGameWork)->unkDC->unk44 = 0.0f;
    ((obj162Main_Struct *)&gGameWork)->unkE0->unk2C->unk4 = 0.0f;
    ((obj162Main_Struct *)&gGameWork)->unkE0->unk2C->unk8 = 0.0f;
    ((obj162Main_Struct *)&gGameWork)->unkE0->unk2C->unkC = 0.0f;
    ((obj162Main_Struct *)&gGameWork)->unkE0->unk2C->unk12 = 0x1C00;
    func_801C3B2C(2);
    func_801C3B10(1);
    camera_changeEX(D_80246B9C, 0x2C3, arg0, 0, 1, 0.0f, 1.10000002f, 10.6999998f, 19.7999992f, 0.0f, (-0.300000012f), 14.1000004f, 1.79999995f, 0.0f, 35.0f, -1, -1);
    gobjSetMidProc((void *)arg0, obj162PlayerAct4);
}
#undef D_80246B9C
#undef func_801C3BC8
#undef func_801C3C3C
#undef obj162PlayerAct4
#define obj162Main obj162Main__decl

#define obj162MoveChangeRoom obj162MoveChangeRoom__obj162PlayerAct4

extern void obj162MoveChangeRoom();

typedef struct obj162PlayerAct4_Struct {
    s16 unk0;
    u8 pad2[2];
    s32 unk4;
    f32 unk8;
} obj162PlayerAct4_Struct;

#undef obj162MoveChangeRoom
#define obj162PlayerAct4_Struct obj162PlayerAct4_Struct__obj162PlayerAct4_43d1a67c
#define obj162MoveChangeRoom obj162MoveChangeRoom__obj162PlayerAct4_43d1a67c
extern void obj162MoveChangeRoom();

typedef struct obj162PlayerAct4_Struct {
    s16 unk0;
    u8 pad2[2];
    s32 unk4;
    f32 unk8;
    u8 padC[0x14];
} obj162PlayerAct4_Struct;

void obj162PlayerAct4(s32 arg0, s32 arg1) {
    obj162PlayerAct4_Struct sp18;

    if (func_801C2FF8() != 0) {
        sp18.unk0 = 0x1100;
        sp18.unk4 = 0x01680041;
        sp18.unk8 = 2.0f;
        func_801C2F0C(4, &sp18.unk0);
        gobjSetMidProc(arg0, obj162MoveChangeRoom);
    }
}
#undef obj162PlayerAct4_Struct
#undef obj162MoveChangeRoom
#define obj162MoveChangeRoom obj162MoveChangeRoom__obj162PlayerAct4
#undef obj162MoveChangeRoom

#define obj162Idle obj162Idle__obj162MoveChangeRoom

struct obj162MoveChangeRoom_Struct {
    u8 pad[0x8];
    f32 unk8;
};
struct obj162MoveChangeRoom_Struct2 {
    u8 pad[0x30];
    struct obj162MoveChangeRoom_Struct *unk30;
};
struct obj162MoveChangeRoom_Struct3 {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad3E[0x94 - 0x3E];
    f32 unk94;
};

void obj162Idle(s32 arg0, s32 arg1);

void obj162MoveChangeRoom(struct obj162MoveChangeRoom_Struct3 *arg0, struct obj162MoveChangeRoom_Struct2 **arg1) {
    s32 t;
    struct obj162MoveChangeRoom_Struct *p;

    t = arg0->unk3C++;
    if (t >= 0x1E) {
        if (t < 0x5A) {
            arg0->unk94 = arg0->unk94 - 0.008333333333333333;
        } else if (t >= 0xF0 && t < 0x12D) {
            arg0->unk94 = arg0->unk94 + 0.008333333333333333;
        }
    }
    if (t == 0x12C) {
        sndPlay(0x666);
        sndPlay(0x1AB);
        sndPlay(0xA);
        evtFlagSet(0x1A0);
        *(u16 *)((u8 *)&gGameWork + 6) = 0x21;
        gGameWork.unk4 = 0x50;
        roomRequestChange(0x10, gGameWork.unk4, 1, 1, 2);
        gobjSetMidProc(arg0, obj162Idle);
        return;
    }
    p = (*arg1)->unk30;
    p->unk8 = p->unk8 + arg0->unk94;
    p = (*arg1)->unk30;
    if (p->unk8 <= 10.0) {
        p->unk8 = p->unk8 + 20.0;
    }
}
#undef obj162Idle


void obj162Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

