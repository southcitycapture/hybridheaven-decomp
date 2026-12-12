#include "common.h"
/* Readonly diagnostics, formerly D_80259B10.s. */
const u8 D_80259B10[0x2C] =
    "\245\250\245\352\245\242\243\263\241\335\243\270\302\320\267\350\245\307\245\342\n\000\000\000"
    "\245\342\245\307\245\353\245\307\241\274\245\277\305\276\301\367\303\346\n";


#define obj064WaitFlag79 obj064WaitFlag79__obj064Init
#define obj064Idle obj064Idle__obj064Init
extern void gobjSetMidProc(void *, void *);
extern s32 evtFlagTest(s32);
extern void obj064Idle(s32 arg0, s32 arg1);

typedef struct obj064Init_Struct {
    u8 pad[0x3C];
    s16 unk3C;
} obj064Init_Struct;

extern s32 objStructStart(void *, void *);
extern void objCommonDestruct(void *, s32);
extern void obj064WaitFlag79();
extern void *D_8025A2F0;

void obj064Init(obj064Init_Struct *arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        D_8025A2F0 = arg0;
        if (evtFlagTest(0x7A) != 0) {
            gobjSetMidProc(arg0, obj064Idle);
            return;
        }
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064WaitFlag79);
    }
}
#undef obj064WaitFlag79
#undef obj064Idle

#define obj064CreateChild obj064CreateChild__obj064WaitFlag79

typedef struct obj064WaitFlag79_StructV { s32 w[4]; } obj064WaitFlag79_StructV;
typedef struct obj064WaitFlag79_StructI {
    u8 pad0[4]; f32 x4; f32 x8; f32 xC; u8 pad10[0x14];
    u32 flags24; u8 pad28[8]; u32 ptr30; u8 pad34[0x17]; u8 b4B;
} obj064WaitFlag79_StructI;
typedef struct obj064WaitFlag79_StructO { u8 pad[0x30]; obj064WaitFlag79_StructI *p; } obj064WaitFlag79_StructO;
typedef struct obj064WaitFlag79_StructA { obj064WaitFlag79_StructO *a; obj064WaitFlag79_StructO *b; } obj064WaitFlag79_StructA;
typedef struct obj064WaitFlag79_StructR { u8 pad[0xA6]; u8 unkA6; } obj064WaitFlag79_StructR;
typedef struct obj064WaitFlag79_StructS { u8 pad[0x3C]; s16 unk3C; } obj064WaitFlag79_StructS;

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void hudHpHide(void);
extern obj064WaitFlag79_StructV gSdataModelDobjDesc;
extern void obj064CreateChild(s32, s32);
extern void evtFlagClear(s32);
extern u8 D_80254B78[];
extern u8 D_80254BC8[];

extern s32 doorGetByIndex();
void obj064WaitFlag79(obj064WaitFlag79_StructS *arg0, obj064WaitFlag79_StructA *arg1) {
    struct { s32 w[5]; } sp24;
    if (evtFlagTest(0x79) != 0) {
        hudHpHide();
        *(obj064WaitFlag79_StructV *)&sp24 = gSdataModelDobjDesc;
        sp24.w[1] = 0x80000C00;
        dobjCreate(arg0, &sp24);
        sp24.w[1] = 0x80000300;
        dobjCreate(arg0, &sp24);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x28C, 0);
        arg1->a->p->flags24 |= 0x100;
        arg1->a->p->ptr30 = (u32)D_80254B78 | 0x40000000;
        arg1->a->p->x4 = 0.0f;
        arg1->a->p->x8 = 0.0f;
        arg1->a->p->xC = 0.0f;
        arg1->a->p->b4B = 0;
        objSetDobjKindModel(arg0, 1, 0x28C, 1);
        arg1->b->p->flags24 |= 0x100;
        arg1->b->p->ptr30 = (u32)D_80254BC8 | 0x40000000;
        arg1->b->p->x4 = 0.0f;
        arg1->b->p->x8 = 0.0f;
        arg1->b->p->xC = 0.0f;
        arg1->b->p->b4B = 0;
        evtFlagClear(0x73);
        evtFlagClear(0x77);
        evtFlagClear(0x7B);
        arg0->unk3C = 0;
        ((obj064WaitFlag79_StructR *)doorGetByIndex(1))->unkA6 = 0xFF;
        gobjSetMidProc(arg0, (void *)obj064CreateChild);
    }
}
#undef obj064CreateChild


extern s32 gobjCreateChild(s32, void *);
extern s32 fileLoadThrottled(s32, s32, s32);
#define obj064CamLine26A obj064CamLine26A__decl91
extern u8 obj064CamLine26A[];
extern u8 D_80254A54[];
extern u8 gObj101Desc[];
extern s32 D_8025A2F4;
extern s32 D_8025A2F8;

void obj064CreateChild(s32 arg0, s32 arg1) {
    if (fileLoadThrottled(arg0, 0x85, 0) != 0) {
        D_8025A2F4 = gobjCreateChild(arg0, D_80254A54);
        D_8025A2F8 = gobjCreateChild(arg0, gObj101Desc);
        gobjSetMidProc(arg0, obj064CamLine26A);
    }
}
#undef obj064CamLine26A





#define gGameWork gGameWork__obj064CamLine26A
#define D_80259B3C D_80259B3C__obj064CamLine26A
#define camera_changeEX camera_changeEX__obj064CamLine26A
#define func_801C3B10 func_801C3B10__obj064CamLine26A
#define func_801C3B20 func_801C3B20__obj064CamLine26A
#define func_801C3B2C func_801C3B2C__obj064CamLine26A
#define obj064PlayerAct2 obj064PlayerAct2__obj064CamLine26A
#define obj064PlayerAct5B_Glob obj064PlayerAct5B_Glob__obj064CamLine26A
#define obj064PlayerAct5B_Sub obj064PlayerAct5B_Sub__obj064CamLine26A
#define obj064PlayerAct5B_Sub2 obj064PlayerAct5B_Sub2__obj064CamLine26A
struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};
struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};
extern struct obj064PlayerAct5B_Glob gGameWork;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);


typedef struct obj064CamLine26A_StructO {
    u8 pad[0x3C];
    u16 unk3C;
} obj064CamLine26A_StructO;

typedef struct obj064CamLine26A_StructP {
    u8 pad[0x40];
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
} obj064CamLine26A_StructP;
extern void func_801C3B10(s32);
extern s32 func_801C3B20(void);
extern void func_801C3B2C(s32);
extern void obj064PlayerAct2();
extern u8 D_80259B3C[];

#define F67C(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))

#undef gGameWork
#undef F67C
#undef camera_changeEX
#undef func_801C3B10
#undef func_801C3B20
#undef func_801C3B2C
#undef obj064PlayerAct2
#undef obj064PlayerAct5B_Glob
#undef obj064PlayerAct5B_Sub
#undef obj064PlayerAct5B_Sub2
#define gGameWork gGameWork__obj064CamLine26A_08c322b2
#define camera_changeEX camera_changeEX__obj064CamLine26A_08c322b2
#define func_801C3B10 func_801C3B10__obj064CamLine26A_08c322b2
#define func_801C3B20 func_801C3B20__obj064CamLine26A_08c322b2
#define func_801C3B2C func_801C3B2C__obj064CamLine26A_08c322b2
#define obj064CamLine26A_StructO obj064CamLine26A_StructO__obj064CamLine26A_08c322b2
#define obj064CamLine26A_StructP obj064CamLine26A_StructP__obj064CamLine26A_08c322b2
#define obj064PlayerAct2 obj064PlayerAct2__obj064CamLine26A_08c322b2
#define obj064PlayerAct5B_Glob obj064PlayerAct5B_Glob__obj064CamLine26A_08c322b2
#define obj064PlayerAct5B_Sub obj064PlayerAct5B_Sub__obj064CamLine26A_08c322b2
#define obj064PlayerAct5B_Sub2 obj064PlayerAct5B_Sub2__obj064CamLine26A_08c322b2
struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};
struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};
extern struct obj064PlayerAct5B_Glob gGameWork;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);


typedef struct obj064CamLine26A_StructO {
    u8 pad[0x3C];
    u16 unk3C;
} obj064CamLine26A_StructO;

typedef struct obj064CamLine26A_StructP {
    u8 pad[0x40];
    f32 unk40;
    u8 pad44[4];
    f32 unk48;
} obj064CamLine26A_StructP;
extern void func_801C3B10(s32);
extern s32 func_801C3B20(void);
extern void func_801C3B2C(s32);
extern void obj064PlayerAct2();
#define F67C(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))

void obj064CamLine26A(obj064CamLine26A_StructO *arg0, s32 arg1) {
    s32 v;

    v = arg0->unk3C;
    arg0->unk3C = v + 1;
    if (v == 3) {
        F67C(0) = 168.3f;
        F67C(1) = -126.5f;
        F67C(2) = 295.8f;
        F67C(3) = 77.6f;
        F67C(4) = (-85.4f);
        F67C(5) = 435.7f;
        camera_changeEX("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c", 0x26A, arg0, 0, 1, 0.0f, F67C(0), F67C(1), F67C(2), 0.0f, F67C(3), F67C(4), F67C(5), 0.0f, 44.223f, -1, -1);
    }
    if (evtFlagTest(0x7A) != 0 && func_801C3B20() == 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        (*(obj064CamLine26A_StructP **)((u8 *)&gGameWork + 0xDC))->unk40 = 0.0f;
        (*(obj064CamLine26A_StructP **)((u8 *)&gGameWork + 0xDC))->unk48 = 0.0f;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064PlayerAct2);
    }
}
#undef F67C
#undef gGameWork
#undef camera_changeEX
#undef func_801C3B10
#undef func_801C3B20
#undef func_801C3B2C
#undef obj064CamLine26A_StructO
#undef obj064CamLine26A_StructP
#undef obj064PlayerAct2
#undef obj064PlayerAct5B_Glob
#undef obj064PlayerAct5B_Sub
#undef obj064PlayerAct5B_Sub2
#define gGameWork gGameWork__obj064CamLine26A
#define F67C(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
#define camera_changeEX camera_changeEX__obj064CamLine26A
#define func_801C3B10 func_801C3B10__obj064CamLine26A
#define func_801C3B20 func_801C3B20__obj064CamLine26A
#define func_801C3B2C func_801C3B2C__obj064CamLine26A
#define obj064PlayerAct2 obj064PlayerAct2__obj064CamLine26A
#define obj064PlayerAct5B_Glob obj064PlayerAct5B_Glob__obj064CamLine26A
#define obj064PlayerAct5B_Sub obj064PlayerAct5B_Sub__obj064CamLine26A
#define obj064PlayerAct5B_Sub2 obj064PlayerAct5B_Sub2__obj064CamLine26A
#undef F67C
#undef gGameWork
#undef D_80259B3C
#undef camera_changeEX
#undef func_801C3B10
#undef func_801C3B20
#undef func_801C3B2C
#undef obj064PlayerAct2
#undef obj064PlayerAct5B_Glob
#undef obj064PlayerAct5B_Sub
#undef obj064PlayerAct5B_Sub2

#define obj064PlayerAct5 obj064PlayerAct5__obj064PlayerAct2

extern s32 func_801C2FF8(void);
extern s32 func_801C2F0C(u16, void *);
extern void obj064PlayerAct5(void *arg0, void *arg1);

typedef struct obj064PlayerAct2_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 unk1C;
} obj064PlayerAct2_Struct;

void obj064PlayerAct2(s32 arg0, s32 arg1) {
    obj064PlayerAct2_Struct sp18;

    if (func_801C2FF8() != 0) {
        sp18.unk0 = 150.0f;
        sp18.unk4 = 379.0f;
        sp18.unk8 = 0.0f;
        sp18.unkC = 0x1100;
        sp18.unk10 = 0x0168003E;
        sp18.unk14 = 1.0f;
        sp18.unk18 = 0;
        sp18.unk1A = 0x96;
        func_801C2F0C(2, &sp18.unk0);
        gobjSetMidProc(arg0, obj064PlayerAct5);
    }
}
#undef obj064PlayerAct5

#define obj064PlayerAct2B obj064PlayerAct2B__obj064PlayerAct5

typedef struct obj064PlayerAct5_Obj {
    u8 pad[0x3C];
    s16 unk3C;
} obj064PlayerAct5_Obj;

typedef struct obj064PlayerAct5_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj064PlayerAct5_Struct;

extern s32 func_801C3044();
extern void obj064PlayerAct2B();

void obj064PlayerAct5(void *arg0, void *arg1) {
    obj064PlayerAct5_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1100;
        sp18.unk4 = 0x0348007A;
        sp18.unkC = 0x14;
        sp18.unk8 = 5.0f;
        func_801C2F0C(5, &sp18);
        ((obj064PlayerAct5_Obj *)arg0)->unk3C = 0;
        gobjSetMidProc(arg0, obj064PlayerAct2B);
    }
}
#undef obj064PlayerAct2B

#define obj064CamLine2DA obj064CamLine2DA__obj064PlayerAct2B
extern void evtFlagSet(s32);

struct obj064PlayerAct2B_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj064PlayerAct2B_Init {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    f32 unk14;
    s16 unk18;
    s16 unk1A;
    s32 pad;
};

extern void obj064CamLine2DA();

void obj064PlayerAct2B(struct obj064PlayerAct2B_Struct *arg0, s32 arg1) {
    struct obj064PlayerAct2B_Init sp20;
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 + 1;
    if (temp_v0 == 0x3C) {
        evtFlagSet(0x73);
    }
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        sp20.unkC = 0x1100;
        sp20.unk10 = 0x0168003F;
        sp20.unk18 = 0;
        sp20.unk1A = 0x96;
        sp20.unk0 = -45.0f;
        sp20.unk4 = 464.0f;
        sp20.unk8 = 0.0f;
        sp20.unk14 = 0.9f;
        func_801C2F0C(2, &sp20);
        gobjSetMidProc(arg0, obj064CamLine2DA);
    }
}
#undef obj064CamLine2DA



/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259B7C. */
const u8 D_80259B7C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

#define obj064PlayerAct5B obj064PlayerAct5B__obj064CamLine2DA

struct obj064PlayerAct5B_Glob;
struct obj064PlayerAct5B_Obj;
extern struct obj064PlayerAct5B_Glob gGameWork;
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
void obj064PlayerAct5B(struct obj064PlayerAct5B_Obj *arg0, s32 arg1);

struct obj064CamLine2DA_StructA {
    u8 pad[0x4];
    f32 unk4;
};
struct obj064CamLine2DA_StructB {
    u8 pad[0x2C];
    struct obj064CamLine2DA_StructA *unk2C;
};
struct obj064CamLine2DA_StructC {
    u8 pad[0xE0];
    struct obj064CamLine2DA_StructB *unkE0;
};
struct obj064CamLine2DA_StructD {
    u8 pad[0x3C];
    u16 unk3C;
};

extern const u8 D_80259B7C[];

#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))

void obj064CamLine2DA(struct obj064CamLine2DA_StructD *arg0, s32 arg1) {
    if (((struct obj064CamLine2DA_StructC *)&gGameWork)->unkE0->unk2C->unk4 < -10.0) {
        GG(0) = -73.5f;
        GG(1) = (-123.2f);
        GG(2) = 479.8f;
        GG(3) = (-22.9f);
        GG(4) = (-118.3f);
        GG(5) = 448.7f;
        camera_changeEX(D_80259B7C, 0x2DA, arg0, 0, 1, 0.0f, GG(0), GG(1), GG(2), 0.0f, GG(3), GG(4), GG(5), 0.0f, 35.0f, -1, -1);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064PlayerAct5B);
    }
}
#undef obj064PlayerAct5B

#define obj064CamLine309 obj064CamLine309__obj064PlayerAct5B

struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};

struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};

struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};

struct obj064PlayerAct5B_Obj {
    u8 pad[0x3C];
    u16 unk3C;
};

struct obj064PlayerAct5B_Msg {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x12];
};

extern s32 doorGetByIndex(s32);
extern void func_801C3B7C(s32);
extern void obj064CamLine309();

void obj064PlayerAct5B(struct obj064PlayerAct5B_Obj *arg0, s32 arg1) {
    struct obj064PlayerAct5B_Msg msg;

    if ((u32) arg0->unk3C++ < 1) {
        gGameWork.unkE0->unk2C->unkC = 454.0f;
        gGameWork.unkE0->unk2C->unk12 = 0x1800;
    }
    if (func_801C3044() == 0) {
        func_801C3B7C(doorGetByIndex(8));
        msg.unk0 = 0x1100;
        msg.unk4 = 0x0348007A;
        msg.unkC = 0x14;
        msg.unk8 = 5.0f;
        func_801C2F0C(5, &msg);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, (void *) obj064CamLine309);
    }
}
#undef obj064CamLine309



/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259B7C. */
const u8 D_80259BBC[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

#define obj064PlayerAct5C obj064PlayerAct5C__obj064CamLine309
#define G_(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
extern const u8 D_80259BBC[];
struct obj064PlayerAct5C_Struct;
void obj064PlayerAct5C(struct obj064PlayerAct5C_Struct *arg0, void *arg1);

void obj064CamLine309(struct obj064PlayerAct5B_Obj *arg0, s32 arg1) {
    if (arg0->unk3C++ >= 0x1E) {
        G_(0) = (-6.3f);
        G_(1) = (-124.9f);
        G_(2) = 434.7f;
        G_(3) = (-173.1f);
        G_(4) = (-111.8f);
        G_(5) = 478.3f;
        camera_changeEX(D_80259BBC, 0x309, arg0, 0, 1, 0.0f, G_(0), G_(1), G_(2), 0.0f, G_(3), G_(4), G_(5), 0.0f, 46.4f, -1, -1);
        evtFlagSet(0x73);
        gobjSetMidProc(arg0, obj064PlayerAct5C);
    }
}
#undef obj064PlayerAct5C

#define obj064Cue obj064Cue__obj064PlayerAct5C

struct obj064PlayerAct5C_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};

struct obj064PlayerAct5C_Local {
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    u8 pad[0x10];
};

extern void obj064Cue();

void obj064PlayerAct5C(struct obj064PlayerAct5C_Struct *arg0, void *arg1) {
    struct obj064PlayerAct5C_Local sp18;

    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        sp18.a = 0x1100;
        sp18.b = 0x01900016;
        sp18.d = 0x14;
        sp18.c = 1.0f;
        func_801C2F0C(5, (f32 *)&sp18);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064Cue);
    }
}
#undef obj064Cue

#define obj064PlayerAct5D obj064PlayerAct5D__obj064Cue

typedef struct obj064Cue_Struct {
    u8 pad[0x3C];
    u16 unk3C;
} obj064Cue_Struct;

extern void obj064PlayerAct5D(s32 arg0, s32 arg1);

void obj064Cue(obj064Cue_Struct *arg0, s32 arg1) {
    s32 temp_v0;
    s32 cond;

    temp_v0 = arg0->unk3C;
    cond = arg0->unk3C > 0x13;
    arg0->unk3C = temp_v0 + 1;
    if (cond != 0) {
        evtFlagSet(0x73);
        gobjSetMidProc(arg0, &obj064PlayerAct5D);
    }
}
#undef obj064PlayerAct5D

#define obj064Delay obj064Delay__obj064PlayerAct5D

extern void sndPlay(s32);
struct obj064Delay_Outer;
extern void obj064Delay();

typedef struct obj064PlayerAct5D_Struct {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    u8 pad[0x10];
} obj064PlayerAct5D_Struct;

void obj064PlayerAct5D(s32 arg0, s32 arg1) {
    obj064PlayerAct5D_Struct sp18;

    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        sndPlay(0x172);
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x01900016;
        sp18.unkC = 0x14;
        sp18.unk8 = 1.0f;
        func_801C2F0C(5, (f32 *) &sp18);
        gobjSetMidProc((void *) arg0, (void *) obj064Delay);
    }
}
#undef obj064Delay

#define obj064Delay2 obj064Delay2__obj064Delay

extern void obj064Delay2();

typedef struct obj064Delay_Inner {
    u8 pad[0x4B];
    u8 unk4B;
} obj064Delay_Inner;

typedef struct obj064Delay_Outer {
    u8 pad[0x30];
    obj064Delay_Inner *unk30;
} obj064Delay_Outer;

typedef struct obj064Delay_Arg0 {
    u8 pad0[0x3C];
    s16 unk3C;
} obj064Delay_Arg0;
void obj064Delay(obj064Delay_Arg0 *arg0, obj064Delay_Outer **arg1) {
    obj064Delay_Inner *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B + 3);
    temp_v0 = (*arg1)->unk30;
    if ((s32) temp_v0->unk4B >= 0xFB) {
        temp_v0->unk4B = 0xFF;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj064Delay2);
    }
}
#undef obj064Delay2

#define obj064WaitFlag7B obj064WaitFlag7B__obj064Delay2

typedef struct obj064Delay2_Struct { u8 pad[0x3C]; u16 unk3C; } obj064Delay2_Struct;
typedef struct obj064Delay2_Struct_T { u8 pad[0x4B]; u8 unk4B; } obj064Delay2_Struct_T;
typedef struct obj064Delay2_Struct_R { u8 pad[0x30]; obj064Delay2_Struct_T *unk30; } obj064Delay2_Struct_R;
typedef struct obj064Delay2_Struct_P { obj064Delay2_Struct_R *unk0; obj064Delay2_Struct_R *unk4; } obj064Delay2_Struct_P;

extern void obj064WaitFlag7B();

void obj064Delay2(obj064Delay2_Struct *arg0, obj064Delay2_Struct_P *arg1) {
    if (arg0->unk3C++ >= 0x46) {
        arg1->unk4->unk30->unk4B += 3;
        if (arg1->unk4->unk30->unk4B >= 0xFB) {
            arg1->unk4->unk30->unk4B = 0xFF;
            gobjSetMidProc(arg0, obj064WaitFlag7B);
        }
    }
}
#undef obj064WaitFlag7B

#define obj064Idle obj064Idle__obj064WaitFlag7B

struct obj064WaitFlag7B_Target {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj064WaitFlag7B_Ref {
    u8 pad[0x30];
    struct obj064WaitFlag7B_Target *unk30;
};

struct obj064WaitFlag7B_Pair {
    struct obj064WaitFlag7B_Ref *unk0;
    struct obj064WaitFlag7B_Ref *unk4;
};

extern void obj064Idle(s32 arg0, s32 arg1);

void obj064WaitFlag7B(s32 arg0, struct obj064WaitFlag7B_Pair *arg1) {
    if (evtFlagTest(0x7B) != 0) {
        arg1->unk0->unk30->unk4B = 0;
        arg1->unk4->unk30->unk4B = 0;
        gobjSetMidProc(arg0, obj064Idle);
    }
}
#undef obj064Idle


void obj064Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj064Actor30Place obj064Actor30Place__obj064Actor30Load

extern void *modelCreate(void *, u16, u8, u8, s32);
extern void obj064Actor30Place();

void obj064Actor30Init(s32 arg0, s32 arg1) {
    modelCreate(arg0, 0x30, 0, 4, obj064Actor30Place);
}
#undef obj064Actor30Place

#define obj064Actor30Message1 obj064Actor30Message1__obj064Actor30Place

typedef struct obj064Actor30Place_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} obj064Actor30Place_Inner;

typedef struct obj064Actor30Place_Outer {
    u8 pad[0x2C];
    obj064Actor30Place_Inner *unk2C;
} obj064Actor30Place_Outer;

typedef struct obj064Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
} obj064Actor30Place_Vec;

extern void humanoidSetNodesMotion();
extern obj064Actor30Place_Vec D_80254AB8;
extern void obj064Actor30Message1();

void obj064Actor30Place(void *arg0, obj064Actor30Place_Outer **arg1) {
    (*arg1)->unk2C->unk4 = 27.0f;
    (*arg1)->unk2C->unk8 = -130.0f;
    (*arg1)->unk2C->unkC = 406.0f;
    (*arg1)->unk2C->unk12 = 0x800;
    humanoidSetNodesMotion((void **)arg1, D_80254AB8, 0xFFFFFF);
    gobjSetMidProc(arg0, (void *)obj064Actor30Message1);
}
#undef obj064Actor30Message1



/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259B7C. */
const u8 D_80259BFC[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

#define obj064Actor30WaitMessage obj064Actor30WaitMessage__obj064Actor30Message1

typedef struct obj064Actor30Message1_Struct { u8 pad[0x5C]; s32 unk5C; } obj064Actor30Message1_Struct;
typedef struct obj064Actor30Message1_Glob { u8 pad[0x1E8]; f32 f[6]; } obj064Actor30Message1_Glob;
typedef struct obj064Actor30Message1_Vec { s32 a; s32 b; s32 c; } obj064Actor30Message1_Vec;
extern void msgStart(void *);
extern const u8 D_80259BFC[];
extern obj064Actor30Message1_Vec D_80254AC4;
extern u8 D_80254CE0[];

extern u8 obj064Actor30WaitMessage[];

void obj064Actor30Message1(obj064Actor30Message1_Struct *arg0, s32 arg1) {
    extern s32 motionPlay();
    obj064Actor30Message1_Glob *g;
    s32 t = arg0->unk5C;

    motionPlay(arg1, t);
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        g = (obj064Actor30Message1_Glob *)&gGameWork;
        g->f[0] = 43.9f;
        g->f[1] = (-120.3f);
        g->f[2] = 401.9f;
        g->f[3] = 27.5f;
        g->f[4] = (-115.6f);
        g->f[5] = 405.4f;
        camera_changeEX(D_80259BFC, 0x3B0, arg0, 0, 1, 0.0f, g->f[0], g->f[1], g->f[2], 0.0f, g->f[3], g->f[4], g->f[5], 0.0f, 35.0f, -1, -1);
        humanoidSetNodesMotion(arg1, D_80254AC4, 0xFFFFFF);
        msgStart(D_80254CE0);
        gobjSetMidProc(arg0, obj064Actor30WaitMessage);
    }
}
#undef obj064Actor30WaitMessage

#define obj064Actor30WaitMessage2 obj064Actor30WaitMessage2__obj064Actor30WaitMessage

typedef struct obj064Actor30WaitMessage_StructArg {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage_StructArg;

extern u8 D_80254D64[];

extern obj064Actor30Place_Vec D_80254AD0;
extern void obj064Actor30WaitMessage2();

extern s32 msgIsDone(void);
extern void msgStartIfIdle(s32);
void obj064Actor30WaitMessage(obj064Actor30WaitMessage_StructArg *arg0, void ** arg1, void **arg2) {
    s32 id = arg0->unk5C;
    if (motionPlay(arg1, id, arg2) != 0 && msgIsDone() != 0) {
        msgStartIfIdle(D_80254D64);
        humanoidSetNodesMotion(arg1, D_80254AD0, 0xFFFFFF);
        ((obj064Actor30Place_Inner *)gGameWork.unkE0->unk2C)->unk4 = 150.0f;
        gGameWork.unkE0->unk2C->unkC = 390.5f;
        gobjSetMidProc(arg0, (void *)obj064Actor30WaitMessage2);
    }
}
#undef obj064Actor30WaitMessage2

#define obj064Actor30Message2 obj064Actor30Message2__obj064Actor30WaitMessage2
typedef struct obj064Actor30WaitMessage2_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage2_Struct;
extern obj064Actor30Place_Vec D_80254ADC;
struct obj064Actor30Message2_Obj;
void obj064Actor30Message2(void *arg0, struct obj064Actor30Message2_Obj **arg1);

extern s32 msgIsDone(void);
void obj064Actor30WaitMessage2(obj064Actor30WaitMessage2_Struct *arg0, void **arg1) {
    extern s32 motionPlay();
    s32 v = arg0->unk5C;
    if ((motionPlay(arg1, v) != 0) && (msgIsDone() != 0)) {
        humanoidSetNodesMotion(arg1, D_80254ADC, 0xFFFFFF);
        gobjSetMidProc(arg0, obj064Actor30Message2);
    }
}
#undef obj064Actor30Message2

#define obj064Actor30BlendMotion obj064Actor30BlendMotion__obj064Actor30Message2

typedef struct obj064Actor30Message2_Sub {
    u8 pad[0x12];
    s16 unk12;
} obj064Actor30Message2_Sub;

typedef struct obj064Actor30Message2_Obj {
    u8 pad[0x2C];
    obj064Actor30Message2_Sub *unk2C;
} obj064Actor30Message2_Obj;

extern void obj064Actor30BlendMotion();
extern u8 D_80254E1C[];

typedef struct obj064Actor30Message2_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj064Actor30Message2_Arg0;
void obj064Actor30Message2(obj064Actor30Message2_Arg0 *arg0, obj064Actor30Message2_Obj **arg1) {
    obj064Actor30Message2_Obj **temp_a2;
    s32 temp_a1;
    obj064Actor30Message2_Sub *temp_v0;

    temp_a2 = arg1;
    temp_a1 = arg0->unk5C;
    temp_v0 = (*temp_a2)->unk2C;
    temp_v0->unk12 = (s16) (temp_v0->unk12 - 0x3A);
    if (motionPlay((void **) temp_a2, temp_a1, (void **) temp_a2) != 0) {
        msgStart(D_80254E1C);
        gobjSetMidProc(arg0, obj064Actor30BlendMotion);
    }
}
#undef obj064Actor30BlendMotion

#define obj064Actor30CamReturn obj064Actor30CamReturn__obj064Actor30BlendMotion

typedef struct obj064Actor30BlendMotion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30BlendMotion_Struct;

extern s32 motionBlendToAll(s32, s32, obj064Actor30Place_Vec, s32);
extern obj064Actor30Place_Vec D_80254AF4;
extern void obj064Actor30CamReturn();

void obj064Actor30BlendMotion(obj064Actor30BlendMotion_Struct *arg0, s32 arg1)
{
  obj064Actor30Place_Vec *g = &D_80254AF4;
  s32 new_var;
  new_var = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var, *g, 0xA) != 0)
  {
    humanoidSetNodesMotion(arg1, *g, 0xFFFFFF);
    gobjSetMidProc(arg0, obj064Actor30CamReturn);
  }
}
#undef obj064Actor30CamReturn

#define obj064Actor30WaitMessage3 obj064Actor30WaitMessage3__obj064Actor30CamReturn

typedef struct obj064Actor30CamReturn_Glob {
    u8 pad[0x1E8];
    s32 unk1E8;
    s32 unk1EC;
    f32 unk1F0;
    f32 unk1F4;
    f32 unk1F8;
    f32 unk1FC;
} obj064Actor30CamReturn_Glob;

typedef struct obj064Actor30CamReturn_Sub {
    u8 pad[0xC];
    f32 unkC;
} obj064Actor30CamReturn_Sub;

typedef struct obj064Actor30CamReturn_Obj {
    u8 pad[0x2C];
    obj064Actor30CamReturn_Sub *unk2C;
} obj064Actor30CamReturn_Obj;

typedef struct obj064Actor30CamReturn_Arg0 {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30CamReturn_Arg0;

extern void func_801C3DC8(void *, s32, s32, f32, f32, f32, f32, f32, f32);

extern void obj064Actor30WaitMessage3();

void obj064Actor30CamReturn(obj064Actor30CamReturn_Arg0 *arg0, obj064Actor30CamReturn_Obj **arg1)
{
  s32 new_var;
  obj064Actor30CamReturn_Glob *g;
  obj064Actor30CamReturn_Sub *temp_v0;
  extern s32 motionPlay();
  new_var = arg0->unk5C;
  motionPlay(arg1, new_var);
  g = (obj064Actor30CamReturn_Glob *) (&gGameWork);
  g->unk1F0 = (f32) (((f64) (*arg1)->unk2C->unkC) - 3.5);
  g->unk1FC = (*arg1)->unk2C->unkC;
  func_801C3DC8(arg0, g->unk1E8, g->unk1EC, g->unk1F0, g->unk1F4, g->unk1F8, g->unk1FC, 0.1f, 35.0f);
  temp_v0 = (*arg1)->unk2C;
  if (454.0 <= ((f64) temp_v0->unkC))
  {
    temp_v0->unkC = 454.0f;
    gobjSetMidProc(arg0, &obj064Actor30WaitMessage3);
  }
}
#undef obj064Actor30WaitMessage3

#define obj064Actor30Message3 obj064Actor30Message3__obj064Actor30WaitMessage3
struct obj064Actor30Message3_Arg0 { u8 pad[0x5C]; s32 unk5C; };
extern s32 msgIsDone(void);

typedef struct obj064Actor30WaitMessage3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage3_Struct;

extern obj064Actor30Place_Vec D_80254AE8;
extern void obj064Actor30Message3(struct obj064Actor30Message3_Arg0 *, void **);

void obj064Actor30WaitMessage3(obj064Actor30WaitMessage3_Struct *arg0, s32 arg1)
{
  obj064Actor30Place_Vec *g = &D_80254AE8;
  s32 new_var;
  new_var = arg0->unk5C;
  if ((motionBlendToAll(arg1, new_var, *g, 0x28) != 0) && (msgIsDone() != 0))
  {
    humanoidSetNodesMotion(arg1, *g, 0xFFFFFF);
    gobjSetMidProc(arg0, obj064Actor30Message3);
  }
}
#undef obj064Actor30Message3

#define obj064Actor30WaitMessage4 obj064Actor30WaitMessage4__obj064Actor30Message3

struct obj064Actor30Message3_StructB { u8 pad[0x12]; s16 unk12; };
struct obj064Actor30Message3_StructA { u8 pad[0x2C]; struct obj064Actor30Message3_StructB *unk2C; };

extern u8 D_80254F6C[];
extern void obj064Actor30WaitMessage4();

void obj064Actor30Message3(struct obj064Actor30Message3_Arg0 *arg0, void **arg1) {
    struct obj064Actor30Message3_StructB *temp_v0;
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    temp_v0 = ((struct obj064Actor30Message3_StructA *) *arg1)->unk2C;
    temp_v0->unk12 += 0x3A;
    if (motionPlay(arg1, temp_a1, arg1) != 0) {
        humanoidSetNodesMotion(arg1, D_80254AD0, 0xFFFFFF);
        msgStart(D_80254F6C);
        gobjSetMidProc(arg0, obj064Actor30WaitMessage4);
    }
}
#undef obj064Actor30WaitMessage4

#define obj064Actor30CamLine456 obj064Actor30CamLine456__obj064Actor30WaitMessage4

struct obj064Actor30WaitMessage4_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x90 - 0x60];
    s16 unk90;
};

extern void obj064Actor30CamLine456();

void obj064Actor30WaitMessage4(struct obj064Actor30WaitMessage4_Struct *arg0, void **arg1, void **arg2) {
    s32 f;

    f = arg0->unk5C;
    if (motionPlay(arg1, f, arg2) != 0 && msgIsDone() != 0) {
        func_801C3B7C(doorGetByIndex(8));
        humanoidSetNodesMotion(arg1, D_80254AE8, 0xFFFFFF);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30CamLine456);
    }
}
#undef obj064Actor30CamLine456



/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259B7C. */
const u8 D_80259C3C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

#define obj064Actor30BlendMotion2 obj064Actor30BlendMotion2__obj064Actor30CamLine456

typedef struct obj064Actor30CamLine456_Sub2 { u8 pad[0x12]; s16 unk12; } obj064Actor30CamLine456_Sub2;
typedef struct obj064Actor30CamLine456_Sub { u8 pad[0x2C]; obj064Actor30CamLine456_Sub2 *unk2C; } obj064Actor30CamLine456_Sub;
typedef struct obj064Actor30CamLine456_Struct { u8 pad[0x5C]; s32 unk5C; u8 pad2[0x30]; u16 unk90; } obj064Actor30CamLine456_Struct;

extern const u8 D_80259C3C[];

extern u8 obj064Actor30BlendMotion2[];

#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))

void obj064Actor30CamLine456(obj064Actor30CamLine456_Struct *arg0, obj064Actor30CamLine456_Sub **arg1) {
    s32 sp54;
    u16 t;
    obj064Actor30CamLine456_Sub2 *s;

    sp54 = arg0->unk5C;
    t = arg0->unk90;
    arg0->unk90 = t + 1;
    if (t >= 0x14) {
        if (t == 0x14) {
            GF(0) = 199.3f;
            GF(1) = (-96.2f);
            GF(2) = 404.1f;
            GF(3) = 9.1f;
            GF(4) = (-142.5f);
            GF(5) = 406.4f;
            camera_changeEX(D_80259C3C, 0x456, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
        }
        s = (*arg1)->unk2C;
        s->unk12 += 0x74;
        if (motionPlay((void **)arg1, sp54, (void **)arg0) != 0) {
            gobjSetMidProc(arg0, obj064Actor30BlendMotion2);
        }
    }
}
#undef obj064Actor30BlendMotion2

#define obj064Actor30Cue obj064Actor30Cue__obj064Actor30BlendMotion2

struct obj064Actor30BlendMotion2_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x90 - 0x60];
    s16 unk90;
};

extern obj064Actor30Place_Vec D_80254B00;
extern void obj064Actor30Cue();

void obj064Actor30BlendMotion2(struct obj064Actor30BlendMotion2_Struct *arg0, s32 arg1)
{
  s32 new_var;
  new_var = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var, D_80254B00, 0xA) != 0)
  {
    humanoidSetNodesMotion(arg1, D_80254B00, 0xFFFFFF);
    arg0->unk90 = 0;
    gobjSetMidProc(arg0, obj064Actor30Cue);
  }
}
#undef obj064Actor30Cue

#define obj064Actor30BlendMotion3 obj064Actor30BlendMotion3__obj064Actor30Cue

struct obj064Actor30BlendMotion3_Struct;
void obj064Actor30BlendMotion3(struct obj064Actor30BlendMotion3_Struct *arg0, volatile s32 arg1);

typedef struct obj064Actor30Cue_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj064Actor30Cue_StructArg;

typedef struct obj064Actor30Cue_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} obj064Actor30Cue_StructInner;

typedef struct obj064Actor30Cue_StructOuter {
    u8 pad[0x2C];
    obj064Actor30Cue_StructInner *unk2C;
} obj064Actor30Cue_StructOuter;

#undef obj064Actor30BlendMotion3
#define obj064Actor30Cue_StructArg obj064Actor30Cue_StructArg__obj064Actor30Cue_35a3d832
#define obj064Actor30Cue_StructInner obj064Actor30Cue_StructInner__obj064Actor30Cue_35a3d832
#define obj064Actor30Cue_StructOuter obj064Actor30Cue_StructOuter__obj064Actor30Cue_35a3d832
#define obj064Actor30BlendMotion3 obj064Actor30BlendMotion3__obj064Actor30Cue_35a3d832
#define obj064Actor30BlendMotion3_Struct obj064Actor30BlendMotion3_Struct__obj064Actor30Cue_35a3d832
typedef struct obj064Actor30BlendMotion3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj064Actor30BlendMotion3_Struct;
void obj064Actor30BlendMotion3(obj064Actor30BlendMotion3_Struct *arg0, volatile s32 arg1);

#undef motionPlay


typedef struct obj064Actor30Cue_StructArg {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj064Actor30Cue_StructArg;

typedef struct obj064Actor30Cue_StructInner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} obj064Actor30Cue_StructInner;

typedef struct obj064Actor30Cue_StructOuter {
    u8 pad[0x2C];
    obj064Actor30Cue_StructInner *unk2C;
} obj064Actor30Cue_StructOuter;

typedef struct obj064Actor30Cue_StructState {
    s32 counter;
    s32 objectId;
} obj064Actor30Cue_StructState;

void obj064Actor30Cue(obj064Actor30Cue_StructArg *arg0, obj064Actor30Cue_StructOuter **arg1) {
    obj064Actor30Cue_StructState state;

    state.objectId = arg0->unk5C;
    state.counter = arg0->unk90++;
    motionPlay((void **)arg1, state.objectId, (void **)arg0);
    if (state.counter == 0) {
        evtFlagSet(0x77);
    }
    if (state.counter >= 0x78) {
        (*arg1)->unk2C->unk4 = (-175.3f);
        (*arg1)->unk2C->unkC = 450.6f;
        (*arg1)->unk2C->unk12 = 0x800;
        gobjSetMidProc(arg0, (void *)obj064Actor30BlendMotion3);
    }
}
#undef obj064Actor30Cue_StructArg
#undef obj064Actor30Cue_StructInner
#undef obj064Actor30Cue_StructOuter
#undef obj064Actor30BlendMotion3
#undef obj064Actor30BlendMotion3_Struct
#define obj064Actor30BlendMotion3 obj064Actor30BlendMotion3__obj064Actor30Cue
#undef obj064Actor30BlendMotion3

#define obj064Actor30Message4 obj064Actor30Message4__obj064Actor30BlendMotion3

typedef struct obj064Actor30BlendMotion3_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj064Actor30BlendMotion3_Struct;

extern void obj064Actor30Message4(s32 arg0, s32 arg1);

void obj064Actor30BlendMotion3(obj064Actor30BlendMotion3_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    if (motionBlendToAll(arg1, temp_a1, D_80254AD0, 10) != 0) {
        gobjSetMidProc(arg0, obj064Actor30Message4);
    }
}
#undef obj064Actor30Message4

#define obj064Actor30WaitMessage5 obj064Actor30WaitMessage5__obj064Actor30Message4
void obj064Actor30WaitMessage5(void *arg0, void *arg1);

extern u8 D_80254FE0[];

void obj064Actor30Message4(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        msgStart(D_80254FE0);
        humanoidSetNodesMotion((void **) arg1, D_80254AD0, 0xFFFFFF);
        gobjSetMidProc((void *) arg0, (void *) obj064Actor30WaitMessage5);
    }
}
#undef obj064Actor30WaitMessage5

#define obj064Actor30Message5 obj064Actor30Message5__obj064Actor30WaitMessage5

extern void obj064Actor30Message5(s32 arg0, s32 arg1);

typedef struct obj064Actor30WaitMessage5_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage5_Arg0;
void obj064Actor30WaitMessage5(obj064Actor30WaitMessage5_Arg0 *arg0, void *arg1) {
    s32 tmp = arg0->unk5C;

    if (motionPlay(arg1, tmp, arg1) != 0) {
        if (msgIsDone() != 0) {
            evtFlagSet(0x77);
            gobjSetMidProc(arg0, &obj064Actor30Message5);
        }
    }
}
#undef obj064Actor30Message5

#define obj064Actor30CamLine4C8 obj064Actor30CamLine4C8__obj064Actor30Message5
void obj064Actor30CamLine4C8(void *arg0, void *arg1);

extern u8 D_80255030[];

void obj064Actor30Message5(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        msgStart(D_80255030);
        humanoidSetNodesMotion((void **) arg1, D_80254AD0, 0xFFFFFF);
        gobjSetMidProc((void *) arg0, (void *) obj064Actor30CamLine4C8);
    }
}
#undef obj064Actor30CamLine4C8



/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259B7C. */
const u8 D_80259C7C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

#define camera_changeEX camera_changeEX__obj064Actor30CamLine4C8

typedef struct obj064Actor30CamLine4C8_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x90 - 0x60];
    s16 unk90;
} obj064Actor30CamLine4C8_Struct;

extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_80259C7C[];

#define obj064Actor30Message6 obj064Actor30Message6__decl1147
extern u8 obj064Actor30Message6[];

void obj064Actor30CamLine4C8(void *arg0, void *arg1) {
    u8 *b;
    extern s32 motionPlay();
    s32 t = ((obj064Actor30CamLine4C8_Struct *)arg0)->unk5C;

    if (motionPlay(arg1, t) != 0 && msgIsDone() != 0) {
        b = (u8 *)&gGameWork;
        *(f32 *)(b + 0x1E8) = (-159.3f);
        *(f32 *)(b + 0x1EC) = -127.5f;
        *(f32 *)(b + 0x1F0) = 450.6f;
        *(f32 *)(b + 0x1F4) = (-191.5f);
        *(f32 *)(b + 0x1F8) = (-126.6f);
        *(f32 *)(b + 0x1FC) = 450.2f;
        camera_changeEX(D_80259C7C, 0x4C8, arg0, 0, 1, 0.0f, *(f32 *)(b + 0x1E8), *(f32 *)(b + 0x1EC), *(f32 *)(b + 0x1F0), 0.0f, *(f32 *)(b + 0x1F4), *(f32 *)(b + 0x1F8), *(f32 *)(b + 0x1FC), 0.0f, 35.0f, -1, -1);
        humanoidSetNodesMotion(arg1, *(obj064Actor30Place_Vec *)((u8 *)&D_80254AB8 + 0x54), 0xFFFFFF);
        ((obj064Actor30CamLine4C8_Struct *)arg0)->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30Message6);
    }
}
#undef obj064Actor30Message6
#undef camera_changeEX








#undef GG


#define D_80010550 D_80010550__obj064Actor30Message6
#define D_8011AAF4 D_8011AAF4__obj064Actor30Message6
#define gGameWork gGameWork__obj064Actor30Message6
#define D_80254B18 D_80254B18__obj064Actor30Message6
#define D_80255078 D_80255078__obj064Actor30Message6
#define D_80259CBC D_80259CBC__obj064Actor30Message6
#define obj064PlayerAct5B_Glob obj064PlayerAct5B_Glob__obj064Actor30Message6
#define obj064PlayerAct5B_Sub obj064PlayerAct5B_Sub__obj064Actor30Message6
#define obj064PlayerAct5B_Sub2 obj064PlayerAct5B_Sub2__obj064Actor30Message6
#define obj064Actor30Place_Vec obj064Actor30Place_Vec__obj064Actor30Message6
#define obj064Actor30WaitMessage obj064Actor30WaitMessage__obj064Actor30Message6
#define obj064Actor30WaitMessage2 obj064Actor30WaitMessage2__obj064Actor30Message6
#define obj064Actor30BlendMotion2 obj064Actor30BlendMotion2__obj064Actor30Message6
#define obj064Actor30Message7 obj064Actor30Message7__obj064Actor30Message6
#define obj064Actor30Message7_Struct obj064Actor30Message7_Struct__obj064Actor30Message6
#define obj064Actor30Message8 obj064Actor30Message8__obj064Actor30Message6
#define obj064Actor30CamLine575 obj064Actor30CamLine575__obj064Actor30Message6
#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
extern s32 D_80010550(void *, s32);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};
struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};
extern struct obj064PlayerAct5B_Glob gGameWork;
#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
typedef struct obj064Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
} obj064Actor30Place_Vec;
typedef struct obj064Actor30Message7_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30Message7_Struct;
void obj064Actor30Message7(obj064Actor30Message7_Struct *arg0, s32 arg1, s32 arg2);


extern u8 D_80255078[];
extern u8 D_80259CBC[];
extern obj064Actor30Place_Vec D_80254B18;

typedef struct obj064Actor30Message6_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
} obj064Actor30Message6_Struct;

#undef D_80010550
#undef D_8011AAF4
#undef gGameWork
#undef D_80254B18
#undef D_80255078
#undef GG
#undef obj064PlayerAct5B_Glob
#undef obj064PlayerAct5B_Sub
#undef obj064PlayerAct5B_Sub2
#undef obj064Actor30Place_Vec
#undef obj064Actor30WaitMessage
#undef obj064Actor30WaitMessage2
#undef obj064Actor30BlendMotion2
#undef obj064Actor30Message7
#undef obj064Actor30Message7_Struct
#undef obj064Actor30Message8
#undef obj064Actor30CamLine575
#define D_80010550 D_80010550__obj064Actor30Message6_e4135dda
#define D_8011AAF4 D_8011AAF4__obj064Actor30Message6_e4135dda
#define gGameWork gGameWork__obj064Actor30Message6_e4135dda
#define D_80254B18 D_80254B18__obj064Actor30Message6_e4135dda
#define D_80255078 D_80255078__obj064Actor30Message6_e4135dda
#define obj064PlayerAct5B_Glob obj064PlayerAct5B_Glob__obj064Actor30Message6_e4135dda
#define obj064PlayerAct5B_Sub obj064PlayerAct5B_Sub__obj064Actor30Message6_e4135dda
#define obj064PlayerAct5B_Sub2 obj064PlayerAct5B_Sub2__obj064Actor30Message6_e4135dda
#define obj064Actor30Place_Vec obj064Actor30Place_Vec__obj064Actor30Message6_e4135dda
#define obj064Actor30WaitMessage obj064Actor30WaitMessage__obj064Actor30Message6_e4135dda
#define obj064Actor30WaitMessage2 obj064Actor30WaitMessage2__obj064Actor30Message6_e4135dda
#define obj064Actor30BlendMotion2 obj064Actor30BlendMotion2__obj064Actor30Message6_e4135dda
#define obj064Actor30Message6_Struct obj064Actor30Message6_Struct__obj064Actor30Message6_e4135dda
#define obj064Actor30Message7 obj064Actor30Message7__obj064Actor30Message6_e4135dda
#define obj064Actor30Message7_Struct obj064Actor30Message7_Struct__obj064Actor30Message6_e4135dda
#define obj064Actor30Message8 obj064Actor30Message8__obj064Actor30Message6_e4135dda
#define obj064Actor30CamLine575 obj064Actor30CamLine575__obj064Actor30Message6_e4135dda
#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
extern s32 D_80010550(void *, s32);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};
struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};
extern struct obj064PlayerAct5B_Glob gGameWork;
#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
typedef struct obj064Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
} obj064Actor30Place_Vec;
typedef struct obj064Actor30Message7_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30Message7_Struct;
void obj064Actor30Message7(obj064Actor30Message7_Struct *arg0, s32 arg1, s32 arg2);


extern u8 D_80255078[];
extern obj064Actor30Place_Vec D_80254B18;

typedef struct obj064Actor30Message6_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad2[0x30];
    u16 unk90;
} obj064Actor30Message6_Struct;

void obj064Actor30Message6(obj064Actor30Message6_Struct *arg0, s32 arg1) {
    s32 a2;
    s32 v1;
    s32 sp5C;

    a2 = arg0->unk5C;
    v1 = arg0->unk90++;
    if (v1 == 0x1E) {
        msgStart(D_80255078);
    }
    if (v1 >= 0x1E) {
        sp5C = D_80010550((void *)arg1, a2);
    }
    if ((D_8011AAF4("/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c", 0x4E5, arg0, 0, 2, 0.12f, GG(0), (-115.4f), GG(2), 0.12f, GG(3), -114.5f, GG(5), 0.0f, 35.0f, -1, -1) == 0) && (v1 >= 0x1F) && (sp5C != 0)) {
        humanoidSetNodesMotion(arg1, D_80254B18, 0xFFFFFF);
        gobjSetMidProc(arg0, obj064Actor30Message7);
    }
}
#undef GG
#undef D_80010550
#undef D_8011AAF4
#undef gGameWork
#undef D_80254B18
#undef D_80255078
#undef obj064PlayerAct5B_Glob
#undef obj064PlayerAct5B_Sub
#undef obj064PlayerAct5B_Sub2
#undef obj064Actor30Place_Vec
#undef obj064Actor30WaitMessage
#undef obj064Actor30WaitMessage2
#undef obj064Actor30BlendMotion2
#undef obj064Actor30Message6_Struct
#undef obj064Actor30Message7
#undef obj064Actor30Message7_Struct
#undef obj064Actor30Message8
#undef obj064Actor30CamLine575
#define D_80010550 D_80010550__obj064Actor30Message6
#define D_8011AAF4 D_8011AAF4__obj064Actor30Message6
#define gGameWork gGameWork__obj064Actor30Message6
#define D_80254B18 D_80254B18__obj064Actor30Message6
#define D_80255078 D_80255078__obj064Actor30Message6
#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
#define obj064PlayerAct5B_Glob obj064PlayerAct5B_Glob__obj064Actor30Message6
#define obj064PlayerAct5B_Sub obj064PlayerAct5B_Sub__obj064Actor30Message6
#define obj064PlayerAct5B_Sub2 obj064PlayerAct5B_Sub2__obj064Actor30Message6
#define obj064Actor30Place_Vec obj064Actor30Place_Vec__obj064Actor30Message6
#define obj064Actor30Message7 obj064Actor30Message7__obj064Actor30Message6
#define obj064Actor30Message7_Struct obj064Actor30Message7_Struct__obj064Actor30Message6
#undef GG
#undef D_80010550
#undef D_8011AAF4
#undef gGameWork
#undef D_80254B18
#undef D_80255078
#undef D_80259CBC
#undef obj064PlayerAct5B_Glob
#undef obj064PlayerAct5B_Sub
#undef obj064PlayerAct5B_Sub2
#undef obj064Actor30Place_Vec
#undef obj064Actor30Message7
#undef obj064Actor30Message7_Struct
#define GG(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))


#define obj064Actor30Message8 obj064Actor30Message8__decl1047
extern void obj064Actor30Message8(void *, s32, s32);

typedef struct obj064Actor30Message7_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30Message7_Struct;

extern u8 D_8025513C[];

void obj064Actor30Message7(obj064Actor30Message7_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((motionPlay(arg1, val, arg2) != 0) && (msgIsDone() != 0)) {
        humanoidSetNodesMotion((void **)arg1, D_80254AD0, 0xFFFFFF);
        msgStart(D_8025513C);
        gobjSetMidProc(arg0, (void *)obj064Actor30Message8);
    }
}
#undef obj064Actor30Message8

#define D_8025522C D_8025522C__obj064Actor30Message8
#define obj064Actor30WaitMessage6 obj064Actor30WaitMessage6__obj064Actor30Message8
#define obj064Actor30CamLine520 obj064Actor30CamLine520__obj064Actor30Message8
typedef struct obj064Actor30WaitMessage6_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage6_Struct;
extern void obj064Actor30WaitMessage6(obj064Actor30WaitMessage6_Struct *arg0, s32 arg1, s32 arg2);

typedef struct obj064Actor30Message8_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30Message8_Struct;

extern u8 D_8025522C[];

void obj064Actor30Message8(obj064Actor30Message8_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((motionPlay((void **)arg1, val, (void **)arg2) != 0) && (msgIsDone() != 0)) {
        humanoidSetNodesMotion((void **)arg1, D_80254AC4, 0xFFFFFF);
        msgStart(D_8025522C);
        gobjSetMidProc(arg0, (void *)obj064Actor30WaitMessage6);
    }
}
#undef D_8025522C
#undef obj064Actor30WaitMessage6
#undef obj064Actor30CamLine520

#define D_80254B0C D_80254B0C__obj064Actor30WaitMessage6
#define D_80255324 D_80255324__obj064Actor30WaitMessage6
#define msgStartIfIdle msgStartIfIdle__obj064Actor30WaitMessage6
#define obj064Actor30Place_Vec obj064Actor30Place_Vec__obj064Actor30WaitMessage6
#define obj064Actor30WaitMessage6_Struct obj064Actor30WaitMessage6_Struct__obj064Actor30WaitMessage6
#define obj064Actor30CamLine520 obj064Actor30CamLine520__obj064Actor30WaitMessage6
typedef struct obj064Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
} obj064Actor30Place_Vec;
extern obj064Actor30Place_Vec D_80254B0C;
extern void msgStartIfIdle(void *);

void obj064Actor30CamLine520(struct obj058Actor57MoveEnd_Struct *arg0, s32 arg1);

typedef struct obj064Actor30WaitMessage6_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30WaitMessage6_Struct;

extern u8 D_80255324[];

void obj064Actor30WaitMessage6(obj064Actor30WaitMessage6_Struct *arg0, s32 arg1, s32 arg2) {
    s32 val = arg0->unk5C;

    if ((motionPlay(arg1, val, arg2) != 0) && (msgIsDone() != 0)) {
        humanoidSetNodesMotion((void **)arg1, D_80254B0C, 0xFFFFFF);
        msgStartIfIdle(D_80255324);
        gobjSetMidProc(arg0, (void *)obj064Actor30CamLine520);
    }
}
#undef D_80254B0C
#undef D_80255324
#undef msgStartIfIdle
#undef obj064Actor30Place_Vec
#undef obj064Actor30WaitMessage6_Struct
#undef obj064Actor30CamLine520

#undef GF


/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259CFC[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259D3C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259D7C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259DBC[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259DFC[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259E3C[0x60] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c\000"
    "\312\321\277\310\270\345\245\261\245\323\245\363\245\321\245\351\245\341\241\274\245\277\245\273\245\303\245\310\n\000\000";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259E9C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259EDC[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259F1C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259F5C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259F9C[0x40] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c";

/* Readonly diagnostics, formerly frozen rodata_8024E3C0_80259CFC. */
const u8 D_80259FDC[0x64] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a03_s08showdowndemo.c\000"
    "\245\261\245\323\245\363\245\342\245\307\245\353\245\307\241\274\245\277\276\303\265\356\n\000"
    "\261\354\245\273\245\303\245\310\n\000\000";

#define D_80259CFC D_80259CFC__obj064Actor30CamLine520
#define D_8025A0F4 D_8025A0F4__obj064Actor30CamLine520
#define D_8025A0F8 D_8025A0F8__obj064Actor30CamLine520
#define D_8025A0FC D_8025A0FC__obj064Actor30CamLine520
#define D_8025A100 D_8025A100__obj064Actor30CamLine520
#define D_8025A104 D_8025A104__obj064Actor30CamLine520
#define D_8025A108 D_8025A108__obj064Actor30CamLine520
#define motionPlay motionPlay__obj064Actor30CamLine520
#define obj064Actor30BlendMotion4 obj064Actor30BlendMotion4__obj064Actor30CamLine520
#define obj064Actor30BlendMotion4_Struct obj064Actor30BlendMotion4_Struct__obj064Actor30CamLine520
#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
typedef struct obj064Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30BlendMotion4_Struct;
extern void obj064Actor30BlendMotion4(obj064Actor30BlendMotion4_Struct *arg0, volatile s32 arg1);
extern s32 motionPlay(void **, s32);

extern const u8 D_80259CFC[];
extern f32 D_8025A0F4;
extern f32 D_8025A0F8;
extern f32 D_8025A0FC;
extern f32 D_8025A100;
extern f32 D_8025A104;
extern f32 D_8025A108;

typedef struct obj064Actor30CamLine520_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30CamLine520_Struct;

#undef D_80259CFC
#undef GF
#undef motionPlay
#undef obj064Actor30BlendMotion4
#undef obj064Actor30BlendMotion4_Struct
#define D_80259CFC D_80259CFC__obj064Actor30CamLine520_e52e8f73
#define motionPlay motionPlay__obj064Actor30CamLine520_e52e8f73
#define obj064Actor30CamLine520_Struct obj064Actor30CamLine520_Struct__obj064Actor30CamLine520_e52e8f73
#define obj064Actor30BlendMotion4 obj064Actor30BlendMotion4__obj064Actor30CamLine520_e52e8f73
#define obj064Actor30BlendMotion4_Struct obj064Actor30BlendMotion4_Struct__obj064Actor30CamLine520_e52e8f73
#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
typedef struct obj064Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30BlendMotion4_Struct;
extern void obj064Actor30BlendMotion4(obj064Actor30BlendMotion4_Struct *arg0, volatile s32 arg1);
extern s32 motionPlay(void **, s32);

extern const u8 D_80259CFC[];
typedef struct obj064Actor30CamLine520_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30CamLine520_Struct;

void obj064Actor30CamLine520(obj064Actor30CamLine520_Struct *arg0, void **arg1) {
    s32 t = arg0->unk5C;

    if (motionPlay(arg1, t) != 0 && msgIsDone() != 0) {
        GF(0) = (-165.22f);
        GF(1) = (-118.6f);
        GF(2) = (473.7f);
        GF(3) = (-185.2f);
        GF(4) = (-112.7f);
        GF(5) = (440.3f);
        camera_changeEX(D_80259CFC, 0x520, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
        gobjSetMidProc(arg0, obj064Actor30BlendMotion4);
    }
}
#undef GF
#undef D_80259CFC
#undef motionPlay
#undef obj064Actor30CamLine520_Struct
#undef obj064Actor30BlendMotion4
#undef obj064Actor30BlendMotion4_Struct
#define D_80259CFC D_80259CFC__obj064Actor30CamLine520
#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
#define motionPlay motionPlay__obj064Actor30CamLine520
#define obj064Actor30BlendMotion4 obj064Actor30BlendMotion4__obj064Actor30CamLine520
#define obj064Actor30BlendMotion4_Struct obj064Actor30BlendMotion4_Struct__obj064Actor30CamLine520
#undef GF
#undef D_80259CFC
#undef D_8025A0F4
#undef D_8025A0F8
#undef D_8025A0FC
#undef D_8025A100
#undef D_8025A104
#undef D_8025A108
#undef motionPlay
#undef obj064Actor30BlendMotion4
#undef obj064Actor30BlendMotion4_Struct
#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))

#define obj064Actor30Motion obj064Actor30Motion__obj064Actor30BlendMotion4

typedef struct obj064Actor30BlendMotion4_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} obj064Actor30BlendMotion4_Struct;

extern obj064Actor30Place_Vec D_80254B24;
extern void obj064Actor30Motion();

void obj064Actor30BlendMotion4(obj064Actor30BlendMotion4_Struct *arg0, s32 arg1)
{
  obj064Actor30Place_Vec *g = &D_80254B24;
  s32 new_var;
  new_var = arg0->unk5C;
  if (motionBlendToAll(arg1, new_var, *g, 0x1E) != 0)
  {
    humanoidSetNodesMotion(arg1, *g, 0xFFFFFF);
    gobjSetMidProc(arg0, obj064Actor30Motion);
  }
}
#undef obj064Actor30Motion

#define obj064Actor30CamLine54D obj064Actor30CamLine54D__obj064Actor30Motion

struct obj064Actor30Motion_Struct {
    u8 pad[0x5C];
    s32 unk5C;
};

extern void obj064Actor30CamLine54D();

void obj064Actor30Motion(struct obj064Actor30Motion_Struct *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;

    if (motionPlay(arg1, temp, arg1) != 0) {
        gobjSetMidProc(arg0, &obj064Actor30CamLine54D);
    }
}
#undef obj064Actor30CamLine54D



extern obj064Actor30Place_Vec D_80254B30;
extern const u8 D_80259D3C[];

#define obj064Actor30CamLine575 obj064Actor30CamLine575__decl1268
extern u8 obj064Actor30CamLine575[];

void obj064Actor30CamLine54D(obj064Actor30BlendMotion3_Struct *arg0, s32 arg1) {
    s32 t = arg0->unk5C;
    if (motionBlendToAll(arg1, t, D_80254B30, 0x14) != 0) {
        GF(0) = (-181.399994f);
        GF(1) = -113.0f;
        GF(2) = 454.0f;
        GF(3) = (-192.800003f);
        GF(4) = (-128.199997f);
        GF(5) = 449.899994f;
        camera_changeEX(D_80259D3C, 0x54D, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30CamLine575);
    }
}
#undef obj064Actor30CamLine575

#undef GF


#define D_80254B3C D_80254B3C__obj064Actor30CamLine575
#define D_80259D7C D_80259D7C__obj064Actor30CamLine575
#define D_80259DBC D_80259DBC__obj064Actor30CamLine575
#define obj064Actor30Place_Vec obj064Actor30Place_Vec__obj064Actor30CamLine575
#define obj064Actor30CamLine5B0 obj064Actor30CamLine5B0__obj064Actor30CamLine575
#define obj064Actor30CamLine5B0_Struct obj064Actor30CamLine5B0_Struct__obj064Actor30CamLine575
#define obj064Actor30CamLine5B0_StructB obj064Actor30CamLine5B0_StructB__obj064Actor30CamLine575
#define obj064Actor30Effects obj064Actor30Effects__obj064Actor30CamLine575
#define obj064Actor30Effects_Struct obj064Actor30Effects_Struct__obj064Actor30CamLine575
#define obj064Actor30CamLine575 D_80250334
#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))
typedef struct obj064Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
} obj064Actor30Place_Vec;
typedef struct obj064Actor30CamLine5B0_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    u16 unk90;
} obj064Actor30CamLine5B0_Struct;
typedef struct obj064Actor30CamLine5B0_StructB { u8 pad[0x22]; u8 unk22; } obj064Actor30CamLine5B0_StructB;
extern void obj064Actor30CamLine5B0(obj064Actor30CamLine5B0_Struct *arg0, obj064Actor30CamLine5B0_StructB **arg1);
struct obj064Actor30Effects_Struct {
    u8 pad[0x92];
    u16 unk92;
};
extern void obj064Actor30Effects(struct obj064Actor30Effects_Struct *arg0);
#undef obj064Actor30CamLine575

typedef struct obj064Actor30CamLine575_StructA {
    u8 pad[0x4];
    f32 unk4;
    u8 pad8[0x4];
    f32 unkC;
} obj064Actor30CamLine575_StructA;

typedef struct obj064Actor30CamLine575_StructB {
    u8 pad[0x2C];
    obj064Actor30CamLine575_StructA *unk2C;
} obj064Actor30CamLine575_StructB;

typedef struct obj064Actor30CamLine575_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj064Actor30CamLine575_Struct;

extern obj064Actor30Place_Vec D_80254B3C;
extern const u8 D_80259D7C[];
extern const u8 D_80259DBC[];

void obj064Actor30CamLine575(obj064Actor30CamLine575_Struct *arg0, obj064Actor30CamLine575_StructB **arg1) {
    s32 v = arg0->unk90;

    arg0->unk90++;
    if (v == 0) {
        (*arg1)->unk2C->unk4 = (-192.699997f);
        (*arg1)->unk2C->unkC = 450.399994f;
    }
    if (v == 20) {
        evtFlagSet(0x77);
    }
    if (v >= 30) {
        obj064Actor30Effects((struct obj064Actor30Effects_Struct *)arg0);
    }
    if (v == 50) {
        GF(0) = (-176.100006f);
        GF(1) = (-129.300003f);
        GF(2) = 454.0f;
        GF(3) = (-194.300003f);
        GF(4) = (-99.0999985f);
        GF(5) = 449.899994f;
        camera_changeEX(D_80259D7C, 0x575, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
    }
    if (v == 100) {
        GF(0) = (-180.600006f);
        GF(1) = -116.0f;
        GF(2) = 450.0f;
        GF(3) = (-197.300003f);
        GF(4) = -111.5f;
        GF(5) = 450.0f;
        camera_changeEX(D_80259DBC, 0x582, arg0, 0, 1, 0.0f, GF(0), GF(1), GF(2), 0.0f, GF(3), GF(4), GF(5), 0.0f, 35.0f, -1, -1);
        humanoidSetNodesMotion(arg1, D_80254B3C, 0xFFFFFF);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30CamLine5B0);
    }
}
#undef GF
#undef D_80254B3C
#undef D_80259D7C
#undef D_80259DBC
#undef obj064Actor30Place_Vec
#undef obj064Actor30CamLine5B0
#undef obj064Actor30CamLine5B0_Struct
#undef obj064Actor30CamLine5B0_StructB
#undef obj064Actor30Effects
#undef obj064Actor30Effects_Struct
#define GF(i) (*(f32 *)((u8 *)&gGameWork + 0x1E8 + 4 * (i)))



#define obj064Actor30DestroyDelay obj064Actor30DestroyDelay__obj064Actor30CamLine5B0
#define obj064Actor30Effects obj064Actor30Effects__obj064Actor30CamLine5B0
typedef struct obj064Actor30DestroyDelay_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj064Actor30DestroyDelay_Struct;
void obj064Actor30DestroyDelay(obj064Actor30DestroyDelay_Struct *arg0, void *arg1);
struct obj064Actor30Effects_Struct {
    u8 pad[0x92];
    u16 unk92;
};
void obj064Actor30Effects(struct obj064Actor30Effects_Struct *arg0);

typedef struct obj064Actor30CamLine5B0_Struct {
    u8 pad[0x5C];
    s32 unk5C;
    u8 pad60[0x30];
    u16 unk90;
} obj064Actor30CamLine5B0_Struct;
typedef struct obj064Actor30CamLine5B0_StructB { u8 pad[0x22]; u8 unk22; } obj064Actor30CamLine5B0_StructB;
extern void fadeStart();
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 D_80010550(void *, s32);
extern const u8 D_80259DFC[];
extern const u8 D_80259E3C[];
extern s16 D_80089354;

void obj064Actor30CamLine5B0(obj064Actor30CamLine5B0_Struct *arg0, obj064Actor30CamLine5B0_StructB **arg1) {
    s32 sp5C;
    s32 sp58;

    sp5C = arg0->unk5C;
    sp58 = arg0->unk90++;
    obj064Actor30Effects((struct obj064Actor30Effects_Struct *)arg0);
    D_80010550(arg1, sp5C);
    if (sp58 == 0x82) {
        D_80089354 = 0;
        fadeStart(arg0, 0xFF, 0xFF, 0xFF, 0x1E, 0, 1, 0);
    }
    if (D_8011AAF4(D_80259DFC, 0x5A4, arg0, 0, 2, 0.400000006f, (-112.900002f), GG(1), GG(2), 0.0f, GG(3), GG(4), GG(5), 0.0f, 35.0f, -1, -1) == 0) {
        GG(0) = (-178.199997f);
        GG(1) = (-121.199997f);
        GG(2) = 474.100006f;
        GG(3) = (-177.800003f);
        GG(4) = (-127.699997f);
        GG(5) = 451.799988f;
        camera_changeEX(D_80259E3C, 0x5B0, arg0, 0, 1, 0.0f, GG(0), GG(1), GG(2), 0.0f, GG(3), GG(4), GG(5), 0.0f, 35.0f, -1, -1);
        (*arg1)->unk22 = 0;
        evtFlagSet(0x7B);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj064Actor30DestroyDelay);
    }
}
#undef obj064Actor30DestroyDelay
#undef obj064Actor30Effects


extern void gobjDestroy();


void obj064Actor30DestroyDelay(obj064Actor30DestroyDelay_Struct *arg0, void *arg1)
{
  s32 temp_v0;
  s32 temp_v1;
  temp_v0 = arg0->unk90;
  temp_v1 = temp_v0 > (5 - 1);
  arg0->unk90 = temp_v0 + 1;
  temp_v0 = temp_v1 != 0;
  if (temp_v1 != 0)
  {
    gobjDestroy();
  }
}

#define obj101Main obj101Main__obj101Init
void *obj101CreateChild(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5);

extern s32 motionModelCreate(s32);
extern void obj101Main();
extern s32 D_8025A2FC;

#undef obj101Main
#define gGameWork gGameWork__obj101Init_1b401aa3
#define obj064PlayerAct5B_Glob obj064PlayerAct5B_Glob__obj101Init_1b401aa3
#define obj064PlayerAct5B_Sub obj064PlayerAct5B_Sub__obj101Init_1b401aa3
#define obj064PlayerAct5B_Sub2 obj064PlayerAct5B_Sub2__obj101Init_1b401aa3
#define obj101Main obj101Main__obj101Init_1b401aa3
struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};
struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};
extern struct obj064PlayerAct5B_Glob gGameWork;

extern void obj101Main();

void obj101Init(s32 arg0, s32 arg1)
{
  if (evtFlagTest(0x7B) != 0)
  {
    D_8025A2FC = motionModelCreate(0x149);
    obj101CreateChild(-160.0f, -123.0f, 460.0f, 0.0f, 0.0f, (-0.0500000007f));
    obj101CreateChild(-162.0f, -123.0f, 440.0f, 0.0f, 0.0f, 0.0500000007f);
    ((s8 *)&gGameWork)[0xF20] = 0x20;
    ((s8 *)&gGameWork)[0xF21] = 0x20;
    ((s8 *)&gGameWork)[0xF22] = 0x20;
    ((u8 *)&gGameWork)[0xF23] = 0xFF;
    ((u8 *)&gGameWork)[0xF24] = 0xFF;
    ((u8 *)&gGameWork)[0xF25] = 0xFF;
    ((s8 *)&gGameWork)[0xF26] = -0x40;
    ((s8 *)&gGameWork)[0xF27] = 0;
    ((s8 *)&gGameWork)[0xF28] = 0;
    ((s8 *)&gGameWork)[0xF29] = 0;
    ((s8 *)&gGameWork)[0xF2A] = 0;
    ((s8 *)&gGameWork)[0xF2B] = 0;
    ((s8 *)&gGameWork)[0xF2C] = -0x40;
    ((s8 *)&gGameWork)[0xF2D] = 0;
    ((s8 *)&gGameWork)[0xF2E] = 0;
    gobjSetMidProc((void *) arg0, (void *) obj101Main);
  }
}
#undef gGameWork
#undef obj064PlayerAct5B_Glob
#undef obj064PlayerAct5B_Sub
#undef obj064PlayerAct5B_Sub2
#undef obj101Main
#define obj101Main obj101Main__obj101Init
#undef obj101Main



#define fadeStart fadeStart__obj101Main
#define obj101CamLine618 obj101CamLine618__obj101Main
typedef struct obj101CamLine618_Struct {
    u8 pad[0x90];
    u16 unk90;
} obj101CamLine618_Struct;
void obj101CamLine618(obj101CamLine618_Struct *arg0, s32 arg1);
extern s32 motionModelPlay(void *, void *);

extern s32 motionModelIsValid(s32);
extern s32 motionModelSetPos(void *, f32, f32, f32);
extern s32 motionModelSetRotY(void *, u16);
extern s32 motionModelGetPartCount(s32);
extern s32 motionModelSetPartDisplayList(void *, s32, s32);
extern void fadeStart(void *, s32, s32, s32, s32, s32, s32, s32);
extern u8 gRenderFogOpaDl[];
extern u8 D_80254B48[];
extern const u8 D_80259E9C[];


typedef struct obj101Main_Struct { u8 pad[0x90]; s16 unk90; } obj101Main_Struct;

void obj101Main(obj101Main_Struct *arg0, s32 arg1) {
    s32 i;

    if (motionModelIsValid(D_8025A2FC) != 0) {
        motionModelSetPos(D_8025A2FC, -192.7f, -1.3e+02f, 450.4f);
        motionModelSetRotY(D_8025A2FC, 0x800);
        motionModelPlay(D_8025A2FC, D_80254B48);
        i = 0;
        if (motionModelGetPartCount(D_8025A2FC) > 0) {
            do {
                motionModelSetPartDisplayList(D_8025A2FC, i & 0xFF, gRenderFogOpaDl);
                i += 1;
            } while (i < motionModelGetPartCount(D_8025A2FC));
        }
        D_80089354 = 0;
        fadeStart(D_8025A2F0, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2, 0);
        camera_changeEX(D_80259E9C, 0x607, arg0, 0, 1, 0.0f, (-133.100006f), (-114.599998f), 450.0f, 0.0f, (-188.100006f), (-119.099998f), 450.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj101CamLine618);
    }
}
#undef fadeStart
#undef obj101CamLine618



#define camera_changeEX camera_changeEX__obj101CamLine618

extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern const u8 D_80259EDC[];
extern const u8 D_80259F1C[];

extern void obj101CamLine62F();

void obj101CamLine618(obj101CamLine618_Struct *arg0, s32 arg1) {
    arg0->unk90 = arg0->unk90 + 1;
    if (camera_changeEX(D_80259EDC, 0x618, arg0, 0, 2, 0.0783333331f, (-133.100006f), -124.0f, 450.0f, 4294967296.0f, (-188.100006f), (-119.099998f), 450.0f, 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_80259F1C, 0x61C, arg0, 0, 1, 0.0f, (-172.199997f), (-121.199997f), 464.600006f, 0.0f, (-175.399994f), (-127.900002f), 451.700012f, 0.0f, 35.0f, -1, -1);
        obj101CreateChild(-180.0f, -130.0f, 450.0f, 0.06f, 0.0f, 0.0f);
        arg0->unk90 = 0;
        gobjSetMidProc(arg0, obj101CamLine62F);
    }
}
#undef camera_changeEX



#define D_80259F5C D_80259F5C__obj101CamLine62F
#define D_80259F9C D_80259F9C__obj101CamLine62F
#define D_8025A1A0 D_8025A1A0__obj101CamLine62F
#define D_8025A1A4 D_8025A1A4__obj101CamLine62F
#define D_8025A1A8 D_8025A1A8__obj101CamLine62F
#define D_8025A1AC D_8025A1AC__obj101CamLine62F
#define D_8025A1B0 D_8025A1B0__obj101CamLine62F
#define D_8025A1B4 D_8025A1B4__obj101CamLine62F
#define D_8025A1B8 D_8025A1B8__obj101CamLine62F
#define D_8025A1BC D_8025A1BC__obj101CamLine62F
#define D_8025A1C0 D_8025A1C0__obj101CamLine62F
#define D_8025A1C4 D_8025A1C4__obj101CamLine62F
#define D_8025A1C8 D_8025A1C8__obj101CamLine62F
#define camera_changeEX camera_changeEX__obj101CamLine62F
#define obj101ModelPlay obj101ModelPlay__obj101CamLine62F
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj101CamLine62F_Struct {
    u8 pad[0x90];
    u16 unk90;
    f32 unk94;
} obj101CamLine62F_Struct;

extern const u8 D_80259F5C[];
extern const u8 D_80259F9C[];
extern f32 D_8025A1A0;
extern f32 D_8025A1A4;
extern f32 D_8025A1A8;
extern f32 D_8025A1AC;
extern f32 D_8025A1B0;
extern f32 D_8025A1B4;
extern f32 D_8025A1B8;
extern f32 D_8025A1BC;
extern f32 D_8025A1C0;
extern f32 D_8025A1C4;
extern f32 D_8025A1C8;
extern u8 obj101ModelPlay[];

void obj101CamLine62F(obj101CamLine62F_Struct *arg0, s32 arg1) {
    arg0->unk90 = arg0->unk90 + 1;
    if (camera_changeEX(D_80259F5C, 0x62F, arg0, 0, 2, (0.15916666388511658f), (-155.10000610351562f), (-121.19999694824219f), (464.6000061035156f), 4294967296.0f, (-158.1999969482422f), (-127.9000015258789f), (451.70001220703125f), 0.0f, 35.0f, -1, -1) == 0) {
        camera_changeEX(D_80259F9C, 0x633, arg0, 0, 1, 0.0f, (-131.5f), (-120.9000015258789f), 450.0f, 0.0f, (-156.5f), -116.0f, 450.0f, 0.0f, 35.0f, -1, -1);
        arg0->unk90 = 0;
        arg0->unk94 = (0.0694117620587349f);
        gobjSetMidProc(arg0, obj101ModelPlay);
    }
}
#undef D_80259F5C
#undef D_80259F9C
#undef D_8025A1A0
#undef D_8025A1A4
#undef D_8025A1A8
#undef D_8025A1AC
#undef D_8025A1B0
#undef D_8025A1B4
#undef D_8025A1B8
#undef D_8025A1BC
#undef D_8025A1C0
#undef D_8025A1C4
#undef D_8025A1C8
#undef camera_changeEX
#undef obj101ModelPlay








#define gGameWork gGameWork__obj101ModelPlay
#define D_80254B60 D_80254B60__obj101ModelPlay
#define D_80259FDC D_80259FDC__obj101ModelPlay
#define D_8025A1D8 D_8025A1D8__obj101ModelPlay
#define D_8025A1E0 D_8025A1E0__obj101ModelPlay
#define D_8025A1E8 D_8025A1E8__obj101ModelPlay
#define D_8025A1F0 D_8025A1F0__obj101ModelPlay
#define D_8025A1F4 D_8025A1F4__obj101ModelPlay
#define D_8025A1F8 D_8025A1F8__obj101ModelPlay
#define fileRelease fileRelease__obj101ModelPlay
#define obj064PlayerAct5B_Glob obj064PlayerAct5B_Glob__obj101ModelPlay
#define obj064PlayerAct5B_Sub obj064PlayerAct5B_Sub__obj101ModelPlay
#define obj064PlayerAct5B_Sub2 obj064PlayerAct5B_Sub2__obj101ModelPlay
#define obj101StartBattle obj101StartBattle__obj101ModelPlay
#define obj101StartBattle_StructObj obj101StartBattle_StructObj__obj101ModelPlay
extern u8 D_8025A1D8[];
struct obj064PlayerAct5B_Sub2 {
    u8 pad[0xC];
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct obj064PlayerAct5B_Sub {
    u8 pad[0x2C];
    struct obj064PlayerAct5B_Sub2 *unk2C;
};
struct obj064PlayerAct5B_Glob {
    u8 pad[0xE0];
    struct obj064PlayerAct5B_Sub *unkE0;
};
extern struct obj064PlayerAct5B_Glob gGameWork;
typedef struct obj101StartBattle_StructObj {
    u8 pad[0x90];
    u16 unk90;
} obj101StartBattle_StructObj;
void obj101StartBattle(obj101StartBattle_StructObj *arg0, s32 arg1);
extern s32 fileRelease(s32);
extern u8 D_80254B60[];
extern const u8 D_80259FDC[];
extern f64 D_8025A1E0;
extern f64 D_8025A1E8;
extern f32 D_8025A1F0;
extern f32 D_8025A1F4;
extern f32 D_8025A1F8;

struct obj101ModelPlay_Struct {
    u8 pad[0x90];
    u16 unk90;
    u8 pad2[2];
    f32 unk94;
};

/* D_8025A1D0 / D_8025A1D8 are f64 rodata literals (loaded once across the
 * byte stores); the values below are stand-ins until the ROM values are known. */
#define LIT_D 75.0
#define LIT_D2 255.0

void obj101ModelPlay(struct obj101ModelPlay_Struct *arg0, s32 arg1) {
    s32 v = arg0->unk90++;
#define g ((u8 *)&gGameWork)

    if (v == 0x48) {
        motionModelPlay(D_8025A2FC, D_80254B60);
    }
    if (v < 0x4B) {
        g[0xF20] = (u32)((f64)(v * 0x65) / LIT_D + 16.0);
        g[0xF21] = (u32)((f64)(v * 0x5C) / LIT_D + 16.0);
        g[0xF22] = (u32)((f64)(v * 0x30) / LIT_D + 16.0);
        g[0xF23] = 0xFF;
        g[0xF24] = (u32)(LIT_D2 - (f64)(v * 0x4F) / LIT_D);
        g[0xF25] = (u32)(LIT_D2 - (f64)(v * 0x7F) / LIT_D);
        g[0xF28] = 0;
        g[0xF26] = (s32)((f64)(v << 6) / LIT_D + -64.0);
        g[0xF27] = (s32)((f64)(v << 6) / LIT_D);
        g[0xF29] = (u32)((f64)(v * 0xC8) / LIT_D);
        g[0xF2A] = (u32)((f64)(v * 0x8B) / LIT_D);
        g[0xF2B] = (u32)((f64)(v * 0x64) / LIT_D);
    }
    if (v >= 0x4B) {
        if ((0.05) < arg0->unk94) {
            arg0->unk94 = arg0->unk94 - (0.02);
        }
    }
    if (D_8011AAF4(D_80259FDC, 0x661, arg0, 0, 2, arg0->unk94, (-125.5999984741211f), (-120.9000015258789f), 450.0f, 4294967296.0f, (-151.5f), -116.0f, 450.0f, 0.0f, 35.0f, -1, -1) == 0) {
        arg0->unk90 = 0;
        fileRelease(0x85);
        gobjSetMidProc(arg0, obj101StartBattle);
    }
}
#undef LIT_D
#undef LIT_D2
#undef g
#undef gGameWork
#undef D_80254B60
#undef D_80259FDC
#undef D_8025A1D8
#undef D_8025A1E0
#undef D_8025A1E8
#undef D_8025A1F0
#undef D_8025A1F4
#undef D_8025A1F8
#undef fileRelease
#undef obj064PlayerAct5B_Glob
#undef obj064PlayerAct5B_Sub
#undef obj064PlayerAct5B_Sub2
#undef obj101StartBattle
#undef obj101StartBattle_StructObj

#define gobjDestroy gobjDestroy__obj101StartBattle

typedef struct obj101StartBattle_StructObj {
    u8 pad[0x90];
    u16 unk90;
} obj101StartBattle_StructObj;
typedef struct obj101StartBattle_StructGlobal {
    u8 pad[4];
    s16 unk4;
} obj101StartBattle_StructGlobal;

extern void gobjDestroy(void *);
extern void sndPlay2(s32);
extern s32 roomQueueStateMask(u16);
extern s32 battleStartFromField(s32);
extern s32 encounterBannerShow(void);
extern obj101StartBattle_StructGlobal D_801BBF90;
extern u8 D_80254B54[];

void obj101StartBattle(obj101StartBattle_StructObj *arg0, s32 arg1) {
    s32 timer;

    timer = arg0->unk90++;
    if (timer == 0x23) {
        motionModelPlay(D_8025A2FC, D_80254B54);
    }
    if (timer == 0x78) {
        encounterBannerShow();
    }
    if ((timer >= 0x96) && (battleStartFromField(D_8025A2FC) != 0)) {
        D_801BBF90.unk4 = 0x7F;
        roomQueueStateMask(0);
        sndPlay2(7);
        gobjDestroy(arg0);
    }
}
#undef gobjDestroy



struct obj064Actor30Effects_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct obj064Actor30Effects_Node {
    u8 pad[0x2C];
    struct obj064Actor30Effects_Vec *unk2C;
};

struct obj064Actor30Effects_Root {
    u8 pad[0x24];
    struct obj064Actor30Effects_Node *unk24;
};

extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

extern s32 randInt(s32);
void obj064Actor30Effects(struct obj064Actor30Effects_Struct *arg0) {
    s32 temp_v0;
    s32 sp28;
    struct obj064Actor30Effects_Vec *temp_v1;

    if (!((s32) arg0->unk92 % 2)) {
        sp28 = randInt(0x8C);
        temp_v0 = randInt(0x8C);
        temp_v1 = ((struct obj064Actor30Effects_Root *) D_8025A2F4)->unk24->unk2C;
        fxPoolSpawn((f32) (((f64) (sp28 - 0x46) / 10.0) + (f64) temp_v1->unk4), temp_v1->unk8, (f32) (((f64) (temp_v0 - 0x46) / 10.0) + (f64) temp_v1->unkC), 0.0f, 0.200000003f, 0.0f, 3);
    }
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj064ChildAInit
#define D_80254C78 D_80254C78__obj064ChildAInit
#define objTexAnimStartRoot objTexAnimStartRoot__obj064ChildAInit
#define obj064WaitFlag79_StructV obj064WaitFlag79_StructV__obj064ChildAInit
#define obj064ChildAWaitFlag7B obj064ChildAWaitFlag7B__obj064ChildAInit
#define obj064ChildAWaitFlag7B_Arg obj064ChildAWaitFlag7B_Arg__obj064ChildAInit
#define obj064ChildAWaitFlag7B_Obj obj064ChildAWaitFlag7B_Obj__obj064ChildAInit
#define obj064ChildAWaitFlag7B_Ref obj064ChildAWaitFlag7B_Ref__obj064ChildAInit
#define motionPlay motionPlay__pre
#define camera_changeEX camera_changeEX__pre
typedef struct obj064WaitFlag79_StructV { s32 w[4]; } obj064WaitFlag79_StructV;
extern obj064WaitFlag79_StructV gSdataModelDobjDesc;
typedef struct obj064ChildAWaitFlag7B_Arg {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj064ChildAWaitFlag7B_Arg;
typedef struct obj064ChildAWaitFlag7B_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj064ChildAWaitFlag7B_Obj;
typedef struct obj064ChildAWaitFlag7B_Ref {
    u8 pad[0x30];
    obj064ChildAWaitFlag7B_Obj *unk30;
} obj064ChildAWaitFlag7B_Ref;
void obj064ChildAWaitFlag7B(obj064ChildAWaitFlag7B_Arg *arg0, obj064ChildAWaitFlag7B_Ref **arg1);


typedef struct obj064ChildAInit_StructI {
    u8 pad0[4];
    f32 x4;
    f32 x8;
    f32 xC;
    u8 pad10[8];
    f32 x18;
    f32 x1C;
    f32 x20;
    u32 flags24;
    u8 pad28[8];
    u32 ptr30;
    u8 pad34[0x14];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
    u8 b4C;
    u8 b4D;
    u8 b4E;
} obj064ChildAInit_StructI;

typedef struct obj064ChildAInit_StructO {
    u8 pad[0x30];
    obj064ChildAInit_StructI *p;
} obj064ChildAInit_StructO;

typedef struct obj064ChildAInit_StructP {
    u8 pad[0x90];
    f32 f90;
    f32 f94;
    f32 f98;
} obj064ChildAInit_StructP;
extern void objTexAnimStartRoot(void *, s32, s32, f32, s32);
extern u8 D_80254C78[];

void obj064ChildAInit(obj064ChildAInit_StructP *arg0, obj064ChildAInit_StructO **arg1) {
    obj064WaitFlag79_StructV v;

    v = gSdataModelDobjDesc;
    v.w[1] = 0x80000600;
    dobjCreate(arg0, &v);
    gobjCollectDobjs(arg0);
    arg0->f90 = 0.6f;
    arg0->f94 = 0.01f;
    arg0->f98 = 0.6f;
    objSetDobjKindModel(arg0, 0, 0x225, 1);
    objTexAnimStartRoot(arg0, 0x225, 0, 1.0f, 1);
    (*arg1)->p->flags24 |= 0x300;
    (*arg1)->p->ptr30 = (u32) D_80254C78 | 0x40000000;
    (*arg1)->p->x4 = -192.7f;
    (*arg1)->p->x8 = -128.0f;
    (*arg1)->p->xC = 450.4f;
    (*arg1)->p->x18 = arg0->f90 * 0.01;
    (*arg1)->p->x1C = arg0->f94 * 0.01;
    (*arg1)->p->x20 = arg0->f98 * 0.01;
    (*arg1)->p->b48 = 0x20;
    (*arg1)->p->b49 = 0x40;
    (*arg1)->p->b4A = 0xC0;
    (*arg1)->p->b4B = 0xFF;
    (*arg1)->p->b4C = 0x20;
    (*arg1)->p->b4D = 0x80;
    (*arg1)->p->b4E = 0xFF;
    gobjSetMidProc(arg0, obj064ChildAWaitFlag7B);
}
#undef motionPlay
#undef camera_changeEX
#undef gSdataModelDobjDesc
#undef D_80254C78
#undef objTexAnimStartRoot
#undef obj064WaitFlag79_StructV
#undef obj064ChildAWaitFlag7B
#undef obj064ChildAWaitFlag7B_Arg
#undef obj064ChildAWaitFlag7B_Obj
#undef obj064ChildAWaitFlag7B_Ref


typedef struct obj064ChildAWaitFlag7B_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} obj064ChildAWaitFlag7B_Obj;

typedef struct obj064ChildAWaitFlag7B_Ref {
    u8 pad[0x30];
    obj064ChildAWaitFlag7B_Obj *unk30;
} obj064ChildAWaitFlag7B_Ref;

typedef struct obj064ChildAWaitFlag7B_Arg {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj064ChildAWaitFlag7B_Arg;

void obj064ChildAWaitFlag7B(obj064ChildAWaitFlag7B_Arg *arg0, obj064ChildAWaitFlag7B_Ref **arg1)
{
  obj064ChildAWaitFlag7B_Obj *temp_v0;
  obj064ChildAWaitFlag7B_Arg *g;
  g = arg0;
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk12 = (((((((((((((temp_v0->unk12 + 0x22) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0xFFFF) & 0x1FFF;
  g->unk94 = (f32) (((f64) g->unk94) + 0.02);
  if (1.8 < ((f64) g->unk94))
  {
    g->unk94 = 1.79999995f;
  }
  {
    f64 k;
    k = 0.01;
    (*arg1)->unk30->unk18 = (f32) (((f64) g->unk90) * k);
    (*arg1)->unk30->unk1C = (f32) (((f64) g->unk94) * k);
    (*arg1)->unk30->unk20 = (f32) (((f64) g->unk98) * k);
  }
  if (evtFlagTest(0x7B) != 0)
  {
    gobjDestroy(g);
  }
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__obj064ChildBInit
#define D_80254C78 D_80254C78__obj064ChildBInit
#define objTexAnimStartRoot objTexAnimStartRoot__obj064ChildBInit
#define obj064WaitFlag79_StructV obj064WaitFlag79_StructV__obj064ChildBInit
#define obj064ChildBWaitFlag7B obj064ChildBWaitFlag7B__obj064ChildBInit
#define obj064ChildBWaitFlag7B_Struct_Obj obj064ChildBWaitFlag7B_Struct_Obj__obj064ChildBInit
#define obj064ChildBWaitFlag7B_Struct_Ref obj064ChildBWaitFlag7B_Struct_Ref__obj064ChildBInit
typedef struct obj064WaitFlag79_StructV { s32 w[4]; } obj064WaitFlag79_StructV;
extern obj064WaitFlag79_StructV gSdataModelDobjDesc;
typedef struct obj064ChildBWaitFlag7B_Struct_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
} obj064ChildBWaitFlag7B_Struct_Obj;
typedef struct obj064ChildBWaitFlag7B_Struct_Ref {
    u8 pad[0x30];
    obj064ChildBWaitFlag7B_Struct_Obj *unk30;
} obj064ChildBWaitFlag7B_Struct_Ref;
void obj064ChildBWaitFlag7B(s32 arg0, obj064ChildBWaitFlag7B_Struct_Ref **arg1);
extern void objTexAnimStartRoot(void *, s32, s32, f32, s32);

extern u8 D_80254C78[];

typedef struct obj064ChildBInit_StructP { u8 pad0[0x90]; f32 x90; f32 x94; f32 x98; } obj064ChildBInit_StructP;
typedef struct obj064ChildBInit_StructI {
    u8 pad0[4]; f32 x4; f32 x8; f32 xC; u8 pad10[8]; f32 x18; f32 x1C; f32 x20; u8 pad24b[4];
    u8 pad28[0x20];
    u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} obj064ChildBInit_StructI;
typedef struct obj064ChildBInit_StructJ { u8 pad0[0x24]; u32 flags24; u8 pad28[8]; u32 ptr30; } obj064ChildBInit_StructJ;
typedef struct obj064ChildBInit_StructO { u8 pad[0x30]; obj064ChildBInit_StructI *p; } obj064ChildBInit_StructO;

#undef gSdataModelDobjDesc
#undef D_80254C78
#undef objTexAnimStartRoot
#undef obj064WaitFlag79_StructV
#undef obj064ChildBWaitFlag7B
#undef obj064ChildBWaitFlag7B_Struct_Obj
#undef obj064ChildBWaitFlag7B_Struct_Ref
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj064ChildBInit_9aa9e637
#define D_80254C78 D_80254C78__obj064ChildBInit_9aa9e637
#define objTexAnimStartRoot objTexAnimStartRoot__obj064ChildBInit_9aa9e637
#define obj064WaitFlag79_StructV obj064WaitFlag79_StructV__obj064ChildBInit_9aa9e637
#define obj064ChildBInit_StructI obj064ChildBInit_StructI__obj064ChildBInit_9aa9e637
#define obj064ChildBInit_StructJ obj064ChildBInit_StructJ__obj064ChildBInit_9aa9e637
#define obj064ChildBInit_StructO obj064ChildBInit_StructO__obj064ChildBInit_9aa9e637
#define obj064ChildBInit_StructP obj064ChildBInit_StructP__obj064ChildBInit_9aa9e637
#define obj064ChildBWaitFlag7B obj064ChildBWaitFlag7B__obj064ChildBInit_9aa9e637
#define obj064ChildBWaitFlag7B_Struct_Obj obj064ChildBWaitFlag7B_Struct_Obj__obj064ChildBInit_9aa9e637
#define obj064ChildBWaitFlag7B_Struct_Ref obj064ChildBWaitFlag7B_Struct_Ref__obj064ChildBInit_9aa9e637
typedef struct obj064WaitFlag79_StructV { s32 w[4]; } obj064WaitFlag79_StructV;
extern obj064WaitFlag79_StructV gSdataModelDobjDesc;
typedef struct obj064ChildBWaitFlag7B_Struct_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
} obj064ChildBWaitFlag7B_Struct_Obj;
typedef struct obj064ChildBWaitFlag7B_Struct_Ref {
    u8 pad[0x30];
    obj064ChildBWaitFlag7B_Struct_Obj *unk30;
} obj064ChildBWaitFlag7B_Struct_Ref;
void obj064ChildBWaitFlag7B(s32 arg0, obj064ChildBWaitFlag7B_Struct_Ref **arg1);
extern void objTexAnimStartRoot(void *, s32, s32, f32, s32);

extern u8 D_80254C78[];

typedef struct obj064ChildBInit_StructP { u8 pad0[0x90]; f32 x90; f32 x94; f32 x98; } obj064ChildBInit_StructP;
typedef struct obj064ChildBInit_StructI {
    u8 pad0[4]; f32 x4; f32 x8; f32 xC; u8 pad10[8]; f32 x18; f32 x1C; f32 x20; u8 pad24b[4];
    u8 pad28[0x20];
    u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} obj064ChildBInit_StructI;
typedef struct obj064ChildBInit_StructJ { u8 pad0[0x24]; u32 flags24; u8 pad28[8]; u32 ptr30; } obj064ChildBInit_StructJ;
typedef struct obj064ChildBInit_StructO { u8 pad[0x30]; obj064ChildBInit_StructI *p; } obj064ChildBInit_StructO;

void obj064ChildBInit(obj064ChildBInit_StructP *arg0, obj064ChildBInit_StructO **arg1)
{
  obj064WaitFlag79_StructV v;
  v = gSdataModelDobjDesc;
  v.w[1] = 0x80000600;
  dobjCreate(arg0, &v);
  gobjCollectDobjs(arg0);
  arg0->x90 = 1.0f;
  arg0->x94 = 0.800000012f;
  arg0->x98 = 1.0f;
  objSetDobjKindModel(arg0, 0, 0x225, 1);
  objTexAnimStartRoot(arg0, 0x225, 0, 1.0f, 1);
  ((obj064ChildBInit_StructJ *) (*arg1)->p)->flags24 |= 0x300;
  ((obj064ChildBInit_StructJ *) (*arg1)->p)->ptr30 = ((u32) D_80254C78) | 0x40000000;
  (*arg1)->p->x4 = -192.7f;
  (*arg1)->p->x8 = -128.0f;
  (*arg1)->p->xC = 450.4f;
  (*arg1)->p->x18 = arg0->x90 * 0.01;
  (*arg1)->p->x1C = arg0->x94 * 0.01;
  (*arg1)->p->x20 = arg0->x98 * 0.01;
  (*arg1)->p->b48 = 0x20;
  (*arg1)->p->b49 = 0xFF;
  (*arg1)->p->b4A = 0x80;
  (*arg1)->p->b4B = 0;

  (*arg1)->p->b4C = 0x80;
  (*arg1)->p->b4D = 0xFF;
  (*arg1)->p->b4E = 0;
  gobjSetMidProc(arg0, (void *) obj064ChildBWaitFlag7B);
}
#undef gSdataModelDobjDesc
#undef D_80254C78
#undef objTexAnimStartRoot
#undef obj064WaitFlag79_StructV
#undef obj064ChildBInit_StructI
#undef obj064ChildBInit_StructJ
#undef obj064ChildBInit_StructO
#undef obj064ChildBInit_StructP
#undef obj064ChildBWaitFlag7B
#undef obj064ChildBWaitFlag7B_Struct_Obj
#undef obj064ChildBWaitFlag7B_Struct_Ref
#define gSdataModelDobjDesc gSdataModelDobjDesc__obj064ChildBInit
#define D_80254C78 D_80254C78__obj064ChildBInit
#define objTexAnimStartRoot objTexAnimStartRoot__obj064ChildBInit
#define obj064WaitFlag79_StructV obj064WaitFlag79_StructV__obj064ChildBInit
#define obj064ChildBWaitFlag7B obj064ChildBWaitFlag7B__obj064ChildBInit
#define obj064ChildBWaitFlag7B_Struct_Obj obj064ChildBWaitFlag7B_Struct_Obj__obj064ChildBInit
#define obj064ChildBWaitFlag7B_Struct_Ref obj064ChildBWaitFlag7B_Struct_Ref__obj064ChildBInit
#undef gSdataModelDobjDesc
#undef D_80254C78
#undef objTexAnimStartRoot
#undef obj064WaitFlag79_StructV
#undef obj064ChildBWaitFlag7B
#undef obj064ChildBWaitFlag7B_Struct_Obj
#undef obj064ChildBWaitFlag7B_Struct_Ref


typedef struct obj064ChildBWaitFlag7B_Struct_Obj {
    u8 pad[0x12];
    s16 unk12;
    u8 pad2[0x4B - 0x14];
    u8 unk4B;
} obj064ChildBWaitFlag7B_Struct_Obj;

typedef struct obj064ChildBWaitFlag7B_Struct_Ref {
    u8 pad[0x30];
    obj064ChildBWaitFlag7B_Struct_Obj *unk30;
} obj064ChildBWaitFlag7B_Struct_Ref;

void obj064ChildBWaitFlag7B(s32 arg0, obj064ChildBWaitFlag7B_Struct_Ref **arg1)
{
  obj064ChildBWaitFlag7B_Struct_Obj *temp_v0;
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk12 = (s16) ((((temp_v0->unk12 - 0x2D) & 0xFFFF) & 0xFFFF) & 0x1FFF);
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk4B = (u8) (temp_v0->unk4B + 3);
  temp_v0 = (*arg1)->unk30;
  if (((s32) temp_v0->unk4B) >= 0xFB)
  {
    temp_v0->unk4B = 0xFA;
  }
  if (evtFlagTest(0x7B) != 0)
  {
    gobjDestroy(arg0);
  }
}

#define obj101ChildDrift obj101ChildDrift__obj101ChildInit
struct obj101ChildDrift_Struct_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x4B - 0x10];
    u8 unk4B;
};
struct obj101ChildDrift_Struct_Node {
    u8 pad[0x30];
    struct obj101ChildDrift_Struct_Obj *unk30;
};
struct obj101ChildDrift_Struct_Arg0 {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
};
void obj101ChildDrift(struct obj101ChildDrift_Struct_Arg0 *arg0, struct obj101ChildDrift_Struct_Node **arg1);
typedef struct obj101ChildInit_StructO {
    u8 pad0[4];
    f32 unk4; f32 unk8; f32 unkC;
    u8 pad1[8];
    f32 unk18; f32 unk1C; f32 unk20;
    u32 unk24;
    u8 pad2[8];
    u32 unk30;
    u8 pad3[0x14];
    u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E;
} obj101ChildInit_StructO;
typedef struct obj101ChildInit_StructN { u8 pad[0x30]; obj101ChildInit_StructO *unk30; } obj101ChildInit_StructN;
typedef struct obj101ChildInit_StructA { u8 pad[0x90]; f32 unk90; f32 unk94; f32 unk98; } obj101ChildInit_StructA;
extern void kindGetSegAddr(void *, s32, s32, s32);
extern s32 gfxIsHiResVariant1();
extern u8 D_80254C18[];

#undef obj101ChildDrift
#define obj101ChildInit_StructA obj101ChildInit_StructA__obj101ChildInit_51a09ef7
#define obj101ChildInit_StructN obj101ChildInit_StructN__obj101ChildInit_51a09ef7
#define obj101ChildInit_StructO obj101ChildInit_StructO__obj101ChildInit_51a09ef7
#define obj101ChildDrift obj101ChildDrift__obj101ChildInit_51a09ef7
#define obj101ChildDrift_Struct_Arg0 obj101ChildDrift_Struct_Arg0__obj101ChildInit_51a09ef7
#define obj101ChildDrift_Struct_Node obj101ChildDrift_Struct_Node__obj101ChildInit_51a09ef7
#define obj101ChildDrift_Struct_Obj obj101ChildDrift_Struct_Obj__obj101ChildInit_51a09ef7
struct obj101ChildDrift_Struct_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x4B - 0x10];
    u8 unk4B;
};
struct obj101ChildDrift_Struct_Node {
    u8 pad[0x30];
    struct obj101ChildDrift_Struct_Obj *unk30;
};
struct obj101ChildDrift_Struct_Arg0 {
    u8 pad[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
};
void obj101ChildDrift(struct obj101ChildDrift_Struct_Arg0 *arg0, struct obj101ChildDrift_Struct_Node **arg1);
typedef struct obj101ChildInit_StructO {
    u8 pad0[4];
    f32 unk4; f32 unk8; f32 unkC;
    u8 pad1[8];
    f32 unk18; f32 unk1C; f32 unk20;
    u32 unk24;
    u8 pad2[8];
    u32 unk30;
    u8 pad3[0x14];
    u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E;
} obj101ChildInit_StructO;
typedef struct obj101ChildInit_StructN { u8 pad[0x30]; obj101ChildInit_StructO *unk30; } obj101ChildInit_StructN;
typedef struct obj101ChildInit_StructA { u8 pad[0x90]; f32 unk90; f32 unk94; f32 unk98; } obj101ChildInit_StructA;

void obj101ChildInit(obj101ChildInit_StructA *arg0, obj101ChildInit_StructN **arg1) {
    obj064WaitFlag79_StructV sp20;
    sp20 = gSdataModelDobjDesc;
    sp20.w[1] = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 5);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x28C, 2);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80254C18 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0x80;
    (*arg1)->unk30->unk4D = 0x80;
    (*arg1)->unk30->unk4E = 0x80;
    (*arg1)->unk30->unk1C = 0.219999999f;
    (*arg1)->unk30->unk20 = 0.219999999f;
    if (gfxIsHiResVariant1() == 0) {
        (*arg1)->unk30->unk18 = 0.219999999f;
    } else {
        (*arg1)->unk30->unk18 = 0.25f;
    }
    gobjSetMidProc(arg0, (void *)obj101ChildDrift);
}
#undef obj101ChildInit_StructA
#undef obj101ChildInit_StructN
#undef obj101ChildInit_StructO
#undef obj101ChildDrift
#undef obj101ChildDrift_Struct_Arg0
#undef obj101ChildDrift_Struct_Node
#undef obj101ChildDrift_Struct_Obj
#define obj101ChildDrift obj101ChildDrift__obj101ChildInit
#undef obj101ChildDrift






void obj101ChildDrift(struct obj101ChildDrift_Struct_Arg0 *arg0, struct obj101ChildDrift_Struct_Node **arg1) {
    (*arg1)->unk30->unk4 = (*arg1)->unk30->unk4 + arg0->unk40;
    (*arg1)->unk30->unk8 = (*arg1)->unk30->unk8 + arg0->unk44;
    (*arg1)->unk30->unkC = (*arg1)->unk30->unkC + arg0->unk48;
    (*arg1)->unk30->unk4B--;
    if ((s32) (*arg1)->unk30->unk4B <= 0) {
        gobjDestroy();
    }
}

#define D_801BBC2C D_801BBC2C__obj101CreateChild
#define D_80254AA4 D_80254AA4__obj101CreateChild
#define objCreate objCreate__obj101CreateChild

typedef struct obj101CreateChild_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} obj101CreateChild_Struct;
extern void *objCreate(s32, obj101CreateChild_Struct, s32);
extern s32 D_801BBC2C;
extern obj101CreateChild_Struct D_80254AA4;

void *obj101CreateChild(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    void *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_80254AA4, 2);
    if (temp_v0 != NULL) {
        ((f32 *)temp_v0)[0x90 / 4] = arg0;
        ((f32 *)temp_v0)[0x94 / 4] = arg1;
        ((f32 *)temp_v0)[0x98 / 4] = arg2;
        ((f32 *)temp_v0)[0x40 / 4] = arg3;
        ((f32 *)temp_v0)[0x44 / 4] = arg4;
        ((f32 *)temp_v0)[0x48 / 4] = arg5;
        return temp_v0;
    }
    return NULL;
}
#undef D_801BBC2C
#undef D_80254AA4
#undef objCreate


extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);


void obj064SpawnSparkle(void) {
    s32 sp54;
    s32 sp50;

    sp50 = randInt(0x64);
    sp54 = randInt(0x64);
    fxSpawnParticle((f32) (((f64) (sp50 - 0x32) / 10.0) + (-192.7)), -130.0f, (f32) (((f64) (sp54 - 0x32) / 10.0) + 450.4), 0.0f, 1.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x14, 0xFF, 0x76, 0xDC, -7, 0.00499999989f, 0x15, 0);
}


/* C-owned readonly prefix; private loads retain scheduling. */
/* Readonly constants retained after the last ASM donor became C. */
/* Readonly constants retained after the last ASM donor became C. */
















/* hh-owned-pool obj064Actor30CamLine520 8025A0F4 8025A10C */
/* hh-owned-pool obj064Actor30CamLine54D 8025A10C 8025A11C */
/* hh-owned-pool obj064Actor30CamLine575 8025A11C 8025A140 */
/* hh-owned-pool obj064Actor30CamLine5B0 8025A140 8025A160 */
/* hh-owned-pool obj101Init 8025A160 8025A168 */
/* hh-owned-pool obj101Main 8025A168 8025A178 */
/* hh-owned-pool obj101CamLine618 8025A178 8025A1A0 */
/* hh-owned-pool obj101CamLine62F 8025A1A0 8025A1CC */
/* hh-owned-pool obj101ModelPlay 8025A1D0 8025A1FC */
/* hh-owned-pool obj064Actor30Effects 8025A1FC 8025A200 */
/* hh-owned-pool obj064ChildAInit 8025A200 8025A218 */
/* hh-owned-pool obj064ChildAWaitFlag7B 8025A218 8025A238 */
/* hh-owned-pool obj064ChildBInit 8025A238 8025A250 */
/* hh-owned-pool obj101ChildInit 8025A250 8025A258 */
/* hh-owned-pool obj064SpawnSparkle 8025A258 8025A26C */


/* hh-layout-unit file015/8024E3C0 */
/* hh-placed-function obj064CamLine26A */
/* hh-placed-function obj064Actor30Message6 */
