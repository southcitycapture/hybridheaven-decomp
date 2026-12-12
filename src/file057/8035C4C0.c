#define battleGrappleAlign battleGrappleAlign__merge_frozen
#include "common.h"

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct battleShotWaitEnd_Struct {
    u8 pad0[0x4C];
    u16 unk4C;
    u16 unk4E;
} battleShotWaitEnd_Struct;

extern s32 D_801BBCCC;
extern s32 gBattleFxObj;
extern void *gBattleShotHitFxObj;
extern void humanoidSetHandModels();
extern void gobjSetMidProc();
extern void battleFighterEndAction();

void battleShotWaitEnd(s32 arg0, s32 arg1) {
    u8 *v0;
    u8 *a3;
    battleShotWaitEnd_Struct *p;

    if (arg0 == D_801BBCCC) {
        v0 = D_801BC03C;
    } else {
        v0 = D_801BC3D8;
    }
    if (arg0 != D_801BBCCC) {
        a3 = D_801BC03C;
    } else {
        a3 = D_801BC3D8;
    }
    v0[0x392] = 0;
    if (gBattleFxObj != NULL) {
        return;
    }
    p = (battleShotWaitEnd_Struct *)gBattleShotHitFxObj;
    if (p != NULL) {
        if (p->unk4C >= p->unk4E) {
            p->unk4C |= 0x8000;
        }
        return;
    }
    v0[0x2FA] = 0;
    v0[0x31] &= 0xFFF8;
    v0[0x30] &= 0xFF7F;
    v0[0x30] &= 0xFE;
    v0[0x31] &= 0x7F;
    humanoidSetHandModels((void *)arg0, arg1, 0, a3);
    v0[0x394] = 1;
    if (v0[0x2DA] != 0 || (a3[0x2D8] != 0 && a3[0x2D8] != 1 && a3[0x2D8] != 9 && a3[0x2D8] != 0xA && a3[0x2D8] != 0xF && a3[0x2D8] != 0xD)) {
        a3[0x31] &= 0xFFF8;
        a3[0x30] &= 0xFF7F;
        a3[0x30] &= 0xFE;
        a3[0x31] &= 0x7F;
    }
    p = (battleShotWaitEnd_Struct *)gBattleShotHitFxObj;
    if (p != NULL) {
        p->unk4C |= 0x8000;
    }
    gobjSetMidProc((void *)arg0, battleFighterEndAction);
}

#define gGameWork gGameWork__battleShotHitTarget
#define D_801BCC25 D_801BCC25__battleShotHitTarget
#define mathAtan2Tbl13 mathAtan2Tbl13__battleShotHitTarget
#define battleShotHitReact battleShotHitReact__battleShotHitTarget
#define battleSetKnockback battleSetKnockback__battleShotHitTarget
extern u8 gGameWork[];
void battleShotHitReact(s32 arg0, s32 arg1);


typedef struct battleShotHitTarget_Copy {
    s32 w0;
    s32 w4;
    s32 w8;
} battleShotHitTarget_Copy;
typedef struct battleShotHitTarget_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleShotHitTarget_Leaf;
typedef struct battleShotHitTarget_Mid {
    u8 pad0[0x2C];
    battleShotHitTarget_Leaf *unk2C;
} battleShotHitTarget_Mid;
typedef struct battleShotHitTarget_Obj {
    u8 pad0[0x24];
    battleShotHitTarget_Mid *unk24;
} battleShotHitTarget_Obj;
typedef struct battleShotHitTarget_Globals {
    u8 pad0[0xDC];
    battleShotHitTarget_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleShotHitTarget_Obj *unkEC;
    u8 padF0[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleShotHitTarget_Globals;
typedef struct battleShotHitTarget_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x80 - 0x78];
    f32 unk80;
    f32 unk84;
    f32 unk88;
} battleShotHitTarget_Arg;
typedef struct battleShotHitTarget_A1 {
    u8 pad0[0x320];
    u8 unk320;
    u8 pad321[0x365 - 0x321];
    u8 unk365;
    u8 pad366[0x368 - 0x366];
    f32 unk368;
    u8 pad36C[0x370 - 0x36C];
    f32 unk370;
} battleShotHitTarget_A1;
typedef struct battleShotHitTarget_V1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x392 - 0x2DA];
    u8 unk392;
} battleShotHitTarget_V1;
#define G8 ((battleShotHitTarget_Globals *)gGameWork)
extern s16 mathAtan2Tbl13(f32, f32);
extern void battleSetKnockback(void *, void *, battleShotHitTarget_Copy, s32);
extern u8 D_801BCC25[];
#define battleShotHitTarget battleShotHitTarget__decl134
void battleShotHitTarget(battleShotHitTarget_Arg *arg0);

#undef battleShotHitTarget
#undef gGameWork
#undef D_801BCC25
#undef G8
#undef mathAtan2Tbl13
#undef battleShotHitReact
#undef battleSetKnockback
#define gGameWork gGameWork__battleShotHitTarget_8f303038
#define D_801BCC25 D_801BCC25__battleShotHitTarget_8f303038
#define mathAtan2Tbl13 mathAtan2Tbl13__battleShotHitTarget_8f303038
#define battleShotHitTarget_A1 battleShotHitTarget_A1__battleShotHitTarget_8f303038
#define battleShotHitTarget_Arg battleShotHitTarget_Arg__battleShotHitTarget_8f303038
#define battleShotHitTarget_Copy battleShotHitTarget_Copy__battleShotHitTarget_8f303038
#define battleShotHitTarget_Globals battleShotHitTarget_Globals__battleShotHitTarget_8f303038
#define battleShotHitTarget_Leaf battleShotHitTarget_Leaf__battleShotHitTarget_8f303038
#define battleShotHitTarget_Mid battleShotHitTarget_Mid__battleShotHitTarget_8f303038
#define battleShotHitTarget_Obj battleShotHitTarget_Obj__battleShotHitTarget_8f303038
#define battleShotHitTarget_V1 battleShotHitTarget_V1__battleShotHitTarget_8f303038
#define battleShotHitReact battleShotHitReact__battleShotHitTarget_8f303038
#define battleSetKnockback battleSetKnockback__battleShotHitTarget_8f303038

extern u8 gGameWork[];
void battleShotHitReact(s32 arg0, s32 arg1);


typedef struct battleShotHitTarget_Copy {
    s32 w0;
    s32 w4;
    s32 w8;
} battleShotHitTarget_Copy;
typedef struct battleShotHitTarget_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleShotHitTarget_Leaf;
typedef struct battleShotHitTarget_Mid {
    u8 pad0[0x2C];
    battleShotHitTarget_Leaf *unk2C;
} battleShotHitTarget_Mid;
typedef struct battleShotHitTarget_Obj {
    u8 pad0[0x24];
    battleShotHitTarget_Mid *unk24;
} battleShotHitTarget_Obj;
typedef struct battleShotHitTarget_Globals {
    u8 pad0[0xDC];
    battleShotHitTarget_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleShotHitTarget_Obj *unkEC;
    u8 padF0[0x1038 - 0xF0];
    f32 unk1038;
    f32 unk103C;
    f32 unk1040;
} battleShotHitTarget_Globals;
typedef struct battleShotHitTarget_Arg {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x6C - 0x10];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
    u8 pad78[0x80 - 0x78];
    f32 unk80;
    f32 unk84;
    f32 unk88;
} battleShotHitTarget_Arg;
typedef struct battleShotHitTarget_A1 {
    u8 pad0[0x320];
    u8 unk320;
    u8 pad321[0x365 - 0x321];
    u8 unk365;
    u8 pad366[0x368 - 0x366];
    f32 unk368;
    u8 pad36C[0x370 - 0x36C];
    f32 unk370;
} battleShotHitTarget_A1;
typedef struct battleShotHitTarget_V1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA[0x392 - 0x2DA];
    u8 unk392;
} battleShotHitTarget_V1;
#define G8 ((battleShotHitTarget_Globals *)gGameWork)
extern s32 mathAtan2Tbl13(f32, f32, void *);
extern void battleSetKnockback(void *, void *, battleShotHitTarget_Copy, s32);
extern u8 D_801BCC25[];
void battleShotHitTarget(battleShotHitTarget_Arg *arg0);

void battleShotHitTarget(battleShotHitTarget_Arg *arg0) {
    battleShotHitTarget_Obj *s0;
    battleShotHitTarget_V1 *v1;
    battleShotHitTarget_A1 *a1;
    s16 ang[10];
    battleShotHitTarget_Obj *dc;

    a1 = (battleShotHitTarget_A1 *)arg0->unkC;
    dc = G8->unkDC;
    if ((s32)dc != (s32)a1) {
        s0 = dc;
    } else {
        s0 = G8->unkEC;
    }
    v1 = ((s32)dc == (s32)a1) ? (battleShotHitTarget_V1 *)D_801BC03C : (battleShotHitTarget_V1 *)D_801BC3D8;
    a1 = ((s32)dc != (s32)a1) ? (battleShotHitTarget_A1 *)D_801BC03C : (battleShotHitTarget_A1 *)D_801BC3D8;
    v1->unk392 = 0;
    ang[1] = s0->unk24->unk2C->unk12;
    G8->unk1038 = arg0->unk80 - arg0->unk6C;
    G8->unk103C = arg0->unk84 - arg0->unk70;
    G8->unk1040 = arg0->unk88 - arg0->unk74;
    a1->unk320 = ((s16)((ang[1] -mathAtan2Tbl13(G8->unk1038, G8->unk1040, gGameWork)) + 0x400) & 0x1FFF) / 2048;
    if (v1->unk2D8 == 0xC || (v1->unk2D8 == 0x13 && v1->unk2D9 < 5)) {
        battleSetKnockback(s0, a1, *(battleShotHitTarget_Copy *)(D_801BCC25 + 3), 10);
        a1->unk368 = a1->unk368 * 3.0f;
        a1->unk370 = a1->unk370 * 3.0f;
    } else {
        a1->unk365 = 0;
        a1->unk370 = 0.0f;
        a1->unk368 = 0.0f;
    }
    gobjSetMidProc(s0, battleShotHitReact);
}
#undef G8
#undef gGameWork
#undef D_801BCC25
#undef mathAtan2Tbl13
#undef battleShotHitTarget_A1
#undef battleShotHitTarget_Arg
#undef battleShotHitTarget_Copy
#undef battleShotHitTarget_Globals
#undef battleShotHitTarget_Leaf
#undef battleShotHitTarget_Mid
#undef battleShotHitTarget_Obj
#undef battleShotHitTarget_V1
#undef battleShotHitReact
#undef battleSetKnockback
#define gGameWork gGameWork__battleShotHitTarget
#define D_801BCC25 D_801BCC25__battleShotHitTarget
#define G8 ((battleShotHitTarget_Globals *)gGameWork)
#define mathAtan2Tbl13 mathAtan2Tbl13__battleShotHitTarget
#define battleShotHitReact battleShotHitReact__battleShotHitTarget
#define battleSetKnockback battleSetKnockback__battleShotHitTarget
#undef G8
#undef gGameWork
#undef D_801BCC25
#undef mathAtan2Tbl13
#undef battleShotHitReact
#undef battleSetKnockback

extern u8 gGameWork[];

typedef struct battleShotHitReact_Globals {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
} battleShotHitReact_Globals;

typedef struct battleShotHitReact_Obj {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u32 unk30;
    u8 pad2[0x2F8 - 0x34];
    u8 unk2F8;
    u8 pad3[0x320 - 0x2F9];
    u8 unk320;
    u8 pad4[0x32D - 0x321];
    u8 unk32D;
    u8 pad5[0x392 - 0x32E];
    u8 unk392;
} battleShotHitReact_Obj;

typedef struct battleShotHitReact_Entry {
    u8 pad0[0x36];
    u16 unk36;
} battleShotHitReact_Entry;

extern void battleDamageMotionSet(s32, s32, u8, s32);

extern s32 battleShotElement(void *);
void battleShotHitReact(s32 arg0, s32 arg1) {
    battleShotHitReact_Entry *var_a1;
    battleShotHitReact_Obj *var_v1;

    if (arg0 != ((battleShotHitReact_Globals *) gGameWork)->unkDC) {
        var_a1 = (battleShotHitReact_Entry *) ((battleShotHitReact_Globals *) gGameWork)->unkDC;
    } else {
        var_a1 = (battleShotHitReact_Entry *) ((battleShotHitReact_Globals *) gGameWork)->unkEC;
    }
    if (arg0 == ((battleShotHitReact_Globals *) gGameWork)->unkDC) {
        var_v1 = (battleShotHitReact_Obj *) D_801BC03C;
    } else {
        var_v1 = (battleShotHitReact_Obj *) D_801BC3D8;
    }
    {
        battleShotHitReact_Obj *var_a0;

        if (arg0 != ((battleShotHitReact_Globals *) gGameWork)->unkDC) {
            var_a0 = (battleShotHitReact_Obj *) D_801BC03C;
        } else {
            var_a0 = (battleShotHitReact_Obj *) D_801BC3D8;
        }
        var_v1->unk392 = 0;
        if ((((u32) (var_v1->unk30 * 2) >> 0x1E) == 0) && (var_v1->unk2 > 0)) {
            if (var_v1->unk2F8 == 6) {
                var_v1->unk2F8 = 6;
            } else if (var_a0->unk32D == 3) {
                var_v1->unk2F8 = 4;
            } else {
                if ((battleShotElement(var_a0) == 4) || (var_a1->unk36 == 0x148)) {
                    var_v1->unk2F8 = 3;
                } else {
                    var_v1->unk2F8 = 2;
                }
            }
        } else {
            var_v1->unk2F8 = 4;
        }
    }
    battleDamageMotionSet(arg0, arg1, var_v1->unk320, 1);
}


typedef struct battleGrabClearArmFlags_Leaf {
    u8 pad0[0x6C];
    u16 unk6C;
} battleGrabClearArmFlags_Leaf;

typedef struct battleGrabClearArmFlags_Mid {
    u8 pad0[0x2C];
    battleGrabClearArmFlags_Leaf *unk2C;
} battleGrabClearArmFlags_Mid;

typedef struct battleGrabClearArmFlags_Struct {
    u8 pad0[0x1C];
    battleGrabClearArmFlags_Mid *unk1C;
    battleGrabClearArmFlags_Mid *unk20;
    battleGrabClearArmFlags_Mid *unk24;
    battleGrabClearArmFlags_Mid *unk28;
    battleGrabClearArmFlags_Mid *unk2C;
    battleGrabClearArmFlags_Mid *unk30;
} battleGrabClearArmFlags_Struct;

void battleGrabClearArmFlags(battleGrabClearArmFlags_Struct *arg0)
{
  short new_var;
  new_var = 0xFDFF;
  {
    battleGrabClearArmFlags_Leaf *temp_v0 = arg0->unk1C->unk2C;
    temp_v0->unk6C = (u16) (temp_v0->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_v1 = arg0->unk20->unk2C;
    temp_v1->unk6C = (u16) (temp_v1->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_a1 = arg0->unk24->unk2C;
    temp_a1->unk6C = (u16) (temp_a1->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_a2 = arg0->unk28->unk2C;
    temp_a2->unk6C = (u16) (temp_a2->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_a3 = arg0->unk2C->unk2C;
    temp_a3->unk6C = (u16) (temp_a3->unk6C & new_var);
  }
  {
    battleGrabClearArmFlags_Leaf *temp_t0 = arg0->unk30->unk2C;
    temp_t0->unk6C = (u16) (temp_t0->unk6C & new_var);
  }
}

#define battleGrabReach battleGrabReach__battleGrabStart

extern void motionResetBlend(void *, void *);
extern void battleGrabReach();

#undef battleGrabReach
#define motionResetBlend motionResetBlend__battleGrabStart_69c2a372
#define battleGrabReach battleGrabReach__battleGrabStart_69c2a372

typedef struct battleGrabStart_Obj {
    u8 pad0[0x5C];
    void *unk5C;
} battleGrabStart_Obj;
extern void motionResetBlend();
extern void battleGrabReach();

void battleGrabStart(battleGrabStart_Obj *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    motionResetBlend(arg1, (s32)(u64)data, arg0, data);
    gobjSetMidProc(arg0, battleGrabReach);
}
#undef motionResetBlend
#undef battleGrabReach
#define battleGrabReach battleGrabReach__battleGrabStart
#undef battleGrabReach


typedef struct battleGrabReach_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 b31 : 1;
    u32 A : 2;
    u32 C : 4;
    u32 D : 1;
    u32 b23 : 1;
    u32 E : 2;
    u32 b19 : 2;
    u16 B : 3;
    u16 F : 3;
    u16 b12 : 5;
    u16 L : 1;
    u16 b6 : 7;
    u8 pad34[0x38 - 0x34];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 b22 : 23;
    u8 pad3C[0x2E8 - 0x3C];
    u8 unk2E8;
    u8 pad2E9[0x2EC - 0x2E9];
    f32 unk2EC;
    u8 pad2F0[0x2F9 - 0x2F0];
    u8 unk2F9;
    u8 pad2FA[0x308 - 0x2FA];
    f32 unk308;
    u8 pad30C[0x384 - 0x30C];
    u8 unk384;
    u8 pad385[0x392 - 0x385];
    u8 unk392;
} battleGrabReach_Struct;

typedef struct battleGrabReach_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrabReach_Copy;

typedef struct battleGrabReach_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrabReach_Leaf;

typedef struct battleGrabReach_Mid {
    u8 pad0[0x2C];
    battleGrabReach_Leaf *unk2C;
} battleGrabReach_Mid;

typedef struct battleGrabReach_Obj {
    u8 pad0[0x24];
    battleGrabReach_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
} battleGrabReach_Obj;

typedef struct battleGrabReach_Globals {
    u8 pad0[0xDC];
    battleGrabReach_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrabReach_Obj *unkEC;
    u8 padF0[0xB98 - 0xF0];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} battleGrabReach_Globals;

#define GL9 ((battleGrabReach_Globals *)gGameWork)
#define W13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

extern battleGrabReach_Copy D_8038565C;
extern s32 D_80011140(s32, s32, battleGrabReach_Copy, s32);

void battleGrabReach(battleGrabReach_Obj *arg0, battleGrabClearArmFlags_Struct *arg1) {
    s32 sp54;
    battleGrabReach_Struct *t;
    battleGrabReach_Obj *o;
    s16 a3;
    s16 t1;
    struct {
        battleGrabReach_Copy d;
    } v;
    extern s32 battleFighterStartKnockOut();
    extern s32 battleFighterOpenDefenceCommand();
    extern void battleFighterStartBattleEnd();
    extern void battleFighterSetCamFollow();
    extern void battleGrabTry();

    sp54 = (s32)arg0->unk5C;
    if (arg0 == GL9->unkDC) {
        t = (battleGrabReach_Struct *)D_801BC03C;
    } else {
        t = (battleGrabReach_Struct *)D_801BC3D8;
    }
    if (arg0 != GL9->unkDC) {
        o = GL9->unkDC;
    } else {
        o = GL9->unkEC;
    }
    a3 = (s16)(((arg0 == GL9->unkDC) ? 0 : 0x1000) + GL9->unkB98) & 0x1FFF;
    t1 = o->unk24->unk2C->unk12;
    v.d = D_8038565C;
    if (t->unk2 <= 0 || t->A != 0) {
        battleFighterStartKnockOut(arg0, arg1, GL9, a3);
        return;
    }
    if (GL9->unk1031 >= 10 && GL9->unk1031 != 0xF) {
        battleFighterStartBattleEnd(arg0, arg1, GL9, a3);
        return;
    }
    if (GL9->unk1031 != 0xF) {
        if (t->B == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterSetCamFollow(arg0, 1, GL9, a3);
        if (((W13((s16)(a3 - t1)) < 0) ? -W13((s16)(a3 - t1)) : W13((s16)(a3 - t1))) >= 0x801) {
            v.d.unk0 = 0x019000AF;
        } else {
            v.d.unk0 = 0x019000C1;
        }
        v.d.unk8 = (f32)t->unk384 / 100.0;
        if (v.d.unk8 <= 0.0) {
            v.d.unk8 = 1.0f;
        }
        if (t->E == 0) {
            t->E = t->unk2F9 + 2;
        }
        if (t->E == 3) {
            v.d.unk6 ^= 0x10;
        }
        t->G = 1;
        t->F = 1;
        battleFighterSetCamFollow(arg0, 1);
        if (D_80011140((s32)arg1, sp54, v.d, 3) != 0) {
            arg1->unk1C->unk2C->unk6C |= 0x200;
            arg1->unk20->unk2C->unk6C |= 0x200;
            arg1->unk24->unk2C->unk6C |= 0x200;
            arg1->unk28->unk2C->unk6C |= 0x200;
            arg1->unk2C->unk2C->unk6C |= 0x200;
            arg1->unk30->unk2C->unk6C |= 0x200;
            if (t->unk308 == 0.0f) {
                t->unk308 = 1.0f;
            }
            t->unk2EC = t->unk308;
            t->unk2E8 = 0;
            gobjSetMidProc(arg0, battleGrabTry);
        }
        t->unk392 = 4;
    }
}

#define battleGrabPullIn battleGrabPullIn__battleGrabTry
#define battleGrabbedWait battleGrabbedWait__battleGrabTry
extern u8 gProcDobjs[];

typedef struct battleGrabTry_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 b31 : 1;
    u32 A : 2;
    u32 C : 4;
    u32 D : 1;
    u32 b23 : 1;
    u32 E : 2;
    u32 b19 : 2;
    u16 B : 3;
    u16 F : 3;
    u16 b12 : 5;
    u16 L : 1;
    u16 b6 : 7;
    u8 pad34[0x38 - 0x34];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 b22 : 23;
    u8 pad3C[0x44 - 0x3C];
    s16 unk44;
    u8 pad46[0x2D8 - 0x46];
    u8 unk2D8;
    u8 pad2D9[0x2DE - 0x2D9];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x392 - 0x2E9];
    u8 unk392;
    u8 pad393;
    u8 unk394;
} battleGrabTry_Entry;

typedef struct battleGrabTry_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrabTry_Copy;

typedef struct battleGrabTry_Words {
    s32 w0;
    s32 w4;
    s32 w8;
} battleGrabTry_Words;

typedef struct battleGrabTry_Sub {
    u8 pad0[0x1C];
    battleGrabTry_Copy unk1C;
} battleGrabTry_Sub;

typedef struct battleGrabTry_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrabTry_Leaf;

typedef struct battleGrabTry_Mid {
    u8 pad0[0x2C];
    battleGrabTry_Leaf *unk2C;
} battleGrabTry_Mid;

typedef struct battleGrabTry_Obj {
    u8 pad0[0x24];
    battleGrabTry_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrabTry_Sub *unk5C;
} battleGrabTry_Obj;

typedef struct battleGrabTry_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    battleGrabTry_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrabTry_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} battleGrabTry_Globals;

#define GL ((battleGrabTry_Globals *)gGameWork)
#define WRAP13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

extern s32 battleFighterStartKnockOut();
extern void battleFighterSetCamFollow(void *arg0, s32 arg1);
extern void battleFighterStartBattleEnd(void *arg0, s32 arg1);
extern s32 motionPlay(s32, s32);
extern s32 battleNoExcludedKind(void *);
extern void battleFighterPlaySound(void *, s32);
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern void battleGrabEffect(void *, s32, s32);
extern void battleGrabPullIn();
extern void battleGrabMiss();
extern void battleGrabbedWait();

extern s32 gobjCollectDobjs(void *);
extern s32 motionClearHold(s32 *, u16 *);
void battleGrabTry(battleGrabTry_Obj *arg0, s32 arg1) {
    battleGrabTry_Obj *other;
    battleGrabTry_Sub *sub;
    battleGrabTry_Sub *otherSub;
    battleGrabTry_Entry *ent;
    battleGrabTry_Entry *opp;
    battleGrabTry_Copy *copy;
    s16 angA;
    s16 angB;
    extern void motionResetBlend();
    extern void humanoidSetBodyMotion();

    other = (arg0 != GL->unkDC) ? GL->unkDC : GL->unkEC;
    sub = arg0->unk5C;
    copy = &sub->unk1C;
    otherSub = other->unk5C;
    ent = (arg0 == GL->unkDC) ? (battleGrabTry_Entry *)D_801BC03C : (battleGrabTry_Entry *)D_801BC3D8;
    opp = (arg0 != GL->unkDC) ? (battleGrabTry_Entry *)D_801BC03C : (battleGrabTry_Entry *)D_801BC3D8;
    angA = (s16)(((arg0 == GL->unkDC) ? 0 : 0x1000) + GL->unkB98) & 0x1FFF;
    angB = other->unk24->unk2C->unk12;
    if (ent->unk2 <= 0 || ent->A != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (GL->unk1031 >= 10 && GL->unk1031 != 15) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (GL->unk1031 == 15) {
        return;
    }
    if (ent->B == 5) {
        battleFighterOpenDefenceCommand(arg0);
    } else {
    battleFighterSetCamFollow(arg0, 1);
    if (copy->unk4 == 2) {
        ent->unk2DE = 1;
    }
    if (motionPlay(arg1, (s32)sub) != 0) {
        if (ent->unk2E8 >= 2 && battleNoExcludedKind(ent) != 0) {
            battleFighterPlaySound(arg0, 0x3BD);
            battleFighterRumblePlay(other, 20, 5);
            battleFighterRumblePlay(arg0, 5, 7);
            battleGrabEffect(arg0, arg1, 0);
            opp->L = 0;
            if (opp->C == 3) {
                opp->C = 0;
            }
            if (GL->unk2C == 10 || GL->unk2C == 11) {
                opp->E = ent->E;
            } else {
                if (GL->M == 0) {
                    GL->M = GL->unk745 + 2;
                }
                GL->N = GL->M;
            }
            ent->G = 1;
            opp->G = ent->G;
            ent->H = 1;
            opp->H = ent->H;
            ent->K = 0;
            opp->K = ent->K;
            ent->F = 1;
            opp->F = ent->F;
            ent->I = 1;
            opp->I = 2;
            opp->unk44 += 10;
            if (((WRAP13((s16)(angA - angB)) < 0) ? -WRAP13((s16)(angA - angB)) : WRAP13((s16)(angA - angB))) > 0x800) {
                opp->J = 0;
                ent->J = opp->J;
            } else {
                opp->J = 1;
                ent->J = opp->J;
            }
            motionResetBlend(arg1, sub);
            gobjCollectDobjs(other);
            motionResetBlend(gProcDobjs, otherSub);
            motionClearHold(gProcDobjs, &otherSub->unk1C.unk6);
            gobjCollectDobjs(arg0);
            gobjSetMidProc(arg0, battleGrabPullIn);
            gobjSetMidProc(other, battleGrabbedWait);
            ent->unk2E8 = 0;
        } else {
            if (GL->unk1031 == 7 && ent->unk2D8 == 2) {
                ent->D = 0;
                ent->unk394 = 1;
            }
            ent->G = 0;
            if (copy->unk0 == 0x019000AF) {
                copy->unk0 = 0x019000B4;
            } else {
                copy->unk0 = 0x019000C4;
            }
            copy->unk4 = 0;
            copy->unk6 = 0;
            copy->unk8 = 1.0f;
            if (ent->E == 3) {
                copy->unk6 ^= 0x10;
            }
            humanoidSetBodyMotion(arg1, *(battleGrabTry_Words *)copy);
            ent->E ^= 1;
            gobjSetMidProc(arg0, battleGrabMiss);
            ent->unk2E8 = 0;
        }
        battleGrabClearArmFlags((battleGrabClearArmFlags_Struct *)arg1);
        ent->unk2DE = 0;
    }
    ent->unk392 = 4;
    }
}
#undef battleGrabPullIn
#undef battleGrabbedWait

#define battleGrabSettle battleGrabSettle__battleGrabPullIn
typedef struct battleGrappleBreakRecover_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleBreakRecover_Globals;
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);

typedef struct battleGrabPullIn_StructBF {
    u8 pad0[0x30];
    u32 b0 : 1;
    u32 bf2 : 2;
    u32 b1 : 6;
    u32 bf1 : 2;
    u32 b2 : 21;
    u8 pad1[0x38 - 0x34];
    u32 hi : 3;
    u32 flag : 1;
    u32 rest : 28;
} battleGrabPullIn_StructBF;

typedef struct battleGrabPullIn_Hw {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x5C - 4];
    s32 unk5C;
} battleGrabPullIn_Hw;

extern battleGrappleBreakRecover_Copy D_80385668;
extern battleGrappleBreakRecover_Copy D_80385674;
extern void battleGrappleAlign();
extern void battleGrabSettle();

extern s32 gobjCollectDobjs(void *);
typedef struct battleGrabPullIn_Sp54 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleGrabPullIn_Sp54;
typedef struct battleGrabPullIn_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleGrabPullIn_Arg0;
void battleGrabPullIn(battleGrabPullIn_Arg0 *arg0, s32 arg1) {
    battleGrabPullIn_Sp54 *sp54;
    s32 temp_a1;
    s32 sp4C;
    u8 *var_v1;
    u8 *var_v0;
    battleGrappleBreakRecover_Copy sp38;
    battleGrappleBreakRecover_Copy sp2C;
    u8 sp2B;

    if (arg0 != ((battleGrappleBreakRecover_Globals *)gGameWork)->unkDC) {
        sp54 = ((battleGrappleBreakRecover_Globals *)gGameWork)->unkDC;
    } else {
        sp54 = *(void **)(gGameWork + 0xEC);
    }
    temp_a1 = arg0->unk5C;
    sp4C = sp54->unk5C;
    if (arg0 == ((battleGrappleBreakRecover_Globals *)gGameWork)->unkDC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if (arg0 == ((battleGrappleBreakRecover_Globals *)gGameWork)->unkDC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    sp38 = D_80385668;
    sp2C = D_80385674;
    if ((((battleGrabPullIn_Hw *)var_v1)->unk2 <= 0) || (((battleGrabPullIn_StructBF *)var_v1)->bf2 != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        gobjCollectDobjs(sp54);
        battleFighterStartBattleEnd(sp54, (s32)gProcDobjs);
        gobjCollectDobjs(arg0);
        return;
    }
    if ((((battleGrabPullIn_Hw *)var_v0)->unk2 <= 0) || (((battleGrabPullIn_StructBF *)var_v0)->bf2 != 0)) {
        gobjCollectDobjs(sp54);
        battleFighterStartKnockOut(sp54, gProcDobjs);
        gobjCollectDobjs(arg0);
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (((battleGrappleBreakRecover_Globals *)gGameWork)->unk1031 != 0xF) {
        if (!((battleGrabPullIn_StructBF *)var_v1)->flag) {
            sp38.unk0 = 0x019000B1;
            sp2C.unk0 = 0x019000B0;
        } else {
            sp38.unk0 = 0x019000C2;
            sp2C.unk0 = 0x019000C3;
        }
        if (((battleGrabPullIn_StructBF *)var_v1)->bf1 == 3) {
            ((u16 *)&sp2C)[3] = ((u16 *)&sp38)[3] = ((u16 *)&sp2C)[3] ^ 0x10;
        }
        sp2B = motionBlendToAll(arg1, temp_a1, sp38, 3);
        gobjCollectDobjs(sp54);
        sp2B += motionBlendToAll((s32)gProcDobjs, sp4C, sp2C, 3);
        battleGrappleAlign(sp54, 1);
        gobjCollectDobjs(arg0);
        if (sp2B == 2) {
            gobjSetMidProc(arg0, battleGrabSettle);
        }
    }
}
#undef battleGrabSettle

extern u8 D_801BCC21;

typedef struct battleGrabSettle_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x30 - 4];
    u32 p0 : 1;
    u32 m30 : 2;
    u32 p1 : 6;
    u32 c30 : 2;
    u32 p2 : 5;
    u16 f32 : 3;
    u16 r32 : 13;
    u8 pad34[4];
    u32 q0 : 1;
    u32 m38 : 2;
    u32 flag38 : 1;
    u32 q2 : 28;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
} battleGrabSettle_Struct;

typedef struct battleGrabSettle_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrabSettle_Vec;

typedef struct battleGrabSettle_Sub {
    u8 pad0[0x1C];
    battleGrabSettle_Vec unk1C;
} battleGrabSettle_Sub;

typedef struct battleGrabSettle_Obj {
    u8 pad0[0x5C];
    battleGrabSettle_Sub *unk5C;
} battleGrabSettle_Obj;

extern s32 battleFighterRumbleStop(void *);
extern void battleGrappleMoveStart(void *, s32);
extern void D_8035DF80(void *, s32);
extern void D_8013A28C(s32, battleGrabSettle_Vec);
extern u8 gBattleGrappleIdleMotionReq[];

extern s32 gobjCollectDobjs(void *);
void battleGrabSettle(battleGrabSettle_Obj *arg0, s32 arg1) {
    battleGrabSettle_Obj *sp4C;
    battleGrabSettle_Sub *sp48;
    battleGrabSettle_Sub *sp44;
    battleGrabSettle_Struct *t0;
    battleGrabSettle_Struct *a2;
    battleGrabSettle_Vec *v1;
    battleGrabSettle_Vec *t1;
    u8 sp33;
    battleGrabSettle_Vec sp24;

    if (arg0 != (battleGrabSettle_Obj *)GL->unkDC) {
        sp4C = (battleGrabSettle_Obj *)GL->unkDC;
    } else {
        sp4C = (battleGrabSettle_Obj *)GL->unkEC;
    }
    sp48 = arg0->unk5C;
    sp44 = sp4C->unk5C;
    if (arg0 == (battleGrabSettle_Obj *)GL->unkDC) {
        t0 = (battleGrabSettle_Struct *)D_801BC03C;
    } else {
        t0 = (battleGrabSettle_Struct *)D_801BC3D8;
    }
    if (arg0 != (battleGrabSettle_Obj *)GL->unkDC) {
        a2 = (battleGrabSettle_Struct *)D_801BC03C;
    } else {
        a2 = (battleGrabSettle_Struct *)D_801BC3D8;
    }
    if (t0->unk2 <= 0 || t0->m30 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        gobjCollectDobjs(sp4C);
        battleFighterStartBattleEnd(sp4C, (s32)gProcDobjs);
        gobjCollectDobjs(arg0);
        return;
    }
    if (a2->unk2 <= 0 || a2->m30 != 0) {
        gobjCollectDobjs(sp4C);
        battleFighterStartKnockOut(sp4C, gProcDobjs);
        gobjCollectDobjs(arg0);
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (GL->unk1031 != 0xF) {
        sp33 = motionPlay(arg1, (s32)sp48);
        gobjCollectDobjs(sp4C);
        v1 = (battleGrabSettle_Vec *)motionPlay((u32)gProcDobjs, (s32)sp44);
        sp33 += (s32)v1;
        battleGrappleAlign(sp4C, 1);
        gobjCollectDobjs(arg0);
        if (sp33 == 2) {
            battleFighterRumbleStop(sp4C);
            t0->m38 = 0;
            a2->m38 = t0->m38;
            t0->f32 = 0;
            a2->f32 = t0->f32;
            sp24 = *(battleGrabSettle_Vec *)gBattleGrappleIdleMotionReq;
            sp48->unk1C = sp24;
            v1 = &sp48->unk1C;
            sp44->unk1C = sp24;
            t1 = &sp44->unk1C;
            if (t0->flag38 == 1) {
                v1->unk0 = 0x019000C9;
                t1->unk0 = 0x019000CA;
            }
            if (t0->c30 == 3) {
                ((u16 *)t1)[3] = ((u16 *)v1)[3] ^= 0x10;
            }
            D_8013A28C(arg1, *v1);
            gobjCollectDobjs(sp4C);
            D_8013A28C((s32)gProcDobjs, *t1);
            gobjCollectDobjs(arg0);
            if (D_801BCC21 == 7 && t0->unk2D8 == 2) {
                t0->unk2DA = 1;
                battleGrappleMoveStart(arg0, arg1);
                return;
            }
            gobjSetMidProc(arg0, (void *)D_8035DF80);
            gobjSetMidProc(sp4C, (void *)D_8035DF80);
        }
    }
}

#define gobjSetMidProc gobjSetMidProc__battleGrabMiss
#define battleFighterEndAction battleFighterEndAction__battleGrabMiss
#define battleFighterStartKnockOut battleFighterStartKnockOut__battleGrabMiss
#define battleFighterOpenDefenceCommand battleFighterOpenDefenceCommand__battleGrabMiss
void gobjSetMidProc(void *arg0, void *arg1);
extern s32 battleFighterStartKnockOut(s32, s32);
extern void battleFighterOpenDefenceCommand(void *arg0);
extern void battleFighterEndAction(s32, s32);

typedef struct battleGrabMiss_Entry {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x2C];
    u32 f0 : 1;
    u32 f1 : 2;
    u32 f2 : 6;
    u32 f3 : 2;
    u32 f4 : 2;
    u32 f5 : 3;
    u32 f6 : 3;
    u32 f7 : 13;
    u8 pad2[4];
    u8 b38_0 : 1;
    u8 b38_1 : 2;
    u8 b38_2 : 1;
    u8 b38_3 : 1;
    u8 b38_4 : 3;
    u8 pad39[0x359];
    u8 unk392;
} battleGrabMiss_Entry;

typedef struct battleGrabMiss_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleGrabMiss_Arg0;
void battleGrabMiss(battleGrabMiss_Arg0 *arg0, s32 arg1) {
    s32 sp1C = arg0->unk5C;
    battleGrabMiss_Entry *e;

    if (arg0 == *(void **)(gGameWork + 0xDC)) {
        e = (battleGrabMiss_Entry *)D_801BC03C;
    } else {
        e = (battleGrabMiss_Entry *)D_801BC3D8;
    }
    if (e->unk2 <= 0 || e->f1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] >= 0xA && gGameWork[0x1031] != 0xF) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (gGameWork[0x1031] != 0xF) {
        if (e->f5 == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay(arg1, sp1C) != 0) {
            e->f3 = (e->f3 | 2);
            e->f6 = 0;
            e->b38_0 = 0;
            e->b38_2 = 0;
            e->b38_1 = 0;
            gobjSetMidProc(arg0, battleFighterEndAction);
        }
        e->unk392 = 0;
    }
}
#undef gobjSetMidProc
#undef battleFighterEndAction
#undef battleFighterStartKnockOut
#undef battleFighterOpenDefenceCommand

#undef GL
#define mathSinTbl13 mathSinTbl13__battleGrappleSetPosition
#define mathCosTbl13 mathCosTbl13__battleGrappleSetPosition
#define func_8002FC20 func_8002FC20__battleGrappleSetPosition
#define colLineTestBattle colLineTestBattle__battleGrappleSetPosition
#define battleGrabTry_Copy battleGrabTry_Copy__battleGrappleSetPosition
#define battleGrabTry_Globals battleGrabTry_Globals__battleGrappleSetPosition
#define battleGrabTry_Leaf battleGrabTry_Leaf__battleGrappleSetPosition
#define battleGrabTry_Mid battleGrabTry_Mid__battleGrappleSetPosition
#define battleGrabTry_Obj battleGrabTry_Obj__battleGrappleSetPosition
#define battleGrabTry_Sub battleGrabTry_Sub__battleGrappleSetPosition
#define GL ((battleGrabTry_Globals *)gGameWork)
typedef struct battleGrabTry_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrabTry_Leaf;
typedef struct battleGrabTry_Mid {
    u8 pad0[0x2C];
    battleGrabTry_Leaf *unk2C;
} battleGrabTry_Mid;
typedef struct battleGrabTry_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrabTry_Copy;
typedef struct battleGrabTry_Sub {
    u8 pad0[0x1C];
    battleGrabTry_Copy unk1C;
} battleGrabTry_Sub;
typedef struct battleGrabTry_Obj {
    u8 pad0[0x24];
    battleGrabTry_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrabTry_Sub *unk5C;
} battleGrabTry_Obj;
typedef struct battleGrabTry_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    battleGrabTry_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrabTry_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} battleGrabTry_Globals;
#define GL ((battleGrabTry_Globals *)gGameWork)


typedef struct battleGrappleSetPosition_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} battleGrappleSetPosition_StructB;
typedef struct battleGrappleSetPosition_StructA {
    u8 pad0[0x2C];
    battleGrappleSetPosition_StructB *unk2C;
} battleGrappleSetPosition_StructA;
typedef struct battleGrappleSetPosition_StructO {
    u8 pad0[0x24];
    battleGrappleSetPosition_StructA *unk24;
} battleGrappleSetPosition_StructO;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32, f32, void *);
extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);

#undef GL
#undef mathSinTbl13
#undef mathCosTbl13
#undef func_8002FC20
#undef colLineTestBattle
#undef battleGrabTry_Copy
#undef battleGrabTry_Globals
#undef battleGrabTry_Leaf
#undef battleGrabTry_Mid
#undef battleGrabTry_Obj
#undef battleGrabTry_Sub
#define mathSinTbl13 mathSinTbl13__battleGrappleSetPosition_16696139
#define mathCosTbl13 mathCosTbl13__battleGrappleSetPosition_16696139
#define func_8002FC20 func_8002FC20__battleGrappleSetPosition_16696139
#define colLineTestBattle colLineTestBattle__battleGrappleSetPosition_16696139
#define battleGrabTry_Copy battleGrabTry_Copy__battleGrappleSetPosition_16696139
#define battleGrabTry_Globals battleGrabTry_Globals__battleGrappleSetPosition_16696139
#define battleGrabTry_Leaf battleGrabTry_Leaf__battleGrappleSetPosition_16696139
#define battleGrabTry_Mid battleGrabTry_Mid__battleGrappleSetPosition_16696139
#define battleGrabTry_Obj battleGrabTry_Obj__battleGrappleSetPosition_16696139
#define battleGrabTry_Sub battleGrabTry_Sub__battleGrappleSetPosition_16696139
#define battleGrappleSetPosition_StructA battleGrappleSetPosition_StructA__battleGrappleSetPosition_16696139
#define battleGrappleSetPosition_StructB battleGrappleSetPosition_StructB__battleGrappleSetPosition_16696139
#define battleGrappleSetPosition_StructO battleGrappleSetPosition_StructO__battleGrappleSetPosition_16696139
#define GL ((battleGrabTry_Globals *)gGameWork)
typedef struct battleGrabTry_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrabTry_Leaf;
typedef struct battleGrabTry_Mid {
    u8 pad0[0x2C];
    battleGrabTry_Leaf *unk2C;
} battleGrabTry_Mid;
typedef struct battleGrabTry_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrabTry_Copy;
typedef struct battleGrabTry_Sub {
    u8 pad0[0x1C];
    battleGrabTry_Copy unk1C;
} battleGrabTry_Sub;
typedef struct battleGrabTry_Obj {
    u8 pad0[0x24];
    battleGrabTry_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrabTry_Sub *unk5C;
} battleGrabTry_Obj;
typedef struct battleGrabTry_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    battleGrabTry_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrabTry_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} battleGrabTry_Globals;
#define GL ((battleGrabTry_Globals *)gGameWork)
typedef struct battleGrappleSetPosition_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} battleGrappleSetPosition_StructB;
typedef struct battleGrappleSetPosition_StructA {
    u8 pad0[0x2C];
    battleGrappleSetPosition_StructB *unk2C;
} battleGrappleSetPosition_StructA;
typedef struct battleGrappleSetPosition_StructO {
    u8 pad0[0x24];
    battleGrappleSetPosition_StructA *unk24;
} battleGrappleSetPosition_StructO;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32, f32, void *);
extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);

void battleGrappleSetPosition(battleGrappleSetPosition_StructO *arg0, s16 arg1, f32 arg2, f32 arg3, u8 arg4) {
    f64 margin;
    f32 z;
    f32 sp48;
    f64 distance;
    f32 sp3C;
    f32 x;
    f32 sp34;
    f32 sp30;
    battleGrappleSetPosition_StructO *o;
    battleGrappleSetPosition_StructB *s0;
    battleGrappleSetPosition_StructB *s1;

    margin = 0.5;
    if (arg0 != (battleGrappleSetPosition_StructO *)GL->unkDC) {
        o = (battleGrappleSetPosition_StructO *)GL->unkDC;
    } else {
        o = (battleGrappleSetPosition_StructO *)GL->unkEC;
    }
    s0 = arg0->unk24->unk2C;
    s1 = o->unk24->unk2C;
    sp48 = func_8002FC20(arg2 * arg2 + arg3 * arg3, arg3, gGameWork);
    sp34 = mathCosTbl13(arg1);
    sp30 = mathSinTbl13(arg1);
    if (arg4 != 0 && *(f32 *)(D_801BC3D8 + 0x3A8) + margin < (distance = sp48)) {
        x = ((*(f32 *)(D_801BC3D8 + 0x3A8) + margin) * arg2) / distance;
        z = ((*(f32 *)(D_801BC3D8 + 0x3A8) + margin) * arg3) / distance;
    } else if (arg4 != 0 && sp48 < *(f32 *)(D_801BC3D8 + 0x3A8) - margin) {
        x = ((*(f32 *)(D_801BC3D8 + 0x3A8) - margin) * arg2) / sp48;
        z = ((*(f32 *)(D_801BC3D8 + 0x3A8) - margin) * arg3) / sp48;
    } else {
        x = arg2;
        z = arg3;
    }
    sp3C = s1->unk4 + z * sp30 + x * sp34;
    arg2 = s1->unkC + z * sp34 - x * sp30;
    if (colLineTestBattle(s0->unk4, s0->unk8, s0->unkC, sp3C, s0->unk8, arg2) == 0) {
        s0->unk4 = sp3C;
        s0->unkC = arg2;
    } else {
        sp3C = s0->unk4 - (sp3C - s1->unk4);
        arg2 = s0->unkC - (arg2 - s1->unkC);
        if (colLineTestBattle(s1->unk4, s1->unk8, s1->unkC, sp3C, s1->unk8, arg2) == 0) {
            s1->unk4 = sp3C;
            s1->unkC = arg2;
        }
    }
}
#undef GL
#undef mathSinTbl13
#undef mathCosTbl13
#undef func_8002FC20
#undef colLineTestBattle
#undef battleGrabTry_Copy
#undef battleGrabTry_Globals
#undef battleGrabTry_Leaf
#undef battleGrabTry_Mid
#undef battleGrabTry_Obj
#undef battleGrabTry_Sub
#undef battleGrappleSetPosition_StructA
#undef battleGrappleSetPosition_StructB
#undef battleGrappleSetPosition_StructO
#define GL ((battleGrabTry_Globals *)gGameWork)
#define mathSinTbl13 mathSinTbl13__battleGrappleSetPosition
#define mathCosTbl13 mathCosTbl13__battleGrappleSetPosition
#define func_8002FC20 func_8002FC20__battleGrappleSetPosition
#define colLineTestBattle colLineTestBattle__battleGrappleSetPosition
#define battleGrabTry_Copy battleGrabTry_Copy__battleGrappleSetPosition
#define battleGrabTry_Globals battleGrabTry_Globals__battleGrappleSetPosition
#define battleGrabTry_Leaf battleGrabTry_Leaf__battleGrappleSetPosition
#define battleGrabTry_Mid battleGrabTry_Mid__battleGrappleSetPosition
#define battleGrabTry_Obj battleGrabTry_Obj__battleGrappleSetPosition
#define battleGrabTry_Sub battleGrabTry_Sub__battleGrappleSetPosition
#undef GL
#undef mathSinTbl13
#undef mathCosTbl13
#undef func_8002FC20
#undef colLineTestBattle
#undef battleGrabTry_Copy
#undef battleGrabTry_Globals
#undef battleGrabTry_Leaf
#undef battleGrabTry_Mid
#undef battleGrabTry_Obj
#undef battleGrabTry_Sub
#define GL ((battleGrabTry_Globals *)gGameWork)

/* Readonly diagnostics, formerly D_8038A0E0.s. */
const u8 D_8038A0E0[0x70] =
    "\300\265\314\314\000\000\000\000"
    "\307\330\270\345\000\000\000\000"
    "\244\304\244\253\244\337\244\317OK\n\000"
    "\310\334\266\261\305\352\244\262 \274\272\307\324\n\000\000"
    "\310\334\266\261\305\352\244\262 \300\256\270\371\n\000\000"
    "\301\310\244\337\260\314\303\326\312\344\300\265\n\000\000\000"
    "\277\266\244\352\244\333\244\311\244\255\274\272\307\324\n\000"
    "\277\266\244\352\244\333\244\311\244\255\274\272\307\324\n\000"
    "\000\000\000";

#undef battleGrappleAlign
#define mathAtan2Tbl13 mathAtan2Tbl13__battleGrappleAlign
#define battleFighterRotateToOpponent battleFighterRotateToOpponent__battleGrappleAlign
#define battleGrappleSetPosition battleGrappleSetPosition__battleGrappleAlign
#define battleGrappleSetPosition_StructA battleGrappleSetPosition_StructA__battleGrappleAlign
#define battleGrappleSetPosition_StructB battleGrappleSetPosition_StructB__battleGrappleAlign
#define battleGrappleSetPosition_StructO battleGrappleSetPosition_StructO__battleGrappleAlign
extern s32 mathAtan2Tbl13(f32, f32, void *);
typedef struct battleGrappleSetPosition_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} battleGrappleSetPosition_StructB;
typedef struct battleGrappleSetPosition_StructA {
    u8 pad0[0x2C];
    battleGrappleSetPosition_StructB *unk2C;
} battleGrappleSetPosition_StructA;
typedef struct battleGrappleSetPosition_StructO {
    u8 pad0[0x24];
    battleGrappleSetPosition_StructA *unk24;
} battleGrappleSetPosition_StructO;
void battleGrappleSetPosition(battleGrappleSetPosition_StructO *arg0, s16 arg1, f32 arg2, f32 arg3, u8 arg4);


typedef struct battleGrappleAlign_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} battleGrappleAlign_StructF;
typedef struct battleGrappleAlign_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleAlign_StructLeaf;
typedef struct battleGrappleAlign_StructMid {
    u8 pad0[0x2C];
    battleGrappleAlign_StructLeaf *unk2C;
} battleGrappleAlign_StructMid;
typedef struct battleGrappleAlign_StructObj {
    u8 pad0[0x24];
    battleGrappleAlign_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrappleAlign_StructF *unk5C;
} battleGrappleAlign_StructObj;
typedef struct battleGrappleAlign_StructG {
    u8 pad0[0xDC];
    battleGrappleAlign_StructObj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrappleAlign_StructObj *unkEC;
    u8 padF0[0xB98 - 0xF0];
    s16 unkB98;
} battleGrappleAlign_StructG;
typedef struct battleGrappleAlign_StructB {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 f30 : 2;
    u32 rest30 : 21;
    u32 pad34;
    u32 pad38 : 3;
    u32 a38 : 1;
    u32 b38 : 2;
    u32 rest38 : 26;
} battleGrappleAlign_StructB;
#define GD ((battleGrappleAlign_StructG *)gGameWork)
extern s32 battleFighterRotateToOpponent(s32, u8);

void battleGrappleAlign(battleGrappleAlign_StructObj *arg0, u8 arg1) {
    battleGrappleAlign_StructObj *a3;
    battleGrappleAlign_StructF *a0;
    battleGrappleAlign_StructF *v1;
    battleGrappleAlign_StructB *a1;
    battleGrappleAlign_StructLeaf *t1;
    battleGrappleAlign_StructLeaf *a2;
    f32 fa1;
    f32 fa0;
    s16 ang;

    if (arg0 != GD->unkDC) {
        a3 = GD->unkDC;
    } else {
        a3 = GD->unkEC;
    }
    if (arg0 == GD->unkDC) {
        v1 = GD->unkDC->unk5C;
    } else {
        v1 = GD->unkEC->unk5C;
    }
    if (arg0 != GD->unkDC) {
        a0 = GD->unkDC->unk5C;
    } else {
        a0 = GD->unkEC->unk5C;
    }
    if (arg0 == GD->unkDC) {
        a1 = (battleGrappleAlign_StructB *)D_801BC03C;
    } else {
        a1 = (battleGrappleAlign_StructB *)D_801BC3D8;
    }
    t1 = arg0->unk24->unk2C;
    a2 = a3->unk24->unk2C;
    fa1 = (f32)((f64)(v1->unk5C + v1->unk58 + a0->unk5C + a0->unk58) / 27.0);
    ang = (s16)((arg0 != GD->unkDC ? 0 : 0x1000) + GD->unkB98) & 0x1FFF;
    if (a1->a38 == 1) {
        if (a1->b38 != 1) {
            fa0 = -0.5f;
            fa1 = (f32)((f64)fa1 * 5.5);
            if (a1->f30 == 3) {
                fa0 = fa0 * -1.0f;
            }
            ang = ang - mathAtan2Tbl13(fa0, fa1, a2);
            a2->unk12 = ang;
            t1->unk12 = a2->unk12;
        } else {
            return;
        }
    } else {
        fa0 = 0.0f;
        fa1 = (f32)((f64)fa1 * 7.8);
        battleFighterRotateToOpponent(arg0, 0);
        battleFighterRotateToOpponent(a3, 0);
    }
    battleGrappleSetPosition((void *)arg0, ang, fa0, fa1, arg1);
}
#undef GD
#undef mathAtan2Tbl13
#undef battleFighterRotateToOpponent
#undef battleGrappleSetPosition
#undef battleGrappleSetPosition_StructA
#undef battleGrappleSetPosition_StructB
#undef battleGrappleSetPosition_StructO
#define battleGrappleAlign battleGrappleAlign__merge_frozen


void battleGrabbedWait(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__battleGrappleControl
#define battleFighterDetectQuickStep battleFighterDetectQuickStep__battleGrappleControl
#define battleGrappleStick battleGrappleStick__battleGrappleControl
#define battleGrappleIdle battleGrappleIdle__battleGrappleControl
#define battleGrappleBreak battleGrappleBreak__battleGrappleControl
#define battleGrappleGoBehind battleGrappleGoBehind__battleGrappleControl


typedef struct battleGrappleControl_StructP {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad : 25;
        } w;
        struct {
            u16 pad : 13;
            u16 b16 : 3;
            u16 hi : 3;
            u16 pad2 : 13;
        } h;
    } u30;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 f2 : 2;
    u32 pad38 : 26;
    u8 pad3C[0x328 - 0x3C];
    u8 unk328;
} battleGrappleControl_StructP;

typedef struct battleGrappleControl_StructT {
    u8 pad0[0x4];
    u16 unk4;
} battleGrappleControl_StructT;

typedef struct battleGrappleControl_StructObj {
    u8 pad0[0x68];
    battleGrappleControl_StructT *unk68;
} battleGrappleControl_StructObj;

typedef struct battleGrappleControl_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleControl_StructG;

#define b31 u30.w.b31
#define b29 u30.w.b29
#define b25 u30.w.b25
#define b16 u30.h.b16
#define hi u30.h.hi

#define GG ((battleGrappleControl_StructG *)gGameWork)
extern void battleFighterDetectQuickStep();
extern void battleFighterOpenAttackCommand();
extern void battleGrappleStick();
extern void battleGrappleIdle();
extern void battleGrappleBreak();
extern void battleGrappleGoBehind();

#undef GG
#undef b16
#undef b25
#undef b29
#undef b31
#undef battleFighterOpenAttackCommand
#undef battleFighterDetectQuickStep
#undef battleGrappleStick
#undef battleGrappleIdle
#undef battleGrappleBreak
#undef battleGrappleGoBehind
#undef hi
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__battleGrappleControl_6ee66b1a
#define battleFighterDetectQuickStep battleFighterDetectQuickStep__battleGrappleControl_6ee66b1a
#define battleGrappleControl_StructG battleGrappleControl_StructG__battleGrappleControl_6ee66b1a
#define battleGrappleControl_StructObj battleGrappleControl_StructObj__battleGrappleControl_6ee66b1a
#define battleGrappleControl_StructP battleGrappleControl_StructP__battleGrappleControl_6ee66b1a
#define battleGrappleControl_StructT battleGrappleControl_StructT__battleGrappleControl_6ee66b1a
#define battleGrappleStick battleGrappleStick__battleGrappleControl_6ee66b1a
#define battleGrappleIdle battleGrappleIdle__battleGrappleControl_6ee66b1a
#define battleGrappleBreak battleGrappleBreak__battleGrappleControl_6ee66b1a
#define battleGrappleGoBehind battleGrappleGoBehind__battleGrappleControl_6ee66b1a


typedef struct battleGrappleControl_StructP {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x2];
    s16 unk6;
    u8 pad8[0x30 - 0x8];
    union {
        struct {
            u32 b31 : 1;
            u32 b29 : 2;
            u32 b25 : 4;
            u32 pad : 25;
        } w;
        struct {
            u16 pad : 13;
            u16 b16 : 3;
            u16 hi : 3;
            u16 pad2 : 13;
        } h;
    } u30;
    u32 pad34;
    u32 f7 : 1;
    u32 f56 : 2;
    u32 f4 : 1;
    u32 f2 : 2;
    u32 pad38 : 26;
    u8 pad3C[0x328 - 0x3C];
    u8 unk328;
} battleGrappleControl_StructP;

typedef struct battleGrappleControl_StructT {
    u8 pad0[0x4];
    u16 unk4;
} battleGrappleControl_StructT;

typedef struct battleGrappleControl_StructObj {
    u8 pad0[0x68];
    void *unk68;
} battleGrappleControl_StructObj;

typedef struct battleGrappleControl_StructG {
    u8 pad0[0xDC];
    battleGrappleControl_StructObj *unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleControl_StructG;

#define b31 u30.w.b31
#define b29 u30.w.b29
#define b25 u30.w.b25
#define b16 u30.h.b16
#define hi u30.h.hi

#define GG ((battleGrappleControl_StructG *)gGameWork)
extern void battleFighterDetectQuickStep();
extern void battleFighterOpenAttackCommand();
extern void battleGrappleStick();
extern void battleGrappleIdle();
extern void battleGrappleBreak();
extern void battleGrappleGoBehind();

void battleGrappleControl(void *arg0, s32 arg1) {
    u32 action;
    u16 buttons;
    battleGrappleControl_StructT *t = ((battleGrappleControl_StructObj *)arg0)->unk68;
    battleGrappleControl_StructObj *focus;
    s32 c;
    battleGrappleControl_StructP *p;
    battleGrappleControl_StructP *q;

    focus = GG->unkDC;
    if (arg0 != focus) goto other_player;
    p = (battleGrappleControl_StructP *)D_801BC03C;
    goto player_selected;
other_player:
    p = (battleGrappleControl_StructP *)D_801BC3D8;
player_selected:
    q = arg0 != focus ? (battleGrappleControl_StructP *)D_801BC03C : (battleGrappleControl_StructP *)D_801BC3D8;
    if (p->unk2 <= 0 || p->b29 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    c = GG->unk1031;
    if (c >= 10 && c != 15) {
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (c == 5 && !p->b31) {
        p->f56 = 0;
        if (!p->f4) {
            battleFighterDetectQuickStep(arg0);
        } else {
            p->unk328 = 0;
        }
        if (p->b16 == 5) {
            p->unk328 = 0;
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        action = p->b25;
        if (action == 3 || action == 2) {
            p->b25 = 0;
        }
        if (p->b25 == 4 || p->b25 == 1) {
            battleGrappleIdle(arg0, arg1);
            return;
        }
        buttons = t->unk4;
        if ((buttons & 0x8000) && p->f7 && q->f56 == 0 && (p->f4 != 1 || p->f2 != 2) &&
            p->unk6 >= 0x1F && q->unk2 != 0) {
            p->unk328 = 0;
            battleFighterOpenAttackCommand(arg0);
            return;
        }
        if ((buttons & 0x10) && q->f56 == 0 && (p->f4 != 1 || p->f2 != 1)) {
            p->unk328 = 0;
            q->f56 = 2;
            p->f56 = q->f56;
            q->hi = 2;
            p->hi = q->hi;
            battleGrappleBreak(arg0, arg1);
            return;
        }
        if (p->unk328 == 3) {
            battleGrappleGoBehind(arg0, arg1);
            return;
        }
        battleGrappleStick(arg0, arg1);
    }
}
#undef b31
#undef b29
#undef b25
#undef b16
#undef hi
#undef GG
#undef battleFighterOpenAttackCommand
#undef battleFighterDetectQuickStep
#undef battleGrappleControl_StructG
#undef battleGrappleControl_StructObj
#undef battleGrappleControl_StructP
#undef battleGrappleControl_StructT
#undef battleGrappleStick
#undef battleGrappleIdle
#undef battleGrappleBreak
#undef battleGrappleGoBehind
#define GG ((battleGrappleControl_StructG *)gGameWork)
#define b16 u30.h.b16
#define b25 u30.w.b25
#define b29 u30.w.b29
#define b31 u30.w.b31
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__battleGrappleControl
#define battleFighterDetectQuickStep battleFighterDetectQuickStep__battleGrappleControl
#define battleGrappleStick battleGrappleStick__battleGrappleControl
#define battleGrappleIdle battleGrappleIdle__battleGrappleControl
#define battleGrappleBreak battleGrappleBreak__battleGrappleControl
#define battleGrappleGoBehind battleGrappleGoBehind__battleGrappleControl
#define hi u30.h.hi
#undef b31
#undef b29
#undef b25
#undef b16
#undef hi
#undef GG
#undef battleFighterOpenAttackCommand
#undef battleFighterDetectQuickStep
#undef battleGrappleStick
#undef battleGrappleIdle
#undef battleGrappleBreak
#undef battleGrappleGoBehind

#define mathAtan2Tbl13 mathAtan2Tbl13__battleGrappleStick
#define battleGrappleIdle battleGrappleIdle__battleGrappleStick
#define battleGrappleStep battleGrappleStep__battleGrappleStick
extern void battleGrappleIdle();


typedef struct battleGrappleStick_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleStick_Leaf;

typedef struct battleGrappleStick_Mid {
    u8 pad0[0x2C];
    battleGrappleStick_Leaf *unk2C;
} battleGrappleStick_Mid;

typedef struct battleGrappleStick_Top {
    battleGrappleStick_Mid *unk0;
} battleGrappleStick_Top;

typedef struct battleGrappleStick_V {
    u8 pad0[0x38];
    u32 b0 : 3;
    u32 b3 : 1;
    u32 b4 : 2;
    u32 b6 : 26;
} battleGrappleStick_V;

typedef struct battleGrappleStick_T {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
} battleGrappleStick_T;

typedef struct battleGrappleStick_O {
    u8 pad0[0x68];
    battleGrappleStick_T *unk68;
} battleGrappleStick_O;

typedef struct battleGrappleStick_G {
    u8 pad0[0xDC];
    battleGrappleStick_O *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB98 - 0x234];
    s16 unkB98;
} battleGrappleStick_G;

#define GS ((battleGrappleStick_G *)gGameWork)
/* compiled-out debug print */
#ifndef DPRINT
#define DPRINT(args) ((void)(args))
#endif
extern void battleGrappleStep();
/* atan2-like: two float arguments only (the file's earlier 3-argument prototype passes a stray pointer) */
extern s32 mathAtan2Tbl13(f32, f32);

void battleGrappleStick(battleGrappleStick_O *arg0, battleGrappleStick_Top *arg1) {
    battleGrappleStick_V *ent;
    battleGrappleStick_V *opp;
    battleGrappleStick_T *in;
    battleGrappleStick_Leaf *leaf;
    f32 sqx;
    f32 sqy;
    f32 fx;
    f32 fy;
    f64 dist;
    s16 cam;
    s16 ang;

    leaf = arg1->unk0->unk2C;
    in = arg0->unk68;
    ent = (GS->unkDC == arg0) ? (battleGrappleStick_V *) D_801BC03C : (battleGrappleStick_V *) D_801BC3D8;
    opp = (GS->unkDC != arg0) ? (battleGrappleStick_V *) D_801BC03C : (battleGrappleStick_V *) D_801BC3D8;
    cam = (s16)(0x2800 - GS->unk232) & 0x1FFF;
    ang = ((GS->unkDC == arg0) ? 0 : 0x1000) + GS->unkB98;
    if (ang < 0) {
        DPRINT((ang, opp));
    }
    ang &= 0xFFFF;
    leaf->unk12 = ang & 0x1FFF;
    if (ent->b3 == 1 && ent->b4 == 2) {
        leaf->unk12 = leaf->unk12 + 0x1000;
        leaf->unk12 = leaf->unk12 & 0x1FFF;
    }
    fx = -in->unk6 / 20.0;
    fy = in->unk8 / 20.0;
    sqx = fx * fx;
    sqy = fy * fy;
    dist = sqx + sqy;
    if (dist > 1.0 && (ent->b3 == 0 || (ent->b3 == 1 && ent->b4 == 1))) {
        battleFighterSetCamFollow(arg0, 1);
        battleGrappleStep(arg0, arg1, (s16)(mathAtan2Tbl13(fx, fy) + cam));
        return;
    }
    battleGrappleIdle(arg0, arg1);
}
#undef GS
#undef DPRINT
#undef mathAtan2Tbl13
#undef battleGrappleIdle
#undef battleGrappleStep

#undef battleGrappleAlign
#define motionBlendToAll motionBlendToAll__battleGrappleIdle
#define motionSetLoop motionSetLoop__battleGrappleIdle
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleIdle
#define battleGrappleAlign battleGrappleAlign__battleGrappleIdle
#define battleGrappleAlign_StructF battleGrappleAlign_StructF__battleGrappleIdle
#define battleGrappleAlign_StructLeaf battleGrappleAlign_StructLeaf__battleGrappleIdle
#define battleGrappleAlign_StructMid battleGrappleAlign_StructMid__battleGrappleIdle
#define battleGrappleAlign_StructObj battleGrappleAlign_StructObj__battleGrappleIdle
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleGrappleIdle
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern void battleGrappleAlign();
typedef struct battleGrappleAlign_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} battleGrappleAlign_StructF;
typedef struct battleGrappleAlign_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleAlign_StructLeaf;
typedef struct battleGrappleAlign_StructMid {
    u8 pad0[0x2C];
    battleGrappleAlign_StructLeaf *unk2C;
} battleGrappleAlign_StructMid;
typedef struct battleGrappleAlign_StructObj {
    u8 pad0[0x24];
    battleGrappleAlign_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrappleAlign_StructF *unk5C;
} battleGrappleAlign_StructObj;


typedef struct battleGrappleIdle_Vec {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} battleGrappleIdle_Vec;

typedef struct battleGrappleIdle_Sub {
    u8 pad0[0x1C];
    battleGrappleIdle_Vec unk1C;
} battleGrappleIdle_Sub;

typedef struct battleGrappleIdle_Obj {
    u8 pad0[0x5C];
    battleGrappleIdle_Sub *unk5C;
} battleGrappleIdle_Obj;

typedef struct battleGrappleIdle_BF {
    u8 pad0[0x30];
    u32 p0 : 1;
    u32 A : 2;
    u32 p1 : 6;
    u32 E : 2;
    u32 p2 : 5;
    u16 B : 3;
    u16 r32 : 13;
    u8 pad34[4];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 rest : 23;
} battleGrappleIdle_BF;
extern void motionSetLoop(s32, void *);

#undef motionBlendToAll
#undef motionSetLoop
#undef humanoidSetBodyMotion
#undef battleGrappleAlign
#undef battleGrappleAlign_StructF
#undef battleGrappleAlign_StructLeaf
#undef battleGrappleAlign_StructMid
#undef battleGrappleAlign_StructObj
#undef battleGrappleBreakRecover_Copy
#define motionBlendToAll motionBlendToAll__battleGrappleIdle_9c001460
#define motionSetLoop motionSetLoop__battleGrappleIdle_9c001460
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleIdle_9c001460
#define battleGrappleAlign battleGrappleAlign__battleGrappleIdle_9c001460
#define battleGrappleAlign_StructF battleGrappleAlign_StructF__battleGrappleIdle_9c001460
#define battleGrappleAlign_StructLeaf battleGrappleAlign_StructLeaf__battleGrappleIdle_9c001460
#define battleGrappleAlign_StructMid battleGrappleAlign_StructMid__battleGrappleIdle_9c001460
#define battleGrappleAlign_StructObj battleGrappleAlign_StructObj__battleGrappleIdle_9c001460
#define battleGrappleIdle_BF battleGrappleIdle_BF__battleGrappleIdle_9c001460
#define battleGrappleIdle_Obj battleGrappleIdle_Obj__battleGrappleIdle_9c001460
#define battleGrappleIdle_Sub battleGrappleIdle_Sub__battleGrappleIdle_9c001460
#define battleGrappleIdle_Vec battleGrappleIdle_Vec__battleGrappleIdle_9c001460
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleGrappleIdle_9c001460
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
extern void battleGrappleAlign();
typedef struct battleGrappleAlign_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} battleGrappleAlign_StructF;
typedef struct battleGrappleAlign_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleAlign_StructLeaf;
typedef struct battleGrappleAlign_StructMid {
    u8 pad0[0x2C];
    battleGrappleAlign_StructLeaf *unk2C;
} battleGrappleAlign_StructMid;
typedef struct battleGrappleAlign_StructObj {
    u8 pad0[0x24];
    battleGrappleAlign_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrappleAlign_StructF *unk5C;
} battleGrappleAlign_StructObj;
extern void motionSetLoop(s32, void *);
extern void humanoidSetBodyMotion(s32, battleGrappleBreakRecover_Copy);

typedef struct battleGrappleIdle_Vec {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} battleGrappleIdle_Vec;

typedef struct battleGrappleIdle_Sub {
    u8 pad0[0x1C];
    battleGrappleIdle_Vec unk1C;
} battleGrappleIdle_Sub;

typedef struct battleGrappleIdle_Obj {
    u8 pad0[0x5C];
    battleGrappleIdle_Sub *unk5C;
} battleGrappleIdle_Obj;

typedef struct battleGrappleIdle_BF {
    u8 pad0[0x30];
    u32 p0 : 1;
    u32 A : 2;
    u32 p1 : 6;
    u32 E : 2;
    u32 p2 : 5;
    u16 B : 3;
    u16 r32 : 13;
    u8 pad34[4];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 rest : 23;
} battleGrappleIdle_BF;

void battleGrappleIdle(battleGrappleIdle_Obj *arg0, s32 arg1) {
    u32 id;
    battleGrappleIdle_Sub *sub;
    battleGrappleIdle_Vec *v;
    battleGrappleIdle_Vec sp38;
    battleGrappleIdle_BF *a;
    battleGrappleIdle_BF *b;

    sub = arg0->unk5C;
    if (arg0 == (battleGrappleIdle_Obj *) D_801BBCCC) {
        a = (battleGrappleIdle_BF *) D_801BC03C;
    } else {
        a = (battleGrappleIdle_BF *) D_801BC3D8;
    }
    v = &sub->unk1C;
    if (arg0 != (battleGrappleIdle_Obj *) D_801BBCCC) {
        b = (battleGrappleIdle_BF *) D_801BC03C;
    } else {
        b = (battleGrappleIdle_BF *) D_801BC3D8;
    }
    a->H = 1;
    id = v->unk0;
    switch (id) {
    case 0x19000C9:
    case 0x19000CA:
    case 0x1900154:
        battleFighterSetCamFollow(arg0, 0);
        motionPlay(arg1, (s32) sub);
        battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 0);
        motionSetLoop(arg1, &v->unk6);
        if (!a->J) {
            b->I = 0;
            a->I = b->I;
            if (arg0 == (battleGrappleIdle_Obj *) D_801BBCCC && v->unk4 == 3) {
                battleGrabEffect(arg0, arg1, 4);
            }
        }
        b->K = 0;
        a->K = b->K;
        b->B = 0;
        a->B = b->B;
        break;
    case 0x1900082:
    case 0x1900083:
    case 0x1900084:
    case 0x1900085:
    case 0x1900086:
    case 0x1900087:
    case 0x1900088:
    case 0x1900089:
    case 0x19000A2:
    case 0x19000A3:
    case 0x19000A4:
    case 0x19000A5:
        battleFighterSetCamFollow(arg0, 1);
        if (motionPlay(arg1, (s32) sub) != 0) {
            if (!a->J) {
                b->I = 0;
                a->I = b->I;
            }
            b->K = 0;
            a->K = b->K;
            b->B = 0;
            a->B = b->B;
            battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 0);
            *v = *(battleGrappleIdle_Vec *) gBattleGrappleIdleMotionReq;
            if (a->J == 1) {
                if (a->I == 1) {
                    v->unk0 = 0x19000C9;
                } else {
                    v->unk0 = 0x19000CA;
                }
            }
            if (a->E == 3) {
                v->unk6 ^= 0x10;
            }
            humanoidSetBodyMotion(arg1, *(battleGrappleBreakRecover_Copy *) v);
        } else if (a->I == 2) {
            battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 1);
        }
        break;
    default:
        sp38 = *(battleGrappleIdle_Vec *) gBattleGrappleIdleMotionReq;
        if (a->J == 1) {
            if (a->I == 1) {
                sp38.unk0 = 0x19000C9;
            } else {
                sp38.unk0 = 0x19000CA;
            }
        }
        motionBlendToAll(arg1, (s32) sub, *(battleGrappleBreakRecover_Copy *) &sp38, 10);
        break;
    }
}
#undef motionBlendToAll
#undef motionSetLoop
#undef humanoidSetBodyMotion
#undef battleGrappleAlign
#undef battleGrappleAlign_StructF
#undef battleGrappleAlign_StructLeaf
#undef battleGrappleAlign_StructMid
#undef battleGrappleAlign_StructObj
#undef battleGrappleIdle_BF
#undef battleGrappleIdle_Obj
#undef battleGrappleIdle_Sub
#undef battleGrappleIdle_Vec
#undef battleGrappleBreakRecover_Copy
#define motionBlendToAll motionBlendToAll__battleGrappleIdle
#define motionSetLoop motionSetLoop__battleGrappleIdle
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleIdle
#define battleGrappleAlign battleGrappleAlign__battleGrappleIdle
#define battleGrappleAlign_StructF battleGrappleAlign_StructF__battleGrappleIdle
#define battleGrappleAlign_StructLeaf battleGrappleAlign_StructLeaf__battleGrappleIdle
#define battleGrappleAlign_StructMid battleGrappleAlign_StructMid__battleGrappleIdle
#define battleGrappleAlign_StructObj battleGrappleAlign_StructObj__battleGrappleIdle
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleGrappleIdle
#undef motionBlendToAll
#undef motionSetLoop
#undef humanoidSetBodyMotion
#undef battleGrappleAlign
#undef battleGrappleAlign_StructF
#undef battleGrappleAlign_StructLeaf
#undef battleGrappleAlign_StructMid
#undef battleGrappleAlign_StructObj
#undef battleGrappleBreakRecover_Copy
#define battleGrappleAlign battleGrappleAlign__merge_frozen

#undef GL
#undef WRAP13
#undef battleGrappleAlign
#define gobjCollectDobjs gobjCollectDobjs__battleGrappleStep
#define motionBlendToAll motionBlendToAll__battleGrappleStep
#define humanoidSetBodyMotion humanoidSetBodyMotion__battleGrappleStep
#define battleGrabTry_Copy battleGrabTry_Copy__battleGrappleStep
#define battleGrabTry_Entry battleGrabTry_Entry__battleGrappleStep
#define battleGrabTry_Globals battleGrabTry_Globals__battleGrappleStep
#define battleGrabTry_Leaf battleGrabTry_Leaf__battleGrappleStep
#define battleGrabTry_Mid battleGrabTry_Mid__battleGrappleStep
#define battleGrabTry_Obj battleGrabTry_Obj__battleGrappleStep
#define battleGrabTry_Sub battleGrabTry_Sub__battleGrappleStep
#define battleGrappleAlign battleGrappleAlign__battleGrappleStep
#define battleGrappleAlign_StructF battleGrappleAlign_StructF__battleGrappleStep
#define battleGrappleAlign_StructLeaf battleGrappleAlign_StructLeaf__battleGrappleStep
#define battleGrappleAlign_StructMid battleGrappleAlign_StructMid__battleGrappleStep
#define battleGrappleAlign_StructObj battleGrappleAlign_StructObj__battleGrappleStep
#define battleGrappleIdle_Vec battleGrappleIdle_Vec__battleGrappleStep
#define battleGrappleBreakRecover_Copy battleGrappleBreakRecover_Copy__battleGrappleStep
typedef struct battleGrabTry_Leaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrabTry_Leaf;
typedef struct battleGrabTry_Mid {
    u8 pad0[0x2C];
    battleGrabTry_Leaf *unk2C;
} battleGrabTry_Mid;
typedef struct battleGrabTry_Copy {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    f32 unk8;
} battleGrabTry_Copy;
typedef struct battleGrabTry_Sub {
    u8 pad0[0x1C];
    battleGrabTry_Copy unk1C;
} battleGrabTry_Sub;
typedef struct battleGrabTry_Obj {
    u8 pad0[0x24];
    battleGrabTry_Mid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrabTry_Sub *unk5C;
} battleGrabTry_Obj;
typedef struct battleGrabTry_Globals {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0xDC - 0x2E];
    battleGrabTry_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleGrabTry_Obj *unkEC;
    u8 padF0[0x47C - 0xF0];
    u32 b47C : 9;
    u32 M : 2;
    u32 r47C : 21;
    u8 pad480[0x745 - 0x480];
    u8 unk745;
    u8 pad746[0x818 - 0x746];
    u32 b818 : 9;
    u32 N : 2;
    u32 r818 : 21;
    u8 pad81C[0xB98 - 0x81C];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} battleGrabTry_Globals;
#define GL ((battleGrabTry_Globals *)gGameWork)
#define WRAP13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);
typedef struct battleGrappleIdle_Vec {
    u32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
} battleGrappleIdle_Vec;
extern void humanoidSetBodyMotion(s32, battleGrappleIdle_Vec);
typedef struct battleGrabTry_Entry {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u32 b31 : 1;
    u32 A : 2;
    u32 C : 4;
    u32 D : 1;
    u32 b23 : 1;
    u32 E : 2;
    u32 b19 : 2;
    u16 B : 3;
    u16 F : 3;
    u16 b12 : 5;
    u16 L : 1;
    u16 b6 : 7;
    u8 pad34[0x38 - 0x34];
    u32 H : 1;
    u32 G : 2;
    u32 J : 1;
    u32 I : 2;
    u32 K : 3;
    u32 b22 : 23;
    u8 pad3C[0x44 - 0x3C];
    s16 unk44;
    u8 pad46[0x2D8 - 0x46];
    u8 unk2D8;
    u8 pad2D9[0x2DE - 0x2D9];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x392 - 0x2E9];
    u8 unk392;
    u8 pad393;
    u8 unk394;
} battleGrabTry_Entry;
extern void battleGrappleAlign();
typedef struct battleGrappleAlign_StructF {
    u8 pad0[0x58];
    f32 unk58;
    f32 unk5C;
} battleGrappleAlign_StructF;
typedef struct battleGrappleAlign_StructLeaf {
    u8 pad0[0x12];
    s16 unk12;
} battleGrappleAlign_StructLeaf;
typedef struct battleGrappleAlign_StructMid {
    u8 pad0[0x2C];
    battleGrappleAlign_StructLeaf *unk2C;
} battleGrappleAlign_StructMid;
typedef struct battleGrappleAlign_StructObj {
    u8 pad0[0x24];
    battleGrappleAlign_StructMid *unk24;
    u8 pad28[0x5C - 0x28];
    battleGrappleAlign_StructF *unk5C;
} battleGrappleAlign_StructObj;
extern s32 gobjCollectDobjs();

void battleGrappleStep(battleGrabTry_Obj *arg0, s32 arg1, s16 arg2) {
    battleGrabTry_Obj *other;
    battleGrabTry_Sub *sub;
    battleGrabTry_Sub *otherSub;
    battleGrappleBreakRecover_Copy sp58;
    battleGrabTry_Copy *copy;
    battleGrabTry_Copy *otherCopy;
    battleGrabTry_Entry *ent;
    battleGrabTry_Entry *opp;
    s16 ang;
    s16 delta;
    u32 first;
    s32 second;
    u8 dir;
    s16 mag;

    other = (arg0 != GL->unkDC) ? GL->unkDC : GL->unkEC;
    sub = arg0->unk5C;
    otherSub = other->unk5C;
    copy = &sub->unk1C;
    otherCopy = &otherSub->unk1C;
    ent = (arg0 == GL->unkDC) ? (battleGrabTry_Entry *) D_801BC03C : (battleGrabTry_Entry *) D_801BC3D8;
    opp = (arg0 != GL->unkDC) ? (battleGrabTry_Entry *) D_801BC03C : (battleGrabTry_Entry *) D_801BC3D8;
    if (arg0 == GL->unkDC) {
        ang = GL->unkB98;
    } else {
        ang = (s16)(GL->unkB98 + 0x1000) & 0x1FFF;
    }
    ent->H = 1;
    delta = (s16)(arg2 - ang) & 0x1FFF;
    mag = delta;
    if (!ent->J) {
        if (ent->E == 3) {
            mag = (s16)(0x2000 - delta) & 0x1FFF;
        }
        if (mag < 0x400 || mag > 0x1C00) {
            first = 0x1900082;
            second = 0x1900083;
            dir = 1;
        } else if (mag <= 0xC00) {
            first = 0x1900088;
            second = 0x1900089;
            dir = 4;
        } else if (mag < 0x1400) {
            first = 0x1900084;
            second = 0x1900085;
            dir = 2;
        } else {
            first = 0x1900086;
            second = 0x1900087;
            dir = 3;
        }
    } else {
        mag = WRAP13(delta) < 0 ? -WRAP13(delta) : WRAP13(delta);
        if (mag < 0x800) {
            first = 0x19000A2;
            second = 0x19000A3;
            dir = 1;
        } else {
            first = 0x19000A4;
            second = 0x19000A5;
            dir = 2;
        }
    }
    switch ((u32) copy->unk0) {
    case 0x1900082:
    case 0x1900083:
    case 0x1900084:
    case 0x1900085:
    case 0x1900086:
    case 0x1900087:
    case 0x1900088:
    case 0x1900089:
    case 0x19000A2:
    case 0x19000A3:
    case 0x19000A4:
    case 0x19000A5:
        if (motionPlay(arg1, (s32) sub) != 0) {
            battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 0);
            battleGrabEffect(arg0, arg1, 3);
            copy->unk4 = 0;
            copy->unk6 = 0;
            copy->unk0 = first;
            if (ent->E == 3) {
                copy->unk6 ^= 0x10;
            }
            copy->unk8 = 1.0f;
            humanoidSetBodyMotion(arg1, *(battleGrappleIdle_Vec *) copy);
            if (!ent->J) {
                ((u8 *) ent)[0x38] = (((u8 *) ent)[0x38] & 0xFFF3) | 4;
                ((u8 *) opp)[0x38] = (((u8 *) opp)[0x38] & 0xFFF3) | 8;
            }
            opp->K = dir;
            ent->K = dir;
            ent->F = opp->F = 1;
            otherCopy->unk0 = second;
            otherCopy->unk4 = 0;
            otherCopy->unk6 = 0;
            if (ent->E == 3) {
                otherCopy->unk6 ^= 0x10;
            }
            otherCopy->unk8 = 1.0f;
            gobjCollectDobjs(other);
            humanoidSetBodyMotion((s32) gProcDobjs, *(battleGrappleIdle_Vec *) otherCopy);
            gobjCollectDobjs(arg0);
        } else if (ent->I == 2) {
            battleGrappleAlign((battleGrappleAlign_StructObj *) arg0, 1);
        }
        break;
    case 0x19000C9:
    case 0x19000CA:
    case 0x1900154:
        ent->F = opp->F = 1;
        copy->unk0 = first;
        copy->unk4 = 0;
        copy->unk6 = 0;
        if (ent->E == 3) {
            copy->unk6 ^= 0x10;
        }
        copy->unk8 = 1.0f;
        humanoidSetBodyMotion(arg1, *(battleGrappleIdle_Vec *) copy);
        otherCopy->unk4 = 0;
        otherCopy->unk6 = 0;
        otherCopy->unk0 = second;
        if (ent->E == 3) {
            otherCopy->unk6 ^= 0x10;
        }
        otherCopy->unk8 = 1.0f;
        gobjCollectDobjs(other);
        humanoidSetBodyMotion((s32) gProcDobjs, *(battleGrappleIdle_Vec *) otherCopy);
        gobjCollectDobjs(arg0);
        break;
    default:
        sp58 = *(battleGrappleBreakRecover_Copy *) gBattleGrappleIdleMotionReq;
        if (ent->J == 1) {
            if (ent->I == 1) {
                sp58.unk0 = 0x19000C9;
            } else {
                *(u32 *)&sp58.unk0 = 0x19000CAU;
            }
        }
        motionBlendToAll(arg1, (s32) sub, sp58, 10);
        break;
    }
}
#undef GL
#undef WRAP13
#undef gobjCollectDobjs
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef battleGrabTry_Copy
#undef battleGrabTry_Entry
#undef battleGrabTry_Globals
#undef battleGrabTry_Leaf
#undef battleGrabTry_Mid
#undef battleGrabTry_Obj
#undef battleGrabTry_Sub
#undef battleGrappleAlign
#undef battleGrappleAlign_StructF
#undef battleGrappleAlign_StructLeaf
#undef battleGrappleAlign_StructMid
#undef battleGrappleAlign_StructObj
#undef battleGrappleIdle_Vec
#undef battleGrappleBreakRecover_Copy
#define GL ((battleGrabTry_Globals *)gGameWork)
#define WRAP13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))
#define battleGrappleAlign battleGrappleAlign__merge_frozen


#undef battleGrappleAlign
