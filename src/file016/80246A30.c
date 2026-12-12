#include "common.h"

/* Readonly diagnostics, formerly D_8024F110.s. */
const u8 D_8024F110[0x18] =
    "\245\331\245\353\245\310\245\263\245\363\245\331\245\242\241\274\245\273\245\303\245\310\n";

#define obj098Main obj098Main__obj098Init

extern u8 D_80249B94[];
extern f32 D_8024F500;
extern void *gobjCreateChild(void *, s32 *);
extern void gobjSetMidProc(s32 arg0, void *arg1);
extern void gobjSetPausable(s32 arg0);
extern void obj098Main(s32 arg0, s32 arg1);
void obj098Init(s32 arg0, s32 arg1) {
    D_8024F500 = 100000.0f;
    gobjCreateChild(arg0, D_80249B94);
    gobjSetPausable(arg0);
    gobjSetMidProc(arg0, obj098Main);
}
#undef obj098Main

#define obj098WaitBattleEnd obj098WaitBattleEnd__obj098Main

extern void sndPlay(s32);
s32 battleIsActive(void);
extern void obj098WaitBattleEnd(s32 arg0, s32 arg1);
void obj098Main(s32 arg0, s32 arg1) {
    D_8024F500 = 100000.0f;
    if (battleIsActive() == 1) {
        sndPlay(0x65B);
        gobjSetMidProc(arg0, obj098WaitBattleEnd);
    }
}
#undef obj098WaitBattleEnd

#define obj098Main obj098Main__obj098WaitBattleEnd

extern void obj098Main(s32 arg0, s32 arg1);
void obj098WaitBattleEnd(s32 arg0, s32 arg1) {
    D_8024F500 = 100000.0f;
    if (battleIsActive() != 1) {
        sndPlay(0x173);
        gobjSetMidProc(arg0, obj098Main);
    }
}
#undef obj098Main

#define obj098ChildWaitPlayer obj098ChildWaitPlayer__obj098ChildSetup

struct obj098ChildSetup_StructInit {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj098ChildSetup_StructData {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x14];
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct obj098ChildSetup_StructObj {
    u8 pad[0x30];
    struct obj098ChildSetup_StructData *unk30;
};
extern struct obj098ChildSetup_StructInit gSdataModelDobjDesc;
extern u8 gRenderFogOpaDl[];
extern u8 gGameWork[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 evtFlagTest(s32 arg0);
extern void obj098ChildWaitPlayer(s32 arg0, s32 arg1);

void obj098ChildSetup(s32 arg0, struct obj098ChildSetup_StructObj **arg1) {
    struct obj098ChildSetup_StructInit sp20 = gSdataModelDobjDesc;

    sp20.unk4 = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    if (evtFlagTest(0xBF) != 0) {
        objSetDobjKindModel((void *)arg0, 0, 0x3A0, 0xA);
    } else {
        objSetDobjKindModel((void *)arg0, 0, 0x3A0, 9);
    }
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk30 = (s32) gRenderFogOpaDl | 0x40000000;
    (*arg1)->unk30->unk4 = 0.0f;
    (*arg1)->unk30->unk8 = 0.0f;
    (*arg1)->unk30->unkC = 0.0f;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    gobjSetMidProc(arg0, obj098ChildWaitPlayer);
}
#undef obj098ChildWaitPlayer

#define obj098ChildPlayerAct6 obj098ChildPlayerAct6__obj098ChildWaitPlayer

extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern s32 func_801C3D20(f32, f32, f32);
extern void hudHpHide(void);
extern void obj098ChildPlayerAct6();

void obj098ChildWaitPlayer(s32 arg0, s32 arg1) {
    if (func_801C3D20(18.0f, -18.0f, 10.0f) != 0) {
        hudHpHide();
        func_801C3B2C(2);
        func_801C3B10(1);
        gobjSetMidProc(arg0, obj098ChildPlayerAct6);
    }
}
#undef obj098ChildPlayerAct6

#define obj098ChildPlayerAct5 obj098ChildPlayerAct5__obj098ChildPlayerAct6
struct obj098ChildPlayerAct6_Struct {
    f32 a, b, c;
    s16 d; s16 pad;
    s32 e;
    f32 f;
    s16 g, h, i;
};
extern s32 func_801C2FF8();
extern s32 func_801C2F0C(u16, void *);
void obj098ChildPlayerAct5(void *arg0, s32 arg1);
void obj098ChildPlayerAct6(s32 arg0, s32 arg1) {
    struct obj098ChildPlayerAct6_Struct s;
    if (func_801C2FF8() != 0) {
        s.a = 18.0f;
        s.b = -18.0f;
        s.c = 0.0f;
        s.f = 1.5f;
        s.d = 0x1100;
        s.e = 0x0168003E;
        s.g = 0;
        s.h = 0x78;
        s.i = 0x1C00;
        func_801C2F0C(6, (s16 *)&s);
        gobjSetMidProc(arg0, obj098ChildPlayerAct5);
    }
}
#undef obj098ChildPlayerAct5

#define obj098ChildToggle obj098ChildToggle__obj098ChildPlayerAct5

extern s32 func_801C3044();
extern void obj098ChildToggle();

struct obj098ChildPlayerAct5_Struct {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x20 - 0x0E];
};

void obj098ChildPlayerAct5(void *arg0, s32 arg1) {
    struct obj098ChildPlayerAct5_Struct sp;

    if (func_801C3044() == 0) {
        sp.a = 0x1000;
        sp.b = 0x0168002D;
        sp.c = 3.0f;
        sp.d = 0xF;
        func_801C2F0C(5, &sp.a);
        ((s16 *)arg0)[0x3C / 2] = 0;
        gobjSetMidProc(arg0, obj098ChildToggle);
    }
}
#undef obj098ChildToggle

#define obj098ChildWaitLeave obj098ChildWaitLeave__obj098ChildToggle

struct obj098ChildToggle_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void obj098ChildWaitLeave();
extern void evtFlagSet(s32 arg0);
extern void evtFlagClear(s32 arg0);
extern void hudHpShow(void);

void obj098ChildToggle(struct obj098ChildToggle_Struct *arg0, s32 arg1) {
    s32 flag;

    if (func_801C3044() == 0) {
        if (arg0->unk3C == 0) {
            sndPlay(0x14E);
            if (evtFlagTest(0xBF) == 0) {
                evtFlagSet(0xBF);
                objSetDobjKindModel(arg0, 0, 0x3A0, 0xA);
            } else {
                evtFlagClear(0xBF);
                objSetDobjKindModel(arg0, 0, 0x3A0, 9);
            }
        }
        flag = arg0->unk3C >= 0xF;
        arg0->unk3C = arg0->unk3C + 1;
        if (flag) {
            hudHpShow();
            func_801C2F0C(1, 0);
            gobjSetMidProc((s32)arg0, obj098ChildWaitLeave);
        }
    }
}
#undef obj098ChildWaitLeave

#define obj098ChildWaitPlayer obj098ChildWaitPlayer__obj098ChildWaitLeave
extern void obj098ChildWaitPlayer(s32 arg0, s32 arg1);


void obj098ChildWaitLeave(s32 arg0, s32 arg1) {
    if (func_801C3D20(18.0f, -18.0f, 15.0f) != 0) {
        return;
    }
    gobjSetMidProc(arg0, obj098ChildWaitPlayer);
}
#undef obj098ChildWaitPlayer

void func_80246F20(void) {}

#define obj099Main obj099Main__obj099Init

struct obj099Init_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x12 - 0x10];
    s16 unk12;
};

struct obj099Init_Node {
    u8 pad0[0x30];
    struct obj099Init_Obj *unk30;
};

struct obj099Init_Arg {
    u8 pad0[0x24];
    struct obj099Init_Node *unk24;
    u8 pad1[0x2C - 0x28];
    s32 unk2C;
    u8 pad2[0x74 - 0x30];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
};

extern u8 D_80249BC0[];
extern void obj099Main();
extern void objSetDobjFromPlacement(void *arg0, s32 arg1);
extern s32 kindGetAddr(s32 arg0, s32 arg1);
extern void dobjSetSegFromKind(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void obj099Init(struct obj099Init_Arg *arg0, struct obj098ChildSetup_StructObj **arg1) {
    struct obj098ChildSetup_StructInit sp28;
    sp28 = gSdataModelDobjDesc;
    sp28.unk4 = 0x80000900;
    dobjCreate((s32)arg0, &sp28);
    gobjCollectDobjs((s32)arg0);
    objSetDobjFromPlacement(arg0, 0);
    objSetDobjKindModel(arg0, 0, 0x3A0, 5);
    dobjSetSegFromKind(arg0, 0x3A0, 7, 0, 0);
    (*arg1)->unk30->unk24 |= 0x4000;
    (*arg1)->unk30->unk30 = (s32) D_80249BC0 | 0x40000000;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk4F = 0xFF;
    arg0->unk2C = 0x800;
    arg0->unk74 = kindGetAddr(0x3A0, 6);
    arg0->unk78 = arg0->unk24->unk30->unk4;
    arg0->unk7C = arg0->unk24->unk30->unk8;
    arg0->unk80 = arg0->unk24->unk30->unkC;
    arg0->unk84 = 0;
    arg0->unk86 = arg0->unk24->unk30->unk12;
    arg0->unk88 = 0;
    gobjSetPausable((s32) arg0);
    gobjSetMidProc((s32) arg0, obj099Main);
}
#undef obj099Main


struct obj099Main_SC { u8 pad[0x30]; s32 unk30; f32 unk34; f32 unk38; };
struct obj099Main_SB { u8 pad[0x2C]; struct obj099Main_SC *unk2C; };
extern struct obj099Main_SB *D_801BBCD8;
extern f32 mathDist3(f32, f32, f32, s32, f32, f32);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
struct obj099Main_S6 { u8 pad[6]; s16 unk6; s16 unk8; s16 unkA; u8 padC[4]; u32 unk10; };
struct obj099Main_SE { u8 pad[0x4D]; u8 unk4D; };
struct obj099Main_SD { u8 pad[0x30]; struct obj099Main_SE *unk30; };
struct obj099Main_SA { struct obj099Main_SD *unk0; };
struct obj099Main_SO { u8 pad[0x38]; struct obj099Main_S6 *unk38; u8 pad3C[0x54]; f32 unk90; };
void obj099Main(struct obj099Main_SO *arg0, struct obj099Main_SA *arg1) {
    f32 sp2C;
    f32 t;
    struct obj099Main_S6 *s;

    s = arg0->unk38;
    t = mathDist3((f32)s->unk6 / 10.0, (f32)s->unk8 / 10.0, (f32)s->unkA / 10.0, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38);
    if (t < D_8024F500) {
        D_8024F500 = t;
        sndSetVolByDist((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, 0x173);
    }
    sp2C = (arg0->unk38->unk10 >> 16) / 10.0;
    if (evtFlagTest(0xBF)) {
        sp2C = -sp2C;
    }
    arg0->unk90 = arg0->unk90 - sp2C * (5.12);
    arg1->unk0->unk30->unk4D = (s32)arg0->unk90 % 256;
}


struct obj099GetFloorMove_StructD {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
    u8 padE[2];
    u32 unk10;
};
struct obj099GetFloorMove_StructA {
    u8 pad[0x38];
    struct obj099GetFloorMove_StructD *unk38;
};
struct obj099GetFloorMove_StructB {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    u8 padE[2];
    f32 unk10;
};

s32 obj099GetFloorMove(struct obj099GetFloorMove_StructA *arg0, struct obj099GetFloorMove_StructB *arg1) {
    arg1->unk0 = (f32)arg0->unk38->unk6 / 10.0;
    arg1->unk4 = (f32)arg0->unk38->unk8 / 10.0;
    arg1->unk8 = (f32)arg0->unk38->unkA / 10.0;
    arg1->unkC = arg0->unk38->unkC;
    if (evtFlagTest(0xBF)) {
        arg1->unk10 = (f64)(arg0->unk38->unk10 >> 16) / 10.0;
    } else {
        arg1->unk10 = -(f32)((f64)(arg0->unk38->unk10 >> 16) / 10.0);
    }
    return 1;
}

