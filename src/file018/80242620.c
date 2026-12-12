#include "common.h"

extern f32 D_8025BF58;
extern f32 D_8025BF5C;
extern f32 D_8025BF60;
extern f32 D_8025BF64;
extern f32 D_8025BF68;
extern f32 D_8025BF6C;
extern f32 D_8025BF70;
extern f32 D_8025BF74;
extern f32 D_8025BF78;
extern f32 D_8025BF7C;
extern f32 D_8025BF80;
extern s16 D_8025C6E2;
extern s32 D_80242714(void *);
extern s32 D_80258DF8[];
extern s32 D_8025C6E0;
extern s32 D_8025C6E4;
extern s32 D_8025C6EC;
extern s32 D_8025C6F4;
extern s32 D_8025C700;
extern s32 D_8025C708;
extern s32 motionPlay();
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 objStructStart(void *, void *);
extern s32 fxCreatureDissolve(s32, s32, s32);
extern s32 objPlayerWithinXZ(void *, f32);
extern s32 objTurnToPlayer(void *, s32);
extern s32 objTurnToPointOffset(void *, s32, s32, s32, s32);
extern s32 randInt(s32);
extern s32 evtFlagTest(s32);
extern s32 modelCreate(void *, s32, s32, s32, void *);
extern s32 obj113HitPlayerNear();
extern s32 obj113CheckInterrupt(void *);
extern s8 D_8025C6F8;
extern s8 D_8025C6F9;
extern s8 D_8025C6FA;
extern s8 gObj114Stage;
extern s8 D_8025C6FC;
extern s8 D_8025C6FD;
extern s8 D_8025C704;
extern u8 gSdataModelDobjDesc[];
extern u8 D_801BBC0D;
extern u8 D_802438BC[];
extern u8 D_80243AF0[];
extern u8 D_80258DD4[];
extern s32 D_80127430(f32, f32, f32, u16, f32, f32);
extern void D_80243B94();
extern void gobjDestroy();
extern void gobjSetMidProc(void *, void (*)());
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern u16 motionPlayMasked(u32 **, void *, u32);
extern void gobjSetPausable(void *);
extern void sndPlay2(s16 arg0);
extern void objCommonHumanDestruct();
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern void objAttachKindData(s32, s32, s32);
extern void roomDobjSetFogColor(s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 mapViewAddMarker(s32, s32, s32, s32, s32);
extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);
extern void hudHpShow(void);
#define obj113WaitFlag13E obj113WaitFlag13E__decl
extern void obj113WaitFlag13E(void *, s32);
extern void obj113BlendMotion3();
extern void obj113FightBegin();
extern void obj113BlendMotion4();
extern void obj113BlendMotion7();
extern void obj113Motion();
extern void obj113BlendMotion8();
extern void obj113Motion2();
extern void obj113BlendMotion11();
extern void obj113BlendMotion12();
extern void obj113BlendMotion13();
extern void obj113Motion3();
extern void obj113Destroy();
extern void obj113CamLine35D();
extern void obj113Respawn(void *arg0, s32 *arg1);
extern void obj116Main();
extern void obj117Main();
extern void obj117Rise();
extern void obj117Lower();
extern void obj118Main();
extern void obj118WaitStage2();
extern void obj118WaitStage3();
extern void obj118WaitStage4();
extern void obj118Fall();
extern void playerDamageRequestAngle(s16, f32, f32, s16);

/* Readonly diagnostics, formerly D_8025BE70.s. */
const u8 D_8025BE70[0x5C] =
    "N2\015\000"
    "N2.5\015\000\000\000"
    "N3\015\000"
    "N4\015\000"
    "N77\015\000\000\000\000"
    "N78\015\000\000\000\000"
    "N5\015\000"
    "N37\015\000\000\000\000"
    "N14\015\000\000\000\000"
    "N15\015\000\000\000\000"
    "N6\015\000"
    "N7.8\015\000\000\000"
    "N7\015\000"
    "N8\015\000"
    "N775\015\000\000";

extern void *D_801BBCD0__obj113HitPlayerNear;
struct obj113HitPlayerNear_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct obj113HitPlayerNear_Mid {
    u8 pad0[0x2C];
    struct obj113HitPlayerNear_Leaf *unk2C;
};
struct obj113HitPlayerNear_Top {
    u8 pad0[0x24];
    struct obj113HitPlayerNear_Mid *unk24;
};


s32 obj113HitPlayerNear(arg)
struct obj113HitPlayerNear_Top *arg;
{
    extern void playerDamageRequestAngle(s16, f32, f32, s16);
    struct obj113HitPlayerNear_Leaf *a = (*(struct obj113HitPlayerNear_Mid **)&D_801BBCD0__obj113HitPlayerNear)->unk2C;
    struct obj113HitPlayerNear_Leaf *b = arg->unk24->unk2C;
    f32 dx, dz;
    if (a->unk4 < b->unk4) dx = -(a->unk4 - b->unk4); else dx = a->unk4 - b->unk4;
    if (a->unkC < b->unkC) dz = -(a->unkC - b->unkC); else dz = a->unkC - b->unkC;
    if (dz + dx < 10.0f) {
        D_80127430(b->unk4, b->unk8, b->unkC, 0x6BD, 1.20000005f, 1.0f);
        playerDamageRequestAngle(arg->unk24->unk2C->unk12, 2.0f, 2.0f, D_8025C6E2);
    }
    return 0;
}

#define obj113BlendMotion11 obj113BlendMotion11__obj113Sound

struct obj113BlendMotion13_Top;
extern struct obj113BlendMotion13_Top *gObj114Instance;
extern void obj113BlendMotion11();

struct obj113CheckInterrupt_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113CheckInterrupt_Leaf {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
};
struct obj113CheckInterrupt_Mid {
    u8 pad0[0x2C];
    struct obj113CheckInterrupt_Leaf *unk2C;
};
struct obj113CheckInterrupt_Top {
    u8 pad0[0x24];
    struct obj113CheckInterrupt_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    struct obj113CheckInterrupt_Inner *unk5C;
};

s32 obj113CheckInterrupt(arg)
void *arg;
{
    struct obj113CheckInterrupt_Inner *p;
    struct obj113CheckInterrupt_Top *o = (struct obj113CheckInterrupt_Top *)gObj114Instance;
    struct obj113CheckInterrupt_Leaf *a;
    struct obj113CheckInterrupt_Leaf *b;
    f32 dx;
    f32 dz;

    if (o != NULL) {
        a = o->unk24->unk2C;
        b = ((struct obj113CheckInterrupt_Top *)arg)->unk24->unk2C;
        p = ((struct obj113CheckInterrupt_Top *)arg)->unk5C;
        dx = a->unk4 - b->unk4;
        dz = a->unkC - b->unkC;
        if (dx * dx + dz * dz < 3600.0f) {
            p->unk78 = 1;
            gobjSetMidProc(((struct obj113CheckInterrupt_Top *)arg), obj113BlendMotion11);
            return 1;
        }
    }
    if ((u8)D_8025C6FD != 0 && (u32)D_8025C700 >= 0x81U) {
        p->unk78 = 1;
        D_8025C6FD = 0;
        D_8025C700 = 0;
        D_8025C6FC = (u8)D_8025C6FC + 1;
        sndPlay2(0x57B);
        if (D_8025C6E4 < (s32)(u8)D_8025C6FC) {
            sndPlay2(0x279);
        }
        gobjSetMidProc(((struct obj113CheckInterrupt_Top *)arg), obj113CamLine35D);
        return 1;
    }
    D_8025C6FD = 0;
    D_8025C700 += 1;
    return 0;
}
#undef obj113BlendMotion11

#define D_8025C6EC D_8025C6EC__obj113Main
#define obj113Destroy obj113Destroy__obj113Main

struct obj113Main_Inner {
    u8 pad0[0x78];
    s16 unk78;
};

struct obj113Main_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x5C - 0x30];
    struct obj113Main_Inner *unk5C;
};

struct obj113Main_Elem {
    u8 a;
    u8 pad1[0x13];
    u8 b;
    u8 pad2[0x13];
    u8 c;
    u8 pad3[0x13];
    u8 d;
    u8 pad4[0x13];
};

extern void obj113Destroy();
extern void *D_8025C6EC;
extern struct obj113Main_Elem gObj114ChildSlots[];

s32 obj113Main(struct obj113Main_Struct *arg0, s32 arg1) {
    s32 ret;
    struct obj113Main_Inner *p;
    s32 i;

    ret = objStructStart(arg0, obj113Destroy);
    if (ret != 0) {
        gobjSetPausable(arg0);
        if (D_801BBC0D == 0) {
            D_8025C6E0 = 0x28;
            D_8025C6E4 = 3;
        } else if (D_801BBC0D == 1) {
            D_8025C6E0 = 0x50;
            D_8025C6E4 = 6;
        } else {
            D_8025C6E0 = 0xA0;
            D_8025C6E4 = 0xC;
        }
        D_8025C6F8 = 0;
        D_8025C6F9 = 0;
        D_8025C6FA = 0;
        gObj114Stage = 0;
        D_8025C6FC = 0;
        D_8025C6FD = 0;
        D_8025C700 = 0;
        D_8025C708 = 0;
        D_8025C704 = 0;
        for (i = 0; i < 2; i++) {
            gObj114ChildSlots[i].b = 0;
            gObj114ChildSlots[i].c = 0;
            gObj114ChildSlots[i].d = 0;
            gObj114ChildSlots[i].a = 0;
        }
        D_8025C6EC = arg0;
        arg0->unk2C |= 0x80;
        ret = modelCreate(arg0, 0xF8, 2, 4, obj113WaitFlag13E);
        p = arg0->unk5C;
        p->unk78 = 1;
    }
}
#undef D_8025C6EC
#undef obj113Destroy

#undef obj113WaitFlag13E
#define D_80258D8C D_80258D8C__obj113WaitFlag13E
#define objMotionStep objMotionStep__obj113WaitFlag13E
#define obj113BlendMotion obj113BlendMotion__obj113WaitFlag13E
#define obj113BlendMotion_Leaf obj113BlendMotion_Leaf__obj113WaitFlag13E
#define obj113BlendMotion_Mid obj113BlendMotion_Mid__obj113WaitFlag13E
#define obj113BlendMotion_Top obj113BlendMotion_Top__obj113WaitFlag13E
#define obj113BlendMotion2_Inner obj113BlendMotion2_Inner__obj113WaitFlag13E
#define obj113WaitFlag140_Cfg obj113WaitFlag140_Cfg__obj113WaitFlag13E
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj113WaitFlag140_Cfg D_80258D8C;
s32 objMotionStep(s32, void *, struct obj113WaitFlag140_Cfg, s32);
struct obj113BlendMotion_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj113BlendMotion_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion_Leaf *unk2C;
};
struct obj113BlendMotion2_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion_Top {
    u8 pad0[0x24];
    struct obj113BlendMotion_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad60[0x94 - 0x60];
    s16 unk94;
};
void obj113BlendMotion(struct obj113BlendMotion_Top *arg0, s32 arg1);


void obj113WaitFlag13E(struct obj113BlendMotion_Top *arg0, s32 arg1) {
    struct obj113BlendMotion2_Inner *sp24;

    sp24 = arg0->unk5C;
    if (objMotionStep(arg1, sp24, D_80258D8C, 0x14) == 0) {
        motionPlay(arg1, sp24);
        if (evtFlagTest(0x13E) != 0) {
            sp24->unk78 = 1;
            arg0->unk94 = 0x50;
            gobjSetMidProc(arg0, obj113BlendMotion);
        }
    }
}
#undef D_80258D8C
#undef objMotionStep
#undef obj113BlendMotion
#undef obj113BlendMotion_Leaf
#undef obj113BlendMotion_Mid
#undef obj113BlendMotion_Top
#undef obj113BlendMotion2_Inner
#undef obj113WaitFlag140_Cfg
#define obj113WaitFlag13E obj113WaitFlag13E__decl

#define obj113BlendMotion2 obj113BlendMotion2__obj113BlendMotion
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 objMotionStep(s32, void *, struct obj113WaitFlag140_Cfg, s32);
struct obj113BlendMotion2_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion2_Struct {
    u8 pad0[0x5C];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad1[0x94 - 0x60];
    u16 unk94;
};
void obj113BlendMotion2(struct obj113BlendMotion2_Struct *arg0, s32 arg1);
extern struct obj113WaitFlag140_Cfg gObj113Motion05;
struct obj113BlendMotion_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj113BlendMotion_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion_Leaf *unk2C;
};
struct obj113BlendMotion_Top {
    u8 pad0[0x24];
    struct obj113BlendMotion_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad60[0x94 - 0x60];
    s16 unk94;
};

void obj113BlendMotion(struct obj113BlendMotion_Top *arg0, s32 arg1) {
    struct obj113BlendMotion2_Inner *p = arg0->unk5C;
    struct obj113BlendMotion_Leaf *l;
    if (objMotionStep(arg1, p, gObj113Motion05, 10) == 0) {
        motionPlay(arg1, p);
        if (arg0->unk94--) {
        } else {
            p->unk78 = 1;
            l = arg0->unk24->unk2C;
            sndPlayPositional(l->unk4, l->unk8, l->unkC, 0x668, 1.79999995f, 1.0f);
            gobjSetMidProc(arg0, obj113BlendMotion2);
        }
    }
}
#undef obj113BlendMotion2

#define obj113BlendMotion3 obj113BlendMotion3__obj113BlendMotion2



extern struct obj113WaitFlag140_Cfg gObj113Motion04;
extern void obj113BlendMotion3();

void obj113BlendMotion2(struct obj113BlendMotion2_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion2_Inner *sp24;

    sp24 = arg0->unk5C;
    if ((objMotionStep(arg1, sp24, gObj113Motion04, 0x14) == 0) && (motionPlay(arg1, sp24) != 0)) {
        sp24->unk78 = 1;
        arg0->unk94 = 0xA0;
        gobjSetMidProc(arg0, obj113BlendMotion3);
    }
}
#undef obj113BlendMotion3

#define obj113WaitFlag140 obj113WaitFlag140__obj113BlendMotion3

struct obj113BlendMotion3_Struct {
    u8 pad0[0x5C];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad1[0x94 - 0x60];
    s16 unk94;
};
struct obj113WaitFlag140_Arg0;
void obj113WaitFlag140(struct obj113WaitFlag140_Arg0 *arg0, s32 arg1);

void obj113BlendMotion3(arg0, arg1)
struct obj113BlendMotion3_Struct *arg0;
s32 arg1;
{
    struct obj113BlendMotion2_Inner *p;

    p = arg0->unk5C;
    if (objMotionStep(arg1, p, *(struct obj113WaitFlag140_Cfg *)((u8 *)&gObj113Motion04 + 0x24), 0x14) == 0) {
        motionPlay(arg1, p);
        if (arg0->unk94--) {
        } else {
            p->unk78 = 1;
            gobjSetMidProc(arg0, obj113WaitFlag140);
        }
    }
}
#undef obj113WaitFlag140

#define obj113FightBegin obj113FightBegin__obj113WaitFlag140


extern struct obj113WaitFlag140_Cfg D_80258D8C;
extern void obj113FightBegin();

struct obj113WaitFlag140_Body {
    u8 pad0[0x12];
    u16 unk12;
    u8 pad1[0x24 - 0x14];
    s32 unk24;
    u8 pad2[0x30 - 0x28];
    s32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct obj113WaitFlag140_Node {
    u8 pad0[0x2C];
    struct obj113WaitFlag140_Body *unk2C;
};

struct obj113WaitFlag140_Sub {
    u8 pad0[0xC];
    u16 unkC;
};

struct obj113WaitFlag140_Arg0 {
    u8 pad0[0x24];
    struct obj113WaitFlag140_Node *unk24;
    u8 pad1[0x5C - 0x28];
    struct obj113WaitFlag140_Sub *unk5C;
};

void obj113WaitFlag140(struct obj113WaitFlag140_Arg0 *arg0, s32 arg1) {
    struct obj113WaitFlag140_Body *temp_a0;
    struct obj113WaitFlag140_Sub *temp_s0;
    struct obj113WaitFlag140_Node **var_v0;
    s32 var_a1;

    temp_s0 = arg0->unk5C;
    arg0->unk24->unk2C->unk12 = 0x1000;
    if (objMotionStep(arg1, temp_s0, D_80258D8C, 0x14) == 0) {
        motionPlay(arg1, temp_s0);
        if (evtFlagTest(0x140) != 0) {
            var_a1 = 1;
            var_v0 = (struct obj113WaitFlag140_Node **) arg1 + 1;
            if (temp_s0->unkC >= 2) {
                do {
                    var_a1 += 1;
                    var_v0 += 1;
                    temp_a0 = var_v0[-1]->unk2C;
                    temp_a0->unk24 |= 0x100;
                    var_v0[-1]->unk2C->unk30 = (s32) D_80258DF8 | 0x40000000;
                    var_v0[-1]->unk2C->unk48 = 0xFF;
                    var_v0[-1]->unk2C->unk49 = 0xFF;
                    var_v0[-1]->unk2C->unk4A = 0xFF;
                    var_v0[-1]->unk2C->unk4B = 0xFF;
                } while (var_a1 < (s32) temp_s0->unkC);
            }
            gobjSetMidProc(arg0, obj113FightBegin);
        }
    }
}
#undef obj113FightBegin


typedef struct obj113FightBegin_StructVec {
    s32 x;
    s32 y;
    s32 z;
} obj113FightBegin_StructVec;

typedef struct obj113FightBegin_StructInner {
    u8 pad0[0x1C];
    obj113FightBegin_StructVec unk1C;
    u8 pad28[0x50];
    s16 unk78;
} obj113FightBegin_StructInner;

typedef struct obj113FightBegin_StructLeaf {
    u8 pad0[0x2C];
    u8 *unk2C;
} obj113FightBegin_StructLeaf;

typedef struct obj113FightBegin_Struct {
    u8 pad0[0x24];
    obj113FightBegin_StructLeaf *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x1C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
    u8 unk50;
    u8 pad51[3];
    s32 unk54;
    u8 pad58[4];
    obj113FightBegin_StructInner *unk5C;
} obj113FightBegin_Struct;


void obj113FightBegin(obj113FightBegin_Struct *arg0, s32 *arg1) {
    obj113FightBegin_StructInner *temp_v0;
    u8 *temp_v0_2;
    s32 value;

    temp_v0 = arg0->unk5C;
    temp_v0->unk1C = *(obj113FightBegin_StructVec *)&gObj113Motion05;
    temp_v0->unk78 = 1;
    hudHpShow();
    arg0->unk2C |= 0x23E0;
    arg0->unk4C = 0x1B;
    arg0->unk4D = 0x1B;
    arg0->unk4E = 0x1B;
    arg0->unk4F = 0;
    arg0->unk50 = 0xA;
    arg0->unk54 |= 0xE1;
    value = *arg1;
    temp_v0_2 = arg0->unk24->unk2C;
    mapViewAddMarker(value, 0, temp_v0_2 + 4, temp_v0_2 + 8, temp_v0_2 + 0xC);
    gobjSetMidProc(arg0, obj113BlendMotion4);
}

#define D_80242620 D_80242620__obj113BlendMotion4
#define obj113BlendMotion5 obj113BlendMotion5__obj113BlendMotion4
#define obj113BlendMotion9 obj113BlendMotion9__obj113BlendMotion4

extern s32 D_80242620();
extern void obj113BlendMotion5();
extern void obj113BlendMotion9();

typedef struct obj113BlendMotion4_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj113BlendMotion4_StructInner;

typedef struct obj113BlendMotion4_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj113BlendMotion4_StructInner *unk5C;
} obj113BlendMotion4_Struct;

void obj113BlendMotion4(obj113BlendMotion4_Struct *arg0, s32 arg1) {
    obj113BlendMotion4_StructInner *sp2C;
    obj113BlendMotion4_StructInner **pp = &sp2C;

    sp2C = arg0->unk5C;
    arg0->unk2C |= 0x80;
    if (D_80242620() == 0 && D_80242714(arg0) == 0 && objMotionStep(arg1, sp2C, gObj113Motion05, 0xA) == 0) {
        arg0->unk2C |= 0x80;
        motionPlay(arg1, *pp);
        if (objPlayerWithinXZ(arg0, 234.0f) == 0) {
            (*pp)->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion5);
            return;
        }
        if (objPlayerWithinXZ(arg0, 54.0f) != 0) {
            (*pp)->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion9);
            return;
        }
        if (objPlayerWithinXZ(arg0, 162.0f) != 0) {
            (*pp)->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion5);
            return;
        }
        objTurnToPlayer(arg0, 0x16);
    }
}
#undef D_80242620
#undef obj113BlendMotion5
#undef obj113BlendMotion9

#define obj113HitPlayerNear obj113HitPlayerNear__obj113BlendMotion5
#define obj113CheckInterrupt obj113CheckInterrupt__obj113BlendMotion5
#define obj113BlendMotion6 obj113BlendMotion6__obj113BlendMotion5
typedef struct obj113BlendMotion6_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj113BlendMotion6_StructInner;
typedef struct obj113BlendMotion6_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj113BlendMotion6_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj113BlendMotion6_Struct;
extern s32 obj113HitPlayerNear();
extern s32 obj113CheckInterrupt(void *);
void obj113BlendMotion6(obj113BlendMotion6_Struct *arg0, s32 arg1);

struct obj113BlendMotion5_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
};
struct obj113BlendMotion5_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion5_Leaf *unk2C;
};
struct obj113BlendMotion5_Struct {
    u8 pad0[0x24];
    struct obj113BlendMotion5_Mid *unk24;
    u8 pad28[0x34];
    obj113BlendMotion6_StructInner *unk5C;
};
struct obj113BlendMotion5_Glob {
    u8 pad0[0x2C];
    struct obj113BlendMotion5_Leaf *unk2C;
};
extern struct obj113BlendMotion5_Glob *D_801BBCD0;


#undef obj113HitPlayerNear
#undef obj113CheckInterrupt
#undef obj113BlendMotion6
#define D_801BBCD0 D_801BBCD0__obj113BlendMotion5_578a8c4f
#define obj113HitPlayerNear obj113HitPlayerNear__obj113BlendMotion5_578a8c4f
#define obj113CheckInterrupt obj113CheckInterrupt__obj113BlendMotion5_578a8c4f
#define obj113BlendMotion5_Glob obj113BlendMotion5_Glob__obj113BlendMotion5_578a8c4f
#define obj113BlendMotion5_Leaf obj113BlendMotion5_Leaf__obj113BlendMotion5_578a8c4f
#define obj113BlendMotion5_Mid obj113BlendMotion5_Mid__obj113BlendMotion5_578a8c4f
#define obj113BlendMotion5_Struct obj113BlendMotion5_Struct__obj113BlendMotion5_578a8c4f
#define obj113BlendMotion6 obj113BlendMotion6__obj113BlendMotion5_578a8c4f
#define obj113BlendMotion6_Struct obj113BlendMotion6_Struct__obj113BlendMotion5_578a8c4f
#define obj113BlendMotion6_StructInner obj113BlendMotion6_StructInner__obj113BlendMotion5_578a8c4f
typedef struct obj113BlendMotion6_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj113BlendMotion6_StructInner;
typedef struct obj113BlendMotion6_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj113BlendMotion6_StructInner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
} obj113BlendMotion6_Struct;
extern s32 obj113HitPlayerNear();
extern s32 obj113CheckInterrupt(void *);
void obj113BlendMotion6(obj113BlendMotion6_Struct *arg0, s32 arg1);

struct obj113BlendMotion5_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
};
struct obj113BlendMotion5_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion5_Leaf *unk2C;
};
struct obj113BlendMotion5_Struct {
    u8 pad0[0x24];
    struct obj113BlendMotion5_Mid *unk24;
    u8 pad28[0x34];
    obj113BlendMotion6_StructInner *unk5C;
};
struct obj113BlendMotion5_Glob {
    u8 pad0[0x2C];
    struct obj113BlendMotion5_Leaf *unk2C;
};
extern struct obj113BlendMotion5_Glob *D_801BBCD0;

void obj113BlendMotion5(struct obj113BlendMotion5_Struct *arg0, s32 arg1)
{
  struct obj113BlendMotion5_Leaf *a;
  obj113BlendMotion6_StructInner *sp28;
  struct obj113BlendMotion5_Leaf *b;
  s32 v;
  sp28 = arg0->unk5C;
  if (((obj113HitPlayerNear() == 0) && (obj113CheckInterrupt(arg0) == 0)) && (objMotionStep(arg1, sp28, gObj113Motion05, 10) == 0))
  {
    motionPlay(arg1, sp28);
    a = D_801BBCD0->unk2C;
    b = arg0->unk24->unk2C;
    v = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(a->unk4 - b->unk4, (*((f32 *) (&a->unkC))) - (*((f32 *) (&b->unkC))))) & 0x1FFF;
    v &= 0xFFFF;
    if ((v < 0x200) || ((v > 0x1E00) && (v < 0x1FFF)))
    {
      b = arg0->unk24->unk2C;
      sp28->unk78 = 1;
      b = arg0->unk24->unk2C;
      sndPlayPositional(b->unk4, b->unk8, b->unkC, 0x66A, 1.79999995f, 1.0f);
      gobjSetMidProc(arg0, obj113BlendMotion6);
    }

    objTurnToPlayer(arg0, 0x40);
  }
}
#undef D_801BBCD0
#undef obj113HitPlayerNear
#undef obj113CheckInterrupt
#undef obj113BlendMotion5_Glob
#undef obj113BlendMotion5_Leaf
#undef obj113BlendMotion5_Mid
#undef obj113BlendMotion5_Struct
#undef obj113BlendMotion6
#undef obj113BlendMotion6_Struct
#undef obj113BlendMotion6_StructInner
#define obj113HitPlayerNear obj113HitPlayerNear__obj113BlendMotion5
#define obj113CheckInterrupt obj113CheckInterrupt__obj113BlendMotion5
#define obj113BlendMotion6 obj113BlendMotion6__obj113BlendMotion5
#undef obj113HitPlayerNear
#undef obj113CheckInterrupt
#undef obj113BlendMotion6

#define obj113HitPlayerNear obj113HitPlayerNear__obj113BlendMotion6
#define obj113CheckInterrupt obj113CheckInterrupt__obj113BlendMotion6
#define obj113BlendMotion7 obj113BlendMotion7__obj113BlendMotion6



extern s32 obj113HitPlayerNear();
extern s32 obj113CheckInterrupt(void *);
extern void obj113BlendMotion7();
extern struct obj113WaitFlag140_Cfg D_80258D98;

void obj113BlendMotion6(obj113BlendMotion6_Struct *arg0, s32 arg1) {
    obj113BlendMotion6_StructInner *sp2C;

    sp2C = arg0->unk5C;
    if ((obj113HitPlayerNear() == 0) && (obj113CheckInterrupt(arg0) == 0) && (objMotionStep(arg1, sp2C, D_80258D98, 0xA) == 0) && (motionPlay(arg1, sp2C) != 0)) {
        arg0->unk2C = arg0->unk2C | 0x80;
        sp2C->unk78 = 1;
        arg0->unk94 = (s16) (randInt(0x80) + 0x80);
        gobjSetMidProc(arg0, obj113BlendMotion7);
    }
}
#undef obj113HitPlayerNear
#undef obj113CheckInterrupt
#undef obj113BlendMotion7

#define obj113Motion obj113Motion__obj113BlendMotion7
#define obj113BlendMotion12 obj113BlendMotion12__obj113BlendMotion7

struct obj113BlendMotion7_Inner { u8 pad0[0x78]; u16 unk78; };
struct obj113BlendMotion7_Cam { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; };
struct obj113BlendMotion7_Obj2 { u8 pad0[0x2C]; struct obj113BlendMotion7_Cam *unk2C; };
struct obj113BlendMotion7_Struct {
    u8 pad0[0x24];
    struct obj113BlendMotion7_Obj2 *unk24;
    u8 pad28[0x30 - 0x28];
    s32 unk30;
    u8 pad34[0x5C - 0x34];
    struct obj113BlendMotion7_Inner *unk5C;
    u8 pad60[0x94 - 0x60];
    s16 unk94;
};

extern struct obj113WaitFlag140_Cfg D_80258DB0;
extern void obj113BlendMotion12();
extern void obj113Motion();

void obj113BlendMotion7(struct obj113BlendMotion7_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion7_Inner *sp2C = arg0->unk5C;
    struct obj113BlendMotion7_Inner **pp = &sp2C;
    struct obj113BlendMotion7_Cam *c;
    s32 flags;
    s32 done;

    if (obj113HitPlayerNear() == 0 && D_80242714(arg0) == 0 && objMotionStep(arg1, sp2C, D_80258DB0, 10) == 0) {
        motionPlay(arg1, *pp);
        done = arg0->unk94-- == 0;
        if (done) {
            (*pp)->unk78 = 1;
            gobjSetMidProc(arg0, obj113BlendMotion12);
            return;
        }
        flags = arg0->unk30;
        if (flags & 0x10) {
            (*pp)->unk78 = 1;
            gobjSetMidProc(arg0, D_80243B94);
            return;
        }
        if (flags & 0x80) {
            (*pp)->unk78 = 1;
            gobjSetMidProc(arg0, D_80243B94);
            return;
        }
        if (objPlayerWithinXZ(arg0, 72.0f) != 0) {
            (*pp)->unk78 = 1;
            arg0->unk94 = 1;
            c = arg0->unk24->unk2C;
            sndPlayPositional(c->unk4, c->unk8, c->unkC, 0x66D, 1.20000005f, 1.0f);
            gobjSetMidProc(arg0, obj113Motion);
            return;
        }
        objTurnToPlayer(arg0, 0x40);
    }
}
#undef obj113Motion
#undef obj113BlendMotion12

#define obj113BlendMotion8 obj113BlendMotion8__obj113Motion
#define obj113BlendMotion12 obj113BlendMotion12__obj113Motion

extern void *D_801BBCD0__obj113Motion;
struct obj113Motion_Inner { u8 pad0[0x78]; s16 unk78; };
struct obj113Motion_Leaf { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct obj113Motion_Mid { u8 pad0[0x2C]; struct obj113Motion_Leaf *unk2C; };
struct obj113Motion_Struct {
    u8 pad0[0x24];
    struct obj113Motion_Mid *unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x5C - 0x34];
    struct obj113Motion_Inner *unk5C;
    u8 pad60[0x94 - 0x60];
    s16 unk94;
    u8 pad96[6];
    s32 unk9C;
};
struct obj113Motion_Cfg { s32 a; s32 b; s32 c; };
struct obj113Motion_Node { u8 pad0[0x18]; struct { u8 pad0[0x2C]; struct { u8 pad0[0x6A]; u8 unk6A; } *unk2C; } *unk18; };
extern s32 objMotionStepEx(void *, void *, struct obj113Motion_Cfg, s32, s32);
extern struct obj113Motion_Cfg D_80258DC8;

extern void obj113BlendMotion8();
extern void obj113BlendMotion12();

void obj113Motion(struct obj113Motion_Struct *arg0, void *arg1) {
    struct obj113Motion_Inner *sp54;
    f32 v[3];
    struct obj113Motion_Leaf *l;
    struct obj113Motion_Leaf *q;
    f32 dy, dx, dz;

    sp54 = arg0->unk5C;
    if (obj113HitPlayerNear() != 0) return;
    if (D_80242714(arg0) != 0) return;
    if (!(arg0->unk9C & 8)) {
        if (arg0->unk30 & 0x10) {
            sp54->unk78 = 1;
            l = arg0->unk24->unk2C;
            sndPlayPositional(l->unk4, l->unk8, *(s32 *)&l->unkC, 0x337, 1.20000005f, 1.0f);
            gobjSetMidProc(arg0, obj113BlendMotion12);
            arg0->unk9C = arg0->unk30;
            return;
        }
        if (arg0->unk30 & 0x80) {
            sp54->unk78 = 1;
            gobjSetMidProc(arg0, D_80243B94);
            arg0->unk9C = arg0->unk30;
            return;
        }
    }
    arg0->unk9C = arg0->unk30;
    humanoidGetNodePos(v, arg1, sp54, 0xC);
    if (arg0->unk94 != 0) {
        q = (*(struct obj113Motion_Mid **)&D_801BBCD0__obj113Motion)->unk2C;
        if (q->unk8 < v[1]) dy = -(q->unk8 - v[1]); else dy = q->unk8 - v[1];
        if (q->unk4 < v[0]) dx = -(q->unk4 - v[0]); else dx = q->unk4 - v[0];
        if (q->unkC < v[2]) dz = -(q->unkC - v[2]); else dz = q->unkC - v[2];
        if (dz * 1.0f + (dx + dy) < 30.0f) {
            arg0->unk94 = 0;
            l = arg0->unk24->unk2C;
            sndPlayPositional(l->unk4, l->unk8, *(s32 *)&l->unkC, 0x6BD, 1.20000005f, 1.0f);
            playerDamageRequestAngle(arg0->unk24->unk2C->unk12 + 0x800, 2.0f, 2.0f, D_8025C6E2);
        }
    }
    motionPlayMasked(arg1, sp54, 0xE3F001);
    if (objMotionStepEx(arg1, sp54, D_80258DC8, 0xA, 0x1C0FFE) == 0) {
        motionPlayMasked(arg1, sp54, 0x1C0FFE);
        motionPlay(arg1, sp54);
        if (((struct obj113Motion_Node *)arg1)->unk18->unk2C->unk6A != 0) {
            sp54->unk78 = 1;
            arg0->unk94 = randInt(0x40) + 0x10;
            gobjSetMidProc(arg0, obj113BlendMotion8);
        }
    }
}
#undef obj113BlendMotion8
#undef obj113BlendMotion12


struct obj113BlendMotion8_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion8_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x5C - 0x34];
    struct obj113BlendMotion8_Inner *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};

#define D_80258DB0 D_80258DB0__obj113BlendMotion8
#define objMotionStep objMotionStep__obj113BlendMotion8
#define obj113HitPlayerNear obj113HitPlayerNear__obj113BlendMotion8
#define obj113WaitFlag140_Cfg obj113WaitFlag140_Cfg__obj113BlendMotion8
#define obj113BlendMotion4 obj113BlendMotion4__obj113BlendMotion8
#define obj113BlendMotion8_Inner obj113BlendMotion8_Inner__obj113BlendMotion8
#define obj113BlendMotion8_Struct obj113BlendMotion8_Struct__obj113BlendMotion8
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
s32 objMotionStep(s32, void *, struct obj113WaitFlag140_Cfg, s32);
extern s32 obj113HitPlayerNear();


struct obj113BlendMotion8_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion8_Struct {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x5C - 0x34];
    struct obj113BlendMotion8_Inner *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};
extern struct obj113WaitFlag140_Cfg D_80258DB0;
extern void obj113BlendMotion4();

void obj113BlendMotion8(struct obj113BlendMotion8_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion8_Inner *p = arg0->unk5C;
    struct obj113BlendMotion8_Inner **pp = &p;

    if (obj113HitPlayerNear() == 0 && D_80242714(arg0) == 0) {
        if ((arg0->unk30 & 8) || (arg0->unk30 & 0x80)) {
            (*pp)->unk78 = 1;
            arg0->unk94 = 0x40;
            gobjSetMidProc(arg0, (void (*)())D_802438BC);
            return;
        }
        if (objMotionStep(arg1, p, D_80258DB0, 10) == 0) {
            motionPlay(arg1, *pp);
            if (arg0->unk94-- == 0) {
                (*pp)->unk78 = 1;
                gobjSetMidProc(arg0, obj113BlendMotion4);
                return;
            }
            if (objPlayerWithinXZ(arg0, 1.8e+02f) == 0) {
                (*pp)->unk78 = 1;
                gobjSetMidProc(arg0, obj113BlendMotion4);
            }
        }
    }
}
#undef D_80258DB0
#undef objMotionStep
#undef obj113HitPlayerNear
#undef obj113WaitFlag140_Cfg
#undef obj113BlendMotion4
#undef obj113BlendMotion8_Inner
#undef obj113BlendMotion8_Struct

#define obj113Motion2 obj113Motion2__obj113BlendMotion9


extern void obj113Motion2();

struct obj113BlendMotion9_Inner {
    u8 pad0[0x78];
    u16 unk78;
};
struct obj113BlendMotion9_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
struct obj113BlendMotion9_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion9_Leaf *unk2C;
};
struct obj113BlendMotion9_Struct {
    u8 pad0[0x24];
    struct obj113BlendMotion9_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    struct obj113BlendMotion9_Inner *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};

void obj113BlendMotion9(struct obj113BlendMotion9_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion9_Inner *sp2C;
    struct obj113BlendMotion9_Leaf *temp_v0;

    sp2C = arg0->unk5C;
    if ((obj113HitPlayerNear() == 0) && (obj113CheckInterrupt(arg0) == 0) && (objMotionStep(arg1, sp2C, gObj113Motion05, 5) == 0)) {
        motionPlay(arg1, sp2C);
        if (objTurnToPlayer(arg0, 0x40) == 0) {
            temp_v0 = arg0->unk24->unk2C;
            sndPlayPositional(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x66D, 1.20000005f, 1.0f);
            sp2C->unk78 = 1;
            arg0->unk94 = 1;
            gobjSetMidProc(arg0, obj113Motion2);
        }
    }
}
#undef obj113Motion2

#define D_80258DC8 D_80258DC8__obj113Motion2
#define objMotionStepEx objMotionStepEx__obj113Motion2

extern void *D_801BBCD0__obj113Motion2;
struct obj113Motion2_StructB {
    u8 pad0[0x6A];
    u8 unk6A;
};
struct obj113Motion2_StructA {
    u8 pad0[0x2C];
    struct obj113Motion2_StructB *unk2C;
};
struct obj113Motion2_Arg1 {
    u8 pad0[0x18];
    struct obj113Motion2_StructA *unk18;
};
struct obj113Motion2_Body {
    u8 pad0[0x12];
    s16 unk12;
};
struct obj113Motion2_Node {
    u8 pad0[0x2C];
    struct obj113Motion2_Body *unk2C;
};
struct obj113Motion2_Cam {
    u8 pad0[0x2C];
    struct obj113BlendMotion9_Leaf *unk2C;
};

extern s32 objMotionStepEx(void *, void *, struct obj113WaitFlag140_Cfg, s32, s32);
extern struct obj113WaitFlag140_Cfg D_80258DC8;


void obj113Motion2(arg0, arg1)
struct obj113BlendMotion9_Struct *arg0;
struct obj113Motion2_Arg1 *arg1;
{
    struct obj113BlendMotion9_Inner *sp54;
    f32 sp48[3];
    struct obj113BlendMotion9_Leaf *v;
    f32 a;
    f32 b;
    f32 c;
    f32 t;

    sp54 = arg0->unk5C;
    if (obj113HitPlayerNear() == 0 && D_80242714(arg0) == 0) {
        humanoidGetNodePos(sp48, arg1, sp54, 0xC);
        if (arg0->unk94 != 0) {
            v = (*(struct obj113Motion2_Cam **)&D_801BBCD0__obj113Motion2)->unk2C;
            t = v->unk8;
            if (t < sp48[1]) {
                a = -(t - sp48[1]);
            } else {
                a = t - sp48[1];
            }
            t = v->unk4;
            if (t < sp48[0]) {
                b = -(t - sp48[0]);
            } else {
                b = t - sp48[0];
            }
            t = *(f32 *)&v->unkC;
            if (t < sp48[2]) {
                c = -(t - sp48[2]);
            } else {
                c = t - sp48[2];
            }
            if (c * 1.0f + (b + a) < 30.0f) {
                arg0->unk94 = 0;
                playerDamageRequestAngle(((struct obj113Motion2_Node *)arg0->unk24)->unk2C->unk12 + 0x800, 2.0f, 2.0f, D_8025C6E2);
            }
        }
        motionPlayMasked(arg1, sp54, 0xE3F001);
        if (objMotionStepEx(arg1, sp54, D_80258DC8, 0xA, 0x1C0FFE) == 0) {
            motionPlayMasked(arg1, sp54, 0x1C0FFE);
            motionPlay(arg1, sp54);
            if (arg1->unk18->unk2C->unk6A != 0) {
                sp54->unk78 = 1;
                arg0->unk94 = 0x40;
                v = arg0->unk24->unk2C;
                sndPlayPositional(v->unk4, v->unk8, v->unkC, 0x668, 1.79999995f, 1.0f);
                gobjSetMidProc(arg0, (void (*)())D_80243AF0);
            }
        }
    }
}
#undef D_80258DC8
#undef objMotionStepEx

struct obj113BlendMotion10_Struct {
    u8 pad0[0x5C];
    struct obj113BlendMotion2_Inner *unk5C;
    u8 pad1[0x94 - 0x60];
    s16 unk94;
};
void obj113BlendMotion10(arg0, arg1)
struct obj113BlendMotion10_Struct *arg0;
s32 arg1;
{
    struct obj113BlendMotion2_Inner *p = arg0->unk5C;
    struct obj113BlendMotion2_Inner **pp = &p;
    if (objMotionStep(arg1, p, gObj113Motion04, 10) == 0) {
        motionPlay(arg1, *pp);
        if (arg0->unk94-- == 0) {
            (*pp)->unk78 = 1;
            gobjSetMidProc(arg0, obj113BlendMotion4);
        }
    }
}

#define obj113BlendMotion12 obj113BlendMotion12__obj113BlendMotion11
extern void obj113BlendMotion12();
void obj113BlendMotion11(arg0, arg1)
obj113BlendMotion6_Struct *arg0;
s32 arg1;
{
    obj113BlendMotion6_StructInner *s0 = arg0->unk5C;
    struct obj113WaitFlag140_Cfg sp28;
    if (obj113HitPlayerNear(arg0) == 0) {
        humanoidGetNodePos(&sp28, arg1, s0, 0xC);
        if (objMotionStep(arg1, s0, (&gObj113Motion05)[4], 0xA) == 0 && motionPlay(arg1, s0) != 0) {
            s0->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion12);
        }
    }
}
#undef obj113BlendMotion12

#define obj113BlendMotion13 obj113BlendMotion13__obj113BlendMotion12
/* starting point: obj113BlendMotion11 (file018), whose assembly is 95% the same as this function's */
extern void obj113BlendMotion13();
void obj113BlendMotion12(arg0, arg1)
obj113BlendMotion6_Struct *arg0;
s32 arg1;
{
    obj113BlendMotion6_StructInner *s0 = arg0->unk5C;
    struct obj113WaitFlag140_Cfg sp28;
    arg0->unk2C |= 0x80;
    if (obj113HitPlayerNear(arg0) == 0) {
        humanoidGetNodePos(&sp28, arg1, s0, 0xC);
        if (objMotionStep(arg1, s0, D_80258D98, 0xA) == 0 && motionPlay(arg1, s0) != 0) {
            s0->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj113BlendMotion13);
        }
    }
}
#undef obj113BlendMotion13

#define obj113Motion3 obj113Motion3__obj113BlendMotion13

struct obj113BlendMotion13_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
struct obj113BlendMotion13_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x5C - 0x30];
    struct obj113BlendMotion13_Inner *unk5C;
    u8 pad2[0x94 - 0x60];
    s16 unk94;
};
struct obj113BlendMotion13_Leaf {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
struct obj113BlendMotion13_Mid {
    u8 pad0[0x2C];
    struct obj113BlendMotion13_Leaf *unk2C;
};
struct obj113BlendMotion13_Top {
    u8 pad0[0x24];
    struct obj113BlendMotion13_Mid *unk24;
};

extern void obj113Motion3();

void obj113BlendMotion13(struct obj113BlendMotion13_Struct *arg0, s32 arg1) {
    struct obj113BlendMotion13_Inner *sp2C;
    struct obj113BlendMotion13_Leaf *temp_v1;

    sp2C = arg0->unk5C;
    arg0->unk2C = arg0->unk2C | 0x80;
    if (obj113HitPlayerNear() == 0 && objMotionStep(arg1, sp2C, gObj113Motion05, 0xA) == 0) {
        motionPlay(arg1, sp2C);
        temp_v1 = gObj114Instance->unk24->unk2C;
        if (objTurnToPointOffset(arg0, temp_v1->unk4, temp_v1->unkC, 0x30, 0x1000) == 0) {
            arg0->unk94 = (s16) (randInt(0x40) + 0x80);
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, obj113Motion3);
        }
    }
}
#undef obj113Motion3

#define D_801BBCD0 D_801BBCD0__obj113Motion3
typedef struct {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} func_802455D8_Sub;
typedef struct {
    u8 pad0[0x2C];
    func_802455D8_Sub *unk2C;
} func_802455D8_Mid;
extern func_802455D8_Mid *D_801BBCD0;

struct obj113Motion3_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct obj113Motion3_StructMid {
    u8 pad0[0x2C];
    struct obj113Motion3_StructSub *unk2C;
};
struct obj113Motion3_StructObj {
    u8 pad0[0x24];
    struct obj113Motion3_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct obj113CheckInterrupt_Inner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};

#undef D_801BBCD0
#define D_801BBCD0 D_801BBCD0__obj113Motion3_d4bf2fb4
#define D_80258D8C D_80258D8C__obj113Motion3_d4bf2fb4
#define obj113HitPlayerNear obj113HitPlayerNear__obj113Motion3_d4bf2fb4
#define obj113CheckInterrupt_Inner obj113CheckInterrupt_Inner__obj113Motion3_d4bf2fb4
#define obj113WaitFlag140_Cfg obj113WaitFlag140_Cfg__obj113Motion3_d4bf2fb4
#define obj113BlendMotion4 obj113BlendMotion4__obj113Motion3_d4bf2fb4
#define obj113BlendMotion5_Glob obj113BlendMotion5_Glob__obj113Motion3_d4bf2fb4
#define obj113BlendMotion5_Leaf obj113BlendMotion5_Leaf__obj113Motion3_d4bf2fb4
#define obj113Motion3_StructMid obj113Motion3_StructMid__obj113Motion3_d4bf2fb4
#define obj113Motion3_StructObj obj113Motion3_StructObj__obj113Motion3_d4bf2fb4
#define obj113Motion3_StructSub obj113Motion3_StructSub__obj113Motion3_d4bf2fb4
#define ZPX(a, b) a##b
#define ZP(a, b) ZPX(a, b)
#define zD_216 gObj113Motion05_unused
#define zD_631 D_80258D8C
struct obj113BlendMotion5_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
    s16 unk10;
    s16 unk12;
};
struct obj113BlendMotion5_Glob {
    u8 pad0[0x2C];
    struct obj113BlendMotion5_Leaf *unk2C;
};
extern struct obj113BlendMotion5_Glob *D_801BBCD0;
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern struct obj113WaitFlag140_Cfg D_80258D8C;
extern s32 obj113HitPlayerNear();
struct obj113CheckInterrupt_Inner {
    u8 pad0[0x78];
    s16 unk78;
};
extern void obj113BlendMotion4();

struct obj113Motion3_StructSub {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct obj113Motion3_StructMid {
    u8 pad0[0x2C];
    struct obj113Motion3_StructSub *unk2C;
};
struct obj113Motion3_StructObj {
    u8 pad0[0x24];
    struct obj113Motion3_StructMid *unk24;
    u8 pad28[8];
    u32 unk30;
    u8 pad34[0x28];
    struct obj113CheckInterrupt_Inner *unk5C;
    u8 pad60[0x34];
    s16 unk94;
};

void obj113Motion3(struct obj113Motion3_StructObj *arg0, s32 arg1) {
    s32 angle;
    struct obj113CheckInterrupt_Inner *sp20;
    struct obj113Motion3_StructSub *pos0;
    struct obj113Motion3_StructSub *pos1;

    sp20 = arg0->unk5C;
    if (arg0->unk30 & 0x88) {
        arg0->unk94 = 0;
    }
    if (obj113HitPlayerNear(arg0) == 0) {
        motionPlay(arg1, sp20);
        angle = arg0->unk94;
        if (angle != 0) {
            arg0->unk94 = angle - 1;
            return;
        }
        pos0 = (struct obj113Motion3_StructSub *)D_801BBCD0->unk2C;
        pos1 = arg0->unk24->unk2C;
        angle = (arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(pos0->unk4 - pos1->unk4, pos0->unkC - pos1->unkC)) & 0x1FFF & 0xFFFF;
        if (angle < 0x200 || (angle >= 0x1E01 && angle < 0x1FFF)) {
            sp20->unk78 = 1;
            gobjSetMidProc(arg0, obj113BlendMotion4);
        }
        objTurnToPlayer(arg0, 0x40);
    }
}
#undef ZPX
#undef ZP
#undef zD_216
#undef zD_631
#undef D_801BBCD0
#undef D_80258D8C
#undef obj113HitPlayerNear
#undef obj113CheckInterrupt_Inner
#undef obj113WaitFlag140_Cfg
#undef obj113BlendMotion4
#undef obj113BlendMotion5_Glob
#undef obj113BlendMotion5_Leaf
#undef obj113Motion3_StructMid
#undef obj113Motion3_StructObj
#undef obj113Motion3_StructSub
#define D_801BBCD0 D_801BBCD0__obj113Motion3
#undef D_801BBCD0


struct obj113Destroy_Inner {
    u8 pad0[0x2C];
    s32 unk2C;
};

struct obj113Destroy_Struct {
    u8 pad0[0x24];
    struct obj113Destroy_Inner *unk24;
};


void obj113Destroy(struct obj113Destroy_Struct *arg0, s32 *arg1) {
    s32 temp_v0;

    s32 a;
    D_8025C6EC = 0;
    a = *arg1;
    temp_v0 = arg0->unk24->unk2C;
    mapViewRemoveMarker(a, 0, temp_v0 + 4, temp_v0 + 8, temp_v0 + 0xC);
    gobjSetMidProc(arg0, objCommonHumanDestruct);
}

/* Readonly diagnostics, formerly _ro_obj113CamLine35D.s. */
const u8 D_8025BECC[0x8C] =
    "/hdisk1/u/nu64/rz011_usa/main/game/source/enemy/e_n40.c\000"
    "N da8\015\000\000"
    "N da9\015\000\000"
    "N da90\015\000"
    "N da91\015\000"
    "Nbro_monster_door1_init\015\000\000\000\000"
    "Nbro_fall_door1_init\015\000\000";

#define D_801BBC20 D_801BBC20__obj113CamLine35D
#define D_801BC3D8 D_801BC3D8__obj113CamLine35D
#define D_80258DE0 D_80258DE0__obj113CamLine35D
#define D_80258DEC D_80258DEC__obj113CamLine35D
#define D_8025BECC D_8025BECC__obj113CamLine35D
#define gobjSetMidProc gobjSetMidProc__obj113CamLine35D
#define motionPlay motionPlay__obj113CamLine35D
#define func_8002FC20 func_8002FC20__obj113CamLine35D
#define camera_changeEX camera_changeEX__obj113CamLine35D
#define objMotionStep objMotionStep__obj113CamLine35D
#define humanoidGetNodePos humanoidGetNodePos__obj113CamLine35D
#define obj113WaitFlag140_Cfg obj113WaitFlag140_Cfg__obj113CamLine35D
#define obj113WaitFlag140_Sub obj113WaitFlag140_Sub__obj113CamLine35D
#define obj113BlendMotion14 obj113BlendMotion14__obj113CamLine35D
#define obj113Dissolve obj113Dissolve__obj113CamLine35D
struct obj113WaitFlag140_Cfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct obj113WaitFlag140_Sub {
    u8 pad0[0xC];
    u16 unkC;
};

struct obj113CamLine35D_Leaf {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
};
struct obj113CamLine35D_Mid {
    u8 pad0[0x2C];
    struct obj113CamLine35D_Leaf *unk2C;
};
struct obj113CamLine35D_Obj {
    u8 pad0[0x24];
    struct obj113CamLine35D_Mid *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x5C - 0x30];
    struct obj113WaitFlag140_Sub *unk5C;
};
struct obj113CamLine35D_Inner {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad0E[0x78 - 0xE];
    s16 unk78;
};
struct obj113CamLine35D_Ent {
    u8 pad0[0x2C];
    u8 *unk2C;
};
extern f32 func_8002FC20(f32);
extern s32 camera_changeEX(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s16, s16);
extern u16 D_801BBC20;
extern u8 D_801BC3D8[];
extern const u8 D_8025BECC[];
extern struct obj113WaitFlag140_Cfg D_80258DE0;
extern struct obj113WaitFlag140_Cfg D_80258DEC;
extern void obj113BlendMotion14();
extern void obj113Dissolve();

extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 objMotionStep();
extern u16 motionPlay(u32 **, void *);
extern void gobjSetMidProc(void *, s32);
void obj113CamLine35D(struct obj113CamLine35D_Obj *arg0, s32 arg1)
{
    struct obj113CamLine35D_Inner *s0;
    f32 sp68[3];
    f32 sp64;
    s32 i;
    extern f32 func_8002FC20(f32);
#define v ((struct obj113CamLine35D_Leaf *)i)

    s0 = arg0->unk5C;
    i = (s32)arg0->unk24->unk2C;
    sp64 = func_8002FC20(v->unk4 * v->unk4 + v->unkC * v->unkC);
    humanoidGetNodePos(sp68, arg1, s0, 6);
    camera_changeEX(D_8025BECC, 0x35D, arg0, 0, 1, 4.0f,
                  ((struct obj113CamLine35D_Leaf *)(i = (s32)arg0->unk24->unk2C))->unk4 / sp64 * -100.0f + v->unk4, 230.0f,
                  v->unkC / sp64 * -100.0f + v->unkC, 4294967296.0f,
                  sp68[0], sp68[1], sp68[2], 0.0f, 35.0f, -1, -1);
    D_8025C704 = 0;
    D_8025C6FA = 1;
    if (D_801BBC20 & 2) {
        for (i = 1; i < s0->unkC; i++) {
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x49] = 0xFF;
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x4A] = 0xFF;
        }
    } else {
        for (i = 1; i < s0->unkC; i++) {
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x49] = 0xB4;
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x4A] = 0x64;
        }
    }
    if (D_8025C6E4 < (u8)D_8025C6FC) {
        if (objMotionStep(arg1, s0, D_80258DEC, 10) != 0) goto end;
        if (motionPlay(arg1, s0) == 0) goto end;
        s0->unk78 = 1;
        arg0->unk2C &= ~0x80;
        *(s16 *)(D_801BC3D8 + 0x3B2) = 0;
        for (i = 1; i < s0->unkC; i++) {
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x49] = 0xFF;
            ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x4A] = 0xFF;
        }
        gobjSetMidProc(arg0, obj113Dissolve);
        goto end;
    }
    if (objMotionStep(arg1, s0, D_80258DE0, 10) != 0) goto end;
    if (motionPlay(arg1, s0) == 0) goto end;
    s0->unk78 = 1;
    arg0->unk2C &= ~0x80;
    for (i = 1; i < s0->unkC; i++) {
        ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x49] = 0xFF;
        ((struct obj113CamLine35D_Ent **)arg1)[i]->unk2C[0x4A] = 0xFF;
    }
    gobjSetMidProc(arg0, obj113BlendMotion14);
end:
    return;
}
#undef v
#undef D_801BBC20
#undef D_801BC3D8
#undef D_80258DE0
#undef D_80258DEC
#undef D_8025BECC
#undef gobjSetMidProc
#undef motionPlay
#undef func_8002FC20
#undef camera_changeEX
#undef objMotionStep
#undef humanoidGetNodePos
#undef obj113WaitFlag140_Cfg
#undef obj113WaitFlag140_Sub
#undef obj113BlendMotion14
#undef obj113Dissolve


struct obj113BlendMotion14_Struct {
    u8 pad0[0x24];
    struct obj113Motion3_StructMid *unk24;
    u8 pad28[0x34];
    struct obj113Main_Inner *unk5C;
};

void obj113BlendMotion14(struct obj113BlendMotion14_Struct *arg0, s32 arg1) {
    s32 diff;
    struct obj113Main_Inner *sp28;
    struct obj113Main_Inner **pp = &sp28;
    func_802455D8_Sub *other;
    struct obj113Motion3_StructSub *self;

    sp28 = arg0->unk5C;
    if (objMotionStep(arg1, sp28, gObj113Motion05, 10) == 0) {
        motionPlay(arg1, *pp);
        other = D_801BBCD0->unk2C;
        self = arg0->unk24->unk2C;
        diff = (u16)((arg0->unk24->unk2C->unk12 - mathAtan2Tbl13(other->unk4 - self->unk4, other->unkC - self->unkC)) & 0x1FFF);
        if (diff < 0x200 || (diff >= 0x1E01 && diff < 0x1FFF)) {
            (*pp)->unk78 = 1;
            D_8025C704 = 1;
            D_8025C6FA = 0;
            D_8025C6FD = 0;
            gobjSetMidProc(arg0, obj113BlendMotion4);
        }
        objTurnToPlayer(arg0, 0x40);
    }
}

#define obj113Respawn obj113Respawn__obj113Dissolve
void obj113Respawn(void *arg0, s32 *arg1);


void obj113Dissolve(s32 arg0, s32 arg1) {
    if (fxCreatureDissolve(arg0, 0xFF, 64) != 0) {
        gobjSetMidProc((void *)arg0, obj113Respawn);
    }
}
#undef obj113Respawn

#define obj113Destroy obj113Destroy__obj113Respawn

struct obj113Respawn_Struct1 {
    u8 pad0[0x2C];
    s32 unk2C;
};
struct obj113Respawn_Struct0 {
    u8 pad0[0x24];
    struct obj113Respawn_Struct1 *unk24;
};

extern void obj113Destroy();

#undef obj113Destroy
#define obj113Destroy obj113Destroy__obj113Respawn_1f0a3674
#define obj113Respawn_Struct0 obj113Respawn_Struct0__obj113Respawn_1f0a3674
#define obj113Respawn_Struct1 obj113Respawn_Struct1__obj113Respawn_1f0a3674

struct obj113Respawn_Struct1 {
    u8 pad0[0x2C];
    s32 unk2C;
};
struct obj113Respawn_Struct0 {
    u8 pad0[0x24];
    struct obj113Respawn_Struct1 *unk24;
};
extern void obj113Destroy();

void obj113Respawn(void *arg0, s32 *arg1)
{
  gobjSetMidProc(arg0, obj113Destroy);
  D_8025C6F8 = 1;
  D_8025C6FA = 0;
  D_8025C6EC = 0;
  ;
  mapViewRemoveMarker(*arg1, 0, ((struct obj113Respawn_Struct0 *) arg0)->unk24->unk2C + 4, ((struct obj113Respawn_Struct0 *) arg0)->unk24->unk2C + 8, ((struct obj113Respawn_Struct0 *) arg0)->unk24->unk2C + 0xC);
  D_8025C704 = 1;
}
#undef obj113Destroy
#undef obj113Respawn_Struct0
#undef obj113Respawn_Struct1
#define obj113Destroy obj113Destroy__obj113Respawn
#undef obj113Destroy


void func_802444D4(void) {
}

#define obj116Main obj116Main__obj116Init
extern void obj116Main();


typedef struct obj116Init_Arg0 {
    u8 pad0[0x90];
    s16 unk90;
} obj116Init_Arg0;
void obj116Init(obj116Init_Arg0 *arg0, void **arg1) {
    if (evtFlagTest(0x144) == 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x3CB, 0xB);
        roomDobjSetFogColor(0);
        *(f32 *) (*(u8 **) (*(u8 **) arg1 + 0x30) + 0x4) = 403.0f;
        *(f32 *) (*(u8 **) (*(u8 **) arg1 + 0x30) + 0x8) = 200.0f;
        *(f32 *) (*(u8 **) (*(u8 **) arg1 + 0x30) + 0xC) = -90.0f;
        *(s16 *) (*(u8 **) (*(u8 **) arg1 + 0x30) + 0x12) = 0x800;
        objAttachKindData((s32) arg0, 0x3CB, 0xC);
        arg0->unk90 = 0x80;
        gobjSetMidProc(arg0, obj116Main);
    }
}
#undef obj116Main


struct obj116Main_Struct1 {
    u8 pad0[0x30];
    f32 unk30_f;
};

struct obj116Main_Struct0 {
    u8 pad0[0x24];
    struct obj116Main_Inner *unk24;
};

struct obj116Main_Inner {
    u8 pad0[0x30];
    struct obj116Main_Leaf *unk30;
};

struct obj116Main_Leaf {
    u8 pad0[0x4];
    f32 unk4;
};

void obj116Main(struct obj116Main_Struct0 *arg0, s32 arg1) {
    if (evtFlagTest(0x144) != 0) {
        arg0->unk24->unk30->unk4 = 3000.0f;
    }
}

#define obj117Main obj117Main__obj117Init

struct obj117Init_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct obj117Init_Struct1 {
    u8 pad0[0x30];
    struct obj117Init_Struct2 *unk30;
};

struct obj117Init_Struct0 {
    u8 pad0[0x90];
    s16 unk90;
};


extern void obj117Main();

void obj117Init(struct obj117Init_Struct0 *arg0, struct obj117Init_Struct1 **arg1) {
    if (evtFlagTest(0x146) == 0) {
        dobjCreateWrapper(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x3CB, 5);
        roomDobjSetFogColor(0);
        (*arg1)->unk30->unk4 = 403.0f;
        (*arg1)->unk30->unk8 = 200.0f;
        (*arg1)->unk30->unkC = 240.0f;
        (*arg1)->unk30->unk12 = 0;
        arg0->unk90 = 0x30;
        gobjSetMidProc(arg0, obj117Main);
    }
}
#undef obj117Main

#define obj117Rise obj117Rise__obj117Main

extern void obj117Rise();

void obj117Main(void *arg0, s32 arg1) {
    if (evtFlagTest(0x146) != 0) {
        sndPlay2(0x12B);
        gobjSetMidProc(arg0, obj117Rise);
    }
}
#undef obj117Rise

#define obj117Lower obj117Lower__obj117Rise

struct obj117Rise_Inner {
    u8 pad0[0x8];
    f32 unk8;
};
struct obj117Rise_Mid {
    u8 pad0[0x30];
    struct obj117Rise_Inner *unk30;
};
struct obj117Rise_Struct {
    u8 pad0[0x24];
    struct obj117Rise_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
};

extern void obj117Lower();

void obj117Rise(struct obj117Rise_Struct *arg0, s32 arg1) {
    s32 temp_v0;
    struct obj117Rise_Inner *temp_v0_2;

    temp_v0 = arg0->unk90;
    arg0->unk90 = temp_v0 - 1;
    if (temp_v0 != 0) {
        temp_v0_2 = arg0->unk24->unk30;
        temp_v0_2->unk8 = temp_v0_2->unk8 + 2.0f;
        return;
    }
    arg0->unk90 = 0x30;
    sndPlay2(0x6CE);
    gobjSetMidProc(arg0, &obj117Lower);
}
#undef obj117Lower


struct obj117Lower_Inner {
    u8 pad0[0x8];
    f32 unk8;
};

struct obj117Lower_Mid {
    u8 pad0[0x30];
    struct obj117Lower_Inner *unk30;
};

struct obj117Lower_Struct {
    u8 pad0[0x24];
    struct obj117Lower_Mid *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
};

void obj117Lower(struct obj117Lower_Struct *arg0, s32 arg1) {
    struct obj117Lower_Inner *temp_v0;
    extern s32 evtFlagTest();

    if (evtFlagTest(0x146, arg0) == 0) {
        if (arg0->unk90 != 0) {
            arg0->unk90 = arg0->unk90 - 1;
            temp_v0 = arg0->unk24->unk30;
            temp_v0->unk8 = temp_v0->unk8 - 2.0f;
        }
    }
}

#define obj118Main obj118Main__obj118Init

extern void obj118Main();

void obj118Init(s32 arg0, struct obj117Init_Struct1 **arg1) {
    dobjCreateWrapper((void *) arg0, gSdataModelDobjDesc);
    gobjCollectDobjs((void *) arg0);
    D_8025C6F4 = arg0;
    objSetDobjKindModel((void *) arg0, 0, 0x3CB, 6);
    roomDobjSetFogColor(0);
    (*arg1)->unk30->unk4 = 0.0f;
    (*arg1)->unk30->unk8 = 200.0f;
    (*arg1)->unk30->unkC = 404.0f;
    (*arg1)->unk30->unk12 = 0x1000;
    objAttachKindData(arg0, 0x3CB, 0xA);
    gobjSetMidProc((void *) arg0, obj118Main);
}
#undef obj118Main

#define obj118WaitStage2 obj118WaitStage2__obj118Main

extern void obj118WaitStage2();

void obj118Main(void *arg0, s32 arg1) {
    if ((u8)gObj114Stage == 1) {
        objSetDobjKindModel(arg0, 0, 0x3CB, 7);
        gobjSetMidProc(arg0, obj118WaitStage2);
    }
}
#undef obj118WaitStage2

#define obj118WaitStage3 obj118WaitStage3__obj118WaitStage2

extern void obj118WaitStage3();

void obj118WaitStage2(void *arg0, s32 arg1) {
    if ((u8)gObj114Stage == 2) {
        objSetDobjKindModel(arg0, 0, 0x3CB, 8);
        gobjSetMidProc(arg0, obj118WaitStage3);
    }
}
#undef obj118WaitStage3

#define obj118WaitStage4 obj118WaitStage4__obj118WaitStage3

extern void obj118WaitStage4();

void obj118WaitStage3(void *arg0, s32 arg1) {
    if ((u8)gObj114Stage == 3) {
        objSetDobjKindModel(arg0, 0, 0x3CB, 9);
        gobjSetMidProc(arg0, obj118WaitStage4);
    }
}
#undef obj118WaitStage4

#define obj118Fall obj118Fall__obj118WaitStage4

/* The StructA typedef in context.h is declared after this function in the source file, so use a local struct. */
struct obj118WaitStage4_Struct {
    u8 pad0[0x90];
    u16 unk90;
};

extern void obj118Fall();

void obj118WaitStage4(struct obj118WaitStage4_Struct *arg0, s32 arg1) {
    if ((u8) gObj114Stage == 4) {
        arg0->unk90 = 4;
        sndPlay2(0x239);
        gobjSetMidProc(arg0, obj118Fall);
    }
}
#undef obj118Fall



typedef struct obj118Fall_StructB {
    u8 pad0[0x8];
    f32 unk8;
    f32 unkC;
    s16 unk10;
} obj118Fall_StructB;

typedef struct obj118Fall_StructC {
    u8 pad0[0x30];
    obj118Fall_StructB *unk30;
} obj118Fall_StructC;

typedef struct obj118Fall_StructA {
    u8 pad0[0x24];
    obj118Fall_StructC *unk24;
    u8 pad1[0x90 - 0x28];
    u16 unk90;
} obj118Fall_StructA;

void obj118Fall(obj118Fall_StructA *arg0, s32 arg1) {
    obj118Fall_StructB *temp_v0;

    arg0->unk90 = arg0->unk90 + 1;
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unkC = temp_v0->unkC + 1.0f;
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk10 = temp_v0->unk10 - 0x80;
    temp_v0 = arg0->unk24->unk30;
    temp_v0->unk8 = temp_v0->unk8 - (f32) ((s32) arg0->unk90 / 10);
    if (arg0->unk24->unk30->unk8 < -800.0f) {
        gobjDestroy();
    }
}

