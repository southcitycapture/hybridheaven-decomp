#include "common.h"

extern f32 D_8025C6B8;
extern f32 D_8025C6BC;
extern f32 D_8025C6C0;
extern f32 D_8025C6C4;
extern f32 D_8025C6C8;
extern f32 D_8025C6CC;
extern f32 D_8025C6D0;
extern f32 D_8025C6D4;
extern f32 D_8025C6D8;
extern f32 D_8025C6DC;
extern f32 D_8025C6E0;
extern f32 D_8025C6E4;
extern f32 D_8025C6E8;
extern f32 D_8025C700;
extern f32 D_8025C71C;
extern f32 D_8025C720;
extern f32 D_8025C724;
extern f32 D_8025C728;
extern f32 D_8025C72C;
extern f32 D_8025C744;
extern f32 D_8025C750;
extern f32 D_8025C760;
extern f32 D_8025C76C;
extern f32 D_8025C798;
extern f32 D_8025C79C;
extern f32 D_8025DDA0;
extern f32 D_8025DDA4;
extern f32 D_8025DDA8;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32);
extern f64 D_8025C748;
extern f64 D_8025C758;
extern f64 D_8025C770;
extern f64 D_8025C788;
extern f64 D_8025C790;
extern s16 mathAngleLerp(s16, s16, f32);
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 D_801BBC2C;
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 kindGetAddr(s32, s32);
extern s32 func_801C2FF8(void);
extern s32 func_801C3044();
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlOpa[];
extern u8 gRenderFogOpaDl[];
extern u8 gRenderSilhouetteXluDl[];
extern u8 gObj082CamLine214Gfx[];
extern u8 D_80258688[];
extern const u8 D_8025C324[];
extern const u8 D_8025C35C[];
extern const u8 D_8025C404[];
extern const u8 D_8025C474[];
extern const u8 D_8025C4AC[];
extern const u8 D_8025C4E4[];
extern const u8 D_8025C51C[];
extern const u8 D_8025C554[];
extern const u8 D_8025C58C[];
extern const u8 D_8025C66C[];
#define obj082CamLine286 obj082CamLine286__decl
extern u8 obj082CamLine286[];
#define obj082CamLine2D4 obj082CamLine2D4__decl
extern u8 obj082CamLine2D4[];
#define obj082PlayerActs obj082PlayerActs__decl
extern u8 obj082PlayerActs[];
#define obj082ChildAEffects2 obj082ChildAEffects2__decl
extern u8 obj082ChildAEffects2[];
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void sndPlay(s32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void kindGetSegAddr(void *, void *, s32, s32);
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern void evtFlagSet(u16);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C419C(void *, f32, f32, s32, f32);
extern void hudHpHide(void);
extern void a05DemoPlayerAct3B();
extern void a05DemoPlayerAct4B();
extern void a05DemoPlayerAct1B();
extern void a05DemoIdle2(s32, s32);
extern void obj082Init2();
extern void obj082Idle(s32 arg0, s32 arg1);
extern void obj082CamLine214();
extern void obj082PlayerAct4();
extern void obj082RiseToStop();
extern void obj082Delay();
extern void obj082PlayerAct5();
extern void obj082ChildAEffects();
extern void obj082CreateChild(f32, f32, f32);
extern void obj082PartsUpdate(void *, s32);
extern void obj082PassingLightUpdate(void *, void *);
extern void obj082LightsReset(void);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

#define a05DemoPlayerAct3B a05DemoPlayerAct3B__a05DemoPlayerAct2B

typedef struct a05DemoPlayerAct2B_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
} a05DemoPlayerAct2B_Struct;

typedef struct a05DemoPlayerAct2B_StructLocal {
    f32 pos[3];
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    s16 e;
} a05DemoPlayerAct2B_StructLocal;

extern void a05DemoPlayerAct3B();

#undef a05DemoPlayerAct3B
#define a05DemoPlayerAct2B_Struct a05DemoPlayerAct2B_Struct__a05DemoPlayerAct2B_bf0ba309
#define a05DemoPlayerAct2B_StructLocal a05DemoPlayerAct2B_StructLocal__a05DemoPlayerAct2B_bf0ba309
#define a05DemoPlayerAct3B a05DemoPlayerAct3B__a05DemoPlayerAct2B_bf0ba309

typedef struct a05DemoPlayerAct2B_Struct {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
} a05DemoPlayerAct2B_Struct;

typedef struct a05DemoPlayerAct2B_StructLocal {
    f32 pos[3];
    s16 a;
    s32 b;
    f32 c;
    s16 d;
    s16 e;
} a05DemoPlayerAct2B_StructLocal;
extern void a05DemoPlayerAct3B();

void a05DemoPlayerAct2B(void *arg0, void *arg1) {
    a05DemoPlayerAct2B_Struct *obj;
    a05DemoPlayerAct2B_StructLocal loc;

    obj = arg0;
    if (func_801C2FF8() != 0) {
        loc.pos[0] = (mathSinTbl13(obj->unk9C) * 8.0f) + obj->unk90;
        loc.pos[1] = (mathCosTbl13(obj->unk9C) * 8.0f) + obj->unk98;
        loc.a = 0x1100;
        loc.b = 0x0168003E;
        loc.d = 0;
        loc.e = 0x5A;
        loc.pos[2] = 0.0f;
        loc.c = 1.5f;
        func_801C2F0C(2, loc.pos);
        gobjSetMidProc(obj, &a05DemoPlayerAct3B);
    }
}
#undef a05DemoPlayerAct2B_Struct
#undef a05DemoPlayerAct2B_StructLocal
#undef a05DemoPlayerAct3B
#define a05DemoPlayerAct3B a05DemoPlayerAct3B__a05DemoPlayerAct2B
#undef a05DemoPlayerAct3B

#define a05DemoPlayerAct4B a05DemoPlayerAct4B__a05DemoPlayerAct3B

struct a05DemoPlayerAct3B_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
};

extern void a05DemoPlayerAct4B();

#undef a05DemoPlayerAct4B
#define a05DemoPlayerAct3B_Struct a05DemoPlayerAct3B_Struct__a05DemoPlayerAct3B_d4c0a5df
#define a05DemoPlayerAct4B a05DemoPlayerAct4B__a05DemoPlayerAct3B_d4c0a5df


struct a05DemoPlayerAct3B_Struct {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    s16 pad1;
    u8 tail[0x10];
};
extern void a05DemoPlayerAct4B();

void a05DemoPlayerAct3B(s32 arg0, s32 arg1) {
    struct a05DemoPlayerAct3B_Struct sp18;

    if (func_801C3044() == 0) {
        sp18.a = 0;
        sp18.b = 0x0168002D;
        sp18.d = 0x14;
        sp18.c = 1.0f;
        func_801C2F0C(3, &sp18);
        gobjSetMidProc(arg0, &a05DemoPlayerAct4B);
    }
}
#undef a05DemoPlayerAct3B_Struct
#undef a05DemoPlayerAct4B
#define a05DemoPlayerAct4B a05DemoPlayerAct4B__a05DemoPlayerAct3B
#undef a05DemoPlayerAct4B

#define a05DemoPlayerAct1B a05DemoPlayerAct1B__a05DemoPlayerAct4B
extern s32 D_801BBCD0;

struct a05DemoPlayerAct4B_StructB {
    u8 pad[0x12];
    s16 unk12;
};

struct a05DemoPlayerAct4B_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4B_StructB *unk2C;
};

struct a05DemoPlayerAct4B_StructC {
    u8 pad[0x9C];
    u16 unk9C;
};

struct a05DemoPlayerAct4B_StructD {
    s16 unk0;
    s32 unk4;
    f32 unk8;
};

extern void a05DemoPlayerAct1B();

#define G_BBCD0 (*(struct a05DemoPlayerAct4B_StructA **)&D_801BBCD0)

#undef G_BBCD0
#undef a05DemoPlayerAct1B
#define a05DemoPlayerAct4B_StructA a05DemoPlayerAct4B_StructA__a05DemoPlayerAct4B_f62f8bd3
#define a05DemoPlayerAct4B_StructB a05DemoPlayerAct4B_StructB__a05DemoPlayerAct4B_f62f8bd3
#define a05DemoPlayerAct4B_StructC a05DemoPlayerAct4B_StructC__a05DemoPlayerAct4B_f62f8bd3
#define a05DemoPlayerAct4B_StructD a05DemoPlayerAct4B_StructD__a05DemoPlayerAct4B_f62f8bd3
#define a05DemoPlayerAct1B a05DemoPlayerAct1B__a05DemoPlayerAct4B_f62f8bd3
#define G_BBCD0 (*(struct a05DemoPlayerAct4B_StructA **)&D_801BBCD0)

struct a05DemoPlayerAct4B_StructB {
    u8 pad[0x12];
    s16 unk12;
};

struct a05DemoPlayerAct4B_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4B_StructB *unk2C;
};

struct a05DemoPlayerAct4B_StructC {
    u8 pad[0x9C];
    u16 unk9C;
};

struct a05DemoPlayerAct4B_StructD {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern void a05DemoPlayerAct1B();

#define G_BBCD0 (*(struct a05DemoPlayerAct4B_StructA **)&D_801BBCD0)

void a05DemoPlayerAct4B(struct a05DemoPlayerAct4B_StructC *arg0, void *arg1) {
    struct a05DemoPlayerAct4B_StructD sp18;

    G_BBCD0->unk2C->unk12 = mathAngleLerp(G_BBCD0->unk2C->unk12, (s16) ((s16) (arg0->unk9C + 0x1000) & 0x1FFF), 0.1f);
    if (func_801C3044() == 0) {
        sp18.unk0 = 0x1000;
        sp18.unk4 = 0x0168002D;
        sp18.unk8 = 3.0f;
        func_801C2F0C(4, &sp18);
        gobjSetMidProc(arg0, &a05DemoPlayerAct1B);
    }
}
#undef G_BBCD0
#undef a05DemoPlayerAct4B_StructA
#undef a05DemoPlayerAct4B_StructB
#undef a05DemoPlayerAct4B_StructC
#undef a05DemoPlayerAct4B_StructD
#undef a05DemoPlayerAct1B
#define G_BBCD0 (*(struct a05DemoPlayerAct4B_StructA **)&D_801BBCD0)
#define a05DemoPlayerAct1B a05DemoPlayerAct1B__a05DemoPlayerAct4B
#undef a05DemoPlayerAct1B

#define a05DemoIdle2 a05DemoIdle2__a05DemoPlayerAct1B

extern u8 D_8025C25C__a05DemoPlayerAct1B[];
struct a05DemoPlayerAct1B_Obj {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    f32 unk40;
    f32 unk44;
};

struct a05DemoPlayerAct1B_Owner {
    u8 pad[0x2C];
    struct a05DemoPlayerAct1B_Obj *unk2C;
};

extern void a05DemoIdle2(s32, s32);

typedef struct a05DemoPlayerAct1B_Arg0 {
    u8 pad0[0xA2];
    u16 unkA2;
} a05DemoPlayerAct1B_Arg0;
void a05DemoPlayerAct1B(a05DemoPlayerAct1B_Arg0 *arg0, s32 arg1) {
    if (func_801C3044() == 0) {
        camera_changeEX(D_8025C25C__a05DemoPlayerAct1B, 0x1C3, arg0, 2, 1, 0.0f, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk30, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk34, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk38, 0.0f, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk3C, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk40, ((struct a05DemoPlayerAct1B_Owner *)*(void **)((u8 *)&D_801BBCD0 + 8))->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        evtFlagSet(arg0->unkA2);
        dobjSetSegFromKind(arg0, 0x2F8, 9, 0, 0);
        func_801C2F0C(1, 0);
        sndPlay(0x14E);
        gobjSetMidProc(arg0, (void *)a05DemoIdle2);
    }
}
#undef a05DemoIdle2


void a05DemoIdle2(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


struct a05DemoCreateChild_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};

struct a05DemoCreateChild_Vals {
    s32 v0;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
};

void *objCreate(s32, struct a05DemoCreateChild_Vals, s32);
extern struct a05DemoCreateChild_Vals D_80258590;

void *a05DemoCreateChild(f32 arg0, f32 arg1, f32 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6, u16 arg7) {
    struct a05DemoCreateChild_Struct *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_80258590, 2);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
        temp_v0->unk9C = arg3;
        temp_v0->unk9E = arg4;
        temp_v0->unkA0 = arg5;
        temp_v0->unkA2 = arg6;
        temp_v0->unkA4 = arg7;
        return temp_v0;
    }
    return NULL;
}


extern struct a05DemoCreateChild_Vals D_802585A4;

void *a05DemoCreateChild2(f32 arg0, f32 arg1, f32 arg2, u16 arg3, u16 arg4, u16 arg5, u16 arg6) {
    struct a05DemoCreateChild_Struct *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_802585A4, 2);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
        temp_v0->unk9C = arg3;
        temp_v0->unk9E = arg4;
        temp_v0->unkA0 = arg5;
        temp_v0->unkA2 = arg6;
        return temp_v0;
    }
    return NULL;
}

#define D_801BBCD0 D_801BBCD0__a05Sound189Update3d
#define D_801BBCD8 D_801BBCD8__a05Sound189Update3d
#define mathAtan2Tbl13 mathAtan2Tbl13__a05Sound189Update3d
#define sndSetParam sndSetParam__a05Sound189Update3d
struct a05DemoPlayerAct4_StructB {
    u8 pad[0x12];
    s16 unk12;
};
struct a05DemoPlayerAct4_StructA {
    u8 pad[0x2C];
    struct a05DemoPlayerAct4_StructB *unk2C;
};
extern struct a05DemoPlayerAct4_StructA *D_801BBCD0;


struct a05Sound189Update3d_StructA {
    u8 pad0[0x2C];
    struct a05Sound189Update3d_StructB *unk2C;
};
struct a05Sound189Update3d_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad40[4];
    f32 unk44;
};
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndSetParam(s32, s32, s16);
extern struct a05Sound189Update3d_StructA *D_801BBCD8;

#undef D_801BBCD0
#undef D_801BBCD8
#undef mathAtan2Tbl13
#undef sndSetParam
#define D_801BBCD8 D_801BBCD8__a05Sound189Update3d_9bbb4bf4
#define sndSetParam sndSetParam__a05Sound189Update3d_9bbb4bf4
#define a05Sound189Update3d_StructA a05Sound189Update3d_StructA__a05Sound189Update3d_9bbb4bf4
#define a05Sound189Update3d_StructB a05Sound189Update3d_StructB__a05Sound189Update3d_9bbb4bf4

struct a05Sound189Update3d_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[0x20];
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    u8 pad40[4];
    f32 unk44;
};
struct a05Sound189Update3d_StructA {
    u8 pad0[0x2C];
    struct a05Sound189Update3d_StructB *unk2C;
};
extern void sndSetParam(s32, s32, s16);
extern struct a05Sound189Update3d_StructA *D_801BBCD8;

void a05Sound189Update3d(f32 arg0, f32 arg1, f32 arg2) {
    f32 x;
    f32 y;
    f32 z;
    s16 diff;
    s16 angle;

    angle = mathAtan2Tbl13(D_801BBCD8->unk2C->unk3C - D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk44 - D_801BBCD8->unk2C->unk38);
    diff = angle - mathAtan2Tbl13(arg0 - (*(struct a05Sound189Update3d_StructA **)&D_801BBCD0)->unk2C->unk4,
                                 arg2 - (*(struct a05Sound189Update3d_StructA **)&D_801BBCD0)->unk2C->unkC);
    sndSetParam(0x189, 2, mathSinTbl13(diff & 0x1FFF) * 127.0f);
    x = arg0 - D_801BBCD8->unk2C->unk30;
    y = arg1 - D_801BBCD8->unk2C->unk34;
    z = arg2 - D_801BBCD8->unk2C->unk38;
    sndSetParam(0x189, 1, (func_8002FC20(x * x + y * y + z * z) - 200.0f) / 250.0f * -64.0f);
}
#undef D_801BBCD8
#undef sndSetParam
#undef a05Sound189Update3d_StructA
#undef a05Sound189Update3d_StructB
#define D_801BBCD0 D_801BBCD0__a05Sound189Update3d
#define D_801BBCD8 D_801BBCD8__a05Sound189Update3d
#define mathAtan2Tbl13 mathAtan2Tbl13__a05Sound189Update3d
#define sndSetParam sndSetParam__a05Sound189Update3d
#undef D_801BBCD0
#undef D_801BBCD8
#undef mathAtan2Tbl13
#undef sndSetParam

/* Readonly diagnostics, formerly D_8025C2E0.s. */
const u8 D_8025C2E0[0x44] =
    "\243\265\241\274\243\262\245\307\245\342\275\351\264\374\262\275\n\000\000\000"
    "\243\265\241\274\243\262\245\307\245\342\304\314\276\357\265\257\306\260\n\000"
    "\243\265\241\274\243\262\245\312\245\323\245\262\241\274\245\277\241\274\245\307\245\342\265\257\306\260\n";

#define obj082Init2 obj082Init2__obj082Init
#define obj082CamLine214 obj082CamLine214__obj082Init
#define obj082CreateChild obj082CreateChild__obj082Init
extern void obj082CreateChild(f32, f32, f32);

extern void obj082Init2();
extern void obj082CamLine214();

extern s32 evtFlagTest(s32);
void obj082Init(void *arg0, s32 arg1) {
    D_8025DDA0 = 0.0f;
    D_8025DDA4 = (-2382.0f);
    D_8025DDA8 = 0.0f;
    obj082CreateChild(-182.0f, 95.0f, 0.0f);
    obj082CreateChild(-140.0f, 95.0f, 40.0f);
    obj082CreateChild(-102.0f, 95.0f, 80.0f);
    obj082CreateChild(-22.0f, 95.0f, 80.0f);
    obj082CreateChild(-2.0f, 95.0f, 40.0f);
    obj082CreateChild(30.0f, 95.0f, 0.0f);
    obj082CreateChild(55.0f, 95.0f, -40.0f);
    obj082CreateChild(75.0f, 95.0f, -80.0f);
    obj082CreateChild(155.0f, 95.0f, -80.0f);
    obj082CreateChild(195.0f, 95.0f, -40.0f);
    obj082CreateChild(234.0f, 95.0f, 0.0f);
    if (evtFlagTest(0x13D) == 0) {
        gobjSetMidProc(arg0, obj082Init2);
        return;
    }
    gobjSetMidProc(arg0, obj082CamLine214);
}
#undef obj082Init2
#undef obj082CamLine214
#undef obj082CreateChild

#define obj082Idle obj082Idle__obj082Init2

extern void obj082Idle(s32 arg0, s32 arg1);

typedef struct obj082Init2_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
} obj082Init2_Arg0;
void obj082Init2(obj082Init2_Arg0 *arg0, void *arg1) {
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    arg0->unk2C = 0xC00;
    arg0->unk74 = kindGetAddr(0x2FA, 8);
    gobjSetMidProc(arg0, obj082Idle);
}
#undef obj082Idle


void obj082Idle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly diagnostics, formerly _ro_obj082CamLine214.s. */
const u8 D_8025C324[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define obj082PlayerAct4 obj082PlayerAct4__obj082CamLine214
#define obj082LightsReset obj082LightsReset__obj082CamLine214

typedef struct obj082CamLine214_StructCmd {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj082CamLine214_StructCmd;

typedef struct obj082CamLine214_StructSub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0xC];
    u8 unk40[8];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} obj082CamLine214_StructSub;

typedef struct obj082CamLine214_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    obj082CamLine214_StructSub *unk30;
} obj082CamLine214_StructNode;

typedef struct obj082CamLine214_StructSelf {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    s16 unk3C;
    u8 pad2[0x36];
    s32 unk74;
    u8 pad3[0x18];
    s16 unk90;
    u8 pad4[0x6];
    u8 unk98;
} obj082CamLine214_StructSelf;

typedef struct obj082CamLine214_StructCam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} obj082CamLine214_StructCam;

typedef struct obj082CamLine214_StructCamOwner {
    u8 pad0[0x2C];
    obj082CamLine214_StructCam *unk2C;
} obj082CamLine214_StructCamOwner;

void obj082LightsReset(void);
extern struct obj082LightsReset_Struct gGameWork;
extern void obj082PlayerAct4();


#define GB(off) (((u8 *)&gGameWork)[off])
#define CAM (((obj082CamLine214_StructCamOwner **)((u8 *)&gGameWork + 0xE0))[0]->unk2C)

extern void func_801C3B2C(u16);
extern void func_801C3B10(s32);
void obj082CamLine214(obj082CamLine214_StructSelf *arg0, obj082CamLine214_StructNode **arg1) {
    obj082CamLine214_StructCmd sp70;

    sp70 = *(obj082CamLine214_StructCmd *)gSdataModelDobjDesc;
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000300;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000900;
    dobjCreate(arg0, &sp70);
    sp70.unk4 = 0x80000600;
    dobjCreate(arg0, &sp70);
    gobjCollectDobjs(arg0);

    objSetDobjKindModel(arg0, 0, 0x303, 0);
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1[0]->unk30->unk4 = 0.0f;
    arg1[0]->unk30->unk8 = (-2382.0f);
    arg1[0]->unk30->unkC = 0.0f;
    arg1[0]->unk30->unk4C = GB(0xF32);
    arg1[0]->unk30->unk4D = GB(0xF33);
    arg1[0]->unk30->unk4E = GB(0xF34);
    arg1[0]->unk30->unk4F = GB(0xF35);

    objSetDobjKindModel(arg0, 1, 0x303, 1);
    arg1[1]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4 = 0.0f;
    arg1[1]->unk30->unk8 = (-2382.0f);
    arg1[1]->unk30->unkC = 0.0f;
    arg1[1]->unk30->unk4C = GB(0xF32);
    arg1[1]->unk30->unk4D = GB(0xF33);
    arg1[1]->unk30->unk4E = GB(0xF34);
    arg1[1]->unk30->unk4F = GB(0xF35);

    objSetDobjKindModel(arg0, 2, 0x303, 3);
    arg1[2]->unk30->unk30 = (s32)gRenderFogOpaDl | 0x40000000;
    arg1[2]->unk30->unk24 |= 0x400;
    arg1[2]->unk30->unk4 = 0.0f;
    arg1[2]->unk30->unk8 = (-2382.0f);
    arg1[2]->unk30->unkC = 0.0f;
    arg1[2]->unk30->unk4C = GB(0xF32);
    arg1[2]->unk30->unk4D = GB(0xF33);
    arg1[2]->unk30->unk4E = GB(0xF34);
    arg1[2]->unk30->unk4F = GB(0xF35);

    objSetDobjKindModel(arg0, 3, 0x303, 4);
    kindGetSegAddr(arg0, arg1[3]->unk30->unk40, 0x2F8, 0xF);
    arg1[3]->unk30->unk24 |= 0x4000;
    arg1[3]->unk30->unk30 = (s32)gObj082CamLine214Gfx | 0x40000000;
    arg1[3]->unk30->unk4 = 0.0f;
    arg1[3]->unk30->unk8 = (-2382.0f);
    arg1[3]->unk30->unkC = 0.0f;
    arg1[3]->unk30->unk4C = 0;
    arg1[3]->unk30->unk4D = 0;
    arg1[3]->unk30->unk4E = 0xFF;
    arg1[3]->unk30->unk4F = 0xFF;

    objSetDobjKindModel(arg0, 4, 0x304, 0);
    kindGetSegAddr(arg0, arg1[4]->unk30->unk40, 0x2F8, 0x12);
    arg1[4]->unk30->unk24 |= 0x4100;
    arg1[4]->unk30->unk30 = (s32)D_80258688 | 0x40000000;
    arg1[4]->unk30->unk4 = 0.0f;
    arg1[4]->unk30->unk8 = (-2382.0f);
    arg1[4]->unk30->unkC = 0.0f;
    arg1[4]->unk30->unk48 = 0xFF;
    arg1[4]->unk30->unk49 = 0xFF;
    arg1[4]->unk30->unk4A = 0xFF;
    arg1[4]->unk30->unk4B = 0x9A;
    arg1[4]->unk30->unk4C = 0;
    arg1[4]->unk30->unk4D = 0;
    arg1[4]->unk30->unk4E = 0xFF;
    arg1[4]->unk30->unk4F = 0xFF;

    objSetDobjKindModel(arg0, 5, 0x2FA, 0xD);
    arg1[5]->unk30->unk30 = (s32)gModelSetupDlOpa | 0x40000000;
    arg1[5]->unk30->unk24 |= 0x400;
    arg1[5]->unk30->unk4 = 0.0f;
    arg1[5]->unk30->unk8 = (-1582.0f);
    arg1[5]->unk30->unkC = 0.0f;
    arg1[5]->unk30->unk4C = GB(0xF32);
    arg1[5]->unk30->unk4D = GB(0xF33);
    arg1[5]->unk30->unk4E = GB(0xF34);
    arg1[5]->unk30->unk4F = GB(0xF35);

    objSetDobjKindModel(arg0, 6, 0x2FA, 9);
    arg1[6]->unk30->unk30 = (s32)gModelSetupDlOpa | 0x40000000;
    arg1[6]->unk30->unk24 |= 0x400;
    arg1[6]->unk30->unk4C = GB(0xF32);
    arg1[6]->unk30->unk4D = GB(0xF33);
    arg1[6]->unk30->unk4E = GB(0xF34);
    arg1[6]->unk30->unk4F = GB(0xF35);
    arg1[6]->unk22 = 0;

    objSetDobjKindModel(arg0, 7, 0x2FA, 0xB);
    arg1[7]->unk30->unk24 |= 0x100;
    arg1[7]->unk30->unk30 = (s32)gRenderSilhouetteXluDl | 0x40000000;
    arg1[7]->unk30->unk4 = 162.0f;
    arg1[7]->unk30->unk8 = -1.0f;
    arg1[7]->unk30->unkC = 0.0f;
    arg1[7]->unk30->unk48 = 0xFF;
    arg1[7]->unk30->unk49 = 0xAF;
    arg1[7]->unk30->unk4A = 0;
    arg1[7]->unk30->unk4B = 0x80;
    arg1[7]->unk22 = 0;

    D_8025DDA0 = 0.0f;
    D_8025DDA4 = (-2382.0f);
    D_8025DDA8 = 0.0f;
    arg0->unk2C = 0xC00;
    arg0->unk74 = kindGetAddr(0x303, 2);
    CAM->unk4 = -76.0f;
    CAM->unk8 = (-2382.0f);
    CAM->unkC = 0.0f;
    CAM->unk12 = 0x800;
    arg0->unk3C = 0;
    arg0->unk90 = 0;
    arg0->unk98 = 0;
    func_801C3B2C(2);
    func_801C3B10(1);
    camera_changeEX(D_8025C324, 0x214, arg0, 0, 1, 0.0f, -65.0f, (-2361.0f), 15.0f, 0.0f, -76.0f, (-2370.0f), 0.0f, 0.0f, 35.0f, -1, -1);
    obj082LightsReset();
    hudHpHide();
    sndPlay(0x194);
    sndPlay(0x6C6);
    gobjSetMidProc(arg0, obj082PlayerAct4);
}
#undef obj082PlayerAct4
#undef obj082LightsReset

/* Readonly diagnostics, formerly _ro_obj082PlayerAct4.s. */
const u8 D_8025C35C[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

struct obj082PlayerAct4_Struct { s16 a; s16 pad; s32 b; f32 c; };

#undef obj082CamLine286
#define D_8025C35C D_8025C35C__obj082PlayerAct4
#define obj082CamLine286 obj082CamLine286__obj082PlayerAct4
#define obj082CamLine286_StructE obj082CamLine286_StructE__obj082PlayerAct4
#define obj082PartsUpdate obj082PartsUpdate__obj082PlayerAct4
#define obj082PassingLightUpdate obj082PassingLightUpdate__obj082PlayerAct4
struct obj082CamLine286_StructE { u8 pad[0x3C]; s16 unk3C; };
void obj082CamLine286(struct obj082CamLine286_StructE *arg0, s32 arg1);
extern void obj082PartsUpdate(void *, s32);
extern void obj082PassingLightUpdate(void *, void *);


extern u8 D_8025C35C[];

struct obj082PlayerAct4_StructMsg { s16 a; s16 unk2; s32 b; f32 c; s32 unkC[5]; };

void obj082PlayerAct4(u8 *arg0, u8 *arg1) {
    struct obj082PlayerAct4_StructMsg sp60;
    s32 sp5C;

    sp5C = (*(u16 *)(arg0 + 0x3C))++;
    obj082PartsUpdate(arg0, (s32)arg1);
    obj082PassingLightUpdate(arg0, arg1);
    if (sp5C == 3) {
        sp60.a = 0x1100;
        sp60.b = 0x04100043;
        sp60.c = 5.0f;
        func_801C2F0C(4, &sp60);
    }
    if (sp5C >= 0x96) {
        camera_changeEX(D_8025C35C, 0x258, arg0, 0, 1, 0.0f, 55.0f, (-667.0f), 84.0f, 0.0f, -35.0f, (-982.0f), -39.0f, 0.0f, 55.0f, -1, -1);
        *(u8 *)(*(u8 **)(arg1 + 0x14) + 0x22) = 0;
        *(u16 *)(arg0 + 0x3C) = 0;
        sp60.a = 0x1100;
        sp60.b = 0x01B80026;
        sp60.c = 3.0f;
        func_801C2F0C(4, &sp60);
        obj082LightsReset();
        sndPlay(0x195);
        sndPlay(0x6C5);
        gobjSetMidProc(arg0, obj082CamLine286);
    }
}
#undef D_8025C35C
#undef obj082CamLine286
#undef obj082CamLine286_StructE
#undef obj082PartsUpdate
#undef obj082PassingLightUpdate
#define obj082CamLine286 obj082CamLine286__decl

#undef obj082CamLine286
/* Readonly diagnostics, formerly _ro_obj082CamLine286.s. */
const u8 D_8025C394[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C3CC[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define gGameWork gGameWork__obj082CamLine286
#define D_8025C394 D_8025C394__obj082CamLine286
#define D_8025C3CC D_8025C3CC__obj082CamLine286
#define camera_changeEX camera_changeEX__obj082CamLine286
#define obj082CamLine2AA obj082CamLine2AA__obj082CamLine286
#define obj082PartsUpdate obj082PartsUpdate__obj082CamLine286

/* Repeat the fixed ABI for srcbuild's include-free, isolated registry body. */
extern s32 camera_changeEX(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct obj082CamLine286_Camera { u8 pad[4]; f32 unk4, unk8, unkC; };
struct obj082CamLine286_CameraOwner { u8 pad[0x2C]; struct obj082CamLine286_Camera *camera; };
struct obj082CamLine286_Global { u8 pad[0xE0]; struct obj082CamLine286_CameraOwner *owner; };
struct obj082CamLine286_StructE { u8 pad[0x3C]; s16 unk3C; };
extern struct obj082CamLine286_Global gGameWork;
extern const u8 D_8025C394[];
extern const u8 D_8025C3CC[];
extern void obj082CamLine2AA(void *, void *);
extern void obj082PartsUpdate(void *, s32);

void obj082CamLine286(struct obj082CamLine286_StructE *arg0, s32 arg1) {
    if (camera_changeEX(D_8025C394, 0x286, arg0, 0, 2, 23.5333328f, 55.0f, (-2814.0f), 84.0f, 4294967296.0f, -35.0f, (-3129.0f), -39.0f, 0.0f, 55.0f, -1, -1) == 0) {
        camera_changeEX(D_8025C3CC, 0x28A, arg0, 0, 1, 0.0f, 35.0f, (-2375.0f), 43.0f, 0.0f, 46.0f, (-2372.0f), 20.0f, 0.0f, 33.0f, -1, -1);
        arg0->unk3C = 0;
        gGameWork.owner->camera->unk4 = 65.0f;
        gGameWork.owner->camera->unkC = 0.0f;
        sndPlay(0x6C6);
        gobjSetMidProc(arg0, obj082CamLine2AA);
    }
    obj082PartsUpdate(arg0, arg1);
}
#undef gGameWork
#undef D_8025C394
#undef D_8025C3CC
#undef camera_changeEX
#undef obj082CamLine2AA
#undef obj082PartsUpdate
#define obj082CamLine286 obj082CamLine286__decl

/* Readonly diagnostics, formerly _ro_obj082CamLine2AA.s. */
const u8 D_8025C404[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define obj082PassingLightUpdate obj082PassingLightUpdate__obj082CamLine2AA

struct obj082CamLine2AA_SB { u8 pad[0x22]; u8 b22; };
struct obj082CamLine2AA_SC { u8 pad[8]; f32 f8; };
struct obj082CamLine2AA_SD { u8 pad[0x30]; struct obj082CamLine2AA_SC *p30; };
struct obj082CamLine2AA_SA { struct obj082CamLine2AA_SD *p0; u8 pad[0x10]; struct obj082CamLine2AA_SB *p14; };
struct obj082CamLine2AA_SE { u8 pad[0x2C]; struct obj082CamLine2AA_SC *p2C; };
struct obj082CamLine2AA_S0 { u8 pad[0x3C]; u16 u3C; };
extern void obj082PassingLightUpdate(void *, void *);


void obj082CamLine2AA(struct obj082CamLine2AA_S0 *arg0, struct obj082CamLine2AA_SA *arg1)
{
  int sp5C;
  sp5C = arg0->u3C;
  arg0->u3C = arg0->u3C + 1;
  obj082PartsUpdate(arg0, (s32) arg1);
  obj082PassingLightUpdate(arg0, arg1);
  if (sp5C == 0)
  {
    arg1->p14->b22 = 1;
  }
  if (sp5C >= 0xB4)
  {
    camera_changeEX(D_8025C404, 0x2AA, arg0, 0, 1, 0.0f, 235.0f, 250.0f, 405.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 55.0f, -1, -1);
    arg1->p0->p30->f8 = -450.0f;
    ((struct obj082CamLine2AA_SE *) D_801BBCD0)->p2C->f8 = -450.0f;
    obj082LightsReset();
    sndPlay(0x6C5);
    gobjSetMidProc(arg0, obj082CamLine2D4);
  }
}
#undef obj082PassingLightUpdate

#undef obj082CamLine2D4
/* Readonly diagnostics, formerly _ro_obj082CamLine2D4.s. */
const u8 D_8025C43C[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define D_8025C43C D_8025C43C__obj082CamLine2D4
#define obj082CamLine2F7 obj082CamLine2F7__obj082CamLine2D4

struct obj082CamLine2D4_StructC { u8 pad[8]; f32 unk8; };
struct obj082CamLine2D4_StructB { u8 pad[0x30]; struct obj082CamLine2D4_StructC *unk30; };
struct obj082CamLine2D4_StructA { struct obj082CamLine2D4_StructB *unk0; u8 pad[0x10]; u8 *unk14; };
struct obj082CamLine2D4_StructD { u8 pad[0x3C]; u16 unk3C; };
struct obj082CamLine2D4_StructE { u8 pad[0x2C]; struct obj082CamLine2D4_StructC *unk2C; };
extern const u8 D_8025C43C[];

extern u8 obj082CamLine2F7[];

void obj082CamLine2D4(struct obj082CamLine2D4_StructD *arg0, struct obj082CamLine2D4_StructA *arg1) {
    struct obj082CamLine2D4_StructC *t;

    arg0->unk3C = arg0->unk3C + 1;
    t = arg1->unk0->unk30;
    t->unk8 = (f32)((f64)t->unk8 + 11.766666666666667);
    if (arg1->unk0->unk30->unk8 >= 600.0f) {
        camera_changeEX(D_8025C43C, 0x2D4, arg0, 0, 1, 0.0f, 35.0f, (-2375.0f), 43.0f, 0.0f, 46.0f, (-2372.0f), 20.0f, 0.0f, 55.0f, -1, -1);
        arg1->unk14[0x22] = 1;
        arg1->unk0->unk30->unk8 = (-2382.0f);
        ((struct obj082CamLine2D4_StructE *)D_801BBCD0)->unk2C->unk8 = arg1->unk0->unk30->unk8;
        arg0->unk3C = 0;
        sndPlay(0x6C6);
        gobjSetMidProc(arg0, obj082CamLine2F7);
    } else {
        func_801C419C(arg0, 0, 0, 0xB, 55.0f);
    }
    obj082PartsUpdate(arg0, (s32)arg1);
}
#undef D_8025C43C
#undef obj082CamLine2F7
#define obj082CamLine2D4 obj082CamLine2D4__decl

/* Readonly diagnostics, formerly _ro_obj082CamLine2F7.s. */
const u8 D_8025C474[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C4AC[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";


struct obj082CamLine2F7_StructSelf { u8 pad[0x3C]; u16 unk3C; };
struct obj082CamLine2F7_StructSub { u8 pad[8]; f32 unk8; };
struct obj082CamLine2F7_StructNode {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct obj082CamLine2F7_StructSub *unk30;
};
struct obj082CamLine2F7_StructObj {
    struct obj082CamLine2F7_StructNode *unk0;
    u8 pad[0x10];
    struct obj082CamLine2F7_StructNode *unk14;
    struct obj082CamLine2F7_StructNode *unk18;
};

void obj082CamLine2F7(struct obj082CamLine2F7_StructSelf *arg0, struct obj082CamLine2F7_StructObj *arg1) {
    arg0->unk3C++;
    obj082PartsUpdate(arg0, (s32)arg1);
    obj082PassingLightUpdate(arg0, arg1);
    if (D_8011AAF4(D_8025C474, 0x2F3, arg0, 0, 2, 0.25f, 59.0f, (-2378.0f), 10.0f, 4294967296.0f, 69.0f, (-2365.0f), -10.0f, 0.0f, 55.0f, -1, -1) == 0) {
        camera_changeEX(D_8025C4AC, 0x2F7, arg0, 0, 1, 0.0f, 0.0f, (-1111.0f), 900.0f, 0.0f, -7.0f, (-921.0f), -197.0f, 0.0f, 55.0f, -1, -1);
        arg1->unk18->unk22 = 1;
        arg1->unk14->unk22 = 0;
        arg1->unk0->unk30->unk8 = (-1450.0f);
        ((struct obj082CamLine2F7_StructSub *)((struct a05DemoPlayerAct4B_StructA *)D_801BBCD0)->unk2C)->unk8 = arg1->unk0->unk30->unk8;
        obj082LightsReset();
        arg0->unk3C = 0;
        sndPlay(0x6C5);
        gobjSetMidProc(arg0, obj082RiseToStop);
    }
}

#undef CAM
#define gGameWork gGameWork__obj082RiseToStop
#define obj082CamLine214_StructCam obj082CamLine214_StructCam__obj082RiseToStop
#define obj082CamLine214_StructCamOwner obj082CamLine214_StructCamOwner__obj082RiseToStop
#define obj082CamLine34C obj082CamLine34C__obj082RiseToStop
#define obj082CamLine34C_SA obj082CamLine34C_SA__obj082RiseToStop
#define obj082CamLine34C_SB obj082CamLine34C_SB__obj082RiseToStop
#define obj082CamLine34C_SC obj082CamLine34C_SC__obj082RiseToStop
#define obj082PartsUpdate obj082PartsUpdate__obj082RiseToStop
#define obj082LightsReset_Struct obj082LightsReset_Struct__obj082RiseToStop
#define CAM (((obj082CamLine214_StructCamOwner **)((u8 *)&gGameWork + 0xE0))[0]->unk2C)
#define HHCAT2(a, b) a##b
#define HHCAT(a, b) HHCAT2(a, b)
struct obj082LightsReset_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad1[0xC7C];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    u8 unkF2C;
    u8 unkF2D;
    s8 unkF2E;
    u8 pad2[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};
extern struct obj082LightsReset_Struct gGameWork;
typedef struct obj082CamLine214_StructCam {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} obj082CamLine214_StructCam;
typedef struct obj082CamLine214_StructCamOwner {
    u8 pad0[0x2C];
    obj082CamLine214_StructCam *unk2C;
} obj082CamLine214_StructCamOwner;
#define CAM (((obj082CamLine214_StructCamOwner **)((u8 *)&gGameWork + 0xE0))[0]->unk2C)
struct obj082CamLine34C_SB { u8 pad[8]; f32 f8; };
struct obj082CamLine34C_SA { u8 pad[0x30]; struct obj082CamLine34C_SB *p30; };
struct obj082CamLine34C_SC { u8 pad[0x3C]; s16 s3C; u8 pad2[0x56]; f32 f94; };
void obj082CamLine34C(struct obj082CamLine34C_SC *arg0, struct obj082CamLine34C_SA **arg1);
extern void obj082PartsUpdate(void *, s32);

struct obj082RiseToStop_StructSub {
    u8 pad[8];
    f32 unk8;
};
struct obj082RiseToStop_StructNode {
    u8 pad[0x30];
    struct obj082RiseToStop_StructSub *unk30;
};
struct obj082RiseToStop_StructSelf {
    u8 pad[0x94];
    f32 unk94;
};

void obj082RiseToStop(struct obj082RiseToStop_StructSelf *arg0, struct obj082RiseToStop_StructNode **arg1) {
    f32 var_fv0;
    struct obj082RiseToStop_StructSub *temp_v0;

    temp_v0 = (*arg1)->unk30;
    temp_v0->unk8 = (f32)((f64)temp_v0->unk8 + 11.766666666666667);
    var_fv0 = (*arg1)->unk30->unk8;
    if ((-405.0f) <= var_fv0) {
        arg0->unk94 = 3.52999997f;
        gGameWork.unkF20 = 0x1E;
        gGameWork.unkF21 = 0x1E;
        gGameWork.unkF22 = 0x1E;
        gGameWork.unkF23 = 0x96;
        gGameWork.unkF24 = 0x96;
        gGameWork.unkF25 = 0xFF;
        gGameWork.unkF26 = 0x74;
        gGameWork.unkF27 = 0x7D;
        gGameWork.unkF28 = 0x57;
        gGameWork.unkF29 = 0;
        gGameWork.unkF2A = 0x32;
        gGameWork.unkF2B = 0x32;
        *(s8 *)&gGameWork.unkF2C = -0x32;
        *(s8 *)&gGameWork.unkF2D = 0x7D;
        gGameWork.unkF2E = -0x46;
        gGameWork.unkF32 = 0;
        gGameWork.unkF33 = 0;
        gGameWork.unkF34 = 0;
        gGameWork.unkF35 = 0xB9;
        gGameWork.unk29C = 5.0f;
        gGameWork.unk2A0 = 1535.0f;
        gobjSetMidProc(arg0, obj082CamLine34C);
        var_fv0 = (*arg1)->unk30->unk8;
    }
    CAM->unk8 = var_fv0;
    obj082PartsUpdate(arg0, (s32)arg1);
}
#undef CAM
#undef HHCAT2
#undef HHCAT
#undef gGameWork
#undef obj082CamLine214_StructCam
#undef obj082CamLine214_StructCamOwner
#undef obj082CamLine34C
#undef obj082CamLine34C_SA
#undef obj082CamLine34C_SB
#undef obj082CamLine34C_SC
#undef obj082PartsUpdate
#undef obj082LightsReset_Struct
#define CAM (((obj082CamLine214_StructCamOwner **)((u8 *)&gGameWork + 0xE0))[0]->unk2C)

/* Readonly diagnostics, formerly _ro_obj082CamLine34C.s. */
const u8 D_8025C4E4[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define obj082Sound obj082Sound__obj082CamLine34C
#define obj082PartsUpdate obj082PartsUpdate__obj082CamLine34C
struct obj082Sound_Struct;
extern void obj082PartsUpdate(void *, s32);
extern void obj082Sound(struct obj082Sound_Struct *, s32);
struct obj082CamLine34C_SA { u8 pad[0x30]; struct obj082CamLine34C_SB *p30; };
struct obj082CamLine34C_SB { u8 pad[8]; f32 f8; };
struct obj082CamLine34C_SC { u8 pad[0x3C]; s16 s3C; u8 pad2[0x56]; f32 f94; };
struct obj082CamLine34C_SD { u8 pad[0x2C]; struct obj082CamLine34C_SB *p2C; };

void obj082CamLine34C(struct obj082CamLine34C_SC *arg0, struct obj082CamLine34C_SA **arg1) {
    f32 v;
    arg1[0]->p30->f8 = arg1[0]->p30->f8 + arg0->f94;
    camera_changeEX(D_8025C4E4, 0x34C, arg0, 0, 1, 0.0f, -153.0f, (-265.0f), -206.0f, 0.0f, 0.0f, arg1[0]->p30->f8, 0.0f, 0.0f, 55.0f, -1, -1);
    if (arg0->f94 > 0.5) {
        arg0->f94 = arg0->f94 - 0.18;
    }
    v = arg1[0]->p30->f8;
    if (v >= -360.0f) {
        arg1[0]->p30->f8 = -360.0f;
        arg0->s3C = 0;
        gobjSetMidProc(arg0, obj082Sound);
        v = arg1[0]->p30->f8;
    }
    ((struct obj082CamLine34C_SD *)D_801BBCD0)->p2C->f8 = v;
    obj082PartsUpdate(arg0, (s32)arg1);
}
#undef obj082Sound
#undef obj082PartsUpdate

#define obj082Delay obj082Delay__obj082Sound
#define obj082PartsUpdate obj082PartsUpdate__obj082Sound

struct obj082Sound_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};

extern void obj082PartsUpdate(void *, s32);
extern void obj082Delay();

void obj082Sound(struct obj082Sound_Struct *arg0, s32 arg1)
{
    if (arg0->unk3C++ >= 0x1E) {
        sndPlay(0x197);
        gobjSetMidProc(arg0, obj082Delay);
    }
    obj082PartsUpdate(arg0, arg1);
}
#undef obj082Delay
#undef obj082PartsUpdate

#define obj082PlayerAct5 obj082PlayerAct5__obj082Delay

struct obj082Delay_Sub {
    u8 pad[0x4B];
    u8 unk4B;
};

struct obj082Delay_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct obj082Delay_Sub *unk30;
};

struct obj082Delay_Obj {
    u8 pad0[0x10];
    struct obj082Delay_Node *unk10;
    u8 pad1[0x8];
    struct obj082Delay_Node *unk1C;
};

struct obj082Delay_Self {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0xC];
    s16 unk3C;
};

extern void obj082PlayerAct5();

void obj082Delay(struct obj082Delay_Self *arg0, struct obj082Delay_Obj *arg1) {
    struct obj082Delay_Node *temp_v1;
    void *temp_a2;

    temp_a2 = arg1;
    arg1->unk10->unk30->unk4B = (u8) (arg1->unk10->unk30->unk4B - 2);
    temp_v1 = arg1->unk10;
    if ((s32) temp_v1->unk30->unk4B < 2) {
        temp_v1->unk22 = 0;
        arg0->unk3C = 0;
        arg0->unk2C = 0x800;
        arg1->unk1C->unk22 = 1;
        gobjSetMidProc(arg0, obj082PlayerAct5);
    }
    obj082PartsUpdate(arg0, temp_a2);
}
#undef obj082PlayerAct5

/* Readonly diagnostics, formerly _ro_obj082PlayerAct5.s. */
const u8 D_8025C51C[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C554[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C58C[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

struct obj082PlayerAct5_S2 { u8 pad[4]; f32 f4; };
struct obj082PlayerAct5_S1 { u8 pad[0x30]; struct obj082PlayerAct5_S2 *p30; };
struct obj082PlayerAct5_S3 { u8 pad[0x1C]; struct obj082PlayerAct5_S1 *p1C; };
struct obj082PlayerAct5_Sp { s16 a; s16 pad; s32 b; f32 c; s16 d; u8 pad2[0xE]; };


void obj082PlayerAct5(u16 *arg0, struct obj082PlayerAct5_S3 *arg1) {
    s32 v;
    struct obj082PlayerAct5_S2 *p;
    struct obj082PlayerAct5_Sp sp;

    v = arg0[0x3C / 2]++;
    if (v == 0x1E) {
        camera_changeEX(D_8025C51C, 0x38A, arg0, 0, 1, 0.0f, 36.0f, -310.0f, -115.0f, 0.0f, 83.0f, (-333.0f), -50.0f, 0.0f, 55.0f, -1, -1);
    }
    if (v >= 0x3C) {
        p = arg1->p1C->p30;
        p->f4 = p->f4 - 2.7;
        p = arg1->p1C->p30;
        if (p->f4 <= 0.0f) {
            p->f4 = 0.0f;
        }
        if (v == 0x78) {
            sp.a = 0x1100;
            sp.b = 0x0348005E;
            sp.d = 0xA;
            sp.c = 6.0f;
            func_801C2F0C(5, &sp);
        } else if (v == 0x96) {
            camera_changeEX(D_8025C554, 0x39C, arg0, 0, 1, 0.0f, 160.0f, -316.0f, 0.0f, 0.0f, 69.0f, -342.0f, -2.0f, 0.0f, 30.0f, -1, -1);
        } else if (v == 0xC3) {
            camera_changeEX(D_8025C58C, 0x3A1, arg0, 0, 1, 0.0f, 80.0f, -340.0f, 0.0f, 0.0f, 65.0f, (-343.0f), 0.0f, 0.0f, 20.0f, -1, -1);
            arg0[0x3C / 2] = 0;
            gobjSetMidProc(arg0, obj082PlayerActs);
        }
    }
    obj082PartsUpdate(arg0, (s32)arg1);
}

#undef obj082PlayerActs
/* Readonly diagnostics, formerly _ro_obj082PlayerActs.s. */
const u8 D_8025C5C4[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C5FC[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";
const u8 D_8025C634[0x38] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c";

#define D_8025C5C4 D_8025C5C4__obj082PlayerActs
#define D_8025C5FC D_8025C5FC__obj082PlayerActs
#define D_8025C634 D_8025C634__obj082PlayerActs
#define obj082ChangeRoom obj082ChangeRoom__obj082PlayerActs
#define obj082ChangeRoom_StructSelf obj082ChangeRoom_StructSelf__obj082PlayerActs
struct obj082ChangeRoom_StructSelf {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void obj082ChangeRoom(struct obj082ChangeRoom_StructSelf *arg0, s32 arg1);

extern const u8 D_8025C5C4[];
extern const u8 D_8025C5FC[];
extern const u8 D_8025C634[];

struct obj082PlayerActs_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj082PlayerActs_Obj {
    u8 pad[0x2C];
    s32 unk2C;
    u8 pad2[0x14];
    f32 unk44;
};
struct obj082PlayerActs_Args {
    s16 a;
    s16 pad0;
    s32 b;
    f32 c;
    s16 d;
    u8 pad1[0x12];
};

void obj082PlayerActs(struct obj082PlayerActs_Struct *arg0, void *arg1) {
    s32 v = arg0->unk3C++;
    struct obj082PlayerActs_Args s;

    if (v == 0x33) {
        camera_changeEX(D_8025C5C4, 0x3CF, arg0, 0, 1, 0.0f, 66.0f, -340.0f, -15.0f, 0.0f, 65.0f, (-343.0f), 0.0f, 0.0f, 20.0f, -1, -1);
        return;
    }
    if (v == 0x66) {
        camera_changeEX(D_8025C5FC, 0x3D4, arg0, 0, 1, 0.0f, 66.0f, -340.0f, 15.0f, 0.0f, 65.0f, (-343.0f), 0.0f, 0.0f, 20.0f, -1, -1);
        return;
    }
    if (v == 0x99) {
        camera_changeEX(D_8025C634, 0x3D9, arg0, 0, 1, 0.0f, 85.0f, -346.0f, 4.0f, 0.0f, 66.0f, -348.0f, -3.0f, 0.0f, 55.0f, -1, -1);
        return;
    }
    if (v == 0xB4) {
        s.a = 0x1000;
        s.b = 0x01B80031;
        s.d = 3;
        s.c = 5.0f;
        func_801C2F0C(5, &s);
        return;
    }
    if (v == 0xDA) {
        s.a = 0x1000;
        s.b = 0x03480025;
        s.c = 4.0f;
        func_801C2F0C(4, &s);
        return;
    }
    if (v == 0x116) {
        s.a = 0x1100;
        s.b = 0x01B8001B;
        s.d = 0xA;
        s.c = 2.0f;
        func_801C2F0C(5, &s);
        (*(struct obj082PlayerActs_Obj **)((u8 *)&gGameWork + 0xDC))->unk2C &= ~0x40;
        (*(struct obj082PlayerActs_Obj **)((u8 *)&gGameWork + 0xDC))->unk44 = 0.0f;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj082ChangeRoom);
    }
}
#undef D_8025C5C4
#undef D_8025C5FC
#undef D_8025C634
#undef obj082ChangeRoom
#undef obj082ChangeRoom_StructSelf
#define obj082PlayerActs obj082PlayerActs__decl

/* Readonly diagnostics, formerly _ro_obj082ChangeRoom.s. */
const u8 D_8025C66C[0x4C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/a05_s02demo.c\000"
    "\307\372\310\257\244\271\244\353\266\266\245\273\245\303\245\310\n\000\000";

struct obj082ChangeRoom_StructSelf {
    u8 pad[0x3C];
    u16 unk3C;
};
struct obj082ChangeRoom_StructGlobal {
    u8 pad0[4];
    u16 unk4;
    u16 unk6;
    u8 pad1[0x39E];
    u8 unk3A6;
    u8 unk3A7;
};

void obj082ChangeRoom(struct obj082ChangeRoom_StructSelf *arg0, s32 arg1)
{
    s32 timer;

    timer = arg0->unk3C++;
    if (timer >= 30) {
        if (timer == 30) {
            camera_changeEX(D_8025C66C, 0x401, arg0, 0, 1,
                0.0f, 32.0f, (-335.0f), 1.0f, 0.0f, 84.0f,
                -336.0f, 1.0f, 0.0f, 55.0f, -1, -1);
        } else {
            func_801C419C(arg0, 0.12f, 0.0f, 0, 55.0f);
        }
    }
    if (timer == 165) {
        sndPlay(10);
    }
    if (timer == 180) {
        ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk4 = 50;
        ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk6 = 1;
        ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk3A6 = 1;
        ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk3A7 = 1;
        roomRequestChange(16,
            ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk4,
            ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk3A6,
            ((struct obj082ChangeRoom_StructGlobal *)&gGameWork)->unk3A7, 2);
    }
}

#define obj082ChildAEffects obj082ChildAEffects__obj082ChildAInit

extern void obj082ChildAEffects();

struct obj082ChildAInit_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x14];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj082ChildAInit_Struct1 {
    u8 pad0[0x30];
    struct obj082ChildAInit_Struct2 *unk30;
};

struct obj082ChildAInit_Struct3 {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};

struct obj082ChildAInit_Struct0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

void obj082ChildAInit(struct obj082ChildAInit_Struct3 *arg0, struct obj082ChildAInit_Struct1 **arg1) {
    struct obj082ChildAInit_Struct0 sp20;

    sp20 = *(struct obj082ChildAInit_Struct0 *) gSdataModelDobjDesc;
    sp20.unk4 = 0x80000900;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x2FA, 7);
    (*arg1)->unk30->unk24 = (*arg1)->unk30->unk24 | 0x400;
    (*arg1)->unk30->unk30 = (s32) gModelSetupDlOpa | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    (*arg1)->unk30->unk4C = *(u8 *) ((u8 *) &gGameWork + 0xF32);
    (*arg1)->unk30->unk4D = *(u8 *) ((u8 *) &gGameWork + 0xF33);
    (*arg1)->unk30->unk4E = *(u8 *) ((u8 *) &gGameWork + 0xF34);
    (*arg1)->unk30->unk4F = *(u8 *) ((u8 *) &gGameWork + 0xF35);
    gobjSetMidProc(arg0, (void *) obj082ChildAEffects);
}
#undef obj082ChildAEffects


typedef struct obj082ChildAEffects_Struct {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad1[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj082ChildAEffects_Struct;



void obj082ChildAEffects(obj082ChildAEffects_Struct *arg0, s32 arg1) {
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;

    sp3C = arg0->unk90 - D_8025DDA0;
    sp38 = arg0->unk94 - D_8025DDA4;
    sp34 = arg0->unk98 - D_8025DDA8;
    sp30 = func_8002FC20(sp3C * sp3C + sp38 * sp38 + sp34 * sp34);
    if ((f64) sp30 < 165.75) {
        arg0->unk40 = ((f64) sp3C * 8.0) / (f64) sp30;
        arg0->unk44 = ((f64) sp38 * 12.0) / (f64) sp30;
        arg0->unk48 = ((f64) sp34 * 8.0) / (f64) sp30;
        fxPoolSpawn(arg0->unk90, arg0->unk94, arg0->unk98, 0, 0.0f, 0.0f, 0xF);
        arg0->unk3C = 0;
        if (*(u8 *)&arg0->unk98 == 0) {
            *(u8 *)&arg0->unk98 = 1;
            sndPlay(0x196);
        }
        gobjSetMidProc(arg0, obj082ChildAEffects2);
    }
}

#undef obj082ChildAEffects2
#define gobjDestroy gobjDestroy__obj082ChildAEffects2
#define fxSpawnParticle fxSpawnParticle__obj082ChildAEffects2
#define randInt randInt__obj082ChildAEffects2
#define LP2(a, b) a##b
#define LP(a, b) LP2(a, b)


typedef struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj082ChildAEffects2_Struct;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 pad12;
    s16 unk14;
} obj082ChildAEffects2_Sub;

typedef struct {
    u8 pad0[0x30];
    obj082ChildAEffects2_Sub *unk30;
} obj082ChildAEffects2_Obj;
extern void gobjDestroy(obj082ChildAEffects2_Struct *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);

#undef gobjDestroy
#undef fxSpawnParticle
#undef randInt
#define gobjDestroy gobjDestroy__obj082ChildAEffects2_dd330c0b
#define fxSpawnParticle fxSpawnParticle__obj082ChildAEffects2_dd330c0b
#define randInt randInt__obj082ChildAEffects2_dd330c0b
#define obj082ChildAEffects2_Obj obj082ChildAEffects2_Obj__obj082ChildAEffects2_dd330c0b
#define obj082ChildAEffects2_Struct obj082ChildAEffects2_Struct__obj082ChildAEffects2_dd330c0b
#define obj082ChildAEffects2_Sub obj082ChildAEffects2_Sub__obj082ChildAEffects2_dd330c0b


typedef struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj082ChildAEffects2_Struct;

typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 pad12;
    s16 unk14;
} obj082ChildAEffects2_Sub;

typedef struct {
    u8 pad0[0x30];
    obj082ChildAEffects2_Sub *unk30;
} obj082ChildAEffects2_Obj;
extern void gobjDestroy(obj082ChildAEffects2_Struct *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);

void obj082ChildAEffects2(obj082ChildAEffects2_Struct *arg0, obj082ChildAEffects2_Obj **arg1) {
    s32 sp[5];
    s32 temp_v1;
    obj082ChildAEffects2_Sub *temp_v0;

    temp_v1 = arg0->unk3C++;
    arg0->unk90 += arg0->unk40;
    arg0->unk94 += arg0->unk44;
    arg0->unk98 += arg0->unk48;
    arg0->unk44 -= 0.4;
    (*arg1)->unk30->unk4 = arg0->unk90;
    (*arg1)->unk30->unk8 = arg0->unk94;
    (*arg1)->unk30->unkC = arg0->unk98;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk10 = (s32)(s16)(s32)((arg0->unk40 * 10.0f) + temp_v0->unk10) & 0x1FFF;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk14 = (s32)(s16)(s32)((arg0->unk48 * 10.0f) + temp_v0->unk14) & 0x1FFF;
    if ((u32)(temp_v1 % 2) <= 0) {
        sp[0] = randInt(0xC8);
        sp[1] = randInt(0xC8);
        sp[2] = randInt(0xC8);
        fxSpawnParticle((sp[0] - 0x64) / 10.0 + arg0->unk90, (sp[1] - 0x64) / 10.0 + arg0->unk94,
                      (sp[2] - 0x64) / 10.0 + arg0->unk98, 0.0f, 0.0f, 0.0f, 0.0f,
                      0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x64, -6,
                      randInt(0x28) / 100.0 + 0.3, 5, 0);
    }
    if (arg0->unk94 < -400.0f) {
        gobjDestroy(arg0);
    }
}
#undef gobjDestroy
#undef fxSpawnParticle
#undef randInt
#undef obj082ChildAEffects2_Obj
#undef obj082ChildAEffects2_Struct
#undef obj082ChildAEffects2_Sub
#define gobjDestroy gobjDestroy__obj082ChildAEffects2
#define fxSpawnParticle fxSpawnParticle__obj082ChildAEffects2
#define randInt randInt__obj082ChildAEffects2
#undef LP2
#undef LP
#undef gobjDestroy
#undef fxSpawnParticle
#undef randInt
#define obj082ChildAEffects2 obj082ChildAEffects2__decl


struct obj082CreateChild_Obj {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};

extern struct a05DemoCreateChild_Vals D_802585D4;

void obj082CreateChild(f32 arg0, f32 arg1, f32 arg2) {
    struct obj082CreateChild_Obj *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_802585D4, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
    }
}


struct obj082PartsUpdate_S2 { u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[0x30]; u8 b40[0xC]; u8 b4C; u8 b4D; };
struct obj082PartsUpdate_S1 { u8 pad[0x30]; struct obj082PartsUpdate_S2 *p30; };
struct obj082PartsUpdate_S3 { struct obj082PartsUpdate_S1 *a[5]; };
struct obj082PartsUpdate_S0 { u8 pad[0x78]; f32 f78; f32 f7C; f32 f80; s16 s84; s16 s86; s16 s88; u8 pad8A[6]; u16 u90; };

void obj082PartsUpdate(void *a0, s32 a1) {
    struct obj082PartsUpdate_S0 *arg0 = a0;
    struct obj082PartsUpdate_S3 *arg1 = (struct obj082PartsUpdate_S3 *)a1;
    struct obj082PartsUpdate_S2 *t;
    s32 v;

    arg0->f78 = arg1->a[0]->p30->f4;
    arg0->f7C = arg1->a[0]->p30->f8;
    arg0->f80 = arg1->a[0]->p30->fC;
    arg0->s84 = 0;
    arg0->s86 = 0;
    arg0->s88 = 0;
    D_8025DDA0 = arg1->a[0]->p30->f4;
    D_8025DDA4 = arg1->a[0]->p30->f8;
    D_8025DDA8 = arg1->a[0]->p30->fC;
    arg1->a[1]->p30->f8 = arg1->a[0]->p30->f8;
    arg1->a[2]->p30->f8 = arg1->a[0]->p30->f8;
    arg1->a[3]->p30->f8 = arg1->a[0]->p30->f8;
    arg1->a[4]->p30->f8 = arg1->a[0]->p30->f8;
    v = arg0->u90 % 90;
    if (!(v % 2)) {
        kindGetSegAddr(arg0, arg1->a[3]->p30->b40, 0x2F8, 0xF);
    } else {
        kindGetSegAddr(arg0, arg1->a[3]->p30->b40, 0x2F8, 0xE);
    }
    t = arg1->a[4]->p30;
    t->b4C = t->b4C + 1;
    t = arg1->a[4]->p30;
    t->b4D = t->b4D + 1;
}


struct obj082PassingLightUpdate_StructP { u8 pad[4]; f32 unk4; f32 unk8; };
struct obj082PassingLightUpdate_StructM { u8 pad[0x30]; struct obj082PassingLightUpdate_StructP *unk30; };
struct obj082PassingLightUpdate_StructA { u8 pad[0x14]; struct obj082PassingLightUpdate_StructM *unk14; };

void obj082PassingLightUpdate(void *arg0, void *argp) {
    struct obj082PassingLightUpdate_StructA *arg1 = argp;
    struct obj082PassingLightUpdate_StructP *p;
    f32 b;
    f32 a;
    f32 v;
    f32 d;
    f32 fv;
    s32 r;

    p = arg1->unk14->unk30;
    p->unk8 = (f32)((f64)p->unk8 - 23.533333333333335);
    p = arg1->unk14->unk30;
    fv = p->unk8;
    if ((f64)fv < (-2782.0)) {
        p->unk8 = (-1582.0f);
        p = arg1->unk14->unk30;
        fv = p->unk8;
    }
    r = mathAtan2Tbl13(fv - CAM->unk8, p->unk4 - CAM->unk4) << 16;
    GB(0xF2C) = 0x6E;
    GB(0xF2D) = (s32)(mathSinTbl13(r >> 16) * 80.0f);
    *(s8 *)&GB(0xF2E) = -0x46;
    a = CAM->unk8;
    fv = arg1->unk14->unk30->unk8;
    b = fv;
    if (a < b) {
        d = -(a - b);
    } else {
        d = a - b;
    }
    v = (f32)(1.0 - ((f64)d / 200.0));
    if ((f64)v < 0.0) {
        v = 0.0f;
    }
    if ((f64)v > 1.0) {
        v = 1.0f;
    }
    GB(0xF29) = (u32)(20.0f * v);
    GB(0xF2A) = (u32)(255.0f * v);
    GB(0xF2B) = (u32)(20.0f * v);
    GB(0xF20) = (u32)(64.0f * v);
    GB(0xF21) = (u32)(64.0f * v);
    GB(0xF22) = (u32)(64.0f * v);
}


struct obj082LightsReset_Struct {
    u8 pad0[0x29C];
    f32 unk29C;
    f32 unk2A0;
    u8 pad1[0xC7C];
    u8 unkF20;
    u8 unkF21;
    u8 unkF22;
    u8 unkF23;
    u8 unkF24;
    u8 unkF25;
    s8 unkF26;
    s8 unkF27;
    s8 unkF28;
    u8 unkF29;
    u8 unkF2A;
    u8 unkF2B;
    u8 unkF2C;
    u8 unkF2D;
    s8 unkF2E;
    u8 pad2[3];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
};


void obj082LightsReset(void) {
    gGameWork.unk29C = 5.0f;
    gGameWork.unkF23 = 0xFF;
    gGameWork.unkF20 = 0;
    gGameWork.unkF21 = 0;
    gGameWork.unkF22 = 0;
    gGameWork.unkF24 = 0xB4;
    gGameWork.unkF25 = 0xDC;
    gGameWork.unkF26 = 0x14;
    gGameWork.unkF27 = 0x1E;
    gGameWork.unkF28 = -0x1E;
    gGameWork.unkF29 = 0x14;
    gGameWork.unkF2A = 0xFA;
    gGameWork.unkF2B = 0x14;
    gGameWork.unkF2C = 0x6E;
    gGameWork.unkF2D = 0x50;
    gGameWork.unkF2E = -0x46;
    gGameWork.unkF32 = 0;
    gGameWork.unkF33 = 0;
    gGameWork.unkF34 = 0;
    gGameWork.unkF35 = 0xB9;
    gGameWork.unk2A0 = 1535.0f;
}
