#include "common.h"

extern s32 gobjCreateChild(void *, void *);
extern s32 dobjFlagsToDisplayList(void *);
extern u16 motionPlay();
extern s32 msgIsDone();
extern s32 kindGetAddr(u16, s32);
extern s32 evtFlagTest(s32);
#define obj063Main obj063Main__decl
extern u8 obj063Main[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void evtFlagSet(s32);
extern void evtFlagClear(s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
#define obj063StartMessage obj063StartMessage__decl
extern void obj063StartMessage(void *, s32);
extern void obj063ActSequence();
extern void obj063ActSequence2();
extern void obj063Actor30Place(void *arg0, void **arg1);
extern void obj063Actor30WaitMessage(s32 arg0, s32 arg1);
extern void obj063Actor30WaitCue2();
extern void obj063Actor30Blend();
extern void obj063Actor57Place();

extern u8 gGameWork[];

typedef struct obj063Init_Vec { s32 w[4]; } obj063Init_Vec;
typedef struct obj063Init_Sub {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12;
    u8 pad14[4]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8];
    s32 unk30; u8 pad34[0x18]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F;
} obj063Init_Sub;
typedef struct obj063Init_Mid { u8 pad0[0x30]; obj063Init_Sub *unk30; } obj063Init_Mid;
typedef struct obj063Init_Arg {
    u8 pad0[0x2C]; s32 unk2C; u8 pad30[6]; u16 unk36; u8 pad38[0x3C];
    s32 unk74; f32 unk78; f32 unk7C; f32 unk80; s16 unk84; s16 unk86; s16 unk88;
} obj063Init_Arg;
extern obj063Init_Vec gSdataModelDobjDesc;
extern u8 D_802523C4[], D_802523D8[], gObj063ScrollPartDesc[];
extern s32 D_8025A280, D_8025A284, D_8025A288;

extern void sndPlay(s32);
extern void func_801C3B2C(u16);
extern void func_801C3B10(s32);
extern void hudHpHide(void);
void obj063Init(obj063Init_Arg *arg0, obj063Init_Mid **arg1) {
    obj063Init_Vec sp;
    f32 t;
    sp = gSdataModelDobjDesc;
    sp.w[1] = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x294, 0);
    (*arg1)->unk30->unk24 |= 0x13;
    (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
    (*arg1)->unk30->unk20 = 1.0f;
    t = (*arg1)->unk30->unk20;
    (*arg1)->unk30->unk1C = t;
    (*arg1)->unk30->unk18 = t;
    (*arg1)->unk30->unk4 = -42.0f;
    (*arg1)->unk30->unk8 = 0.0f;
    (*arg1)->unk30->unkC = 272.0f;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk24 |= 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
    arg0->unk2C |= 0x800;
    arg0->unk78 = (*arg1)->unk30->unk4;
    arg0->unk7C = (*arg1)->unk30->unk8;
    arg0->unk80 = (*arg1)->unk30->unkC;
    arg0->unk84 = 0;
    arg0->unk86 = 0;
    arg0->unk88 = 0;
    arg0->unk74 = kindGetAddr(arg0->unk36, 1);
    func_801C3B2C(2);
    func_801C3B10(1);
    evtFlagClear(0x73);
    evtFlagClear(0x77);
    D_8025A280 = gobjCreateChild(arg0, D_802523C4);
    D_8025A284 = gobjCreateChild(arg0, D_802523D8);
    D_8025A288 = gobjCreateChild(arg0, gObj063ScrollPartDesc);
    hudHpHide();
    sndPlay(0x1AD);
    gobjSetMidProc(arg0, obj063Main);
}

#undef obj063Main


#define D_80089354 D_80089354__obj063Main
#define D_80258640 D_80258640__obj063Main
#define D_80258700 D_80258700__obj063Main
#define D_80258704 D_80258704__obj063Main
#define D_80258708 D_80258708__obj063Main
#define D_8025870C D_8025870C__obj063Main
#define D_80258710 D_80258710__obj063Main
#define D_80258714 D_80258714__obj063Main
#define D_80258718 D_80258718__obj063Main
#define fadeStart fadeStart__obj063Main
#define camera_changeEX camera_changeEX__obj063Main
#define func_801C2F0C func_801C2F0C__obj063Main
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj063Main
#define obj063PlayerActs obj063PlayerActs__obj063Main
#define obj063PlayerActs_StructArg obj063PlayerActs_StructArg__obj063Main
#define obj063PlayerActs_StructLocal obj063PlayerActs_StructLocal__obj063Main
#define LP(p, l) LQ(p, l)
#define LQ(p, l) p##_##l
typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
typedef struct obj058Timeline_Struct {
    u8 pad0[0xE0];
    obj058Timeline_Mid *unkE0;
    u8 pad1[0x1E8 - 0xE4];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad2[0x434 - 0x200];
    u8 unk434;
} obj058Timeline_Struct;
#define G ((obj058Timeline_Struct *)&gGameWork)
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
typedef struct obj063PlayerActs_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
} obj063PlayerActs_StructArg;
void obj063PlayerActs(obj063PlayerActs_StructArg *arg0, s32 arg1);
typedef struct obj063PlayerActs_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    u8 padC[0x14];
} obj063PlayerActs_StructLocal;

#undef obj058Actor30Message6_StructGlobal
extern void fadeStart(void *, s32, s32, s32, s32, s32, s32, s32);
extern const u8 D_80258640[];
extern s16 D_80089354;
extern f32 D_80258700;
extern f32 D_80258704;
extern f32 D_80258708;
extern f32 D_8025870C;
extern f32 D_80258710;
extern f32 D_80258714;
extern f32 D_80258718;

void obj063Main(obj063PlayerActs_StructArg *arg0, s32 arg1) {
    obj063PlayerActs_StructLocal loc;

    G->unkE0->unk2C->unk4 = D_80258700;
    G->unkE0->unk2C->unk8 = 0.0f;
    G->unkE0->unk2C->unkC = D_80258704;
    G->unkE0->unk2C->unk12 = 0x1C00;
    G->f1E8 = D_80258708;
    G->f1EC = 16.0f;
    G->f1F0 = D_8025870C;
    G->f1F4 = D_80258710;
    G->f1F8 = D_80258714;
    G->f1FC = D_80258718;
    camera_changeEX(D_80258640, 0x164, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
    loc.unk0 = 0x1000;
    loc.unk4 = 0x04100036;
    loc.unk8 = 10.0f;
    func_801C2F0C(4, &loc.unk0);
    arg0->unk3C = 0;
    D_80089354 = 0;
    fadeStart(arg0, 0, 0, 0, 0x1E, 0, 2, 0);
    gobjSetMidProc(arg0, obj063PlayerActs);
}
#undef LP
#undef LQ
#undef G
#undef D_80089354
#undef D_80258640
#undef D_80258700
#undef D_80258704
#undef D_80258708
#undef D_8025870C
#undef D_80258710
#undef D_80258714
#undef D_80258718
#undef fadeStart
#undef camera_changeEX
#undef func_801C2F0C
#undef obj058Actor30Message6_StructGlobal
#undef obj063PlayerActs
#undef obj063PlayerActs_StructArg
#undef obj063PlayerActs_StructLocal
#define obj063Main obj063Main__decl


typedef struct obj063PlayerActs_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
} obj063PlayerActs_StructArg;

typedef struct obj063PlayerActs_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    u8 padC[0x14];
} obj063PlayerActs_StructLocal;


extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
void obj063PlayerActs(obj063PlayerActs_StructArg *arg0, s32 arg1) {
    obj063PlayerActs_StructLocal local;
    s32 temp;

    if (func_801C3044() == 0) {
        temp = arg0->unk3C++ >= 3;
        if (temp) {
            local.unk0 = 0x1000;
            local.unk4 = 0x04100027;
            local.unk8 = 6.0f;
            func_801C2F0C(4, &local.unk0);
            arg0->unk3C = 0;
            gobjSetMidProc(arg0, obj063StartMessage);
            return;
        }
        local.unk0 = 0x1000;
        local.unk4 = 0x04100036;
        local.unk8 = 10.0f;
        func_801C2F0C(4, &local.unk0);
    }
}


#undef obj063StartMessage


#define gObj063MsgYoureTheOriginal gObj063MsgYoureTheOriginal__obj063StartMessage
#define msgStart msgStart__obj063StartMessage
#define func_801C2F0C func_801C2F0C__obj063StartMessage
#define func_801C3044 func_801C3044__obj063StartMessage
#define obj058Actor30Message3 obj058Actor30Message3__obj063StartMessage
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj063StartMessage
#define obj058Actor30Message7 obj058Actor30Message7__obj063StartMessage
#define obj063WaitCue obj063WaitCue__obj063StartMessage
#define obj063WaitCue_Struct obj063WaitCue_Struct__obj063StartMessage
#define obj063Actor30Message3 obj063Actor30Message3__obj063StartMessage
extern void msgStart(void *);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
typedef struct obj063WaitCue_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
} obj063WaitCue_Struct;
void obj063WaitCue(obj063WaitCue_Struct *arg0, s32 arg1);


extern u8 gObj063MsgYoureTheOriginal[];

typedef struct obj063StartMessage_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj063StartMessage_Struct;

typedef struct obj063StartMessage_StructLocal {
    s16 unk0;
    s16 pad;
    s32 unk4;
    f32 unk8;
    u8 padC[0x14];
} obj063StartMessage_StructLocal;

void obj063StartMessage(obj063StartMessage_Struct *arg0, s32 arg1) {
    obj063StartMessage_StructLocal sp20;
#define temp_v0 arg1

    if (func_801C3044() == 0) {
        temp_v0 = arg0->unk3C++;
        if (temp_v0 == 0) goto c0;
        if (temp_v0 == 1) goto c1;
        if (temp_v0 != 2) goto end;
        goto c2;
    c0:
        sp20.unk0 = 0x1000;
        sp20.unk4 = 0x04100036;
        sp20.unk8 = 10.0f;
        func_801C2F0C(4, &sp20.unk0);
        return;
    c1:
        sp20.unk0 = 0x1000;
        sp20.unk4 = 0x04100027;
        sp20.unk8 = 6.0f;
        func_801C2F0C(4, &sp20.unk0);
        return;
    c2:
        sp20.unk0 = 0x1000;
        sp20.unk4 = 0x04100036;
        sp20.unk8 = 10.0f;
        func_801C2F0C(4, &sp20.unk0);
        arg0->unk3C = 0;
        msgStart(gObj063MsgYoureTheOriginal);
        evtFlagSet(0x73);
        gobjSetMidProc(arg0, obj063WaitCue);
    }
end:;
}
#undef temp_v0
#undef gObj063MsgYoureTheOriginal
#undef msgStart
#undef func_801C2F0C
#undef func_801C3044
#undef obj058Actor30Message3
#undef obj058Actor30Message6_StructGlobal
#undef obj058Actor30Message7
#undef obj063WaitCue
#undef obj063WaitCue_Struct
#undef obj063Actor30Message3
#define obj063StartMessage obj063StartMessage__decl


typedef struct obj063WaitCue_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
} obj063WaitCue_Struct;

typedef struct obj063WaitCue_StackLocals {
    s16 sp18;
    s16 pad;
    s32 sp1C;
    f32 sp20;
    s16 sp24;
    u8 pad2[0x12];
} obj063WaitCue_StackLocals;


extern s32 func_801C2F0C(u16, void *);
void obj063WaitCue(obj063WaitCue_Struct *arg0, s32 arg1) {
    obj063WaitCue_StackLocals loc;

    if ((msgIsDone() != 0) && (evtFlagTest(0x73) != 0)) {
        evtFlagClear(0x73);
        loc.sp18 = 0x1010;
        loc.sp1C = 0x04100028;
        loc.sp24 = 0xA;
        loc.sp20 = 6.0f;
        func_801C2F0C(5, &loc.sp18);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj063ActSequence);
    }
}


/* Readonly diagnostics, formerly _ro_regular_cf95ad9309d2b416.s. */
const u8 D_80258640[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s03elevatordemo.c";

#define D_80258680 D_80258680__obj063ActSequence
#define camera_changeEX camera_changeEX__obj063ActSequence
#define func_801C2F0C func_801C2F0C__obj063ActSequence
#define func_801C3044 func_801C3044__obj063ActSequence
#define obj058Timeline_Mid obj058Timeline_Mid__obj063ActSequence
#define obj058Timeline_Node obj058Timeline_Node__obj063ActSequence
#define obj058Timeline_Struct obj058Timeline_Struct__obj063ActSequence
#define obj063Delay obj063Delay__obj063ActSequence
#define obj063Delay_Struct obj063Delay_Struct__obj063ActSequence
#define G ((obj058Timeline_Struct *)&gGameWork)
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
extern s32 func_801C3044();
typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
typedef struct obj058Timeline_Struct {
    u8 pad0[0xE0];
    obj058Timeline_Mid *unkE0;
    u8 pad1[0x1E8 - 0xE4];
    f32 f1E8, f1EC, f1F0, f1F4, f1F8, f1FC;
    u8 pad2[0x434 - 0x200];
    u8 unk434;
} obj058Timeline_Struct;
typedef struct obj063Delay_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj063Delay_Struct;
void obj063Delay(obj063Delay_Struct *arg0, s32 arg1);


typedef struct obj063ActSequence_StructArg { u8 pad[0x3C]; u16 state; } obj063ActSequence_StructArg;
typedef struct obj063ActSequence_StructLocal { s16 a; s16 pad; s32 b; f32 c; s16 d; u8 tail[0x12]; } obj063ActSequence_StructLocal;
extern u8 D_80258680[];
#define G ((obj058Timeline_Struct *)&gGameWork)

void obj063ActSequence(obj063ActSequence_StructArg *arg0, s32 arg1)
{
    obj063ActSequence_StructLocal local;
    s32 state;

    if (arg0->state == 4) {
        G->unkE0->unk2C->unk12 -= 0x66;
    }
    if (func_801C3044() == 0) {
        state = arg0->state++;
        switch (state) {
        case 0:
            local.a = 0x1010;
            local.b = 0x01B8000B;
            local.c = 5.0f;
            func_801C2F0C(4, &local.a);
            break;
        case 1:
            local.a = 0x1000;
            local.b = 0x04100024;
            local.d = 10;
            local.c = 1.0f;
            func_801C2F0C(3, &local.a);
            break;
        case 2:
            local.a = 0x1000;
            local.b = 0x04100024;
            local.c = 5.0f;
            func_801C2F0C(4, &local.a);
            break;
        case 3:
            local.a = 0x1000;
            local.b = 0x0348007A;
            local.d = 20;
            local.c = 1.0f;
            func_801C2F0C(3, &local.a);
            break;
        case 4:
            G->f1E8 = -58.6f;
            G->f1EC = 36.4f;
            G->f1F0 = 302.5f;
            G->f1F4 = -51.0f;
            G->f1F8 = 11.9f;
            G->f1FC = 281.2f;
            camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s03elevatordemo.c", 0x214, arg0, 0, 1, 0.0f,
                G->f1E8, G->f1EC, G->f1F0, 0.0f,
                G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
            local.a = 0x1100;
            local.b = 0x0348007A;
            local.c = 8.0f;
            func_801C2F0C(4, &local.a);
            arg0->state = 0;
            evtFlagSet(0x73);
            gobjSetMidProc(arg0, obj063Delay);
            break;
        }
    }
}
#undef G
#undef D_80258680
#undef camera_changeEX
#undef func_801C2F0C
#undef func_801C3044
#undef obj058Timeline_Mid
#undef obj058Timeline_Node
#undef obj058Timeline_Struct
#undef obj063Delay
#undef obj063Delay_Struct


typedef struct obj063Delay_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
} obj063Delay_Struct;

typedef struct obj063Delay_StructLocal {
    s16 sp20;
    s16 pad;
    s32 sp24;
    f32 sp28;
    s16 sp2C;
    u8 pad2[0x12];
} obj063Delay_StructLocal;


extern void sndPlay(s32);
extern s32 func_801C2F0C(u16, void *);
void obj063Delay(obj063Delay_Struct *arg0, s32 arg1) {
    obj063Delay_StructLocal sp;
    if (arg0->unk3C++ >= 0x32) {
        sndPlay(0x1AE);
        sp.sp20 = 0x1000;
        sp.sp24 = 0x04100044;
        sp.sp2C = 0x14;
        sp.sp28 = 1.0f;
        func_801C2F0C(3, &sp.sp20);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj063ActSequence2);
    }
}

#define camera_changeEX camera_changeEX__obj063ActSequence2
#define func_801C2F0C func_801C2F0C__obj063ActSequence2
#define func_801C3044 func_801C3044__obj063ActSequence2
#define obj063Idle obj063Idle__obj063ActSequence2
extern void obj063Idle(s32 arg0, s32 arg1);

extern s32 func_801C3044();
extern s32 func_801C2F0C(u16, void *);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj063ActSequence2_StructG {
    u8 pad0[0x1E8];
    f32 f1E8;
    f32 f1EC;
    f32 f1F0;
    f32 f1F4;
    f32 f1F8;
    f32 f1FC;
} obj063ActSequence2_StructG;
#define G ((obj063ActSequence2_StructG *)gGameWork)

void obj063ActSequence2(obj063Delay_Struct *arg0, s32 arg1) {
    obj063Delay_StructLocal sp;
    s32 t;

    if (func_801C3044() != 0) {
        return;
    }
    t = arg0->unk3C++;
    if (t == 0) goto L0;
    if (t == 1) goto L1;
    if (t == 2) goto L2;
    if (t != 3) goto end;
    goto L3;
L0:
    sp.sp20 = 0x1000;
    sp.sp24 = 0x04100044;
    sp.sp28 = 6.0f;
    func_801C2F0C(4, &sp.sp20);
    return;
L1:
    sp.sp20 = 0x1000;
    sp.sp24 = 0x04100026;
    sp.sp2C = 0xA;
    sp.sp28 = 1.0f;
    func_801C2F0C(3, &sp.sp20);
    return;
L2:
    sp.sp20 = 0x1000;
    sp.sp24 = 0x04100026;
    sp.sp28 = 6.0f;
    func_801C2F0C(4, &sp.sp20);
    return;
L3:
    G->f1E8 = -64.5f;
    G->f1EC = 19.2000008f;
    G->f1F0 = 285.799988f;
    G->f1F4 = (-54.4000015f);
    G->f1F8 = 15.5f;
    G->f1FC = 273.799988f;
    camera_changeEX((void *)"/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s03elevatordemo.c", 0x26D, arg0, 0, 1, 0.0f, G->f1E8, G->f1EC, G->f1F0, 0.0f, G->f1F4, G->f1F8, G->f1FC, 0.0f, 35.0f, -1, -1);
    evtFlagSet(0x73);
    gobjSetMidProc(arg0, (void *)obj063Idle);
end:;
}
#undef G
#undef camera_changeEX
#undef func_801C2F0C
#undef func_801C3044
#undef obj063Idle


void obj063Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



void obj063Actor30Load(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x30, 0, 4, obj063Actor30Place);
}

#define D_80252400 D_80252400__obj063Actor30Place
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Place
#define obj048ShortIntro_StructArg obj048ShortIntro_StructArg__obj063Actor30Place
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj063Actor30Place
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj063Actor30Place
#define obj063Actor30WaitCue obj063Actor30WaitCue__obj063Actor30Place
#define obj063Actor57Place_StructArg obj063Actor57Place_StructArg__obj063Actor30Place
#define obj063Actor57Place_StructInner obj063Actor57Place_StructInner__obj063Actor30Place
#define obj063Actor57Place_StructOuter obj063Actor57Place_StructOuter__obj063Actor30Place
typedef struct obj048ShortIntro_StructArg { unsigned char pad[0x3C]; unsigned short unk3C; } obj048ShortIntro_StructArg;
typedef struct obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal;
#define obj048ShortIntro_StructArg void
#define obj058Actor30Message6_StructGlobal struct obj058Actor57Place_StructTriple
extern struct obj058Actor57Place_StructTriple D_80252400;
extern s32 humanoidSetNodesMotion();
void obj063Actor30WaitCue(void *arg0, s32 volatile arg1, s32 arg2);
typedef struct obj063Actor57Place_StructArg {
    u8 pad0[0x90];
    s16 unk90;
} obj063Actor57Place_StructArg;
typedef struct obj063Actor57Place_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} obj063Actor57Place_StructInner;
typedef struct obj063Actor57Place_StructOuter {
    u8 pad0[0x2C];
    obj063Actor57Place_StructInner *unk2C;
} obj063Actor57Place_StructOuter;
#undef obj048ShortIntro_StructArg
#undef obj058Actor30Message6_StructGlobal

struct obj058Actor57Place_StructTriple { s32 a; s32 b; s32 c; };

void obj063Actor30Place(void *arg0, void **arg1) {
    ((obj063Actor57Place_StructOuter *)*arg1)->unk2C->unk4 = -56.5f;
    ((obj063Actor57Place_StructOuter *)*arg1)->unk2C->unk8 = 0.0f;
    ((obj063Actor57Place_StructOuter *)*arg1)->unk2C->unkC = 274.0f;
    ((obj063Actor57Place_StructOuter *)*arg1)->unk2C->unk12 = 0x1C00;
    humanoidSetNodesMotion(arg1, D_80252400, 0xFFFFFF);
    ((obj063Actor57Place_StructArg *)arg0)->unk90 = 0;
    gobjSetMidProc(arg0, (void *)obj063Actor30WaitCue);
}
#undef D_80252400
#undef humanoidSetNodesMotion
#undef obj048ShortIntro_StructArg
#undef obj058Actor30Message6_StructGlobal
#undef obj058Actor57Place_StructTriple
#undef obj063Actor30WaitCue
#undef obj063Actor57Place_StructArg
#undef obj063Actor57Place_StructInner
#undef obj063Actor57Place_StructOuter

#define D_80252418 D_80252418__obj063Actor30WaitCue
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30WaitCue
#define obj048ShortIntro_StructArg obj048ShortIntro_StructArg__obj063Actor30WaitCue
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj063Actor30WaitCue
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj063Actor30WaitCue
#define obj063Actor30CueBack obj063Actor30CueBack__obj063Actor30WaitCue
extern struct obj058Actor57Place_StructTriple D_80252418;
extern void obj063Actor30CueBack(void *arg0, void *arg1);
typedef struct obj048ShortIntro_StructArg obj048ShortIntro_StructArg;
typedef struct obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal;
struct obj058Actor57Place_StructTriple { int a; int b; int c; };
extern s32 humanoidSetNodesMotion();

typedef struct obj063Actor30WaitCue_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj063Actor30WaitCue_Arg0;
void obj063Actor30WaitCue(obj063Actor30WaitCue_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 unk5C;

    unk5C = arg0->unk5C;
    motionPlay(arg1, unk5C, arg2);
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        humanoidSetNodesMotion((void **) arg1, D_80252418, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj063Actor30CueBack);
    }
}
#undef D_80252418
#undef humanoidSetNodesMotion
#undef obj048ShortIntro_StructArg
#undef obj058Actor30Message6_StructGlobal
#undef obj058Actor57Place_StructTriple
#undef obj063Actor30CueBack



typedef struct obj063Actor30CueBack_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj063Actor30CueBack_Arg0;
void obj063Actor30CueBack(obj063Actor30CueBack_Arg0 *arg0, void *arg1) {
    s32 temp;

    temp = arg0->unk5C;
    if (motionPlay((s32)arg1, temp, (s32)arg1) != 0) {
        evtFlagSet(0x73);
        gobjSetMidProc(arg0, obj063Actor30WaitMessage);
    }
}

#define D_80252400 D_80252400__obj063Actor30WaitMessage
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30WaitMessage
#define obj048ShortIntro_StructArg obj048ShortIntro_StructArg__obj063Actor30WaitMessage
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj063Actor30WaitMessage
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj063Actor30WaitMessage
#define obj063Actor30Message2 obj063Actor30Message2__obj063Actor30WaitMessage
typedef struct obj048ShortIntro_StructArg obj048ShortIntro_StructArg;
typedef struct obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal;
struct obj058Actor57Place_StructTriple { int a, b, c; };
extern struct obj058Actor57Place_StructTriple D_80252400;
extern s32 humanoidSetNodesMotion();
void obj063Actor30Message2(void *arg0, s32 volatile arg1);

void obj063Actor30WaitMessage(s32 arg0, s32 arg1) {
    if (msgIsDone() != 0) {
        humanoidSetNodesMotion((void **)arg1, D_80252400, 0xFFFFFF);
        gobjSetMidProc((void *)arg0, (void *)obj063Actor30Message2);
    }
}
#undef D_80252400
#undef humanoidSetNodesMotion
#undef obj048ShortIntro_StructArg
#undef obj058Actor30Message6_StructGlobal
#undef obj058Actor57Place_StructTriple
#undef obj063Actor30Message2

#define D_80010550 D_80010550__obj063Actor30Message2
#define D_80252418 D_80252418__obj063Actor30Message2
#define D_80252510 D_80252510__obj063Actor30Message2
#define msgStart msgStart__obj063Actor30Message2
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Message2
#define obj048ShortIntro_StructArg obj048ShortIntro_StructArg__obj063Actor30Message2
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj063Actor30Message2
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj063Actor30Message2
#define obj063Actor30CueActor57 obj063Actor30CueActor57__obj063Actor30Message2
#define obj063Actor30CueActor57_Struct obj063Actor30CueActor57_Struct__obj063Actor30Message2
extern struct obj058Actor57Place_StructTriple D_80252418;
extern void msgStart(void *);
extern s32 humanoidSetNodesMotion();
typedef struct obj063Actor30CueActor57_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    s16 unk90;
} obj063Actor30CueActor57_Struct;
extern void obj063Actor30CueActor57(obj063Actor30CueActor57_Struct *arg0, s32 arg1);
typedef struct obj048ShortIntro_StructArg obj048ShortIntro_StructArg;
struct obj058Actor57Place_StructTriple { int a; int b; int c; };
typedef struct obj058Actor30Message6_SG { int a; } obj058Actor30Message6_StructGlobal;

extern u8 D_80252510[];
extern s32 D_80010550(s32, s32);

typedef struct obj063Actor30Message2_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj063Actor30Message2_Arg0;
void obj063Actor30Message2(obj063Actor30Message2_Arg0 *arg0, s32 arg1) {
    s32 t = arg0->unk5C;
    D_80010550(arg1, t);
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        humanoidSetNodesMotion(arg1, D_80252418, 0xFFFFFF);
        msgStart(D_80252510);
        gobjSetMidProc(arg0, (void *) obj063Actor30CueActor57);
    }
}
#undef D_80010550
#undef D_80252418
#undef D_80252510
#undef msgStart
#undef humanoidSetNodesMotion
#undef obj048ShortIntro_StructArg
#undef obj058Actor30Message6_StructGlobal
#undef obj058Actor57Place_StructTriple
#undef obj063Actor30CueActor57
#undef obj063Actor30CueActor57_Struct


typedef struct obj063Actor30CueActor57_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    s16 unk90;
} obj063Actor30CueActor57_Struct;


void obj063Actor30CueActor57(obj063Actor30CueActor57_Struct *arg0, s32 arg1) {
    s32 tmp;

    tmp = arg0->unk5C;
    if ((motionPlay(arg1, tmp, arg1) != 0) && (msgIsDone() != 0)) {
        evtFlagSet(0x77);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj063Actor30WaitCue2);
    }
}

#define D_80252424 D_80252424__obj063Actor30WaitCue2
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30WaitCue2
#define obj063Actor30MoveEnd obj063Actor30MoveEnd__obj063Actor30WaitCue2
#define obj063Actor30MoveEnd_Struct obj063Actor30MoveEnd_Struct__obj063Actor30WaitCue2
extern s32 humanoidSetNodesMotion();
typedef struct obj063Actor30MoveEnd_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30MoveEnd_Struct;
extern void obj063Actor30MoveEnd(obj063Actor30MoveEnd_Struct *arg0, s32 arg1);

typedef struct obj063Actor30WaitCue2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj063Actor30WaitCue2_Struct;

extern obj063Actor30WaitCue2_Struct D_80252424;

void obj063Actor30WaitCue2(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        humanoidSetNodesMotion(arg1, D_80252424, 0xFFFFFF);
        gobjSetMidProc((void *) arg0, (void *) obj063Actor30MoveEnd);
    }
}
#undef D_80252424
#undef humanoidSetNodesMotion
#undef obj063Actor30MoveEnd
#undef obj063Actor30MoveEnd_Struct


typedef struct obj063Actor30MoveEnd_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30MoveEnd_Struct;


void obj063Actor30MoveEnd(obj063Actor30MoveEnd_Struct *arg0, s32 arg1) {
    s32 val;

    val = arg0->unk5C;
    if (motionPlay(arg1, val, arg0) != 0) {
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj063Actor30Blend);
    }
}

#define D_8025243C D_8025243C__obj063Actor30Blend
#define motionBlendToAll motionBlendToAll__obj063Actor30Blend
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Blend
#define obj048ShortIntro_StructArg obj048ShortIntro_StructArg__obj063Actor30Blend
#define obj063Actor30MoveEnd_Struct obj063Actor30MoveEnd_Struct__obj063Actor30Blend
#define obj063Actor30Message3 obj063Actor30Message3__obj063Actor30Blend
typedef struct obj063Actor30MoveEnd_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30MoveEnd_Struct;
typedef struct obj063Actor30Message3_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30Message3_StructArg;
typedef struct obj063Actor30Message3_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj063Actor30Message3_StructInner;
typedef struct obj063Actor30Message3_StructNode {
    u8 pad[0x2C];
    obj063Actor30Message3_StructInner *unk2C;
} obj063Actor30Message3_StructNode;
extern void obj063Actor30Message3(obj063Actor30Message3_StructArg *arg0, obj063Actor30Message3_StructNode ** volatile arg1);
typedef struct obj048ShortIntro_StructArg obj048ShortIntro_StructArg;

typedef struct obj063Actor30Blend_StructG { s32 w[3]; } obj063Actor30Blend_StructG;
extern obj063Actor30Blend_StructG D_8025243C;
extern s32 motionBlendToAll();

#undef D_8025243C
#undef motionBlendToAll
#undef humanoidSetNodesMotion
#undef obj063Actor30MoveEnd_Struct
#undef obj063Actor30Message3
#define D_8025243C D_8025243C__obj063Actor30Blend_4bc4c50d
#define motionBlendToAll motionBlendToAll__obj063Actor30Blend_4bc4c50d
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Blend_4bc4c50d
#define obj063Actor30MoveEnd_Struct obj063Actor30MoveEnd_Struct__obj063Actor30Blend_4bc4c50d
#define obj063Actor30Blend_StructG obj063Actor30Blend_StructG__obj063Actor30Blend_4bc4c50d
#define obj063Actor30Message3 obj063Actor30Message3__obj063Actor30Blend_4bc4c50d
extern s32 humanoidSetNodesMotion();
typedef struct obj063Actor30MoveEnd_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30MoveEnd_Struct;
extern void obj063Actor30Message3(void *, s32);


typedef struct obj063Actor30Blend_StructG { s32 w[3]; } obj063Actor30Blend_StructG;
extern obj063Actor30Blend_StructG D_8025243C;
extern s32 motionBlendToAll();

void obj063Actor30Blend(obj063Actor30MoveEnd_Struct *arg0, void **arg1) {
    s32 value;

    value = arg0->unk5C;
    if ((arg0->unk90++ >= 0x14) && motionBlendToAll(arg1, value, D_8025243C, 0x14)) {
        humanoidSetNodesMotion(arg1, D_8025243C, 0xFFFFFF);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj063Actor30Message3);
    }
}
#undef D_8025243C
#undef motionBlendToAll
#undef humanoidSetNodesMotion
#undef obj063Actor30MoveEnd_Struct
#undef obj063Actor30Blend_StructG
#undef obj063Actor30Message3
#define D_8025243C D_8025243C__obj063Actor30Blend
#define motionBlendToAll motionBlendToAll__obj063Actor30Blend
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Blend
#define obj063Actor30MoveEnd_Struct obj063Actor30MoveEnd_Struct__obj063Actor30Blend
#define obj063Actor30Message3 obj063Actor30Message3__obj063Actor30Blend
#undef D_8025243C
#undef motionBlendToAll
#undef humanoidSetNodesMotion
#undef obj048ShortIntro_StructArg
#undef obj063Actor30MoveEnd_Struct
#undef obj063Actor30Message3

#define gObj063Actor30Motion gObj063Actor30Motion__obj063Actor30Message3
#define D_80252618 D_80252618__obj063Actor30Message3
#define msgStart msgStart__obj063Actor30Message3
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Message3
#define obj048ShortIntro_StructArg obj048ShortIntro_StructArg__obj063Actor30Message3
#define obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal__obj063Actor30Message3
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj063Actor30Message3
#define obj063Actor30Message3_StructArg obj063Actor30Message3_StructArg__obj063Actor30Message3
#define obj063Actor30Message3_StructInner obj063Actor30Message3_StructInner__obj063Actor30Message3
#define obj063Actor30Message3_StructNode obj063Actor30Message3_StructNode__obj063Actor30Message3
#define obj063Actor30Message4 obj063Actor30Message4__obj063Actor30Message3
typedef struct obj063Actor30Message4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj063Actor30Message4_Struct;
extern void obj063Actor30Message4(obj063Actor30Message4_Struct *arg0, s32 arg1, s32 arg2);
typedef struct obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal;
typedef struct obj048ShortIntro_StructArg obj048ShortIntro_StructArg;
#define obj063Actor30Message3 obj063Actor30Message3__ctx
#undef obj063Actor30Message3

typedef struct obj063Actor30Message3_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30Message3_StructArg;

typedef struct obj063Actor30Message3_StructInner {
    u8 pad[0x12];
    s16 unk12;
} obj063Actor30Message3_StructInner;

typedef struct obj063Actor30Message3_StructNode {
    u8 pad[0x2C];
    obj063Actor30Message3_StructInner *unk2C;
} obj063Actor30Message3_StructNode;

struct obj058Actor57Place_StructTriple { s32 a; s32 b; s32 c; };
extern struct obj058Actor57Place_StructTriple gObj063Actor30Motion;
extern u8 D_80252618[];
extern void msgStart(void *);

#undef gObj063Actor30Motion
#undef D_80252618
#undef msgStart
#undef humanoidSetNodesMotion
#undef obj058Actor57Place_StructTriple
#undef obj063Actor30Message4
#define D_80010550 D_80010550__obj063Actor30Message3_7c623384
#define gObj063Actor30Motion gObj063Actor30Motion__obj063Actor30Message3_7c623384
#define D_80252618 D_80252618__obj063Actor30Message3_7c623384
#define msgStart msgStart__obj063Actor30Message3_7c623384
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Message3_7c623384
#define obj058Timeline_Mid obj058Timeline_Mid__obj063Actor30Message3_7c623384
#define obj058Timeline_Node obj058Timeline_Node__obj063Actor30Message3_7c623384
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj063Actor30Message3_7c623384
#define obj063Actor30MoveEnd_Struct obj063Actor30MoveEnd_Struct__obj063Actor30Message3_7c623384
#define obj063Actor30Message4 obj063Actor30Message4__obj063Actor30Message3_7c623384
#define obj063Actor30Message4_Struct obj063Actor30Message4_Struct__obj063Actor30Message3_7c623384
extern s32 D_80010550(s32, s32);
extern void msgStart(void *);
extern s32 humanoidSetNodesMotion();
typedef struct obj058Timeline_Node { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; } obj058Timeline_Node;
typedef struct obj058Timeline_Mid { u8 pad0[0x2C]; obj058Timeline_Node *unk2C; } obj058Timeline_Mid;
struct obj058Actor57Place_StructTriple { s32 a; s32 b; s32 c; };
typedef struct obj063Actor30MoveEnd_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj063Actor30MoveEnd_Struct;
typedef struct obj063Actor30Message4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj063Actor30Message4_Struct;
void obj063Actor30Message4(obj063Actor30Message4_Struct *arg0, s32 arg1, s32 arg2);

#undef obj063Actor30Message3

extern struct obj058Actor57Place_StructTriple gObj063Actor30Motion;
extern u8 D_80252618[];

void obj063Actor30Message3(obj063Actor30MoveEnd_Struct *state, s32 actor)
{
    s32 temp = state->unk5C;
    if (state->unk90++ >= 30) {
        (*(obj058Timeline_Mid **)actor)->unk2C->unk12 += 0x3A;
        if (D_80010550(actor, temp)) {
            humanoidSetNodesMotion(actor, gObj063Actor30Motion, 0xFFFFFF);
            msgStart(D_80252618);
            gobjSetMidProc(state, obj063Actor30Message4);
        }
    }
}
#undef D_80010550
#undef gObj063Actor30Motion
#undef D_80252618
#undef msgStart
#undef humanoidSetNodesMotion
#undef obj058Timeline_Mid
#undef obj058Timeline_Node
#undef obj058Actor57Place_StructTriple
#undef obj063Actor30MoveEnd_Struct
#undef obj063Actor30Message4
#undef obj063Actor30Message4_Struct
#define gObj063Actor30Motion gObj063Actor30Motion__obj063Actor30Message3
#define D_80252618 D_80252618__obj063Actor30Message3
#define msgStart msgStart__obj063Actor30Message3
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Message3
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj063Actor30Message3
#define obj063Actor30Message4 obj063Actor30Message4__obj063Actor30Message3
#undef gObj063Actor30Motion
#undef D_80252618
#undef msgStart
#undef humanoidSetNodesMotion
#undef obj048ShortIntro_StructArg
#undef obj058Actor30Message6_StructGlobal
#undef obj058Actor57Place_StructTriple
#undef obj063Actor30Message3_StructArg
#undef obj063Actor30Message3_StructInner
#undef obj063Actor30Message3_StructNode
#undef obj063Actor30Message4

#define D_80252418 D_80252418__obj063Actor30Message4
#define D_80252844 D_80252844__obj063Actor30Message4
#define msgStart msgStart__obj063Actor30Message4
#define humanoidSetNodesMotion humanoidSetNodesMotion__obj063Actor30Message4
#define obj058Actor57Place_StructTriple obj058Actor57Place_StructTriple__obj063Actor30Message4
#define obj058Actor57MoveEnd_Struct obj058Actor57MoveEnd_Struct__obj063Actor30Message4
#define obj063Actor30Message4_Struct obj063Actor30Message4_Struct__obj063Actor30Message4
#define obj063Actor30ChangeRoom obj063Actor30ChangeRoom__obj063Actor30Message4
extern void msgStart(void *);
extern s32 humanoidSetNodesMotion();
struct obj058Actor57Place_StructTriple { int a; int b; int c; };
struct obj058Actor57MoveEnd_Struct {
    unsigned char pad[0x5C];
    int unk5C;
};

void obj063Actor30ChangeRoom(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1);

typedef struct obj063Actor30Message4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj063Actor30Message4_Struct;

extern struct obj058Actor57Place_StructTriple D_80252418;
extern u8 D_80252844[];

void obj063Actor30Message4(obj063Actor30Message4_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((motionPlay(arg1, val, arg2) != 0) && (msgIsDone() != 0)) {
        humanoidSetNodesMotion((void **)arg1, D_80252418, 0xFFFFFF);
        msgStart(D_80252844);
        gobjSetMidProc(arg0, (void *)obj063Actor30ChangeRoom);
    }
}
#undef D_80252418
#undef D_80252844
#undef msgStart
#undef humanoidSetNodesMotion
#undef obj058Actor57Place_StructTriple
#undef obj058Actor57MoveEnd_Struct
#undef obj063Actor30Message4_Struct
#undef obj063Actor30ChangeRoom

#define sndPlay sndPlay__obj063Actor30ChangeRoom
#define roomRequestChange roomRequestChange__obj063Actor30ChangeRoom
#define obj048ShortIntro_StructArg obj048ShortIntro_StructArg__obj063Actor30ChangeRoom
#define obj063Actor30Idle obj063Actor30Idle__obj063Actor30ChangeRoom
typedef struct obj048ShortIntro_StructArg { unsigned char pad[0x3C]; unsigned short unk3C; } obj048ShortIntro_StructArg;
extern void obj063Actor30Idle(s32 arg0, s32 arg1);
#define obj048ShortIntro_StructArg void
struct obj058Actor57MoveEnd_Struct {
    unsigned char pad[0x5C];
    int unk5C;
};

extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void sndPlay(s32);

void obj063Actor30ChangeRoom(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1) {
    s32 temp;
    s16 *p;

    temp = arg0->unk5C;
    if ((motionPlay(arg1, temp, arg1) != 0) && (msgIsDone() != 0)) {
        sndPlay(0x666);
        p = (s16 *)&gGameWork;
        p[2] = 0x10C;
        roomRequestChange(0x10, (u16)p[2], 6, 1, 0);
        gobjSetMidProc(arg0, &obj063Actor30Idle);
    }
}
#undef sndPlay
#undef roomRequestChange
#undef obj048ShortIntro_StructArg
#undef obj063Actor30Idle


void obj063Actor30Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



void obj063Actor57Load(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x57, 0, 4, obj063Actor57Place);
}

#define obj063Actor57Animate obj063Actor57Animate__obj063Actor57Place
#define obj063Actor57Animate_Struct obj063Actor57Animate_Struct__obj063Actor57Place
struct obj063Actor57Animate_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};
extern void obj063Actor57Animate(struct obj063Actor57Animate_Struct *arg0, s32 arg1, s32 arg2);
typedef struct obj048ShortIntro_StructArg { unsigned char pad[0x3C]; unsigned short unk3C; } obj048ShortIntro_StructArg;
typedef struct obj048ShortIntro_StructLoc { short unk0; short pad; int unk4; float unk8; unsigned char padC[0x14]; } obj048ShortIntro_StructLoc;
struct obj058Actor57Place_StructTriple { int a; int b; int c; };
typedef struct obj058Actor30Message6_StructGlobal obj058Actor30Message6_StructGlobal;

typedef struct obj063Actor57Place_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} obj063Actor57Place_StructInner;

typedef struct obj063Actor57Place_StructOuter {
    u8 pad0[0x2C];
    obj063Actor57Place_StructInner *unk2C;
} obj063Actor57Place_StructOuter;

typedef struct obj063Actor57Place_StructArg {
    u8 pad0[0x90];
    s16 unk90;
} obj063Actor57Place_StructArg;

extern struct obj058Actor57Place_StructTriple D_80252448;

extern void humanoidSetNodesMotion();
void obj063Actor57Place(obj063Actor57Place_StructArg *arg0, void **arg1) {
    ((obj063Actor57Place_StructOuter *) *arg1)->unk2C->unk4 = (-32.7000008f);
    ((obj063Actor57Place_StructOuter *) *arg1)->unk2C->unk8 = 0.0f;
    ((obj063Actor57Place_StructOuter *) *arg1)->unk2C->unkC = 279.100006f;
    ((obj063Actor57Place_StructOuter *) *arg1)->unk2C->unk12 = 0x1C00;
    humanoidSetNodesMotion(arg1, D_80252448, 0xFFFFFF);
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj063Actor57Animate);
}
#undef obj063Actor57Animate
#undef obj063Actor57Animate_Struct


struct obj063Actor57Animate_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};


#define obj063Actor57Animate_Struct obj063Actor57Animate_Struct__obj063Actor57Animate


struct obj063Actor57Animate_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};

void obj063Actor57Animate(s32 arg0, s32 arg1, s32 arg2)
{
    s32 second = ((struct obj063Actor57Animate_Struct *)arg0)->unk5C;
    arg0 = arg1;
    arg1 = second;
    motionPlay(arg0, arg1, arg2);
}
#undef obj063Actor57Animate_Struct

#define D_800058DC D_800058DC__obj063ScrollPartSetup
#define obj063Init_Sub obj063Init_Sub__obj063ScrollPartSetup
#define obj063ScrollPart obj063ScrollPart__obj063ScrollPartSetup
#define obj063ScrollPart_StructArg obj063ScrollPart_StructArg__obj063ScrollPartSetup
#define obj063ScrollPart_StructInner obj063ScrollPart_StructInner__obj063ScrollPartSetup
#define obj063ScrollPart_StructNode obj063ScrollPart_StructNode__obj063ScrollPartSetup
typedef struct obj063Init_Sub {
    u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12;
    u8 pad14[4]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad28[8];
    s32 unk30; u8 pad34[0x18]; u8 unk4C; u8 unk4D; u8 unk4E; u8 unk4F;
} obj063Init_Sub;
typedef struct obj063ScrollPart_StructArg {
    u8 pad0[0x94];
    f32 unk94;
} obj063ScrollPart_StructArg;
typedef struct obj063ScrollPart_StructInner {
    u8 pad0[0x8];
    f32 unk8;
} obj063ScrollPart_StructInner;
typedef struct obj063ScrollPart_StructNode {
    u8 pad0[0x30];
    obj063ScrollPart_StructInner *unk30;
} obj063ScrollPart_StructNode;
extern void obj063ScrollPart(obj063ScrollPart_StructArg *arg0, obj063ScrollPart_StructNode **arg1);

extern void D_800058DC();
typedef struct obj063ScrollPartSetup_StructArg { u8 pad0[0x94]; f32 unk94; } obj063ScrollPartSetup_StructArg;

void obj063ScrollPartSetup(obj063ScrollPartSetup_StructArg *arg0, obj063Init_Mid **arg1) {
    obj063Init_Vec sp28;
    obj063Init_Sub *t;

    sp28 = gSdataModelDobjDesc;
    sp28.w[1] = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x294, 2);
    t = (*arg1)->unk30;
    t->unk24 |= 0x13;
    (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(*arg1);
    (*arg1)->unk30->unk20 = 1.0f;
    t = (*arg1)->unk30;
    t->unk1C = t->unk20;
    (*arg1)->unk30->unk18 = t->unk20;
    (*arg1)->unk30->unk4 = -42.0f;
    (*arg1)->unk30->unk8 = 0.0f;
    (*arg1)->unk30->unkC = 272.0f;
    (*arg1)->unk30->unk12 = 0;
    t = (*arg1)->unk30;
    t->unk24 |= 0x400;
    (*arg1)->unk30->unk4C = ((u8 *)&gGameWork)[0xF32];
    (*arg1)->unk30->unk4D = ((u8 *)&gGameWork)[0xF33];
    (*arg1)->unk30->unk4E = ((u8 *)&gGameWork)[0xF34];
    (*arg1)->unk30->unk4F = ((u8 *)&gGameWork)[0xF35];
    arg0->unk94 = 0.5f;
    D_800058DC(arg0, obj063ScrollPart, &gGameWork);
}
#undef D_800058DC
#undef obj063Init_Sub
#undef obj063ScrollPart
#undef obj063ScrollPart_StructArg
#undef obj063ScrollPart_StructInner
#undef obj063ScrollPart_StructNode


typedef struct obj063ScrollPart_StructInner {
    u8 pad0[0x8];
    f32 unk8;
} obj063ScrollPart_StructInner;

typedef struct obj063ScrollPart_StructNode {
    u8 pad0[0x30];
    obj063ScrollPart_StructInner *unk30;
} obj063ScrollPart_StructNode;

typedef struct obj063ScrollPart_StructArg {
    u8 pad0[0x94];
    f32 unk94;
} obj063ScrollPart_StructArg;

void obj063ScrollPart(obj063ScrollPart_StructArg *arg0, obj063ScrollPart_StructNode **arg1) {
    f64 temp_fv0;

    (*arg1)->unk30->unk8 = (f32) ((*arg1)->unk30->unk8 + arg0->unk94);
    temp_fv0 = (f64) (*arg1)->unk30->unk8;
    if (temp_fv0 >= 20.0) {
        (*arg1)->unk30->unk8 = (f32) (temp_fv0 - 20.0);
    }
}

/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_80258700__rodata[] = {-45.70000076293945f};
static const f32 D_80258704__rodata[] = {284.5f};
static const f32 D_80258708__rodata[] = {-38.79999923706055f};
static const f32 D_8025870C__rodata[] = {298.29998779296875f};
static const f32 D_80258710__rodata[] = {-54.29999923706055f};
static const f32 D_80258714__rodata[] = {16.399999618530273f};
static const f32 D_80258718__rodata[] = {271.3999938964844f};
