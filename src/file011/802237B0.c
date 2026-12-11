#include "common.h"


extern u8 D_801BBE1A[];

struct func_802237B0_Struct {
    u8 pad0[0x74];
    u8 unk74;
};

struct func_802237B0_Arg {
    u8 pad0[0x5C];
    struct func_802237B0_Struct *unk5C;
};

void func_802237B0(struct func_802237B0_Arg *arg0, u8 arg1) {
    struct func_802237B0_Struct *temp_v0;
    u8 temp_v1;

    temp_v0 = arg0->unk5C;
    temp_v1 = temp_v0->unk74;
    if (temp_v1 == 0 || temp_v1 == 2) {
        D_801BBE1A[6] = arg1;
        return;
    }
    D_801BBE1A[7] = arg1;
}

#define func_8022696C func_8022696C__battleFighterOpenAttackCommand
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct battleFighterOpenAttackCommand_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1030 - 0xE0];
    u8 unk1030;
} battleFighterOpenAttackCommand_G;

typedef struct battleFighterOpenAttackCommand_W { s32 v; } battleFighterOpenAttackCommand_W;
typedef struct battleFighterOpenAttackCommand_C {
    u8 pad0[0x30];
    battleFighterOpenAttackCommand_W unk30;
    battleFighterOpenAttackCommand_W unk34;
    battleFighterOpenAttackCommand_W unk38;
    battleFighterOpenAttackCommand_W unk3C;
} battleFighterOpenAttackCommand_C;

typedef struct battleFighterOpenAttackCommand_S {
    u8 pad0[0x30];
    u8 a30:1;
    u8 m30:6;
    u8 b30:1;
    u8 m31:5;
    u8 l31:3;
    u8 pad32[0x324 - 0x32];
    s32 unk324;
} battleFighterOpenAttackCommand_S;

typedef struct battleFighterOpenAttackCommand_T {
    u8 pad0[0x2C];
    void *unk2C;
    u8 pad30[0x90 - 0x30];
    void *unk90;
    s32 unk94;
    void *unk98;
    void *unk9C;
} battleFighterOpenAttackCommand_T;

typedef struct battleFighterOpenAttackCommand_P {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x5C - 0x20];
    struct func_802237B0_Struct *unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
} battleFighterOpenAttackCommand_P;

void func_8022696C(void);
void *gobjCreateChild(void *arg0, void *arg1);
extern void *func_80242E58(void *);
extern void gobjSetMidProc(void *, void *);
extern u8 D_8023E3C4[];
extern u8 battleFighterRunCommand[];
extern struct battleFighterRumblePort_Struct D_801BBBF0;

void battleFighterOpenAttackCommand(battleFighterOpenAttackCommand_P *arg0) {
    struct func_802237B0_Struct *sp34;
    s32 sp30;
    battleFighterOpenAttackCommand_S *a2;
    battleFighterOpenAttackCommand_S *v1;
    battleFighterOpenAttackCommand_T *r;
    battleFighterOpenAttackCommand_T *sp20;

    sp34 = arg0->unk5C;
    sp30 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        a2 = (battleFighterOpenAttackCommand_S *)&D_801BC03C;
    } else {
        a2 = (battleFighterOpenAttackCommand_S *)&D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        v1 = (battleFighterOpenAttackCommand_S *)&D_801BC03C;
    } else {
        v1 = (battleFighterOpenAttackCommand_S *)&D_801BC3D8;
    }
    sp20 = NULL;
    func_8022696C();
    a2->unk324 = arg0->unk1C;
    func_802237B0((struct func_802237B0_Arg *)arg0, 0);
    if (sp34->unk74 == 2) {
        sp20 = func_80242E58(arg0);
    }
    r = gobjCreateChild(*(void **)sp34, D_8023E3C4);
    if (r != NULL) {
        if (sp20 != NULL) {
            sp20->unk2C = r;
        }
        ((battleFighterOpenAttackCommand_C *)a2)->unk34 = ((battleFighterOpenAttackCommand_C *)a2)->unk30;
        ((battleFighterOpenAttackCommand_C *)a2)->unk3C = ((battleFighterOpenAttackCommand_C *)a2)->unk38;
        ((battleFighterOpenAttackCommand_C *)v1)->unk34 = ((battleFighterOpenAttackCommand_C *)v1)->unk30;
        ((battleFighterOpenAttackCommand_C *)v1)->unk3C = ((battleFighterOpenAttackCommand_C *)v1)->unk38;
        r->unk90 = sp34;
        r->unk94 = sp30;
        r->unk98 = a2;
        r->unk9C = v1;
        a2->l31 = 2;
        v1->l31 = 5;
        if ((s32)arg0 == ((battleFighterOpenAttackCommand_G *)&D_801BBBF0)->unkDC) {
            ((battleFighterOpenAttackCommand_G *)&D_801BBBF0)->unk1030 = 0;
        } else {
            ((battleFighterOpenAttackCommand_G *)&D_801BBBF0)->unk1030 = 1;
        }
        gobjSetMidProc(arg0, battleFighterRunCommand);
    }
}
#undef func_8022696C

#define func_802237B0 func_802237B0__battleFighterOpenDefenceCommand
#define func_802237B0_Arg func_802237B0_Arg__battleFighterOpenDefenceCommand
#define func_802237B0_Struct func_802237B0_Struct__battleFighterOpenDefenceCommand
#define battleFighterOpenAttackCommand_P battleFighterOpenAttackCommand_P__battleFighterOpenDefenceCommand
#define battleFighterOpenAttackCommand_S battleFighterOpenAttackCommand_S__battleFighterOpenDefenceCommand
#define battleFighterOpenAttackCommand_T battleFighterOpenAttackCommand_T__battleFighterOpenDefenceCommand
#define func_8022696C func_8022696C__battleFighterOpenDefenceCommand
extern u8 D_801BCC21;
struct func_802237B0_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct func_802237B0_Arg {
    u8 pad0[0x5C];
    struct func_802237B0_Struct *unk5C;
};
void func_802237B0(struct func_802237B0_Arg *arg0, u8 arg1);
typedef struct battleFighterOpenAttackCommand_P {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x5C - 0x20];
    struct func_802237B0_Struct *unk5C;
    u8 pad60[0x68 - 0x60];
    s32 unk68;
} battleFighterOpenAttackCommand_P;
typedef struct battleFighterOpenAttackCommand_S {
    u8 pad0[0x30];
    u8 a30:1;
    u8 m30:6;
    u8 b30:1;
    u8 m31:5;
    u8 l31:3;
    u8 pad32[0x324 - 0x32];
    s32 unk324;
} battleFighterOpenAttackCommand_S;
typedef struct battleFighterOpenAttackCommand_T {
    u8 pad0[0x2C];
    void *unk2C;
    u8 pad30[0x90 - 0x30];
    void *unk90;
    s32 unk94;
    void *unk98;
    void *unk9C;
} battleFighterOpenAttackCommand_T;

void func_8022696C(void);

void battleFighterOpenDefenceCommand(battleFighterOpenAttackCommand_P *arg0) {
    struct func_802237B0_Struct *sp34;
    s32 sp30;
    battleFighterOpenAttackCommand_S *s0;
    void *sp28;
    battleFighterOpenAttackCommand_T *v;
    battleFighterOpenAttackCommand_T *sp20;

    sp34 = arg0->unk5C;
    sp30 = arg0->unk68;
    if ((s32)arg0 == D_801BBCCC) {
        s0 = (battleFighterOpenAttackCommand_S *)D_801BC03C;
    } else {
        s0 = (battleFighterOpenAttackCommand_S *)D_801BC3D8;
    }
    if ((s32)arg0 != D_801BBCCC) {
        sp28 = D_801BC03C;
    } else {
        sp28 = D_801BC3D8;
    }
    sp20 = NULL;
    func_8022696C();
    s0->unk324 = arg0->unk1C;
    func_802237B0((void *)arg0, 0);
    if (sp34->unk74 == 2) {
        sp20 = func_80242E58(arg0);
    }
    v = gobjCreateChild(*(void **)sp34, D_8023E3C4);
    if (v != NULL) {
        if (sp20 != NULL) {
            sp20->unk2C = v;
        }
        D_801BCC21 = 6;
        s0->l31 = 4;
        s0->a30 = 1;
        s0->b30 = 0;
        v->unk90 = sp34;
        v->unk94 = sp30;
        v->unk98 = s0;
        v->unk9C = sp28;
        gobjSetMidProc(arg0, battleFighterRunCommand);
    }
}
#undef func_802237B0
#undef func_802237B0_Arg
#undef func_802237B0_Struct
#undef battleFighterOpenAttackCommand_P
#undef battleFighterOpenAttackCommand_S
#undef battleFighterOpenAttackCommand_T
#undef func_8022696C

/* Readonly diagnostics, formerly D_8023ECE0.s. */
const u8 D_8023ECE0[0x288] =
    "\271\266\267\3421 battle_step %d\np1 %08x\nem %08x\n\000\000\000"
    "GOBJ \311\324\302\255\244\313\244\350\244\352\245\263\245\336\245\363\245\311\245\246\245\244\245\363\245\311\245\246\244\254\245\273\245\303\245\310\244\307\244\255\244\336\244\273\244\363\241\252\241\252\n\000\000\000\000"
    "\313\311\270\3461 battle_step %d\np1 %08x\nem %08x\n\000\000\000"
    "GOBJ \311\324\302\255\244\313\244\350\244\352\245\263\245\336\245\363\245\311\245\246\245\244\245\363\245\311\245\246\244\254\245\273\245\303\245\310\244\307\244\255\244\336\244\273\244\363\241\252\241\252\n\000\000\000\000"
    "daen_pl  x %f z %f daen_em  x %f z %f\n\000\000"
    "change before x max %f min %f  z max %f min %f\n\000"
    "after before x max %f min %f  z max %f min %f\n\000\000"
    "%d\245\263\245\363\244\316\277\266\306\260\245\321\245\303\245\257\244\362\275\351\264\374\262\275\244\267\244\336\244\267\244\277\000\000"
    "kind = %d  Error  \263\272\305\366\244\271\244\353 kind \244\254\244\242\244\352\244\336\244\273\244\363\241\243\271\275\244\250\244\313\244\267\244\306\244\252\244\255\244\336\244\271\n\000\000\000"
    "ERROR  \312\311\313\241\300\376 = 0\n\000\000"
    "\305\366\244\352\311\375\312\321\271\271\244\307\241\242\305\366\244\352\244\316\305\300X\244\254\312\311\244\362\304\266\244\250\244\277\n\000\000\000\000"
    "\305\366\244\352\311\375\312\321\271\271\244\307\241\242\305\366\244\352\244\316\305\300Z\244\254\312\311\244\362\304\266\244\250\244\277\n\000\000\000\000"
    "\306\376\244\354\244\253\244\250\270\345 Bwsx %d  Bwsz %d\n\000\000\000\000"
    "GOBJ \311\324\302\255\244\313\244\350\244\352\245\307\245\243\245\242\245\271\244\316\300\274\244\254\245\273\245\303\245\310\244\307\244\255\244\336\244\273\244\363\241\252\241\252\n\000\000"
    "\245\307\245\243\245\242\245\271 \304\251\310\257 timer %d\n";

f32 battleBodyRadiusScale(u8 arg0) {
    s32 temp_a0;

    temp_a0 = arg0;
    if ((temp_a0 == 0) || (temp_a0 == 1)) {
        return 1.0f;
    }
    if ((temp_a0 == 4) || (temp_a0 == 5)) {
        return 0.899999976f;
    }
    if ((temp_a0 == 2) || (temp_a0 == 3)) {
        return 0.5f;
    }
    return 0.0f;
}

typedef struct func_80225664_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x30 - 0x14];
    s32 unk30;
} func_80225664_Struct;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);

struct func_80223B2C_Mid {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_80223B2C_Mid2 {
    u8 pad0[0x2C];
    struct func_80223B2C_Mid *unk2C;
};
struct func_80223B2C_Obj {
    u8 pad0[0x24];
    struct func_80223B2C_Mid2 *unk24;
    u8 pad28[0x36 - 0x28];
    u16 unk36;
};
struct func_80223B2C_Out {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct func_80223B2C_V {
    f32 a;
    f32 b;
    f32 c;
};

void func_80223B2C(arg0, arg1, arg2, arg3)
struct func_80223B2C_Obj *arg0;
struct func_80223B2C_Out *arg1;
struct func_80223B2C_V arg2;
struct func_80223B2C_V arg3;
{
    func_80225664_Struct *v;
    struct func_80223B2C_Mid *sp20;
    f32 sp1C;
    f32 fv0;
    f32 fv1;
    f32 fa0;
    f64 k;

    sp20 = arg0->unk24->unk2C;
    sp1C = func_8001EAD0(sp20->unk12);
    fv0 = func_8001EB64(sp20->unk12);
    if (arg0->unk36 == 0x11D) {
        if ((s32)arg0 == D_801BBCCC) {
            v = (func_80225664_Struct *)D_801BC03C;
        } else {
            v = (func_80225664_Struct *)D_801BC3D8;
        }
        if (((u8 *)v)[0x390] == 2 && ((u32)(v->unk30 << 27) >> 30) == 2) {
            k = 0.8;
            arg2.c = arg2.c * 0.3;
            arg2.a = arg2.a * k;
            arg3.a = arg3.a * k;
        }
    }
    arg1->unk8 = (arg2.a - arg3.a) / 2;
    arg1->unkC = (arg2.c - arg3.c) / 2;
    fv1 = (arg2.a + arg3.a) * 0.5;
    fa0 = (arg2.c + arg3.c) * 0.5;
    arg1->unk0 = fv1 * fv0 + fa0 * sp1C;
    arg1->unk4 = (-fv1) * sp1C + fa0 * fv0;
}

#define func_80223B2C func_80223B2C__battleFighterGetEllipse
struct battleFighterGetEllipse_V { s32 a, b, c; };
extern void func_80223B2C();
struct battleFighterGetEllipse_P { u8 pad0[0xC8]; struct battleFighterGetEllipse_V v0; struct battleFighterGetEllipse_V v1; };
struct battleFighterGetEllipse_Arg { u8 pad0[0x5C]; struct battleFighterGetEllipse_P *unk5C; };
void battleFighterGetEllipse(void *arg0, void *arg1) {
    struct battleFighterGetEllipse_P *p = ((struct battleFighterGetEllipse_Arg *)arg0)->unk5C;
    func_80223B2C(arg0, arg1, p->v0, p->v1);
}
#undef func_80223B2C

f32 func_8002FC20(f32, f32);


extern f32 D_8001EAD0(s16);
extern f32 D_8001EB64(s16);

typedef struct {
    u8 pad[8];
    f32 unk8;
    f32 unkC;
} battleEllipseRadiusAt_Struct;

f32 battleEllipseRadiusAt(void *arg0, s16 arg1) {
    f32 b2;
    f32 a2;
    f32 sum;

    b2 = ((battleEllipseRadiusAt_Struct *)arg0)->unkC * ((battleEllipseRadiusAt_Struct *)arg0)->unkC;
    a2 = ((battleEllipseRadiusAt_Struct *)arg0)->unk8 * ((battleEllipseRadiusAt_Struct *)arg0)->unk8;
    sum = b2 * (D_8001EAD0(arg1) * D_8001EAD0(arg1)) + a2 * (D_8001EB64(arg1) * D_8001EB64(arg1));
    if ((f64)sum <= 0.0) {
        return 0.0f;
    }
    return func_8002FC20((b2 * a2) / sum, sum);
}

#define battleEllipseRadiusAt battleEllipseRadiusAt__battleEllipsesOverlap
struct battleEllipsesOverlap_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct battleEllipsesOverlap_Struct2 {
    f32 unk0;
    f32 unk4;
};


s16 func_8001EF38(f32, f32);
f32 battleEllipseRadiusAt(void *, s16);

s32 battleEllipsesOverlap(struct battleEllipsesOverlap_Struct *arg0, struct battleEllipsesOverlap_Struct *arg1, struct battleEllipsesOverlap_Struct2 *arg2, struct battleEllipsesOverlap_Struct2 *arg3, f32 arg4, f32 arg5) {
    f32 sp2C;
    f32 t2;
    f32 temp_fv0;
    f32 temp_fa1;
    f32 sp1C;
    s16 temp_v0;

    temp_fv0 = (arg1->unk4 + arg3->unk0) - (arg0->unk4 + arg2->unk0);
    temp_fa1 = (arg1->unkC + arg3->unk4) - (arg0->unkC + arg2->unk4);
    sp1C = func_8002FC20((temp_fv0 * temp_fv0) + (temp_fa1 * temp_fa1), temp_fa1);
    temp_v0 = func_8001EF38(temp_fv0, temp_fa1);
    sp2C = battleEllipseRadiusAt(arg2, (s16) (temp_v0 - arg0->unk12));
    t2 = battleEllipseRadiusAt(arg3, (s16) ((temp_v0 - arg1->unk12) + 0x1000));
    if (((sp2C * arg4) + (t2 * arg5)) < sp1C) {
        return 0;
    }
    return 1;
}
#undef battleEllipseRadiusAt

#define func_802237B0 func_802237B0__battleFighterPushApart
#define func_802237B0_Arg func_802237B0_Arg__battleFighterPushApart
#define func_802237B0_Struct func_802237B0_Struct__battleFighterPushApart
#define battleBodyRadiusScale battleBodyRadiusScale__battleFighterPushApart
#define battleFighterGetEllipse battleFighterGetEllipse__battleFighterPushApart
#define battleEllipsesOverlap battleEllipsesOverlap__battleFighterPushApart
#define battleEllipsesOverlap_Struct battleEllipsesOverlap_Struct__battleFighterPushApart
#define battleEllipsesOverlap_Struct2 battleEllipsesOverlap_Struct2__battleFighterPushApart
struct func_802237B0_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct func_802237B0_Arg {
    u8 pad0[0x5C];
    struct func_802237B0_Struct *unk5C;
};
struct battleEllipsesOverlap_Struct {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct battleEllipsesOverlap_Struct2 {
    f32 unk0;
    f32 unk4;
};
struct battleFighterRumblePort_Struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad1[0xDC - 0x2E];
    s32 unkDC;
};


typedef struct battleFighterPushApart_StructQ { f32 a, b, c, d; } battleFighterPushApart_StructQ;
typedef struct battleFighterPushApart_StructPos { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } battleFighterPushApart_StructPos;
typedef struct battleFighterPushApart_StructUnit { u8 pad0[0x2C]; battleFighterPushApart_StructPos *unk2C; } battleFighterPushApart_StructUnit;
typedef struct battleFighterPushApart_StructG {
    u8 pad0[0xDC];
    struct func_802237B0_Arg *unkDC;
    battleFighterPushApart_StructUnit *unkE0;
    u8 padE4[0xEC - 0xE4];
    struct func_802237B0_Arg *unkEC;
    battleFighterPushApart_StructUnit *unkF0;
} battleFighterPushApart_StructG;
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);
extern f32 battleBodyRadiusScale(u8);
extern void battleFighterGetEllipse(void *, void *);
extern s32 battleEllipsesOverlap(struct battleEllipsesOverlap_Struct *, struct battleEllipsesOverlap_Struct *, struct battleEllipsesOverlap_Struct2 *, struct battleEllipsesOverlap_Struct2 *, f32, f32);
extern void func_802237B0(struct func_802237B0_Arg *, u8);

void battleFighterPushApart(struct func_802237B0_Arg *arg0, battleFighterPushApart_StructUnit **arg1) {
    struct func_802237B0_Arg *sp8C;
    u8 *a1;
    u8 *a2;
    u8 *sp80;
    battleFighterPushApart_StructPos *s0;
    battleFighterPushApart_StructPos *s1;
    Vec3f sp6C;
    battleFighterPushApart_StructQ sp5C;
    battleFighterPushApart_StructQ sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    u8 t;
    u8 flag;

    if (arg0 != ((battleFighterPushApart_StructG *)&D_801BBBF0)->unkDC) {
        sp8C = ((battleFighterPushApart_StructG *)&D_801BBBF0)->unkDC;
    } else {
        sp8C = ((battleFighterPushApart_StructG *)&D_801BBBF0)->unkEC;
    }
    a1 = (u8 *)arg0->unk5C;
    if (arg0 == ((battleFighterPushApart_StructG *)&D_801BBBF0)->unkDC) {
        a2 = (u8 *)&D_801BC03C;
    } else {
        a2 = (u8 *)&D_801BC3D8;
    }
    if (arg0 != ((battleFighterPushApart_StructG *)&D_801BBBF0)->unkDC) {
        sp80 = (u8 *)&D_801BC03C;
    } else {
        sp80 = (u8 *)&D_801BC3D8;
    }
    s1 = (*arg1)->unk2C;
    if (arg0 == ((battleFighterPushApart_StructG *)&D_801BBBF0)->unkDC) {
        s0 = ((battleFighterPushApart_StructG *)&D_801BBBF0)->unkF0->unk2C;
    } else {
        s0 = ((battleFighterPushApart_StructG *)&D_801BBBF0)->unkE0->unk2C;
    }
    sp6C = *(Vec3f *)(a1 + 0xA4);
    t = a2[0x392];
    if (t == 6) {
        return;
    }
    sp40 = battleBodyRadiusScale(t);
    sp3C = battleBodyRadiusScale(sp80[0x392]);
    if ((f64)sp3C == 0.0) {
        return;
    }
    if (t == 1 || t == 3 || t == 5) {
        flag = 1;
    } else {
        flag = 0;
    }
    battleFighterGetEllipse(arg0, &sp5C);
    if (a2[0x392] == 4 || a2[0x392] == 5) {
        sp5C.d = sp5C.d * 0.5;
    }
    battleFighterGetEllipse(sp8C, &sp4C);
    if (sp80[0x392] == 4 || sp80[0x392] == 5) {
        sp4C.d = sp4C.d * 0.2;
    }
    if (battleEllipsesOverlap((struct battleEllipsesOverlap_Struct *)s1, (struct battleEllipsesOverlap_Struct *)s0,
                      (struct battleEllipsesOverlap_Struct2 *)&sp5C, (struct battleEllipsesOverlap_Struct2 *)&sp4C, sp40, sp3C) == 0) {
        return;
    }
    if (flag && func_8010843C(s0->unk4, s0->unk8, s0->unkC, (s0->unk4 + s1->unk4) - sp6C.x, s0->unk8, (s0->unkC + s1->unkC) - sp6C.z)) {
        s0->unk4 = s0->unk4 + (s1->unk4 - sp6C.x);
        s0->unkC = s0->unkC + (s1->unkC - sp6C.z);
        func_802237B0(sp8C, 1);
    } else {
        s1->unk4 = sp6C.x;
        s1->unkC = sp6C.z;
        func_802237B0(arg0, 1);
    }
    if (battleEllipsesOverlap((struct battleEllipsesOverlap_Struct *)s1, (struct battleEllipsesOverlap_Struct *)s0,
                      (struct battleEllipsesOverlap_Struct2 *)&sp5C, (struct battleEllipsesOverlap_Struct2 *)&sp4C, sp40, sp3C) == 0) {
        return;
    }
    if (flag) {
        sp48 = s1->unk4 + (s0->unk4 - s1->unk4) * 1.1;
        sp44 = s1->unkC + (s0->unkC - s1->unkC) * 1.1;
        if (!colLineTestBattle(s0->unk4, s0->unk8, s0->unkC, sp48, s0->unk8, sp44)) {
            s0->unk4 = sp48;
            s0->unkC = sp44;
            func_802237B0(sp8C, 1);
        }
    } else {
        sp48 = s0->unk4 + (s1->unk4 - s0->unk4) * 1.1;
        sp44 = s0->unkC + (s1->unkC - s0->unkC) * 1.1;
        if (!colLineTestBattle(s1->unk4, s1->unk8, s1->unkC, sp48, s1->unk8, sp44)) {
            s1->unk4 = sp48;
            s1->unkC = sp44;
            func_802237B0(arg0, 1);
        }
    }
}
#undef func_802237B0
#undef func_802237B0_Arg
#undef func_802237B0_Struct
#undef battleBodyRadiusScale
#undef battleFighterGetEllipse
#undef battleEllipsesOverlap
#undef battleEllipsesOverlap_Struct
#undef battleEllipsesOverlap_Struct2

#define D_801BC03C D_801BC03C__func_802242D0
#define D_801BC3D8 D_801BC3D8__func_802242D0
struct battleFighterOpponentTurnClass_Globals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};
extern func_80225664_Struct D_801BC03C;
extern func_80225664_Struct D_801BC3D8;

struct func_802242D0_StructC {
    u8 pad[0x12];
    s16 angle;
};
struct func_802242D0_StructB {
    u8 pad[0x2C];
    struct func_802242D0_StructC *unk2C;
};
struct func_802242D0_StructA {
    u8 pad[0x24];
    struct func_802242D0_StructB *unk24;
};

s32 func_802242D0(struct func_802242D0_StructA *arg0) {
    u8 *var_v1;
    s16 temp_a0;
    s16 var_v0;
    s16 angle;
    s32 temp_a2;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0_2;

    if (arg0 == (void *)D_801BBBF0.unkDC) {
        var_v1 = (u8 *)&D_801BC03C;
    } else {
        var_v1 = (u8 *)&D_801BC3D8;
    }
    angle = arg0->unk24->unk2C->angle;
    if (arg0 == (void *)D_801BBBF0.unkDC) {
        var_v0 = ((struct battleFighterOpponentTurnClass_Globals *)&D_801BBBF0)->unkB98;
    } else {
        var_v0 = ((struct battleFighterOpponentTurnClass_Globals *)&D_801BBBF0)->unkB98 + 0x1000;
    }
    temp_a0 = var_v0 - angle;
    temp_a2 = temp_a0 & 0x1000;
    if (temp_a2 != 0) {
        var_a1 = temp_a0 & 0x1FFF;
        var_v0_2 = var_a1 - 0x2000;
    } else {
        var_a1 = temp_a0 & 0x1FFF;
        var_v0_2 = var_a1;
    }
    var_a0 = var_v0_2 < 0
        ? -(temp_a2 ? var_a1 - 0x2000 : var_a1)
        : (temp_a2 ? var_a1 - 0x2000 : var_a1);
    if (var_a0 < (*(s16 *)(var_v1 + 0x310) / 2)) {
        return 1;
    }
    return 0;
}
#undef D_801BC03C
#undef D_801BC3D8



typedef struct battleFighterTurnClass_StructC {
    u8 pad0[0x12];
    s16 unk12;
} battleFighterTurnClass_StructC;

typedef struct battleFighterTurnClass_StructB {
    u8 pad0[0x2C];
    battleFighterTurnClass_StructC *unk2C;
} battleFighterTurnClass_StructB;

typedef struct battleFighterTurnClass_StructA {
    u8 pad0[0x24];
    battleFighterTurnClass_StructB *unk24;
    u8 pad28[0xE];
    u16 unk36;
} battleFighterTurnClass_StructA;

typedef struct battleFighterTurnClass_StructD {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
} battleFighterTurnClass_StructD;

#define SPD(p, speed) (((speed) > 0.0 ? (speed) : (p)->unk10))
#define RAW(p, speed) ((s16)(s32)(SPD(p, speed) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

s32 battleFighterTurnClass(s32 arg0, s16 arg1) {
    battleFighterTurnClass_StructD *p;
    battleFighterTurnClass_StructA *o;
    battleFighterTurnClass_StructC *m;
    s16 w;
    s16 a;
    u8 r;
    long t;
    f32 speed;

    o = (battleFighterTurnClass_StructA *)arg0;
    if (arg0 == D_801BBCCC) {
        p = (battleFighterTurnClass_StructD *)D_801BC03C;
    } else {
        p = (battleFighterTurnClass_StructD *)D_801BC3D8;
    }
    m = o->unk24->unk2C;
    w = WRAP((s16)(m->unk12 - arg1));
    speed = p->unk14;
    r = 0;
    a = (WRAP(RAW(p, speed)) < 0) ? -WRAP(RAW(p, speed)) : WRAP(RAW(p, speed));
    if (w < -0xE00) {
        r = 3;
    } else if (w < -0x600) {
        r = 2;
    } else if (w < -a / 2) {
        r = 1;
    } else if (w > 0xE00) {
        r = 6;
    } else if (w > 0x600) {
        r = 5;
    } else if (w > a / 2) {
        r = 4;
    }
    if (o->unk36 == 0x11D || o->unk36 == 0xF6 || o->unk36 == 0xF4) {
        t = r;
        if (t >= 4) {
            r = 4;
        } else {
            if (t > 0) {
                r = 1;
            }
        }
    }
    return (s32)r;
}

#define func_80225664_Struct func_80225664_Struct__battleFighterTurnToward
#define SPD(p) ((s14 > 0.0 ? s14 : (p)->unk10))
#define RAW(p) ((s16)(s32)(SPD(p) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
typedef struct func_80225664_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x30 - 0x14];
    s32 unk30;
} func_80225664_Struct;


struct battleFighterTurnToward_Mid {
    u8 pad0[0x12];
    s16 unk12;
};
struct battleFighterTurnToward_Obj {
    u8 pad0[0x24];
    struct {
        u8 pad0[0x2C];
        struct battleFighterTurnToward_Mid *unk2C;
    } *unk24;
};

#define SPD(p, s) (((s) > 0.0) ? (s) : (p)->unk10)
#define RAW(p, s) ((s16)(s32)(SPD(p, s) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

s32 battleFighterTurnToward(s32 arg0, s16 arg1) {
    func_80225664_Struct *p;
    struct battleFighterTurnToward_Mid *m;
    s16 cur;
    s16 d;
    s16 a;
    s16 lim;
    f32 s14;

    if (arg0 == D_801BBCCC) {
        p = &D_801BC03C;
    } else {
        p = &D_801BC3D8;
    }
    m = ((struct battleFighterTurnToward_Obj *)arg0)->unk24->unk2C;
    cur = m->unk12;
    d = cur - arg1;
    a = WRAP(d);
    s14 = *(f32 *)&p->pad14;
    lim = (WRAP(RAW(p, s14)) < 0) ? -WRAP(RAW(p, s14)) : WRAP(RAW(p, s14));
    if (a < -lim) {
        m->unk12 = (s16)(cur + lim) & 0x1FFF;
    } else if (lim < a) {
        m->unk12 = (s16)(cur - lim) & 0x1FFF;
    } else {
        m->unk12 = arg1 & 0x1FFF;
    }
    return (u8)((a / lim < 0) ? -(a / lim) : (a / lim));
}
#undef SPD
#undef RAW
#undef WRAP
#undef func_80225664_Struct

#define battleFighterTurnToward battleFighterTurnToward__func_80224AC4
struct battleFighterOpponentTurnClass_Inner {
    u8 pad0[0x9C];
    u8 unk9C;
};
struct battleFighterOpponentTurnClass_Outer {
    u8 pad0[0x5C];
    struct battleFighterOpponentTurnClass_Inner *unk5C;
};

extern s32 battleFighterTurnToward(s32, s16);

s32 func_80224AC4(s32 arg0, u8 arg1)
{
  s32 var_a0;
  s32 var_v0;
  s16 angle;
  struct battleFighterOpponentTurnClass_Inner *var_v1;
  if (arg0 != D_801BBBF0.unkDC)
  {
    var_v1 = ((struct battleFighterOpponentTurnClass_Outer *) D_801BBBF0.unkDC)->unk5C;
  }
  else
  {
    var_v1 = ((struct battleFighterOpponentTurnClass_Outer *) ((struct battleFighterOpponentTurnClass_Globals *) (&D_801BBBF0))->unkEC)->unk5C;
  }
  var_a0 = (arg0 == D_801BBBF0.unkDC) ? (0) : (0x1000);
  var_v0 = (arg1) ? (0x1000) : (0);
  angle = ((s16) ((var_v0 + (((struct battleFighterOpponentTurnClass_Globals *) (&D_801BBBF0))->unkB98 & 0xFFFFFFFFu)) + var_a0)) & 0x1FFF;
  if (var_v1->unk9C == 2)
  {
    return 0;
  }
  return battleFighterTurnToward(arg0, angle);
}
#undef battleFighterTurnToward

#define battleFighterTurnClass battleFighterTurnClass__battleFighterOpponentTurnClass




s32 battleFighterTurnClass(s32 arg0, s16 arg1);

s32 battleFighterOpponentTurnClass(s32 arg0) {
    struct battleFighterOpponentTurnClass_Inner *var_v1;
    s16 var_v0;
    s16 arg1;

    if (arg0 != ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkDC) {
        var_v1 = ((struct battleFighterOpponentTurnClass_Outer *) ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkDC)->unk5C;
    } else {
        var_v1 = ((struct battleFighterOpponentTurnClass_Outer *) ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkEC)->unk5C;
    }
    if (arg0 == ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkDC) {
        var_v0 = 0;
    } else {
        var_v0 = 0x1000;
    }
    arg1 = (s16) (((s16) (var_v0 + ((struct battleFighterOpponentTurnClass_Globals *) &D_801BBBF0)->unkB98)) & 0x1FFF);
    if (var_v1->unk9C == 2) {
        return 0;
    }
    return battleFighterTurnClass(arg0, arg1);
}
#undef battleFighterTurnClass

#define func_802237B0 func_802237B0__func_80224BEC
#define func_802237B0_Arg func_802237B0_Arg__func_80224BEC
#define func_802237B0_Struct func_802237B0_Struct__func_80224BEC
#define battleFighterOpponentTurnClass battleFighterOpponentTurnClass__func_80224BEC
#define func_802256E4 func_802256E4__func_80224BEC
struct func_80224F5C_In {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_80224F5C_Mid {
    u8 pad0[0x2C];
    struct func_80224F5C_In *unk2C;
};
struct func_80224F5C_Arg1 {
    struct func_80224F5C_Mid *unk0;
};
typedef struct func_80224F5C_V {
    s32 a;
    s32 b;
    s32 c;
} func_80224F5C_V;
extern void func_8013A28C(struct func_80224F5C_Arg1 *, func_80224F5C_V);
struct func_802237B0_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct func_802237B0_Arg {
    u8 pad0[0x5C];
    struct func_802237B0_Struct *unk5C;
};
void func_802237B0(struct func_802237B0_Arg *arg0, u8 arg1);
s32 battleFighterOpponentTurnClass(s32 arg0);
struct func_80224F5C_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
struct func_80224F5C_Bits {
    u8 pad0[0x30];
    u32 : 9;
    u32 f : 2;
    u32 : 21;
};
typedef struct func_80225664_Local {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} func_80225664_Local;
void *func_802256E4(s32 arg0, s32 arg1, s32 arg2);


struct func_80224BEC_StructInner {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct func_80224BEC_StructArg {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    struct func_80224BEC_StructInner *unk5C;
};

/* func_802256E4 returns its 12-byte result by value (hidden pointer in $a0) */
extern func_80225664_Local D_802256E4(s32 obj, s32 mode);

s32 func_80224BEC(struct func_80224F5C_Arg0 *arg0, struct func_80224F5C_Arg1 *arg1) {
    struct func_80224BEC_StructInner *inner;
    struct func_80224F5C_Bits *bits;
    func_80225664_Local local;
    s32 mode;

    inner = ((struct func_80224BEC_StructArg *)arg0)->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        bits = (struct func_80224F5C_Bits *)&D_801BC03C;
    } else {
        bits = (struct func_80224F5C_Bits *)&D_801BC3D8;
    }
    switch (battleFighterOpponentTurnClass((s32)arg0)) {
    case 1:
        mode = bits->f == 3 ? 2 : 3;
        local = D_802256E4((s32)arg0, (u8)mode);
        if (((struct func_80224BEC_StructArg *)arg0)->unk36 == 0x11D) {
            local.unk6 = (u16)local.unk6 ^ 0x10;
        }
        if (((struct func_80224BEC_StructArg *)arg0)->unk36 != 0x11D) {
            local.unk8 = 0.6f;
        }
        break;
    case 4:
        mode = bits->f == 3 ? 3 : 2;
        local = D_802256E4((s32)arg0, (u8)mode);
        if (0x11D != ((struct func_80224BEC_StructArg *)arg0)->unk36) {
            local.unk8 = 0.6f;
        }
        break;
    case 2:
        if (bits->f == 3) {
            mode = 4;
        } else {
            mode = 5;
        }
        local = D_802256E4((s32)arg0, mode & 0xFF);
        break;
    case 5:
        if (bits->f == 3) {
            mode = 5;
        } else {
            mode = 4;
        }
        local = D_802256E4((s32)arg0, mode & 0xFF);
        break;
    case 3:
    case 6:
        local = D_802256E4((s32)arg0, 6);
        break;
    case 0:
    default:
        return 0;
    }
    func_802237B0((struct func_802237B0_Arg *)arg0, 1);
    if (local.unk0 != inner->unk1C) {
        func_8013A28C(arg1, *(func_80224F5C_V *)&local);
        return 1;
    }
    return 0;
}
#undef func_802237B0
#undef func_802237B0_Arg
#undef func_802237B0_Struct
#undef battleFighterOpponentTurnClass
#undef func_802256E4

#define func_8001EAD0 func_8001EAD0__func_80224E00
#define func_8001EB64 func_8001EB64__func_80224E00

typedef struct func_80224E00_Struct {
    u8 pad0[0xB0];
    f32 unkB0;
    u8 padB4[4];
    f32 unkB8;
    f32 unkBC;
    u8 padC0[4];
    f32 unkC4;
    f32 unkC8;
    u8 padCC[4];
    f32 unkD0;
    f32 unkD4;
    u8 padD8[4];
    f32 unkDC;
} func_80224E00_Struct;

typedef struct func_80224E00_Arg {
    u8 pad0[0x5C];
    func_80224E00_Struct *unk5C;
} func_80224E00_Arg;

struct func_80224F5C_Arg0;

extern void func_8001EAD0(s16, s32);
extern f32 func_8001EB64(s16);

extern s32 battleFighterSwapHitWidths();
void func_80224E00(struct func_80224F5C_Arg0 *arg0, s16 arg1) {
    func_80224E00_Struct *p;
    f32 b0, bc, c8, d4, b8, c4, d0, dc;

    p = ((func_80224E00_Arg *)arg0)->unk5C;
    func_8001EAD0(arg1, arg1);
    func_8001EB64(arg1);
    b0 = p->unkB0;
    bc = p->unkBC;
    b8 = p->unkB8;
    c4 = p->unkC4;
    c8 = p->unkC8;
    d4 = p->unkD4;
    d0 = p->unkD0;
    dc = p->unkDC;
    arg1 &= 0x1FFF;
    if (arg1 != 0) {
        if (arg1 == 0x1000) {
            p->unkC8 = -d4;
            p->unkD4 = -c8;
            p->unkD0 = -dc;
            p->unkDC = -d0;
        } else if (arg1 == 0x800) {
            p->unkB0 = b8;
            p->unkBC = c4;
            p->unkB8 = b0;
            p->unkC4 = bc;
            p->unkC8 = d0;
            p->unkD4 = dc;
            p->unkD0 = c8;
            p->unkDC = d4;
            battleFighterSwapHitWidths((struct battleFighterSwapHitWidths_Struct *)arg0);
        } else if (arg1 == 0x1800) {
            p->unkB0 = -c4;
            p->unkBC = -b8;
            p->unkB8 = -bc;
            p->unkC4 = -b0;
            p->unkC8 = -dc;
            p->unkD4 = -d0;
            p->unkD0 = -d4;
            p->unkDC = -c8;
            battleFighterSwapHitWidths((struct battleFighterSwapHitWidths_Struct *)arg0);
        }
    }
}
#undef func_8001EAD0
#undef func_8001EB64

#define func_80010550 func_80010550__func_80224F5C
#define func_8013A28C func_8013A28C__func_80224F5C
#define func_80224BEC func_80224BEC__func_80224F5C
#define func_80224E00 func_80224E00__func_80224F5C
#define func_80224F5C_Arg0 func_80224F5C_Arg0__func_80224F5C
#define func_80224F5C_Arg1 func_80224F5C_Arg1__func_80224F5C
#define func_80224F5C_Bits func_80224F5C_Bits__func_80224F5C
#define func_80224F5C_In func_80224F5C_In__func_80224F5C
#define func_80224F5C_Mid func_80224F5C_Mid__func_80224F5C
#define func_80224F5C_V func_80224F5C_V__func_80224F5C
#define func_802256E4 func_802256E4__func_80224F5C

struct func_80224F5C_Bits {
    u8 pad0[0x30];
    u32 : 9;
    u32 f : 2;
    u32 : 21;
};
struct func_80224F5C_In {
    u8 pad0[0x12];
    s16 unk12;
};
struct func_80224F5C_Mid {
    u8 pad0[0x2C];
    struct func_80224F5C_In *unk2C;
};
struct func_80224F5C_Arg1 {
    struct func_80224F5C_Mid *unk0;
};
struct func_80224F5C_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
};
typedef struct func_80224F5C_V {
    s32 a;
    s32 b;
    s32 c;
} func_80224F5C_V;

extern u16 func_80010550(struct func_80224F5C_Arg1 *, u8 *);
extern void func_8013A28C(struct func_80224F5C_Arg1 *, func_80224F5C_V);
extern s32 func_80224BEC();
extern u16 D_8022560C(u8 *);
extern u16 D_80224AC4(s32, u8);
void *func_802256E4(s32 arg0, s32 arg1, s32 arg2);
extern void func_80224E00(struct func_80224F5C_Arg0 *, s16);

u16 func_80224F5C(struct func_80224F5C_Arg0 *arg0, struct func_80224F5C_Arg1 *arg1) {
    u8 *sp34;
    struct func_80224F5C_Bits *sp30;
    s16 sp2E;
    u16 sp2C;
    u16 sp2A;
    func_80224F5C_V sp1C;

    sp34 = arg0->unk5C;
    if ((s32)arg0 == D_801BBCCC) {
        sp30 = (struct func_80224F5C_Bits *)&D_801BC03C;
    } else {
        sp30 = (struct func_80224F5C_Bits *)&D_801BC3D8;
    }
    sp2E = 0;
    func_80224BEC(arg0, arg1, sp30);
    sp2C = func_80010550(arg1, sp34);
    if ((sp2A = D_8022560C(sp34)) == 6 || (u8)sp2A == 4 || (u8)sp2A == 5) {
        if (sp2C == 0) {
            return 1;
        }
        if ((u8)sp2A == 6) {
            sp2E = 0x1000;
            sp30->f = sp30->f ^ 1;
        } else if ((u8)sp2A == 4) {
            sp2E = (sp30->f == 3) ? 0x800 : 0x1800;
        } else if ((u8)sp2A == 5) {
            sp2E = (sp30->f == 3) ? 0x1800 : 0x800;
        }
        arg1->unk0->unk2C->unk12 = arg1->unk0->unk2C->unk12 + sp2E;
        arg1->unk0->unk2C->unk12 = arg1->unk0->unk2C->unk12 & 0x1FFF;
        func_802256E4((s32)&sp1C, (s32)arg0, 0);
        func_8013A28C(arg1, sp1C);
        func_80224E00(arg0, sp2E);
        func_80010550(arg1, sp34);
        return 0;
    }
    sp2A = D_80224AC4((s32)arg0, 0);
    if (sp2A == 0) {
        func_802256E4((s32)&sp1C, (s32)arg0, 0);
        func_8013A28C(arg1, sp1C);
        func_80010550(arg1, sp34);
    }
    return sp2A;
}
#undef func_80010550
#undef func_8013A28C
#undef func_80224BEC
#undef func_80224E00
#undef func_80224F5C_Arg0
#undef func_80224F5C_Arg1
#undef func_80224F5C_Bits
#undef func_80224F5C_In
#undef func_80224F5C_Mid
#undef func_80224F5C_V
#undef func_802256E4



struct func_8022518C_StructInner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
};
struct func_8022518C_StructArg {
    u8 pad0[0x68];
    struct func_8022518C_StructInner *unk68;
};
struct func_8022518C_StructState {
    u8 pad0[0x328];
    u8 unk328;
    u8 unk329;
    s16 unk32A;
};
#define WRAP2(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

void func_8022518C(struct func_8022518C_StructArg *arg0) {
    struct func_8022518C_StructState *var_v1;
    struct func_8022518C_StructInner *var_v0;
    f32 fa0;
    f32 fa1;
    f64 sum;
    s32 var_a1;
    s32 var_a2;
    s32 var_a0;
    s16 var_v0_2;

    if ((s32)arg0 == D_801BBCCC) {
        var_v1 = (struct func_8022518C_StructState *)&D_801BC03C;
    } else {
        var_v1 = (struct func_8022518C_StructState *)&D_801BC3D8;
    }
    var_v0 = arg0->unk68;
    fa0 = (f32) ((f64) (-var_v0->unk6) / 20.0);
    fa1 = (f32) ((f64) var_v0->unk8 / 20.0);
    switch (var_v1->unk328) {
    case 0:
        sum = (f64) ((fa0 * fa0) + (fa1 * fa1));
        if (10.0 < sum) {
            var_v1->unk329 = 0;
            var_v1->unk32A = func_8001EF38(fa0, fa1);
            var_v1->unk328 = var_v1->unk328 + 1;
        }
        break;
    case 1:
        var_v1->unk329++;
        if (var_v1->unk329 < 5) {
            sum = (f64) ((fa0 * fa0) + (fa1 * fa1));
            if (sum < 5.0) {
                var_v1->unk329 = 0;
                var_v1->unk328 = var_v1->unk328 + 1;
            }
        } else {
            var_v1->unk328 = 0;
        }
        break;
    case 2:
        var_v1->unk329++;
        if (var_v1->unk329 < 5) {
            sum = (f64) ((fa0 * fa0) + (fa1 * fa1));
            if (10.0 < sum) {
                var_v0_2 = func_8001EF38(fa0, fa1);
                var_a2 = WRAP2((s16) (var_v0_2 - var_v1->unk32A));
                if (var_a2 < 0) {
                    var_a1 = WRAP2((s16) (var_v0_2 - var_v1->unk32A));
                    var_a0 = -var_a1;
                } else {
                    var_a1 = WRAP2((s16) (var_v0_2 - var_v1->unk32A));
                    var_a0 = var_a1;
                }
                if (var_a0 < 0x300) {
                    var_v1->unk329 = 0;
                    var_v1->unk32A = var_v0_2;
                    var_v1->unk328 = var_v1->unk328 + 1;
                }
            }
        } else {
            var_v1->unk328 = 0;
        }
        break;
    case 3:
    case 4:
        break;
    default:
        var_v1->unk328 = 0;
        break;
    }
}




s32 battleFighterRumblePort(s32 arg0) {
    if ((arg0 == D_801BBBF0.unkDC) && (D_801BBBF0.unk2C != 0xF)) {
        return 0;
    }
    if ((D_801BBBF0.unk2C == 0xA) || (D_801BBBF0.unk2C == 0xB)) {
        return 1;
    }
    return 0x80;
}


s32 rumbleResetPort(s32);

s32 battleFighterRumbleReset(s32 arg0) {
    s32 temp_v0;
    s32 temp_a0;

    temp_v0 = battleFighterRumblePort(arg0);
    temp_a0 = temp_v0 & 0xFF;
    if (!(temp_v0 & 0x80)) {
        return rumbleResetPort(temp_a0) & 0xFF;
    }
    return 5;
}

#define battleFighterRumblePort battleFighterRumblePort__battleFighterRumbleSet

s32 contPakRumbleInit(u8);
s32 contPakRumbleStart(u8);
s32 contPakRumbleStop(u8);
s32 battleFighterRumblePort(s32 arg0);

u8 battleFighterRumbleSet(s32 arg0, u8 arg1) {
    u8 s0;
    u8 ret;

    s0 = arg0 = battleFighterRumblePort(arg0);
    ret = 0;
    if (!(arg0 & 0x80)) {
        if (arg1 == 1) {
            ret = arg0 = contPakRumbleStart(s0);
        } else {
            ret = arg0 = contPakRumbleStop(s0);
        }
        if (arg0 != 0) {
            ret = arg0 = contPakRumbleInit(s0);
            if (arg0 == 0) {
                if (arg1 == 1) {
                    ret = contPakRumbleStart(s0);
                } else {
                    ret = contPakRumbleStop(s0);
                }
            }
        }
    }
    return ret;
}
#undef battleFighterRumblePort


s32 func_801518D4(s32, u8, u16);                    /* extern */

s32 func_802254F8(s32 arg0, u16 arg1, u8 arg2) {
    s32 temp_v0;

    temp_v0 = battleFighterRumblePort(arg0);
    if (!(temp_v0 & 0x80)) {
        return func_801518D4(temp_v0 & 0xFF, arg2, arg1) & 0xFF;
    }
    return 0;
}

#define battleFighterRumbleSet battleFighterRumbleSet__func_80225540

extern u8 battleFighterRumbleSet(s32, u8);

void func_80225540(s32 a0) {
    battleFighterRumbleSet(a0, 0);
}
#undef battleFighterRumbleSet


extern s32 *D_8023C8D0[];

typedef struct battleFighterMotionId_Arg0 {
    u8 pad0[0x5C];
    u8 *unk5C;
} battleFighterMotionId_Arg0;
s32 battleFighterMotionId(battleFighterMotionId_Arg0 *arg0, u8 arg1) {
    u8 *var_v1;

    var_v1 = arg0->unk5C;
    
    if (arg1 >= 0x26) {
        arg1 = 0;
    }
    return D_8023C8D0[var_v1[0x75]][arg1];
}



s32 func_8022559C(s32 arg0) {
    s32 *row;
    u16 var_v0;
    u8 var_a0;

    for (var_v0 = 0; var_v0 < 0xA; var_v0++) {
        row = (s32 *) D_8023C8D0[var_v0];
        for (var_a0 = 0; var_a0 < 0x26; var_a0++) {
            if (arg0 == row[var_a0]) {
                return var_a0;
            }
        }
    }
    return 0xFF;
}



s32 func_8022560C(u8 *arg0) {
    s32 *row;
    s32 var_a1;
    s32 val;

    row = (s32 *)D_8023C8D0[arg0[0x75]];
    val = *(s32 *)(arg0 + 0x1C);
    var_a1 = 0;
    do {
        if (val == row[var_a1]) {
            return var_a1;
        }
        var_a1 = (var_a1 + 1) & 0xFF;
    } while (var_a1 < 0x26);
    return 0xFF;
}

#define D_801BC03C D_801BC03C__func_80225664
#define D_801BC3D8 D_801BC3D8__func_80225664
#define func_80225664_Local func_80225664_Local__func_80225664


typedef struct func_80225664_Local {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} func_80225664_Local;

extern func_80225664_Struct D_801BC03C;
extern func_80225664_Struct D_801BC3D8;

void *func_80225664(void *arg0, s32 arg1, s32 arg2) {
    func_80225664_Struct *var_v0;
    func_80225664_Local sp;

    if (arg1 == D_801BBCCC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    sp.unk0 = arg2;
    sp.unk4 = 0;
    sp.unk8 = var_v0->unk10;
    sp.unk6 = 0;
    if (((u32) (var_v0->unk30 << 9) >> 0x1E) == 3) {
        sp.unk6 = 0x10;
    }
    *(func_80225664_Local *) arg0 = sp;
    return arg0;
}
#undef D_801BC03C
#undef D_801BC3D8
#undef func_80225664_Local

#define battleFighterMotionId battleFighterMotionId__func_802256E4
#define func_80225664 func_80225664__func_802256E4
s32 battleFighterMotionId(void *arg0, u8 arg1);
void *func_80225664(void *arg0, s32 arg1, s32 arg2);


void *func_802256E4(void *arg0, s32 arg1, u8 arg2)
{
    return func_80225664(arg0, arg1, battleFighterMotionId((void *)arg1, arg2));
}
#undef battleFighterMotionId
#undef func_80225664

extern f32 D_8002FC20(f32);

typedef struct battleProjectOnWallNormal_Struct {
    u8 pad0[0x35C];
    f32 unk35C;
    u8 pad360[4];
    f32 unk364;
} battleProjectOnWallNormal_Struct;

void battleProjectOnWallNormal(f32 *arg0, f32 *arg1) {
    f32 s;
    f32 d;
    f32 a;
    f32 t;

    s = D_8002FC20(((battleProjectOnWallNormal_Struct *)&D_801BBBF0)->unk35C * ((battleProjectOnWallNormal_Struct *)&D_801BBBF0)->unk35C + ((battleProjectOnWallNormal_Struct *)&D_801BBBF0)->unk364 * ((battleProjectOnWallNormal_Struct *)&D_801BBBF0)->unk364);
    d = s;
    if ((f64)s <= 0.0) {
        d = 1.0f;
    }
    t = *arg0 * ((battleProjectOnWallNormal_Struct *)&D_801BBBF0)->unk35C + *arg1 * ((battleProjectOnWallNormal_Struct *)&D_801BBBF0)->unk364;
    if (t < 0.0f) {
        a = -t;
    } else {
        a = t;
    }
    a = a / d;
    *arg0 = (a * 1.0f * ((battleProjectOnWallNormal_Struct *)&D_801BBBF0)->unk35C) / d;
    *arg1 = (a * 1.0f * ((battleProjectOnWallNormal_Struct *)&D_801BBBF0)->unk364) / d;
}

#define battleProjectOnWallNormal battleProjectOnWallNormal__battleWallCheckWidthX
void battleProjectOnWallNormal(f32 *arg0, f32 *arg1);


struct battleWallCheckWidthX_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
};

#define arg0 ((struct battleWallCheckWidthX_Struct *) arg0_)
s32 battleWallCheckWidthX(s32 arg0_, s16 arg1, s16 arg2) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 t;

    sp4C = (f32) ((f64) arg0->unk8 + 10.0);
    sp48 = D_8001EAD0(arg0->unk12);
    sp44 = D_8001EB64(arg0->unk12);
    if (colLineTestBattle(arg0->unk4 + sp44 * (f32) arg1, sp4C, arg0->unkC - sp48 * (f32) arg1, arg0->unk4 + sp44 * (f32) arg2, sp4C, arg0->unkC - sp48 * (f32) arg2)) {
        t = (f32) (s16) (arg1 - arg2);
        sp40 = t * sp44;
        sp3C = -sp48 * t;
        battleProjectOnWallNormal(&sp40, &sp3C);
        arg0->unk4 = arg0->unk4 + sp40;
        arg0->unkC = arg0->unkC + sp3C;
        return 1;
    }
    return 0;
}
#undef battleProjectOnWallNormal

#define battleProjectOnWallNormal battleProjectOnWallNormal__battleWallCheckWidthZ


void battleProjectOnWallNormal(f32 *, f32 *);
typedef struct battleWallCheckWidthZ_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
} battleWallCheckWidthZ_Struct;

#undef arg0
s32 battleWallCheckWidthZ(battleWallCheckWidthZ_Struct *arg0, s16 arg1, s16 arg2) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 d;

    sp4C = (f32) ((f64) arg0->unk8 + 10.0);
    sp48 = func_8001EAD0(arg0->unk12);
    sp44 = func_8001EB64(arg0->unk12);
    if (colLineTestBattle(arg0->unk4 + sp48 * (f32) arg1, sp4C, arg0->unkC + sp44 * (f32) arg1, arg0->unk4 + sp48 * (f32) arg2, sp4C, arg0->unkC + sp44 * (f32) arg2) != 0) {
        d = (s16) (arg1 - arg2);
        sp40 = d * sp48;
        sp3C = d * sp44;
        battleProjectOnWallNormal(&sp40, &sp3C);
        arg0->unk4 = arg0->unk4 + sp40;
        arg0->unkC = arg0->unkC + sp3C;
        return 1;
    }
    return 0;
}
#undef battleProjectOnWallNormal


struct battleFighterMaxBaseWidth_Struct {
    u8 pad0[0x68];
    f32 unk68;
    f32 unk6C;
    u8 pad70[4];
    u8 unk74;
};
struct battleFighterMaxBaseWidth_Arg {
    u8 pad0[0x5C];
    struct battleFighterMaxBaseWidth_Struct *unk5C;
};

u8 battleFighterMaxBaseWidth(struct battleFighterMaxBaseWidth_Arg *arg0) {
    struct battleFighterMaxBaseWidth_Struct *s = arg0->unk5C;
    if (s->unk74 == 0) {
        return 3;
    }
    if (s->unk68 < s->unk6C) {
        return (u32)(s->unk6C + 0.9);
    }
    return (u32)(s->unk68 + 0.9);
}


typedef struct battleFighterBaseWidth_StructInner {
    u8 pad0[0x68];
    f32 unk68;
    u8 pad6C[0x74 - 0x6C];
    u8 unk74;
} battleFighterBaseWidth_StructInner;

typedef struct battleFighterBaseWidth_Struct {
    u8 pad0[0x5C];
    battleFighterBaseWidth_StructInner *unk5C;
} battleFighterBaseWidth_Struct;

s32 battleFighterBaseWidth(battleFighterBaseWidth_Struct *arg0) {
    battleFighterBaseWidth_StructInner *temp_v1;

    temp_v1 = arg0->unk5C;
    if (temp_v1->unk74 == 0) {
        return 3;
    }
    return (u32) ((f64) temp_v1->unk68 + 0.9) & 0xFF;
}

struct battleFighterStretchHitZ_B { u8 pad[0x2C]; s32 unk2C; };
struct battleFighterStretchHitZ_A { u8 pad[0x24]; struct battleFighterStretchHitZ_B *unk24; u8 pad2[0x4C-0x28]; u8 unk4C; u8 pad3; u8 unk4E; };


struct battleFighterLerpHitWidth_Inner {
    u8 pad0[0x50];
    f32 unk50;
    u8 pad54[0x60 - 0x54];
    f32 unk60;
};
struct battleFighterLerpHitWidth_Struct {
    u8 pad0[0x5C];
    struct battleFighterLerpHitWidth_Inner *unk5C;
};

extern u8 D_80225A68(void *, u8);

u8 battleFighterLerpHitWidth(struct battleFighterStretchHitZ_A *arg0, f32 arg1) {
    struct battleFighterLerpHitWidth_Inner *p;
    f32 a;
    u8 ret;
    u8 v;
    s32 r;

    p = ((struct battleFighterLerpHitWidth_Struct *)arg0)->unk5C;
    a = p->unk60;
    if (p->unk50 - a < a) {
        v = (u32)((f64)a + 0.9);
    } else {
        v = (u32)((f64)(p->unk50 - a) + 0.9);
    }
    r = D_80225A68(arg0, v) & 0xFF;
    if (arg1 <= 0.0) {
        arg1 = 0.0f;
    } else if (arg1 >= 1.0) {
        arg1 = 1.0f;
    }
    ret = (u32)((f32)(v - r) * arg1 + (f32)(u32)r);
    return ret;
}

#define battleWallCheckWidthZ battleWallCheckWidthZ__battleFighterStretchHitZ
#define battleFighterLerpHitWidth battleFighterLerpHitWidth__battleFighterStretchHitZ
#define battleFighterStretchHitZ_A battleFighterStretchHitZ_A__battleFighterStretchHitZ
#define battleFighterStretchHitZ_B battleFighterStretchHitZ_B__battleFighterStretchHitZ
struct battleFighterStretchHitZ_B { u8 pad[0x2C]; s32 unk2C; };
struct battleFighterStretchHitZ_A { u8 pad[0x24]; struct battleFighterStretchHitZ_B *unk24; u8 pad2[0x4C-0x28]; u8 unk4C; u8 pad3; u8 unk4E; };
extern s32 battleWallCheckWidthZ(s32, s16, s16);
extern u8 battleFighterLerpHitWidth(struct battleFighterStretchHitZ_A *, f32);

s32 battleFighterStretchHitZ(struct battleFighterStretchHitZ_A *arg0, f32 arg1) {
    s32 sp2C;
    u8 sp2B;

    sp2C = arg0->unk24->unk2C;
    sp2B = arg0->unk4E;
    arg0->unk4E = battleFighterLerpHitWidth(arg0, arg1);
    arg0->unk4C = battleFighterBaseWidth((void *)arg0);
    if (battleWallCheckWidthZ(sp2C, sp2B, arg0->unk4E) != 0) {
        return 2;
    }
    if (battleWallCheckWidthZ(sp2C, -sp2B, (s16)-arg0->unk4E) != 0) {
        return 1;
    }
    return 0;
}
#undef battleWallCheckWidthZ
#undef battleFighterLerpHitWidth
#undef battleFighterStretchHitZ_A
#undef battleFighterStretchHitZ_B


s32 battleFighterStretchHitX(struct battleFighterStretchHitZ_A *arg0, f32 arg1) {
    s32 sp2C;
    u8 sp2B;

    sp2C = arg0->unk24->unk2C;
    sp2B = arg0->unk4C;
    arg0->unk4C = battleFighterLerpHitWidth(arg0, arg1);
    arg0->unk4E = battleFighterBaseWidth((battleFighterBaseWidth_Struct *)arg0);
    if (battleWallCheckWidthX(sp2C, (s16)sp2B, arg0->unk4C) != 0) {
        return 1;
    }
    if (battleWallCheckWidthX(sp2C, (s16)-sp2B, (s16)-arg0->unk4C) != 0) {
        return 2;
    }
    return 0;
}

#define battleWallCheckWidthX battleWallCheckWidthX__battleFighterSwapHitWidths
#define battleWallCheckWidthZ battleWallCheckWidthZ__battleFighterSwapHitWidths

extern s32 battleWallCheckWidthX(s32, s16, s16);
extern s32 battleWallCheckWidthZ(s32, s16, s16);

struct battleFighterSwapHitWidths_StructInner {
    u8 pad[0x2C];
    s32 unk2C;
};
struct battleFighterSwapHitWidths_Struct {
    u8 pad[0x24];
    struct battleFighterSwapHitWidths_StructInner *unk24;
    u8 pad28[0x4C - 0x28];
    u8 unk4C;
    u8 pad4D;
    u8 unk4E;
};

s32 battleFighterSwapHitWidths(struct battleFighterSwapHitWidths_Struct *arg0) {
    s32 inner;
    u8 first;
    u8 second;

    first = arg0->unk4C;
    second = arg0->unk4E;
    inner = arg0->unk24->unk2C;
    arg0->unk4E = first;
    arg0->unk4C = second;
    if (battleWallCheckWidthX(inner, (s16) first, arg0->unk4C)) {
        return 1;
    }
    if (battleWallCheckWidthX(inner, (s16) -first, (s16) -arg0->unk4C)) {
        return 2;
    }
    if (battleWallCheckWidthZ(inner, (s16) second, arg0->unk4E)) {
        return 1;
    }
    if (battleWallCheckWidthZ(inner, (s16) -second, (s16) -arg0->unk4E)) {
        return 2;
    }
    return 0;
}
#undef battleWallCheckWidthX
#undef battleWallCheckWidthZ

#define func_80223B2C func_80223B2C__battleFighterFitHitWidths
struct battleFighterFitHitWidths_V {
    s32 a, b, c;
};
struct battleFighterFitHitWidths_In {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0xB0 - 0xE];
    struct battleFighterFitHitWidths_V unkB0;
    struct battleFighterFitHitWidths_V unkBC;
};
struct battleFighterFitHitWidths_Arg {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x4C - 0x28];
    u8 unk4C;
    u8 pad4D;
    u8 unk4E;
    u8 pad4F[0x5C - 0x4F];
    struct battleFighterFitHitWidths_In *unk5C;
    u8 pad60[3];
    u8 unk63;
};
struct battleFighterFitHitWidths_Out {
    u8 pad0[8];
    f32 unk8;
    f32 unkC;
};
struct battleFighterFitHitWidths_G {
    u8 pad0[0x2C];
    s32 unk2C;
};
extern s32 func_80126944();
extern void func_80223B2C(struct battleFighterFitHitWidths_Arg *, struct battleFighterFitHitWidths_Out *, struct battleFighterFitHitWidths_V, struct battleFighterFitHitWidths_V);

s32 battleFighterFitHitWidths(struct battleFighterFitHitWidths_Arg *arg0, struct battleFighterFitHitWidths_G **arg1) {
    struct battleFighterFitHitWidths_In *in;
    s32 a0;
    struct battleFighterFitHitWidths_Out sp;
    u8 old;
    u8 s1;

    in = arg0->unk5C;
    s1 = 0;
    if (func_80126944() != 1) return 0;
    if (in == NULL) return 0;
    if (arg0->unk63 == 0) return 0;
    if (arg0->unk24 == 0) return 0;
    if (*arg1 == NULL) return 0;
    if (((s32 *)arg1)[in->unkC - 1] == 0) return 0;
    func_80223B2C(arg0, &sp, in->unkB0, in->unkBC);
    old = arg0->unk4C;
    a0 = (*arg1)->unk2C;
    arg0->unk4C = (u32)((f64)sp.unk8 + 0.9);
    if (battleWallCheckWidthX(a0, old, arg0->unk4C)) s1 = 2;
    if (battleWallCheckWidthX(a0, -old, -arg0->unk4C)) s1 |= 1;
    old = arg0->unk4E;
    arg0->unk4E = (u32)((f64)sp.unkC + 0.9);
    if (battleWallCheckWidthZ(a0, old, arg0->unk4E)) s1 |= 8;
    if (battleWallCheckWidthZ(a0, -old, -arg0->unk4E)) s1 |= 4;
    return s1;
}
#undef func_80223B2C

#define D_801BBBF0 D_801BBBF0__func_802264D0
#define battleFighterOpponentTurnClass_Globals battleFighterOpponentTurnClass_Globals__func_802264D0
#define battleFighterRumblePort_Struct battleFighterRumblePort_Struct__func_802264D0
struct battleFighterRumblePort_Struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad1[0xDC - 0x2E];
    s32 unkDC;
};
extern struct battleFighterRumblePort_Struct D_801BBBF0;
struct battleFighterOpponentTurnClass_Globals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0xB98 - 0xF0];
    s16 unkB98;
};


struct func_802264D0_StructActor {
    u8 pad[0x36];
    u16 kind;
};
union func_802264D0_StructTable { u16 values[2][2]; u32 alignment[2]; };
union func_802264D0_StructOther { u16 value; u32 alignment; };
extern union func_802264D0_StructTable D_8023C90C;
extern void func_801DFCAC(s32, u8 *, u8 *);
extern void sndPlay(u16);

void func_802264D0(s32 arg0, u16 arg1)
{
    u16 firstKind;
    union func_802264D0_StructOther other;
    union func_802264D0_StructTable table;
    u8 x;
    u8 y;

    other.value = ((struct func_802264D0_StructActor *)
        (arg0 != D_801BBBF0.unkDC ? D_801BBBF0.unkDC :
         ((struct battleFighterOpponentTurnClass_Globals *)&D_801BBBF0)->unkEC))->kind;
    firstKind = ((struct func_802264D0_StructActor *)arg0)->kind;
    table = D_8023C90C;
    if ((firstKind == 0x29 || firstKind == 0x2D || firstKind == 0x2C || firstKind == 0x2B ||
         firstKind == 0x2E || firstKind == 0x31 || firstKind == 0x32 || firstKind == 0x57 ||
         firstKind == 0x58 || firstKind == 0x59) && arg1 == 0x281) {
        func_801DFCAC(arg0, &x, &y);
        arg1 = table.values[y][x];
    }
    if (0xF6 == firstKind || 0xF4 == firstKind || 0xF5 == firstKind) {
        switch (arg1) {
        case 0x281:
            sndPlay(0x22D);
        case 0x3B3:
        case 0x3B4:
        case 0x3B5:
        case 0x3B6:
        case 0x3B7:
        case 0x3B8:
        case 0x3B9:
        case 0x3BA:
            arg1 = 0x229;
            break;
        case 0x3BD:
            arg1 = 0x230;
            break;
        case 0x27B:
            arg1 = 0x22B;
            break;
        }
    } else if (other.value == 0xF6 || other.value == 0xF4 || other.value == 0xF5) {
        switch (arg1) {
        case 0x27B:
        case 0x3B3:
        case 0x3B7:
            arg1 = 0x22B;
            break;
        case 0x3B4:
        case 0x3B8:
            arg1 = 0x22C;
            break;
        case 0x3B5:
        case 0x3B9:
            arg1 = 0x22D;
            break;
        case 0x3BB:
            arg1 = 0x22A;
            break;
        case 0x3BC:
            arg1 = 0x22F;
            break;
        case 0x3BD:
            arg1 = 0x230;
            break;
        }
    }
    sndPlay(arg1);
}
#undef D_801BBBF0
#undef battleFighterOpponentTurnClass_Globals
#undef battleFighterRumblePort_Struct

#define func_802264D0 func_802264D0__func_802266CC

extern void func_802264D0(s32 a0, u16 a1);

void func_802266CC(s32 arg0, u16 arg1) {
    s32 var_a0;

    if (arg0 != D_801BBBF0.unkDC) {
        var_a0 = D_801BBBF0.unkDC;
    } else {
        var_a0 = ((struct battleFighterOpponentTurnClass_Globals *)&D_801BBBF0)->unkEC;
    }
    func_802264D0(var_a0, arg1);
}
#undef func_802264D0



typedef struct func_80226710_StructC {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
} func_80226710_StructC;

typedef struct func_80226710_StructB {
    u8 pad0[0x2C];
    func_80226710_StructC *unk2C;
} func_80226710_StructB;

typedef struct func_80226710_StructA {
    u8 pad0[0x24];
    func_80226710_StructB *unk24;
} func_80226710_StructA;

extern void func_801DC9C4(Vec3f v, u16 w, f32 f);

void func_80226710(func_80226710_StructA *arg0, u16 arg1, f32 arg2) {
    func_80226710_StructC *temp_v0;
    Vec3f sp20;

    temp_v0 = arg0->unk24->unk2C;
    sp20.x = temp_v0->x;
    sp20.y = temp_v0->y;
    sp20.z = temp_v0->z;
    func_801DC9C4(sp20, arg1, arg2);
}


typedef struct battleCreatureSoundCreate_StructInner {
    u8 pad0[0x6C];
    u16 unk6C;
    u8 pad6E[0x70 - 0x6E];
    void *unk70;
} battleCreatureSoundCreate_StructInner;

typedef struct battleCreatureSoundCreate_StructTail {
    u8 pad0[0x74];
    u8 unk74;
} battleCreatureSoundCreate_StructTail;

typedef struct battleCreatureSoundCreate_StructOuter {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x5C - 0x38];
    battleCreatureSoundCreate_StructTail *unk5C;
} battleCreatureSoundCreate_StructOuter;

extern u16 D_801BBC1C;
extern u8 D_8023C8F8[];

void battleCreatureSoundCreate(battleCreatureSoundCreate_StructOuter *arg0) {
    battleCreatureSoundCreate_StructInner *temp_v0;
    battleCreatureSoundCreate_StructTail *temp_v1;

    temp_v1 = arg0->unk5C;
    if ((D_801BBC1C != 0xA) && (temp_v1->unk74 == 3) && (arg0->unk36 == 0x11B)) {
        temp_v0 = gobjCreateChild(arg0, D_8023C8F8);
        if (temp_v0 != NULL) {
            temp_v0->unk6C = 0;
            temp_v0->unk70 = arg0;
        }
    }
}

#define func_80226710 func_80226710__battleCreatureSoundTimer
#define func_80226710_StructA func_80226710_StructA__battleCreatureSoundTimer
#define func_80226710_StructB func_80226710_StructB__battleCreatureSoundTimer
#define func_80226710_StructC func_80226710_StructC__battleCreatureSoundTimer
#define battleCreatureSoundEnd battleCreatureSoundEnd__battleCreatureSoundTimer
typedef struct func_80226710_StructC {
    u8 pad0[0x4];
    f32 x;
    f32 y;
    f32 z;
} func_80226710_StructC;
typedef struct func_80226710_StructB {
    u8 pad0[0x2C];
    func_80226710_StructC *unk2C;
} func_80226710_StructB;
typedef struct func_80226710_StructA {
    u8 pad0[0x24];
    func_80226710_StructB *unk24;
} func_80226710_StructA;
void func_80226710(func_80226710_StructA *arg0, u16 arg1, f32 arg2);


typedef struct battleCreatureSoundTimer_State {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 unk30_0:1;
    u32 unk30_1:2;
    u32 unk30_3:8;
    u32 unk30_11:2;
    u32 unk30_13:19;
    u8 pad34[0x2D9 - 0x34];
    u8 unk2D9;
} battleCreatureSoundTimer_State;
void battleCreatureSoundEnd(s32 arg0, s32 arg1);

void battleCreatureSoundTimer(u8 *arg0, s32 arg1) {
    u16 *p;
    battleCreatureSoundTimer_State *s0;
    battleCreatureSoundTimer_State *s1;

    p = (u16 *)(arg0 + 0x6C);
    s0 = (battleCreatureSoundTimer_State *)D_801BC3D8;
    s1 = (battleCreatureSoundTimer_State *)D_801BC03C;

    if (((D_801BCC21 >= 10) && (D_801BCC21 != 0xF)) || (s0->unk2 <= 0) || (s0->unk30_1 != 0) || (s1->unk2 <= 0) || (s1->unk30_1 != 0)) {
        gobjSetMidProc(arg0, battleCreatureSoundEnd);
    }
    if (D_801BCC21 == 7) {
        if (s1->unk2D9 != 0xB && s1->unk2D9 != 0xD && s1->unk2D9 != 0xE && s1->unk2D9 != 0x12 && s1->unk2D9 != 0x11 && s1->unk2D9 != 0x14) {
            *p = 0;
        }
    }
    if (D_801BCC21 == 5) {
        if (s0->unk30_11 == 0) {
            *p = *p + 1;
            if (*p >= 0x12D) {
                func_80226710(*(void **)(arg0 + 0xC), 0x507, 1.0f);
                *p = 0;
            }
        }
    }
}
#undef func_80226710
#undef func_80226710_StructA
#undef func_80226710_StructB
#undef func_80226710_StructC
#undef battleCreatureSoundEnd


extern void gobjDestroy();

void battleCreatureSoundEnd(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}


void func_8022695C(s32 arg0) {

}


void func_80226964(s32 arg0) {

}


void func_8022696C(void) {
}

