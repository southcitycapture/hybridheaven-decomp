#include "common.h"


extern s32 randInt();

s32 battleRand(u16 arg0) {
    s32 temp_a1;

    temp_a1 = arg0;
    return randInt(temp_a1, temp_a1) & 0xFFFF;
}


typedef struct battleHitCheckStrike_Struct {
    u8 pad0[0x42];
    s16 unk42;
    u8 pad44[0x2D8 - 0x44];
    u8 unk2D8;
    u8 pad2D9[0x2DB - 0x2D9];
    u8 unk2DB;
    u8 pad2DC[0x2DF - 0x2DC];
    u8 unk2DF;
    u8 unk2E0[8];
    u8 unk2E8;
    u8 pad2E9[0x2F0 - 0x2E9];
    u8 unk2F0;
    u8 unk2F1;
    u8 pad2F2[0x2F4 - 0x2F2];
    f32 unk2F4;
} battleHitCheckStrike_Struct;

typedef struct battleHitCheckStrike_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} battleHitCheckStrike_Obj2;

typedef struct battleHitCheckStrike_Obj {
    u8 pad0[0x5C];
    battleHitCheckStrike_Obj2 *unk5C;
} battleHitCheckStrike_Obj;

typedef struct battleHitCheckStrike_G {
    u8 pad0[0xDC];
    battleHitCheckStrike_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleHitCheckStrike_Obj *unkEC;
    u8 padF0[0x1030 - 0xF0];
    u8 unk1030;
} battleHitCheckStrike_G;

#define G8022B66C ((battleHitCheckStrike_G *)gGameWork)

extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern f32 battleGetHitTiming(void *);

s32 battleHitCheckStrike(s32 arg0) {
    u8 *base;
    battleHitCheckStrike_Struct *a3;
    battleHitCheckStrike_Struct *a1;
    battleHitCheckStrike_Obj2 *v1;
    u8 i;
    u8 flag;
    extern void battleApplyHit();

    if (G8022B66C->unk1030 == 0) {
        a3 = (battleHitCheckStrike_Struct *)D_801BC03C;
    } else {
        a3 = (battleHitCheckStrike_Struct *)D_801BC3D8;
    }
    base = (u8 *)a3 - 0x44C;
    if (base == gGameWork) {
        a1 = (battleHitCheckStrike_Struct *)D_801BC3D8;
    } else {
        a1 = (battleHitCheckStrike_Struct *)D_801BC03C;
    }
    if (arg0 == (s32)G8022B66C->unkDC) {
        v1 = G8022B66C->unkEC->unk5C;
    } else {
        v1 = G8022B66C->unkDC->unk5C;
    }
    flag = 0;
    if (a3->unk2E8 == 2) {
        if (base == gGameWork) {
            base = (u8 *)G8022B66C->unkDC;
        } else {
            base = (u8 *)G8022B66C->unkEC;
        }
        a3->unk2F4 = battleGetHitTiming(base);
        a1->unk2F0 = 0;
        a1->unk2DB = a1->unk2F1;
        if (v1->unk9C == 2) {
            v1->unk9C = 3;
        }
        for (i = 0; i < a3->unk2DF; i++) {
            if (a3->unk2E0[i] < 6 && flag == 0) {
                a1->unk42 = 10;
                flag++;
            }
            if (a3->unk2E0[i] < 6) {
                a1->unk2F0 |= 2;
            } else if (a3->unk2E0[i] == 6) {
                a1->unk2F0 |= 1;
            } else if (a3->unk2E0[i] < 10) {
                a1->unk2F0 |= 8;
            } else if (a3->unk2E0[i] < 13) {
                a1->unk2F0 |= 4;
            } else if (a3->unk2E0[i] < 16) {
                a1->unk2F0 |= 0x20;
            } else {
                a1->unk2F0 |= 0x10;
            }
        }
        a3->unk2DF = 0;
        for (i = 0; i < 6; i++) {
            if (a1->unk2F0 & (1 << i)) {
                a3->unk2DF++;
            }
        }
        a1->unk2DF = a3->unk2DF;
        if (a1->unk2D8 == 13 && a1->unk2DB != 0) {
            a3->unk42 = 10;
        }
        a3->unk2E8 = 3;
        battleApplyHit(arg0, a1);
        return 1;
    }
    return 0;
}


struct battleSetHitPartsFromTech_Inner {
    u8 pad0[0xC];
    u8 unkC;
};

struct battleSetHitPartsFromTech_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad00[0x2D4 - 0x34];
    struct battleSetHitPartsFromTech_Inner *unk2D4;
    u8 pad1[0x2DF - 0x2D8];
    u8 unk2DF;
    u8 pad2[0x2F0 - 0x2E0];
    u8 unk2F0;
};

void battleSetHitPartsFromTech(struct battleSetHitPartsFromTech_Struct *arg0, struct battleSetHitPartsFromTech_Struct *arg1) {
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;

    var_v0 = arg0->unk2D4->unkC;
    if (var_v0 == 0) {
        arg0->unk2DF = 1;
        arg1->unk2F0 = 2;
    } else {
        var_v1 = var_v0;
        if (var_v0 & 1) {
            arg1->unk2F0 |= 1;
            var_v1 = arg0->unk2D4->unkC;
        }
        if (var_v1 & 2) {
            arg1->unk2F0 |= 2;
            var_v1 = arg0->unk2D4->unkC;
        }
        if ((var_v1 & 0xC) == 0xC) {
            arg1->unk2F0 |= 0xC;
            var_v1 = arg0->unk2D4->unkC;
        } else if ((var_v1 & 0xC) != 0) {
            if (((u32) (arg0->unk30 << 9) >> 0x1E) == 3) {
                arg1->unk2F0 |= ((var_v1 & 0xC) ^ 0xC);
                var_v1 = arg0->unk2D4->unkC;
            } else {
                arg1->unk2F0 |= (var_v1 & 0xC);
                var_v1 = arg0->unk2D4->unkC;
            }
        }
        var_v0 = var_v1 & 0x30;
        if (var_v0 == 0x30) {
            arg1->unk2F0 |= 0x30;
        } else if (var_v0 != 0) {
            if (((u32) (arg0->unk30 << 9) >> 0x1E) == 3) {
                arg1->unk2F0 |= (var_v0 ^ 0x30);
            } else {
                arg1->unk2F0 |= var_v0;
            }
        }
    }
    var_v0 = 0;
    var_v1_2 = 0;
    do {
        if (arg1->unk2F0 & (1 << var_v1_2)) {
            arg0->unk2DF++;
        }
        var_v0 = (var_v0 + 1) & 0xFF;
        var_v1_2 = var_v0;
    } while (var_v0 < 6);
    arg1->unk2DF = arg0->unk2DF;
}

#define battleSetHitPartsFromTech battleSetHitPartsFromTech__battleHitCheckTech

struct battleHitCheckTech_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x2DF - 0x2DB];
    u8 unk2DF;
    u8 pad4[0x2FA - 0x2E0];
    u8 unk2FA;
};

extern u8 D_801BCC20;
extern void battleSetHitPartsFromTech(struct battleHitCheckTech_Struct *arg0, struct battleHitCheckTech_Struct *arg1);

#undef battleSetHitPartsFromTech
#define battleSetHitPartsFromTech battleSetHitPartsFromTech__battleHitCheckTech_0557ef2a
#define battleHitCheckTech_Struct battleHitCheckTech_Struct__battleHitCheckTech_0557ef2a
#define battleApplyHit battleApplyHit__battleHitCheckTech_0557ef2a
extern void battleApplyHit(s32 arg0);

struct battleHitCheckTech_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x2D8 - 0x34];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x2DF - 0x2DB];
    u8 unk2DF;
    u8 pad4[0x2FA - 0x2E0];
    u8 unk2FA;
};

extern void battleSetHitPartsFromTech(struct battleHitCheckTech_Struct *arg0, struct battleHitCheckTech_Struct *arg1);

s32 battleHitCheckTech(s32 arg0) {
    struct battleHitCheckTech_Struct *sp1C;
    struct battleHitCheckTech_Struct *var_a0;
    struct battleHitCheckTech_Struct *var_a1;
    s32 temp_v0;
extern void battleApplyHit();

    if (D_801BCC20 == 0) {
        var_a0 = (struct battleHitCheckTech_Struct *) D_801BC03C;
    } else {
        var_a0 = (struct battleHitCheckTech_Struct *) D_801BC3D8;
    }
    if (D_801BCC20 == 0) {
        var_a1 = (struct battleHitCheckTech_Struct *) D_801BC3D8;
    } else {
        var_a1 = (struct battleHitCheckTech_Struct *) D_801BC03C;
    }
    temp_v0 = var_a0->unk2D8;
    if (((temp_v0 == 2) || (temp_v0 == 4) || (temp_v0 == 5) || (temp_v0 == 6) || (temp_v0 == 7)) && (var_a1->unk2FA == 1)) {
        var_a1->unk2FA = 0;
        var_a0->unk2DF = 0;
        sp1C = var_a1;
        battleSetHitPartsFromTech(var_a0, var_a1);
        if ((var_a0->unk2DA != 0) && (((u32) (sp1C->unk30 * 2) >> 0x1E) == 0)) {
            battleApplyHit(arg0);
            return 1;
        }
    }
    return 0;
}
#undef battleSetHitPartsFromTech
#undef battleHitCheckTech_Struct
#undef battleApplyHit
#define battleSetHitPartsFromTech battleSetHitPartsFromTech__battleHitCheckTech
#undef battleSetHitPartsFromTech

#define battleApplyHit battleApplyHit__battleHitCheckItem

extern void battleApplyHit();

s32 battleHitCheckItem(void) {
    u8 *var_v0;
    u8 temp_v1;

    temp_v1 = D_801BCC20;
    if (temp_v1 == 0) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    temp_v1 = var_v0[0x2D8];
    if (((temp_v1 == 0xC) || (temp_v1 == 0x13)) && (var_v0[0x2FA] != 0)) {
        var_v0[0x2FA] = 0;
        if (var_v0[0x2DA] != 0) {
            var_v0[0x304] = var_v0[0x304] + 1;
            battleApplyHit();
        }
        return 1;
    }
    return 0;
}
#undef battleApplyHit

extern u8 gHudHpPopupDesc[];
extern struct battleCheckPartBreaks_Ret *gobjCreateChild();
struct battleWallHitDamage_S {
    u8 pad0[0x40];
    s16 unk40;
    u8 pad42[0x9A - 0x42];
    u16 unk9A;
    u8 pad9C[0x2FA - 0x9C];
    u8 unk2FA;
};
struct battleWallHitDamage_R {
    u8 pad0[0x94];
    s16 unk94;
    u8 unk96;
    u8 unk97;
};
#define gobjCreateChild gobjCreateChild__battleWallHitDamage
#define battleCheckPartBreaks_Ret battleCheckPartBreaks_Ret__battleWallHitDamage
struct battleCheckPartBreaks_Ret {
    u8 pad0[0x90];
    u8 unk90;
};

extern struct battleCheckPartBreaks_Ret *gobjCreateChild();
struct battleWallHitDamage_StructS {
    u8 pad0[0x40];
    s16 unk40;
    u8 pad42[0x9A - 0x42];
    u16 unk9A;
    u8 pad9C[0x2FA - 0x9C];
    u8 unk2FA;
};
struct battleWallHitDamage_StructR {
    u8 pad0[0x94];
    u16 unk94;
    u8 unk96;
    u8 unk97;
};
s32 battleWallHitDamage(void *arg0) {
    struct battleWallHitDamage_StructR *r;
    struct battleWallHitDamage_StructS *s;
    u16 v;
    if (D_801BCC20 == 0) {
        s = (struct battleWallHitDamage_StructS *)D_801BC3D8;
    } else {
        s = (struct battleWallHitDamage_StructS *)D_801BC03C;
    }
    if (s->unk2FA == 2) {
        s->unk2FA = 0;
        v = (u32)((f64)(((f32)s->unk9A * 3.0f) / 10.0f) + 0.5);
        s->unk40 = v;
        r = (struct battleWallHitDamage_StructR *)gobjCreateChild(arg0, gHudHpPopupDesc);
        r->unk94 = v;
        if ((u32)s == (u32)gGameWork + 0x44C) {
            r->unk96 = 0;
        } else {
            r->unk96 = 1;
        }
        r->unk97 = 3;
        return 1;
    }
    return 0;
}
#undef gobjCreateChild
#undef battleCheckPartBreaks_Ret








struct battleCalcAttack_Struct {
    u8 pad0[0x4E];
    s16 unk4E;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x9E - 0x5A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

struct battleCalcAttack_StructG {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0x2C - 0x1E];
    u16 unk2C;
    u8 pad2E[0x7E8 - 0x2E];
    u8 unk7E8;
};


#define D_8023F93C D_8023F93C__battleCalcAttack
#define D_8023F940 D_8023F940__battleCalcAttack
#define D_8023F948 D_8023F948__battleCalcAttack
#define D_8023F950 D_8023F950__battleCalcAttack
#define battleCalcAttack_Struct battleCalcAttack_Struct__battleCalcAttack
#define battleCalcAttack_StructG battleCalcAttack_StructG__battleCalcAttack

extern const f32 D_8023F93C;
extern const f64 D_8023F940;
extern const f64 D_8023F948;
extern const f64 D_8023F950;

struct battleCalcAttack_Struct {
    u8 pad0[0x4E];
    s16 unk4E;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x9E - 0x5A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

struct battleCalcAttack_StructG {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0x2C - 0x1E];
    u16 unk2C;
    u8 pad2E[0x7E8 - 0x2E];
    u8 unk7E8;
};

#undef D_8023F93C
#undef D_8023F940
#undef D_8023F948
#undef D_8023F950
#undef battleCalcAttack_Struct
#undef battleCalcAttack_StructG
#define D_8023F93C D_8023F93C__battleCalcAttack_ed0687f5
#define D_8023F940 D_8023F940__battleCalcAttack_ed0687f5
#define D_8023F948 D_8023F948__battleCalcAttack_ed0687f5
#define D_8023F950 D_8023F950__battleCalcAttack_ed0687f5
#define battleCalcAttack_Struct battleCalcAttack_Struct__battleCalcAttack_ed0687f5
#define battleCalcAttack_StructG battleCalcAttack_StructG__battleCalcAttack_ed0687f5

extern const f32 D_8023F93C;
extern const f64 D_8023F940;
extern const f64 D_8023F948;
extern const f64 D_8023F950;

struct battleCalcAttack_Struct {
    u8 pad0[0x4E];
    s16 unk4E;
    u8 pad50[0x58 - 0x50];
    u16 unk58;
    u8 pad5A[0x9E - 0x5A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

struct battleCalcAttack_StructG {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0x2C - 0x1E];
    u16 unk2C;
    u8 pad2E[0x7E8 - 0x2E];
    u8 unk7E8;
};

#define battleCalcAttack_G ((struct battleCalcAttack_StructG *) (u32) gGameWork)

void battleCalcAttack(struct battleCalcAttack_Struct *obj)
{
    f32 k;
    f64 a;
    f64 b;
    f64 c;
    u16 mode;

    k = 1.0f;
    mode = battleCalcAttack_G->unk2C;
    if (mode != 0xA && mode != 0xB && (u8 *) obj == &battleCalcAttack_G->unk7E8) {
        if (battleCalcAttack_G->unk1D == 1) {
            k = D_8023F93C;
        } else if (battleCalcAttack_G->unk1D == 2) {
            k = 1.5f;
        }
    }
    if (obj->unkA6 & 2) {
        a = D_8023F940;
    } else {
        a = 0.0;
    }
    if (obj->unkA6 & 1) {
        b = D_8023F948;
    } else {
        b = 0.0;
    }
    if (obj->unk9E != 0) {
        c = D_8023F950;
    } else {
        c = 0.0;
    }
    obj->unk4E = (u32) ((1.0 + b - a - c) * (f64) (obj->unk58 * k) + 0.5);
}
#undef battleCalcAttack_G
#undef D_8023F93C
#undef D_8023F940
#undef D_8023F948
#undef D_8023F950
#undef battleCalcAttack_Struct
#undef battleCalcAttack_StructG
#define D_8023F93C D_8023F93C__battleCalcAttack
#define D_8023F940 D_8023F940__battleCalcAttack
#define D_8023F948 D_8023F948__battleCalcAttack
#define D_8023F950 D_8023F950__battleCalcAttack
#define battleCalcAttack_Struct battleCalcAttack_Struct__battleCalcAttack
#define battleCalcAttack_StructG battleCalcAttack_StructG__battleCalcAttack
#undef D_8023F93C
#undef D_8023F940
#undef D_8023F948
#undef D_8023F950
#undef battleCalcAttack_Struct
#undef battleCalcAttack_StructG


struct battleCalcDefense_Struct {
    u8 pad0[0x50];
    s16 unk50;
    u8 pad52[0x5A - 0x52];
    u16 unk5A;
    u8 pad5C[0x9E - 0x5C];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
};

void battleCalcDefense(struct battleCalcDefense_Struct *arg0) {
    f64 a;
    f64 b;
    f64 c;
    if (arg0->unkA6 & 8) {
        a = 0.1;
    } else {
        a = 0.0;
    }
    if (arg0->unkA6 & 4) {
        b = 0.1;
    } else {
        b = 0.0;
    }
    if (arg0->unk9E != 0) {
        c = 0.05;
    } else {
        c = 0.0;
    }
    arg0->unk50 = (u32)(((((1.0 + b) - a) - c) * (f64)(f32)(u32)arg0->unk5A) + 0.5);
}


struct battleCalcDelayRate_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad14[0x20 - 0x14];
    f32 unk20;
    u8 pad24[0xA0 - 0x24];
    u16 unkA0;
    u8 padA2[4];
    u8 unkA6;
};

void battleCalcDelayRate(struct battleCalcDelayRate_Struct *arg0) {
    f64 var_fv0;
    f64 var_fv1;
    f64 var_fa0;
    f64 var_fa1;
    f64 sum;
    s32 temp_v0;

    var_fv0 = 0.0;
    var_fv1 = 0.0;
    var_fa0 = 0.0;
    temp_v0 = arg0->unkA6;
    if (temp_v0 & 0x20) {
        var_fa1 = 0.2;
        var_fv0 = var_fa1;
    } else {
        var_fa1 = 0.2;
        var_fv0 = 0.0;
    }
    if (temp_v0 & 0x10) {
        var_fv1 = var_fa1;
    } else {
        var_fv1 = 0.0;
    }
    sum = (1.0 - var_fv1) + var_fv0;
    if ((s32) arg0->unkA0 > 0) {
        var_fa0 = var_fa1;
    } else {
        var_fa0 = 0.0;
    }
    arg0->unk10 = (f32) ((var_fa0 + sum) * (f64) arg0->unk20);
}



typedef struct battleCommitCommandCost_StructB { u8 pad0[6]; u8 unk6; } battleCommitCommandCost_StructB;
typedef struct battleCommitCommandCost_Struct {
    u8 pad0[6]; s16 unk6; u8 pad8[2]; s16 unkA;
    u8 pad0C[0x42-0xC]; s16 unk42; s16 unk44;
    u8 pad46[0x2D4-0x46]; battleCommitCommandCost_StructB *unk2D4; u8 unk2D8; u8 pad2D9; u8 unk2DA;
    u8 pad2DB[0x300-0x2DB]; s16 unk300; s16 unk302;
} battleCommitCommandCost_Struct;

#define battleCommitCommandCost_Struct battleCommitCommandCost_Struct__battleCommitCommandCost
#define battleCommitCommandCost_StructB battleCommitCommandCost_StructB__battleCommitCommandCost


typedef struct battleCommitCommandCost_StructB { u8 pad0[6]; u8 unk6; } battleCommitCommandCost_StructB;
typedef struct battleCommitCommandCost_Struct {
    u8 pad0[6]; s16 unk6; u8 pad8[2]; s16 unkA;
    u8 pad0C[0x42-0xC]; s16 unk42; s16 unk44;
    u8 pad46[0x2D4-0x46]; battleCommitCommandCost_StructB *unk2D4; u8 unk2D8; u8 pad2D9; u8 unk2DA;
    u8 pad2DB[0x300-0x2DB]; s16 unk300; s16 unk302;
} battleCommitCommandCost_Struct;

void battleCommitCommandCost(void) {
    battleCommitCommandCost_Struct *p;
    s32 a0;
    s32 a1;
    s32 t;

    t = gGameWork[0x1030];
    if (t == 0) {
        p = (battleCommitCommandCost_Struct *)D_801BC03C;
    } else {
        p = (battleCommitCommandCost_Struct *)D_801BC3D8;
    }
    if (p->unk2D8 != 0xB && p->unk2D8 != 0xC && p->unk2D8 != 0xA) {
        a0 = 0x64;
        if ((p->unk2D8 == 2 || (p->unk2D8 >= 4 && p->unk2D8 < 8)) && p->unk2DA == 0) {
            a0 = 0x46;
        }
        a1 = p->unk6;
        p->unk302 = p->unkA;
        p->unk300 = a1;
        if (a1 >= a0) {
            p->unk44 = a0;
        } else {
            p->unk44 = a1;
        }
        if ((p->unk2D8 == 2 || (p->unk2D8 >= 4 && p->unk2D8 < 9)) &&
            ((s32)p == (s32)gGameWork + 0x44C || *(u16 *)(gGameWork + 0x2C) == 0xA || *(u16 *)(gGameWork + 0x2C) == 0xB)) {
            a0 = (u8)(a1 = p->unk2D4->unk6);
            t = p->unkA;
            if (t >= a0) {
                p->unk42 = a0;
                return;
            }
            p->unk42 = t;
        }
    } else {
        p->unk300 = p->unk6;
        p->unk44 = 0x64;
    }
}
#undef battleCommitCommandCost_Struct
#undef battleCommitCommandCost_StructB

#define battleCommitCommandCost battleCommitCommandCost__battleHitCheckDefenseAnswer

struct battleHitCheckDefenseAnswer_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x2D4 - 0x34];
    u8 *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 unk2DA;
    u8 pad2[0x2DF - 0x2DB];
    u8 unk2DF;
    u8 pad3[0x2F0 - 0x2E0];
    u8 unk2F0;
    u8 pad4[0x2FA - 0x2F1];
    u8 unk2FA;
};

s32 battleOpponentYawNearLine(void *arg0);
void battleCommitCommandCost(void);

s32 battleHitCheckDefenseAnswer(s32 arg0) {
    struct battleHitCheckDefenseAnswer_Struct *var_v1;
    struct battleHitCheckDefenseAnswer_Struct *var_a1;
extern void battleApplyHit();
    extern u8 gTechTable[];

    if (D_801BCC20 == 0) {
        var_v1 = (struct battleHitCheckDefenseAnswer_Struct *) D_801BC03C;
    } else {
        var_v1 = (struct battleHitCheckDefenseAnswer_Struct *) D_801BC3D8;
    }
    if (D_801BCC20 == 0) {
        var_a1 = (struct battleHitCheckDefenseAnswer_Struct *) D_801BC3D8;
    } else {
        var_a1 = (struct battleHitCheckDefenseAnswer_Struct *) D_801BC03C;
    }
    if ((var_v1->unk2D8 == 0xF) && (var_v1->unk2DA != 0) && (var_a1->unk2FA != 0)) {
        if (((u32) (var_v1->unk30 << 0xB) >> 0x1E) == 1) {
            if (battleOpponentYawNearLine(var_a1) != 0) {
                var_v1->unk2D9 = 0x51;
            } else {
                var_v1->unk2D9 = 0x50;
            }
        } else {
            if (battleOpponentYawNearLine(var_a1) != 0) {
                var_v1->unk2D9 = 0x50;
            } else {
                var_v1->unk2D9 = 0x51;
            }
        }
        var_v1->unk2D4 = gTechTable + var_v1->unk2D9 * 0x1C;
        battleCommitCommandCost();
        var_a1->unk2F0 = var_v1->unk2D4[0xC];
        var_a1->unk2DF = var_v1->unk2DF = 1;
        var_a1->unk2FA = var_v1->unk2DA = 0;
        battleApplyHit(arg0);
        return 1;
    }
    return 0;
}
#undef battleCommitCommandCost


struct battleFighterSetFactor308_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};


#define D_8023F980 D_8023F980__battleFighterSetFactor308
#define battleFighterSetFactor308_Struct battleFighterSetFactor308_Struct__battleFighterSetFactor308
struct battleFighterSetFactor308_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};

extern f64 D_8023F980;
void battleFighterSetFactor308(struct battleFighterSetFactor308_Struct *self) {
    struct battleFighterSetFactor308_Struct *a;
    struct battleFighterSetFactor308_Struct *o;
    s16 n;
    u8 *p = (u8 *)self - 0x44C;

    if (p == gGameWork) {
        a = (void *)D_801BC3D8;
    } else {
        a = (void *)D_801BC03C;
    }
    if (p == gGameWork) {
        o = *(void **)(gGameWork + 0x444);
    } else {
        o = *(void **)(gGameWork + 0x448);
    }
    n = ((self->unk92 + self->unk94 + self->unk90 + (self->unk30 == 2)) != 0) ? self->unk8C
        : (s16)(((self->unk8A - a->unk92 - a->unk94 - a->unk90 - (a->unk30 == 2)) != 0) ? (u16)a->unk8C : a->unk8A);
    if (n > 0) {
        self->unk308 = n / 10 + 1;
    } else {
        self->unk308 = 1.0f;
    }
    if (o->unk75 == 2) {
        self->unk308 = (f32)((f64)self->unk308 * (1.1));
    }
    if ((f64)self->unk308 > 2.0) {
        self->unk308 = 2.0f;
    }
}
#undef D_8023F980
#undef battleFighterSetFactor308_Struct

#define gTechSkillTables gTechSkillTables__battleFighterCopyTechSkills
#define battleCountTechUse_Struct battleCountTechUse_Struct__battleFighterCopyTechSkills
typedef struct battleCountTechUse_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} battleCountTechUse_Struct;
extern struct battleCountTechUse_Struct gTechSkillTables[];


typedef struct battleFighterCopyTechSkills_StructEntry {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} battleFighterCopyTechSkills_StructEntry;

typedef struct battleFighterCopyTechSkills_StructTable {
    battleFighterCopyTechSkills_StructEntry first[0x56];
    battleFighterCopyTechSkills_StructEntry second[0x56];
} battleFighterCopyTechSkills_StructTable;

typedef struct battleFighterCopyTechSkills_StructObj {
    u8 pad0[0xA8];
    battleFighterCopyTechSkills_StructEntry entries[0x56];
    u8 pad2AC[0x385 - 0x2AC];
    u8 unk385;
    u8 pad386[2];
    u8 unk388;
    u8 pad389[2];
    u8 unk38B;
    u8 pad38C[2];
    u8 unk38E;
    u8 unk38F;
} battleFighterCopyTechSkills_StructObj;

typedef struct battleFighterCopyTechSkills_StructParent {
    u8 pad0[0x44C];
} battleFighterCopyTechSkills_StructParent;

#undef gTechSkillTables
#undef battleCountTechUse_Struct
#define gTechSkillTables gTechSkillTables__battleFighterCopyTechSkills_50721995
#define battleFighterCopyTechSkills_StructEntry battleFighterCopyTechSkills_StructEntry__battleFighterCopyTechSkills_50721995
#define battleFighterCopyTechSkills_StructObj battleFighterCopyTechSkills_StructObj__battleFighterCopyTechSkills_50721995
#define battleFighterCopyTechSkills_StructTable battleFighterCopyTechSkills_StructTable__battleFighterCopyTechSkills_50721995
#define battleCountTechUse_Struct battleCountTechUse_Struct__battleFighterCopyTechSkills_50721995
#define DPRINT(args)
#define DPRINT(args)
#define DPRINT(args)

typedef struct battleCountTechUse_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} battleCountTechUse_Struct;
extern struct battleCountTechUse_Struct gTechSkillTables[];


typedef struct battleFighterCopyTechSkills_StructEntry {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} battleFighterCopyTechSkills_StructEntry;

typedef struct battleFighterCopyTechSkills_StructTable {
    battleFighterCopyTechSkills_StructEntry first[0x56];
    battleFighterCopyTechSkills_StructEntry second[0x56];
} battleFighterCopyTechSkills_StructTable;

typedef struct battleFighterCopyTechSkills_StructObj {
    u8 pad0[0xA8];
    battleFighterCopyTechSkills_StructEntry entries[0x56];
    u8 pad2AC[0x385 - 0x2AC];
    u8 unk385;
    u8 pad386[2];
    u8 unk388;
    u8 pad389[2];
    u8 unk38B;
    u8 pad38C[2];
    u8 unk38E;
    u8 unk38F;
} battleFighterCopyTechSkills_StructObj;

void battleFighterCopyTechSkills(battleFighterCopyTechSkills_StructObj *obj) {
    u32 base;
    void *target;
    u8 i;

    base = (u32)obj - 0x44C;
    target = gGameWork;
    if (target) {
        DPRINT((target));
    }
    obj->unk385 = obj->unk388 = obj->unk38B = 0;
    for (i = 0; i < 0x56; i++) {
        if ((void *)base == target) {
            obj->entries[i] = ((battleFighterCopyTechSkills_StructTable *)gTechSkillTables)->first[i];
        } else {
            obj->entries[i] = ((battleFighterCopyTechSkills_StructTable *)gTechSkillTables)->second[i];
        }
        obj->entries[i].unk4 = 0;
        if (obj->entries[i].unk0 != 0) {
            if (i < 0xE) {
                obj->unk385++;
            } else if (i < 0x22) {
                obj->unk388++;
            } else if (i < 0x39) {
                obj->unk38B++;
            } else if (i < 0x3E) {
                obj->unk38E++;
            } else if (i < 0x4E) {
                obj->unk38F++;
            }
        }
    }
}
#undef DPRINT
#undef gTechSkillTables
#undef battleFighterCopyTechSkills_StructEntry
#undef battleFighterCopyTechSkills_StructObj
#undef battleFighterCopyTechSkills_StructTable
#undef battleCountTechUse_Struct
#define gTechSkillTables gTechSkillTables__battleFighterCopyTechSkills
#define battleCountTechUse_Struct battleCountTechUse_Struct__battleFighterCopyTechSkills
#undef gTechSkillTables
#undef battleCountTechUse_Struct


struct battleFighterResetParts_Struct {
    u8 b[12];
};
struct battleFighterResetParts_Obj {
    s16 unk0;
    u8 pad2[0x2AC - 2];
    struct battleFighterResetParts_Struct unk2AC;
    s16 unk2B8[6];
    s16 unk2C4[6];
    u8 unk2D0;
};
extern struct battleFighterResetParts_Struct D_8023E300;

void battleFighterResetParts(struct battleFighterResetParts_Obj *arg0) {
    struct battleFighterResetParts_Struct sp;
    s32 k = 100;

    sp = D_8023E300;
    arg0->unk2B8[0] = (arg0->unk2C4[0] * arg0->unk0) / k;
    arg0->unk2B8[1] = (arg0->unk2C4[1] * arg0->unk0) / k;
    arg0->unk2B8[2] = (arg0->unk2C4[2] * arg0->unk0) / k;
    arg0->unk2B8[3] = (arg0->unk2C4[3] * arg0->unk0) / k;
    arg0->unk2B8[4] = (arg0->unk2C4[4] * arg0->unk0) / k;
    arg0->unk2B8[5] = (arg0->unk2C4[5] * arg0->unk0) / k;
    arg0->unk2AC = sp;
    arg0->unk2D0 = 0;
}



#define gPlayerParams gPlayerParams__battleFighterInitFromSave
#define D_8017DCDE D_8017DCDE__battleFighterInitFromSave
#define D_8017DD92 D_8017DD92__battleFighterInitFromSave
#define D_8023E30C D_8023E30C__battleFighterInitFromSave
#define battleFighterSetFactor308 battleFighterSetFactor308__battleFighterInitFromSave
#define battleFighterSetFactor308_Struct battleFighterSetFactor308_Struct__battleFighterInitFromSave
#define battleFighterCopyTechSkills battleFighterCopyTechSkills__battleFighterInitFromSave
#define battleFighterCopyTechSkills_StructEntry battleFighterCopyTechSkills_StructEntry__battleFighterInitFromSave
#define battleFighterCopyTechSkills_StructObj battleFighterCopyTechSkills_StructObj__battleFighterInitFromSave
#define battleFighterResetParts battleFighterResetParts__battleFighterInitFromSave
#define battleFighterResetParts_Obj battleFighterResetParts_Obj__battleFighterInitFromSave
#define battleFighterResetParts_Struct battleFighterResetParts_Struct__battleFighterInitFromSave
#define battleUpdatePowerStocks_Struct battleUpdatePowerStocks_Struct__battleFighterInitFromSave
#define battleSyncItemCounts battleSyncItemCounts__battleFighterInitFromSave
struct battleUpdatePowerStocks_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};
extern struct battleUpdatePowerStocks_Struct gPlayerParams;
extern u8 D_8017DD92;
struct battleFighterSetFactor308_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};
void battleFighterSetFactor308(struct battleFighterSetFactor308_Struct *arg0);
typedef struct battleFighterCopyTechSkills_StructEntry {
    u8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} battleFighterCopyTechSkills_StructEntry;
typedef struct battleFighterCopyTechSkills_StructObj {
    u8 pad0[0xA8];
    battleFighterCopyTechSkills_StructEntry entries[0x56];
    u8 pad2AC[0x385 - 0x2AC];
    u8 unk385;
    u8 pad386[2];
    u8 unk388;
    u8 pad389[2];
    u8 unk38B;
    u8 pad38C[2];
    u8 unk38E;
    u8 unk38F;
} battleFighterCopyTechSkills_StructObj;
void battleFighterCopyTechSkills(battleFighterCopyTechSkills_StructObj *obj);
struct battleFighterResetParts_Struct {
    u8 b[12];
};
struct battleFighterResetParts_Obj {
    s16 unk0;
    u8 pad2[0x2AC - 2];
    struct battleFighterResetParts_Struct unk2AC;
    s16 unk2B8[6];
    s16 unk2C4[6];
    u8 unk2D0;
};
void battleFighterResetParts(struct battleFighterResetParts_Obj *arg0);
extern void battleSyncItemCounts(u8 *, s32, void *);


typedef struct battleFighterInitFromSave_StructVec { u8 bytes[12]; } Vec12;
typedef struct battleFighterInitFromSave_StructSrc {
    u16 unk0, unk2; u8 pad4[4]; s16 unk8; u8 padA[4]; u16 unkE;
    Vec12 unk10, unk1C, unk28, unk34;
    u16 unk40, unk42, unk44, unk46, unk48; u8 pad4A[12]; Vec12 unk56;
    u8 attrs[4], pad66[0x26], unk8C;
} Src;
typedef struct battleFighterInitFromSave_StructDst {
    u16 unk0; s16 unk2, unk4, unk6, unk8, unkA; u8 padC[4];
    f32 unk10, unk14, unk18, unk1C, unk20; u8 pad24[8]; u16 unk2C; u8 pad2E[0x12];
    u16 unk40; s16 unk42, unk44, unk46, unk48, unk4A, unk4C;
    u16 unk4E, unk50, unk52, unk54; u8 pad56[2]; u16 unk58, unk5A, unk5C, unk5E, unk60;
    s16 unk62, unk64; u16 unk66, unk68; Vec12 unk6A, unk76, unk82, unk8E;
    u8 pad9A[4]; u16 unk9E, unkA0; u8 attrs[4], unkA6;
    u8 padA7[0x2C4-0xA7]; Vec12 unk2C4; u8 pad2D0, unk2D1, pad2D2[0x26];
    u8 unk2F8, unk2F9, pad2FA, clear[5];
    u16 unk300; s16 unk302; u8 pad304[8], unk30C, pad30D; s16 unk30E; u16 unk310;
    u8 pad312[0x72], unk384, unk385, unk386, unk387, unk388, unk389, unk38A, unk38B, unk38C, unk38D;
    u8 pad38E[11], unk399, pad39A[0x44C-0x39A];
} Dst;
typedef struct battleFighterInitFromSave_StructPair { s32 a, b; } Pair;
extern u16 D_8017DCDE[];
extern Pair D_8023E30C;

void battleFighterInitFromSave(Dst *self) {
extern void battleFighterResetParts();
extern void battleSyncItemCounts();
    Src *src;
    s32 ent;
    struct { u8 head[16]; Pair tbl; } sp28;
    s32 stage;
    ent = (s32)self - 0x44C;
    if (ent == (s32)gGameWork) src = (Src *)&gPlayerParams;
    else src = (Src *)D_8017DCDE;
    sp28.tbl = D_8023E30C;
    self->unk0 = src->unk0;
    if (((Dst *)gGameWork)->unk2C == 10U || ((Dst *)gGameWork)->unk2C == 11U) {
        self->unk2 = self->unk46 = src->unk0;
    } else {
        self->unk2 = self->unk46 = src->unk2;
    }
    self->unk40 = self->unk300 = 0;
    self->unk4 = src->unkE * 100;
    self->unk4C = 0;
    self->unk6 = 0;
    self->unk44 = self->unk4C;
    self->unk8 = self->unkA = src->unk8;
    self->unk302 = 0;
    self->unk42 = self->unk48 = self->unk302;
    self->unk4E = self->unk58 = src->unk40;
    self->unk50 = self->unk5A = src->unk42;
    self->unk54 = self->unk5C = src->unk46;
    self->unk52 = src->unk44;
    self->unk2D1 = src->unk48;
    self->unk5E = self->unk60 = 0;
    self->unk62 = 10;
    self->unk64 = 10;
    self->unk66 = 0;
    self->unk68 = 0;
    self->unk9E = 0;
    self->unkA0 = 0;
    self->unk384 = 100;
    self->unk82 = src->unk10;
    self->unk8E = src->unk1C;
    self->unk6A = src->unk28;
    self->unk76 = src->unk34;
    self->unk2F8 = 0;
    self->unk1C = 1.0f;
    self->unk18 = 1.0f;
    self->unk14 = 1.0f;
    self->unk10 = 1.0f;
    self->unk20 = 1.0f;
    self->unk2F9 = src->unk8C;
    for (stage = 0; stage < 4; stage++) self->clear[(u8)(3 - stage)] = 0;
    self->clear[4] = 0;
    self->unkA6 = 0;
    self->unk385 = 0;
    self->unk388 = 0;
    self->unk38B = 0;
    self->unk386 = 0;
    self->unk389 = 0;
    self->unk38C = 0;
    self->unk387 = 0;
    self->unk38A = 0;
    self->unk38D = 0;
    self->unk2C4 = src->unk56;
    battleFighterResetParts((struct battleFighterResetParts_Obj *)self, ent, gGameWork);
    self->unk4A = self->unk8;
    self->unk310 = 0x1000;
    self->unk30C = 0;
    self->unk30E = 0;
    self->attrs[0] = src->attrs[0];
    self->attrs[1] = src->attrs[1];
    self->attrs[2] = src->attrs[2];
    self->attrs[3] = src->attrs[3];
    self->unk399 = 100;
    battleFighterSetFactor308((struct battleFighterSetFactor308_Struct *)self);
    battleFighterCopyTechSkills((battleFighterCopyTechSkills_StructObj *)self);
    if (D_8017DD92 == 0) battleSyncItemCounts((u8 *)self, 1);
}
#undef gPlayerParams
#undef D_8017DCDE
#undef D_8017DD92
#undef D_8023E30C
#undef battleFighterSetFactor308
#undef battleFighterSetFactor308_Struct
#undef battleFighterCopyTechSkills
#undef battleFighterCopyTechSkills_StructEntry
#undef battleFighterCopyTechSkills_StructObj
#undef battleFighterResetParts
#undef battleFighterResetParts_Obj
#undef battleFighterResetParts_Struct
#undef battleUpdatePowerStocks_Struct
#undef battleSyncItemCounts


struct battleCopyPlayerFighterToOpponent_Struct {
    u32 words[0x39C / 4];
};

void battleCopyPlayerFighterToOpponent(void) {
    *(struct battleCopyPlayerFighterToOpponent_Struct *)D_801BC3D8 =
        *(struct battleCopyPlayerFighterToOpponent_Struct *)D_801BC03C;
}


#define gPlayerParams gPlayerParams__battleFighterInitEnemy
#define D_801BBC0D D_801BBC0D__battleFighterInitEnemy
#define D_8023C940 D_8023C940__battleFighterInitEnemy
#define D_8023E314 D_8023E314__battleFighterInitEnemy
#define battleFighterSetFactor308 battleFighterSetFactor308__battleFighterInitEnemy
#define battleFighterSetFactor308_Struct battleFighterSetFactor308_Struct__battleFighterInitEnemy
#define battleFighterResetParts battleFighterResetParts__battleFighterInitEnemy
#define battleFighterResetParts_Obj battleFighterResetParts_Obj__battleFighterInitEnemy
#define battleFighterResetParts_Struct battleFighterResetParts_Struct__battleFighterInitEnemy
#define battleUpdatePowerStocks_Struct battleUpdatePowerStocks_Struct__battleFighterInitEnemy
#define battleSetAttackPartExpForLevel battleSetAttackPartExpForLevel__battleFighterInitEnemy
struct battleUpdatePowerStocks_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};
extern struct battleUpdatePowerStocks_Struct gPlayerParams;
struct battleFighterSetFactor308_Struct {
    u8 pad0[0x30];
    u32 pad30 : 9;
    u32 unk30 : 2;
    u32 pad30b : 21;
    u8 pad1[0x75 - 0x34];
    u8 unk75;
    u8 pad2[0x8A - 0x76];
    u16 unk8A;
    s16 unk8C;
    u8 pad3[2];
    u16 unk90;
    u16 unk92;
    u16 unk94;
    u8 pad4[0x308 - 0x96];
    f32 unk308;
};
void battleFighterSetFactor308(struct battleFighterSetFactor308_Struct *arg0);
struct battleFighterResetParts_Struct {
    u8 b[12];
};
struct battleFighterResetParts_Obj {
    s16 unk0;
    u8 pad2[0x2AC - 2];
    struct battleFighterResetParts_Struct unk2AC;
    s16 unk2B8[6];
    s16 unk2C4[6];
    u8 unk2D0;
};
void battleFighterResetParts(struct battleFighterResetParts_Obj *arg0);


typedef struct battleFighterInitEnemy_StructEnt {
    s8 unk0;
    u8 unk1;
    s16 unk2;
    u8 unk4;
    u8 unk5;
} battleFighterInitEnemy_StructEnt;

typedef struct battleFighterInitEnemy_StructV6 {
    s16 v[6];
} battleFighterInitEnemy_StructV6;

typedef struct battleFighterInitEnemy_StructTbl {
    u8 pad0[0xC];
    u16 unkC;
    u8 unkE;
    u8 padF;
    u16 unk10;
    u8 unk12;
    u8 pad13;
    u16 unk14;
    s16 unk16;
    u16 unk18;
    s16 unk1A;
    u16 unk1C;
    s16 unk1E;
    u16 unk20;
    s16 unk22;
    u8 unk24;
    s8 unk25;
    u8 unk26;
    u8 unk27[6];
    s8 unk2D[6];
    u8 unk33[6];
    s8 unk39[6];
    u8 pad3F;
    battleFighterInitEnemy_StructV6 unk40;
    u8 pad4C[2];
    u16 unk4E;
    s8 unk50;
    s8 unk51;
    s16 unk52;
    u8 unk54;
    u8 unk55;
    u8 pad56;
    u8 unk57;
    u8 unk58;
    u8 unk59;
    u8 unk5A;
    u8 pad5B[0x66 - 0x5B];
    u8 unk66[29];
    u8 unk83[29];
} battleFighterInitEnemy_StructTbl;

typedef struct battleFighterInitEnemy_StructObj {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad6[2];
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0x46 - 0x24];
    s16 unk46;
    u8 pad48[2];
    s16 unk4A;
    u8 pad4C[2];
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u8 pad56[2];
    u16 unk58;
    u16 unk5A;
    u16 unk5C;
    u8 pad5E[4];
    u16 unk62;
    u16 unk64;
    u8 pad66[0x82 - 0x66];
    s16 unk82[6];
    s16 unk8E[6];
    u8 pad9A[0xA2 - 0x9A];
    u8 unkA2;
    u8 unkA3;
    u8 unkA4;
    u8 unkA5;
    u8 padA6[2];
    battleFighterInitEnemy_StructEnt ent[0x56];
    u8 pad2AC[0x2C4 - 0x2AC];
    battleFighterInitEnemy_StructV6 unk2C4;
    u8 pad2D0[0x310 - 0x2D0];
    s16 unk310;
    u8 pad312[0x332 - 0x312];
    u8 unk332;
    u8 pad333;
    battleFighterInitEnemy_StructTbl *unk334;
    u8 pad338[0x384 - 0x338];
    u8 unk384;
    u8 unk385;
    u8 unk386;
    u8 unk387;
    u8 unk388;
    u8 unk389;
    u8 unk38A;
    u8 unk38B;
    u8 unk38C;
    u8 unk38D;
    u8 unk38E;
    u8 unk38F;
    u8 pad390[0x395 - 0x390];
    s8 unk395;
} battleFighterInitEnemy_StructObj;

typedef struct battleFighterInitEnemy_StructArg {
    u8 pad0[0x36];
    u16 unk36;
} battleFighterInitEnemy_StructArg;

typedef struct battleFighterInitEnemy_StructDC {
    u16 unk0;
    u8 pad2[6];
    u16 unk8;
    u8 padA[4];
    u16 unkE;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
    u16 unk20;
    u16 unk22;
    u16 unk24;
    u16 unk26;
    u8 pad28[0x40 - 0x28];
    u16 unk40;
    u16 unk42;
    u16 unk44;
    u16 unk46;
} battleFighterInitEnemy_StructDC;

typedef struct battleFighterInitEnemy_StructGS {
    u8 pad0[0x1D];
    u8 unk1D;
    u8 pad1E[0xDC - 0x1E];
    battleFighterInitEnemy_StructArg *unkDC;
} battleFighterInitEnemy_StructGS;

#define DCX ((battleFighterInitEnemy_StructDC *)&gPlayerParams)
#define GX ((battleFighterInitEnemy_StructGS *)gGameWork)

extern battleFighterInitEnemy_StructTbl D_8023C940[];
extern battleFighterInitEnemy_StructEnt D_8023E314;
extern u8 D_801BBC0D;
void battleSetAttackPartExpForLevel(void *);

#define DPRINT(args)

void battleFighterInitEnemy(battleFighterInitEnemy_StructArg *self) {
    battleFighterInitEnemy_StructObj *o;
    battleFighterInitEnemy_StructObj *e;
    u8 moveid;
    u8 mode;
    s16 i;
    s16 avg;
    s16 *p;

    s8 *q;
    u8 *r;


    battleFighterInitEnemy_StructEnt ent;
    s16 avgB;
    u8 *rB;
    u8 *r2;
    if (self == GX->unkDC) {
        o = (battleFighterInitEnemy_StructObj *)D_801BC03C;
    } else {
        o = (battleFighterInitEnemy_StructObj *)D_801BC3D8;
    }
    if (o == (battleFighterInitEnemy_StructObj *)(gGameWork + 0x44C)) {
        e = (battleFighterInitEnemy_StructObj *)D_801BC3D8;
    } else {
        e = (battleFighterInitEnemy_StructObj *)D_801BC03C;
    }
    ent = D_8023E314;
    o->unk334 = D_8023C940;
    i = 0;
    if (self->unk36 != o->unk334->unk4E) {
        do {
            o->unk334++;
            i++;
            if (self->unk36 == o->unk334->unk4E) {
                break;
            }
        } while (i < 41);
    }
    if (i >= 41) {
        DPRINT(("no data %d\n", self->unk36));
    }
    o->unk395 = i;
    o->unk0 = DCX->unk0 * o->unk334->unk1E / 100;
    if (o->unk0 > o->unk334->unk1C) {
        o->unk0 = o->unk334->unk1C;
    }
    o->unk2 = o->unk46 = o->unk0;
    o->unk8 = DCX->unk8 + o->unk334->unk22;

    if (o->unk8 > o->unk334->unk20) {
        o->unk8 = o->unk334->unk20;

    }
    o->unkA = o->unk8;
    o->unk4 = DCX->unkE + o->unk334->unk25;
    if (o->unk4 > o->unk334->unk24) {
        o->unk4 = o->unk334->unk24;
    }

    o->unk4 *= 100;
    o->unk4E = o->unk58 = DCX->unk42 * o->unk334->unkE / 100;
    if (o->unk58 > o->unk334->unkC) {
        o->unk4E = o->unk58 = o->unk334->unkC;
    }
    mode = GX->unk1D;
    if (mode) {
        DPRINT(("mode %d\n", mode));
    }
    o->unk50 = o->unk5A = DCX->unk40 * o->unk334->unk12 / 100;
    if (o->unk5A > o->unk334->unk10) {
        o->unk50 = o->unk5A = o->unk334->unk10;
    }
    o->unk54 = o->unk5C = DCX->unk46 + o->unk334->unk16;
    if (o->unk5C > o->unk334->unk14) {
        o->unk54 = o->unk5C = o->unk334->unk14;
    }
    o->unk52 = DCX->unk44 + o->unk334->unk1A;
    if (o->unk52 > o->unk334->unk18) {
        o->unk52 = o->unk334->unk18;
    }

    avg = (DCX->unk26 + DCX->unk1E + DCX->unk20 + DCX->unk22 + DCX->unk24) / 5;
    p = o->unk82;
    r = o->unk334->unk27;
    q = o->unk334->unk2D;
    i = 0;
    do {
        if (i == 0) {
            *p = *q + DCX->unk1C;
        } else {
            *p = *q + avg;
        }
        i++;
        if (*r < *p) {
            *p = *r;
        }
        r++;
        if (*p < 1) {
            *p = 1;
        }
        p++;
        q++;
    } while (i < 6);
    avgB = (DCX->unk1A + DCX->unk12 + DCX->unk14 + DCX->unk16 + DCX->unk18) / 5;
    i = 0;
    p = o->unk8E;
    r = o->unk334->unk33;
    q = o->unk334->unk39;
    do {
        if (i == 0) {
            *p = *q + DCX->unk10;
        } else {
            *p = *q + avgB;
        }
        i++;
        if (*r < *p) {
            *p = *r;
        }
        r++;
        if (*p < 1) {
            *p = 1;
        }
        p++;
        q++;
    } while (i < 6);

    battleSetAttackPartExpForLevel(o);
    o->unk2C4 = o->unk334->unk40;
    battleFighterResetParts((struct battleFighterResetParts_Obj *)o);

    if (o->unk334->unk4E == 0x11D) {
        o->unk10 = o->unk20 = 1.0f;
        o->unk14 = 0.3f;
        o->unk1C = o->unk18 = 1.0f;
    } else if (o->unk334->unk4E == 0x148) {
        o->unk10 = o->unk20 = 0.6f;
        o->unk14 = 0.3f;
        o->unk1C = o->unk18 = 1.0f;
    } else {
        i = o->unk54 - e->unk54;
        if (i < -100) {
            o->unk10 = 1.4f;
            o->unk14 = 1.0f;
            e->unk14 = 0.5f;
        } else if (i < -60) {
            o->unk10 = 1.2 - (i + 60) * 0.2 / 40.0;
            o->unk14 = 1.0f;
            e->unk14 = 0.8f;
        } else if (i < 0) {
            o->unk10 = 1.0 - i * 0.2 / 60.0;
            o->unk14 = 1.0f;
            e->unk14 = 0.9f;
        } else if (i == 0) {
            o->unk10 = 1.0f;
            e->unk14 = 1.0f;
            o->unk14 = 1.0f;
        } else if (i < 60) {
            o->unk10 = i * 0.1 / 60.0 + 0.9;
            o->unk14 = 0.9f;
            e->unk14 = 1.0f;
        } else if (i < 100) {
            o->unk10 = (100 - i) * 0.1 / 40.0 + 0.8;
            o->unk14 = 0.8f;
            e->unk14 = 1.0f;
        } else {
            o->unk10 = 0.8f;
            o->unk14 = 0.5f;
            e->unk14 = 1.0f;
        }
        o->unk1C = o->unk18 = o->unk20 = o->unk10;
        if (D_801BBC0D == 1U) {
            o->unk10 *= 0.9;
            if (o->unk10 < 0.6) {
                o->unk10 = 0.6f;
            }
        } else if (D_801BBC0D == 2) {
            o->unk10 *= 0.8;
            if (o->unk10 < 0.6) {
                o->unk10 = 0.6f;
            }
        }
        o->unk20 = o->unk10;
    }

    for (i = 0; i < 0x56; i++) {
        o->ent[i] = ent;
        if (i < 0x22) {
            o->ent[i].unk2 = o->unk334->unk26;
        }
    }

    o->unk385 = o->unk388 = o->unk38B = o->unk386 = o->unk389 = o->unk38C = o->unk387 = o->unk38A = o->unk38D = o->unk38E = o->unk38F = 0;
    rB = o->unk334->unk66;
    r2 = o->unk334->unk83;
    for (i = 0; i < 29; i++) {
        moveid = *rB;
        if (moveid != 0x57) {
            if (((i < 0x11 && moveid >= 0x25) ||
                 (i >= 0x11 && i < 0x17 && moveid >= 0x4E && moveid != 0x4E) ||
                 (i >= 0x19 && moveid < 0x3E) ||
                 ((i == 0x17 || i == 0x18) && (moveid < 0x4E || moveid >= 0x3E))) &&
                *r2 < 200) {
                o->ent[moveid].unk2 = *r2;
            } else if (*r2 < 200) {
                if (i < 3) {
                    o->unk385++;
                } else if (i < 6) {
                    o->unk386++;
                } else if (i < 7) {
                    o->unk387++;
                } else if (i < 12) {
                    o->unk388++;
                } else if (i < 16) {
                    o->unk389++;
                } else if (i < 17) {
                    o->unk38A++;
                } else if (i < 20) {
                    o->unk38B++;
                } else if (i < 22) {
                    o->unk38C++;
                } else if (i < 23) {
                    o->unk38D++;
                } else if (i < 25) {
                    o->unk38E++;
                } else {
                    o->unk38F++;
                }
                o->ent[*rB].unk0 = 1;
                o->ent[*rB].unk2 = *r2;
            } else {
                o->ent[moveid].unk2 = 200 - *r2;
            }
        }
        rB++;
        r2++;
    }

    o->unk62 = o->unk334->unk50;
    o->unk64 = o->unk334->unk51;
    if (D_801BBC0D == 1U) {
        o->unk62 = o->unk62 * 1.5;
        o->unk64 = o->unk64 * 1.5;
    } else if (D_801BBC0D == 2) {
        o->unk62 = 2.0 * o->unk62;
        o->unk64 = 2.0 * o->unk64;
    }
    o->unk4A = o->unk8;
    o->unk310 = (s16)(o->unk334->unk52 / 0.0439453125) / 2;
    o->unk332 = o->unk334->unk54;
    battleFighterSetFactor308((struct battleFighterSetFactor308_Struct *)o);
    o->unk384 = o->unk334->unk55;
    o->unkA2 = o->unk334->unk57;
    o->unkA3 = o->unk334->unk58;
    o->unkA4 = o->unk334->unk59;
    o->unkA5 = o->unk334->unk5A;
}
#undef DCX
#undef GX
#undef DPRINT
#undef gPlayerParams
#undef D_801BBC0D
#undef D_8023C940
#undef D_8023E314
#undef battleFighterSetFactor308
#undef battleFighterSetFactor308_Struct
#undef battleFighterResetParts
#undef battleFighterResetParts_Obj
#undef battleFighterResetParts_Struct
#undef battleUpdatePowerStocks_Struct
#undef battleSetAttackPartExpForLevel


f32 mathSinTbl13(s16);

s32 battleFighterSineInit(s32 arg0) {
    s32 var_v0;
    s16 var_a0;

    var_v0 = (s32) gGameWork;
    if (arg0 == var_v0 + 0x44C) {
        var_a0 = *(u16 *) (var_v0 + 0x30) << 7;
        return (s16) (s32) (mathSinTbl13(var_a0) * 32767.0f);
    } else {
        var_a0 = (*(u16 *) (var_v0 + 0x30) << 7) + 0x1000;
        return (s16) (s32) (mathSinTbl13(var_a0) * 32767.0f);
    }
}


void battleFighterSineUpdate(u8 *arg0) {
    if (arg0 == gGameWork + 0x44C) {
        arg0[0x2D] = (s32) (mathSinTbl13(*(s16 *) (gGameWork + 0x30)) * 295.0f);
        return;
    }
    arg0[0x2D] = (s32) (mathSinTbl13((s16) (*(u16 *) (gGameWork + 0x30) + 0x1000)) * 295.0f);
}


struct battleFighterFacingInArc_B { u8 pad[0x2C]; struct battleFighterFacingInArc_C *u2C; };
struct battleFighterFacingInArc_C { u8 pad[0x12]; s16 u12; };
struct battleFighterFacingInArc_A { u8 pad[0x24]; struct battleFighterFacingInArc_B *u24; };

#define S13(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

s32 battleFighterFacingInArc(struct battleFighterFacingInArc_A *arg0) {
    s16 a1, v1, d, e;
    void *p;
    s32 r;

    e = arg0->u24->u2C->u12;
    p = *(void **)(gGameWork + 0xDC);

    if ((void *)arg0 == p) a1 = *(s16 *)(gGameWork + 0x75C);
    else a1 = *(s16 *)(gGameWork + 0xAF8);
    if ((void *)arg0 == p) v1 = *(s16 *)(gGameWork + 0xB98);
    else v1 = *(s16 *)(gGameWork + 0xB98) + 0x1000;
    d = v1 - e;
    r = (S13(d) < 0) ? -S13(d) : S13(d);
    if (r < a1) return 1;
    return 0;
}

#define func_8002FC20 func_8002FC20__battleCalcAttackPower
#define battleRollGuard_Inner battleRollGuard_Inner__battleCalcAttackPower
#define battleRollGuard_Struct battleRollGuard_Struct__battleCalcAttackPower
#define battleApplyHit_G battleApplyHit_G__battleCalcAttackPower
#define battleApplyHit_Obj battleApplyHit_Obj__battleCalcAttackPower
#define battleApplyHit_Obj2 battleApplyHit_Obj2__battleCalcAttackPower
#define battleApplyHit_Struct battleApplyHit_Struct__battleCalcAttackPower
#define G ((battleApplyHit_G *)gGameWork)
#define A (G.unkDC->unk36)
#define B (G.unkEC->unk36)
#define arg0 ((struct battleRollGuard_Struct *)a0)
#define arg1 ((struct battleRollGuard_Struct *)a1)
#define a0
#define a1
typedef struct battleApplyHit_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} battleApplyHit_Obj2;
typedef struct battleApplyHit_Obj {
    u8 pad0[0x5C];
    battleApplyHit_Obj2 *unk5C;
} battleApplyHit_Obj;
typedef struct battleApplyHit_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} battleApplyHit_Struct;
typedef struct battleApplyHit_G {
    u8 pad0[0xDC];
    battleApplyHit_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleApplyHit_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    battleApplyHit_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(battleApplyHit_Struct)];
    u8 unk1030;
} battleApplyHit_G;
#define G ((battleApplyHit_G *)gGameWork)
#define A (G.unkDC->unk36)
#define B (G.unkEC->unk36)
struct battleRollGuard_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct battleRollGuard_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct battleRollGuard_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
#define arg0 ((struct battleRollGuard_Struct *)a0)
#define arg1 ((struct battleRollGuard_Struct *)a1)

#undef a0
#undef a1
#undef arg0
#undef arg1
#undef A
#undef B
#undef G

typedef struct battleCalcAttackPower_StructB {
    u8 pad0[7];
    u8 unk7;
    u8 pad8;
    u8 unk9;
    u8 unkA;
    u8 padB[2];
    u8 unkD;
    u8 unkE;
    u8 padF[2];
    u8 unk11;
} battleCalcAttackPower_StructB;
typedef struct battleCalcAttackPower_Ent { s16 v; u8 pad[4]; } battleCalcAttackPower_Ent;
typedef struct battleCalcAttackPower_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x4E - 0x34];
    u16 unk4E;
    u8 pad50[0x82 - 0x50];
    u16 unk82;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u16 unk8A;
    u16 unk8C;
    u8 pad8E[0x9A - 0x8E];
    u16 unk9A;
    u8 pad9C[0xAA - 0x9C];
    battleCalcAttackPower_Ent unkAA[1];
    u8 pad_[0x2D4 - 0xB0];
    battleCalcAttackPower_StructB *unk2D4;
} battleCalcAttackPower_Struct;
extern f32 func_8002FC20(f32, s32, u16, u16);
#undef func_8002FC20
#define func_8002FC20 func_8002FC20__battleCalcAttackPower_9c6a0fb5
#define battleCalcAttackPower_Struct battleCalcAttackPower_Struct__battleCalcAttackPower_9c6a0fb5
#define battleCalcAttackPower_StructB battleCalcAttackPower_StructB__battleCalcAttackPower_9c6a0fb5


typedef struct battleCalcAttackPower_StructB {
    u8 pad0[7];
    u8 unk7;
    u8 pad8;
    u8 unk9;
    u8 unkA;
    u8 padB[2];
    u8 unkD;
    u8 unkE;
    u8 padF[2];
    u8 unk11;
} battleCalcAttackPower_StructB;
typedef struct battleCalcAttackPower_StructEnt {
    s16 v;
    u8 pad[4];
} battleCalcAttackPower_StructEnt;
typedef struct battleCalcAttackPower_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x4E - 0x34];
    u16 unk4E;
    u8 pad50[0x82 - 0x50];
    u16 unk82;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u16 unk8A;
    u16 unk8C;
    u8 pad8E[0x9A - 0x8E];
    u16 unk9A;
    u8 pad9C[0xAA - 0x9C];
    battleCalcAttackPower_StructEnt unkAA[1];
    u8 pad_[0x2D4 - 0xB0];
    battleCalcAttackPower_StructB *unk2D4;
} battleCalcAttackPower_Struct;
extern f32 func_8002FC20(f32, s32, u16, u16);

u16 battleCalcAttackPower(void *object) {
    battleCalcAttackPower_Struct *self = object;
    battleCalcAttackPower_StructB *p;
    u16 w82, w84, w86, w88, w8A, w8C;
    s16 sp22;
    f32 sp1C;
    s32 av;
    s16 v1;
    s16 sv0;

    p = self->unk2D4;
    w82 = self->unk82;
    w84 = self->unk84;
    w86 = self->unk86;
    w88 = self->unk88;
    w8A = self->unk8A;
    w8C = self->unk8C;
    switch (p->unk9) {
    case 0:
        if (((self->unk30 << 9) >> 0x1E) == 2) {
            self->unk9A = (u32)((f64)(f32)w86 * 1.5 + (f64)(f32)w8A * 0.5 + (f64)w84 + 0.5);
        } else {
            self->unk9A = (u32)((f64)(f32)w86 * 1.5 + (f64)(f32)w8C * 0.5 + (f64)w84 + 0.5);
        }
        break;
    case 1:
        if (((self->unk30 << 9) >> 0x1E) == 2) {
            self->unk9A = (u32)((f64)(f32)w88 * 1.5 + (f64)(f32)w8A * 0.5 + (f64)w84 + 0.5);
        } else {
            self->unk9A = (u32)((f64)(f32)w88 * 1.5 + (f64)(f32)w8C * 0.5 + (f64)w84 + 0.5);
        }
        break;
    case 2:
        self->unk9A = (u32)((f64)(f32)w8A * 1.5 + (f64)(f32)w8C * 0.5 + (f64)((f32)w84 / 2) + 0.5);
        break;
    case 3:
        self->unk9A = (u32)((f64)(f32)w8A * 0.5 + (f64)(f32)w8C * 1.5 + (f64)((f32)w84 / 2) + 0.5);
        break;
    case 4:
        self->unk9A = (u32)((f64)((f32)(w86 + w88) / 2 + (f32)(w8A + w8C) / 2 + (f32)w84) + 0.5);
        break;
    case 5:
        self->unk9A = (u32)((f64)((f32)((f64)w86 * 0.8) + (f32)((f64)w88 * 0.8) + (f32)w84) + 0.5);
        break;
    case 6:
        self->unk9A = (u32)((f64)((f32)((s32)w86 / 2) + (f32)((s32)w88 / 2) + (f32)((f64)w8A * 0.6) + (f32)((f64)w8C * 0.6) + (f32)w84) + 0.5);
        break;
    case 7:
        self->unk9A = (u32)((f64)((f32)((f64)w86 * 0.6) + (f32)((f64)w88 * 0.6) + (f32)((f64)w8A * 0.3) + (f32)((f64)w8C * 0.3) + (f32)w84) + 0.5);
        break;
    case 8:
        self->unk9A = (u32)((f64)((f32)((f64)w86 * 0.4) + (f32)((f64)w88 * 0.8) + (f32)w84) + 0.5);
        break;
    case 9:
        self->unk9A = (u32)((f32)((f64)w8A * 0.8) + (f32)((f64)w8C * 0.8) + (f32)w84);
        break;
    case 10:
        self->unk9A = (u32)((f64)((f32)((f64)w86 * 0.2) + (f32)((f64)w88 * 0.3) + (f32)((f64)w8A * 0.6) + (f32)((f64)w8C * 0.6) + (f32)w84) + 0.5);
        break;
    case 11:
        self->unk9A = w82;
        break;
    default:
        self->unk9A = w86;
        break;
    }
    sp1C = (f32)((f64)(f32)((f64)(u32)self->unk9A * 0.01) + 0.97);
    sv0 = self->unkAA[p->unkA].v;
    if (sv0 < 0) {
        av = -sv0;
    } else {
        av = sv0;
    }
    v1 = av - p->unkE;
    if (v1 < 0) {
        v1 = 0;
    }
    switch (p->unk11) {
    case 0:
        av = (s16)(p->unkD * v1);
        break;
    case 1:
        av = (s16)(s32)(func_8002FC20((f32)(v1 * 0x6E), av, w8C, w88) * (f32)(u32)p->unkD);
        break;
    case 2:
        av = (s16)(p->unkD * (v1 / 10) * (v1 / 10));
        break;
    case 3:
        av = (s16)(s32)(func_8002FC20((f32)(v1 * 0xDC), av, w8C, w88) * (f32)(u32)p->unkD);
        break;
    case 4:
        av = (s16)(p->unkD * (v1 / 14) * (v1 / 14));
        break;
    default:
        av = sp22;
        break;
    }
    if (av < 0) {
        av = 0;
    }
    av = (s16)(av / 100);
    self->unk9A = (u32)((f64)((f32)(p->unk7 + av) + ((f32)(u32)self->unk4E * sp1C)) + 0.5);
    return self->unk9A;
}
#undef func_8002FC20
#undef battleCalcAttackPower_Struct
#undef battleCalcAttackPower_StructB
#define func_8002FC20 func_8002FC20__battleCalcAttackPower
#undef func_8002FC20
#undef battleRollGuard_Inner
#undef battleRollGuard_Struct
#undef battleApplyHit_G
#undef battleApplyHit_Obj
#undef battleApplyHit_Obj2
#undef battleApplyHit_Struct


struct battleCalcStaminaDamage_Inner {
    u8 pad0[8];
    u8 unk8;
    u8 pad9;
    u8 unkA;
};
struct battleCalcStaminaDamage_Struct {
    u8 pad0[0xAA];
    s16 unkAA[1];
    u8 pad1[0x2D4 - 0xAC];
    struct battleCalcStaminaDamage_Inner *unk2D4;
    u8 pad2[0x300 - 0x2D8];
    u16 unk300;
};
struct battleCalcStaminaDamage_Dst {
    u8 pad0[0xA];
    s16 unkA;
    u8 pad1[0x42 - 0xC];
    s16 unk42;
    u8 pad2[0x2DB - 0x44];
    u8 unk2DB;
};

#define battleCalcStaminaDamage_Dst battleCalcStaminaDamage_Dst__battleCalcStaminaDamage
#define battleCalcStaminaDamage_Inner battleCalcStaminaDamage_Inner__battleCalcStaminaDamage
#define battleCalcStaminaDamage_Struct battleCalcStaminaDamage_Struct__battleCalcStaminaDamage

struct battleCalcStaminaDamage_Inner {
    u8 pad0[8];
    u8 unk8;
    u8 pad9;
    u8 unkA;
};
struct battleCalcStaminaDamage_Struct {
    u8 pad0[0xA8];
    BattleTechSkill techSkill[0x56];
    u8 pad1[0x2D4 - 0x2AC];
    struct battleCalcStaminaDamage_Inner *unk2D4;
    u8 pad2[0x300 - 0x2D8];
    u16 unk300;
};
struct battleCalcStaminaDamage_Dst {
    u8 pad0[0xA];
    s16 unkA;
    u8 pad1[0x42 - 0xC];
    s16 unk42;
    u8 pad2[0x2DB - 0x44];
    u8 unk2DB;
};

void battleCalcStaminaDamage(s32 arg0, struct battleCalcStaminaDamage_Struct *arg1) {
    struct battleCalcStaminaDamage_Dst *dst;
    struct battleCalcStaminaDamage_Inner *in;
    u16 v;
    s32 a;
    s16 m;
    s16 t;
    u32 b = (u32)gGameWork;

    if ((u32)arg1 == b + 0x44C) {
        dst = (struct battleCalcStaminaDamage_Dst *)D_801BC3D8;
    } else {
        dst = (struct battleCalcStaminaDamage_Dst *)D_801BC03C;
    }
    in = arg1->unk2D4;
    if (in->unk8 != 0) {
        v = in->unk8;
        t = arg1->techSkill[in->unkA].skill;
        if (t < 0) {
            a = -t;
        } else {
            a = t;
        }
        v = (u32)((((f64)a * 1.5) + 1.0) * (f64)v / 255.0);
        if (dst->unk2DB != 0) {
            v = (u32)((f64)(v / 2) + 0.5);
        }
        if (arg1->unk300 < 0x64) {
            v = (v * arg1->unk300) / 100;
        }
        m = dst->unkA;
        if ((s32)v < m) {
            dst->unk42 = v;
            return;
        }
        dst->unk42 = m;
    }
}
#undef battleCalcStaminaDamage_Dst
#undef battleCalcStaminaDamage_Inner
#undef battleCalcStaminaDamage_Struct


struct battleCalcDefensePower_Struct {
    u8 pad0[0x50];
    u16 unk50;
    u8 pad52[0x8E - 0x52];
    u16 unk8E[6];
    u8 pad9A[2];
    u16 unk9C;
    u8 pad9E[0x2DF - 0x9E];
    u8 unk2DF;
    u8 pad2E0[0x2F0 - 0x2E0];
    u8 unk2F0;
};

s32 battleCalcDefensePower(void *arg) {
    struct battleCalcDefensePower_Struct *arg0 = arg;
    s16 sum;
    u8 i;
    u16 *p;
    s32 mask;
    s32 j;
    f32 f;

    sum = 0;
    for (i = 0, p = arg0->unk8E, mask = arg0->unk2F0; i < 6; i++, p++) {
        j = i;
        if ((u32)mask & (1 << j)) {
            sum += *p;
        }
    }
    f = ((f64)sum * 0.01) / (f64)arg0->unk2DF + 0.99;
    arg0->unk9C = (u32)((f32)arg0->unk50 * f + 0.5);
    return arg0->unk9C;
}


struct battleDamageParts_StructA {
    u16 a[3];
};
struct battleDamageParts_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
extern struct battleDamageParts_StructA D_8023E31C;

#define D_8023E31C D_8023E31C__battleDamageParts
#define battleDamageParts_Struct battleDamageParts_Struct__battleDamageParts
#define battleDamageParts_StructA battleDamageParts_StructA__battleDamageParts

#ifndef DPRINT
#define DPRINT(args)
#endif

struct battleDamageParts_StructA {
    u16 a[3];
};
struct battleDamageParts_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
extern struct battleDamageParts_StructA D_8023E31C;

void battleDamageParts(struct battleDamageParts_Struct *arg0, u16 arg1) {
    struct battleDamageParts_StructA ids;
    f32 sum;
    f32 max;
    u16 *p;
    f32 sp14[6];
    u8 i;
    s16 k;
    s16 *r;

    ids = D_8023E31C;
    sum = 0.0f;
    max = 0.0f;
    if (arg0->unk2F0 != 0) {
        for (i = 0, p = arg0->unk8E; i < 6; i++, p++) {
            sp14[i] = *p;
            if (sp14[i] < 1.0) {
                sp14[i] = 1.0f;
            }
            if (arg0->unk2F0 & (1 << i)) {
                if (max < sp14[i]) {
                    max = sp14[i];
                }
            }
        }
        for (k = 0; k < 6; k++) {
            sp14[k] = max / sp14[k];
            if (arg0->unk2F0 & (1 << k)) {
                sum += sp14[k];
            }
        }
        if (sum == 0.0f) {
            sum = 1.0f;
        }
        max = (f32)arg1 / sum;
        for (i = 0, r = arg0->unk2B8; i < 6; i++, r++) {
            if (arg0->unk2F0 & (1 << i)) {
                k = sp14[i] * max;
                *r -= k;
                DPRINT((ids.a[0], ids.a[1], ids.a[2], i, k));
            }
        }
    }
}
#undef DPRINT
#undef D_8023E31C
#undef battleDamageParts_Struct
#undef battleDamageParts_StructA


extern u16 D_8017DCA8[];
extern u16 D_8017DCB6[];

void battleCountPartUse(void) {
    s32 i;
    s32 j;
    u16 *p;
    u32 v;
    s32 f;

    f = gGameWork[0x1030];
    p = (f == 0) ? D_8017DCA8 : D_8017DCB6;
    if (f == 0) {
        v = (*(u8 **)(gGameWork + 0x720))[0xB];
    } else {
        v = gGameWork[0x73C];
    }
    if (*(u16 *)(gGameWork + 0x2C) != 0xA && *(u16 *)(gGameWork + 0x2C) != 0xB) {
        if (f == 0 && (gGameWork[0x725] == 0x3E || gGameWork[0x725] == 0x3F || gGameWork[0x725] == 0x52 || gGameWork[0x725] == 0x54 || gGameWork[0x725] == 0x55) && ((*(u32 *)(gGameWork + 0x47C) << 9) >> 30) == 3) {
            v = (v * 2) & 0xFF;
        }
        i = 0;
        if (f == 0 && gGameWork[0x725] == 0x53 && ((*(u32 *)(gGameWork + 0x47C) << 9) >> 30) == 3) {
            v = (v >> 1) & 0xFF;
        }
        f = v;
        j = 0;
        do {
            if (f & (1U << j)) {
                v = *p;
                if ((s32)v < 0x270F) {
                    *p = v + 1;
                }
            }
            i = (i + 1) & 0xFF;
            j = i;
            p += 1;
        } while (i < 6);
    }
}


struct battleSetStaminaDeficitPct_Struct {
    u8 pad0[0x8];
    s16 unk8;
    s16 unkA;
    u8 pad1[0x2D8 - 0xC];
    u8 unk2D8;
    u8 pad2[0x2DB - 0x2D9];
    u8 unk2DB;
    u8 pad3[0x2F8 - 0x2DC];
    u8 unk2F8;
    u8 pad4[0x312 - 0x2F9];
    s16 unk312;
};

void battleSetStaminaDeficitPct(struct battleSetStaminaDeficitPct_Struct *arg0) {
    u8 *var_v0;
    s32 temp_v1;

    if (arg0 == (struct battleSetStaminaDeficitPct_Struct *) (gGameWork + 0x44C)) {
        var_v0 = D_801BC3D8;
    } else {
        var_v0 = D_801BC03C;
    }
    temp_v1 = var_v0[0x2D8];
    if ((temp_v1 >= 4 && temp_v1 < 8) || temp_v1 == 8 || arg0->unk2DB != 0) {
        arg0->unk312 = 0;
        return;
    }
    if (temp_v1 == 2 || arg0->unk2F8 == 3 || arg0->unk2F8 == 4) {
        arg0->unk312 = (s16) ((s32) ((arg0->unk8 - arg0->unkA) * 0x64) / arg0->unk8);
    }
}


struct battlePartBreakDuration_Struct {
    u8 pad[0x2C4];
    s16 values[1];
};

s32 battlePartBreakDuration(struct battlePartBreakDuration_Struct *arg0, u8 arg1) {
    if (arg1 == 0) {
        return (arg0->values[0] * 6) & 0xFFFF;
    }
    return (arg0->values[arg1] * 10) & 0xFFFF;
}

#define battlePartBreakDuration battlePartBreakDuration__battleCheckPartBreaks

struct battleCheckPartBreaks_Struct {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[0x24 - 0x1C];
    f32 unk24;
    u8 pad2[0x30 - 0x28];
    u8 unk30;
    u8 pad3[0xA0 - 0x31];
    s16 unkA0;
    u8 pad4[0x2AC - 0xA2];
    s16 unk2AC[6];
    s16 unk2B8[6];
};
struct battleCheckPartBreaks_Ret {
    u8 pad0[0x90];
    u8 unk90;
};
extern s16 battlePartBreakDuration();

extern u8 gBattleStatusPopupDesc[];

void battleCheckPartBreaks(s32 arg0, struct battleCheckPartBreaks_Struct *arg1) {
    if ((arg1->unk2B8[0] < 0) && (arg1->unk2AC[0] == 0)) {
        arg1->unk2AC[0] = battlePartBreakDuration(arg1, 0);
        arg1->unk30 = (u8) ((arg1->unk30 & 0xFFE1) | 2);
    }
    if ((arg1->unk2B8[1] < 0) && (arg1->unk2AC[1] == 0)) {
        arg1->unk2AC[1] = battlePartBreakDuration(arg1, 1);
    }
    if ((arg1->unk2B8[2] < 0) && (arg1->unk2AC[2] == 0)) {
        arg1->unk2AC[2] = battlePartBreakDuration(arg1, 2);
        if (arg1->unk24 == 0.0f) {
            arg1->unk24 = arg1->unk18;
            arg1->unk18 = (f32) ((f64) arg1->unk18 * 1.2);
        }
    }
    if ((arg1->unk2B8[3] < 0) && (arg1->unk2AC[3] == 0)) {
        arg1->unk2AC[3] = battlePartBreakDuration(arg1, 3);
        if (arg1->unk24 == 0.0f) {
            arg1->unk24 = arg1->unk18;
            arg1->unk18 = (f32) ((f64) arg1->unk18 * 1.2);
        }
    }
    if ((arg1->unk2B8[4] < 0) && (arg1->unk2AC[4] == 0)) {
        arg1->unkA0 = 0x32;
        arg1->unk2AC[4] = battlePartBreakDuration(arg1, 4);
        gobjCreateChild(arg0, gBattleStatusPopupDesc)->unk90 = 1;
    }
    if ((arg1->unk2B8[5] < 0) && (arg1->unk2AC[5] == 0)) {
        arg1->unkA0 = 0x32;
        arg1->unk2AC[5] = battlePartBreakDuration(arg1, 5);
        gobjCreateChild(arg0, gBattleStatusPopupDesc)->unk90 = 1;
    }
}
#undef battlePartBreakDuration



struct battleUpdatePartBreakTimers_Struct {
    s16 unk0;
    u8 pad2[0x18 - 2];
    f32 unk18;
    u8 pad1C[0x24 - 0x1C];
    f32 unk24;
    u8 pad28[0x30 - 0x28];
    u8 unk30;
    u8 pad31[0xA0 - 0x31];
    s16 unkA0;
    u8 padA2[0x2AC - 0xA2];
    s16 unk2AC[6];
    s16 unk2B8[6];
    s16 unk2C4[6];
};

void battleUpdatePartBreakTimers(struct battleUpdatePartBreakTimers_Struct *self) {
    u8 i;
    s16 *timer;
    s16 *percent;
    s16 *value;

    i = 0;
    timer = self->unk2AC;
    percent = self->unk2C4;
    value = self->unk2B8;
    do {
        if (*timer > 0) {
            (*timer)--;
            if (*timer == 0) {
                switch (i) {
                case 0:
                    self->unk30 &= 0xFFE1;
                    break;
                case 2:
                    if (self->unk2AC[3] == 0) {
                        self->unk18 = self->unk24;
                        self->unk24 = 0.0f;
                    }
                    break;
                case 3:
                    if (self->unk2AC[2] == 0) {
                        self->unk18 = self->unk24;
                        self->unk24 = 0.0f;
                    }
                    break;
                case 4:
                    if (self->unk2AC[5] == 0) {
                        self->unkA0 = 0;
                    }
                    break;
                case 5:
                    if (self->unk2AC[4] == 0) {
                        self->unkA0 = 0;
                    }
                    break;
                }
                (*percent)++;
                if (*percent >= 0x65) {
                    *percent = 0x64;
                }
                *value = *percent * self->unk0 / 100;
            }
        }
        i++;
        timer++;
        percent++;
        value++;
    } while (i < 6);
}


typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x2C - 0xC];
    u8 unk2C;
    u8 pad2D[0x32 - 0x2D];
    u16 unk32;
    u8 pad34[0x36 - 0x34];
    u16 unk36;
    u32 unk38;
    u8 pad3C[0x4A - 0x3C];
    s16 unk4A;
    u8 pad4C[0x60 - 0x4C];
    u16 unk60;
    u8 pad62[0x64 - 0x62];
    u16 unk64;
    u8 pad66[0x68 - 0x66];
    u16 unk68;
    u8 pad6A[0x9E - 0x6A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
    u8 padA7[0x2BA - 0xA7];
    s16 unk2BA;
} battleUpdateStaminaRecovery_Struct;

typedef struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0x30 - 0x2E];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    battleUpdateStaminaRecovery_Struct *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleUpdateStaminaRecovery_Struct *unkEC;
} battleUpdateStaminaRecovery_G;

#define battleUpdateStaminaRecovery_G battleUpdateStaminaRecovery_G__battleUpdateStaminaRecovery
#define battleUpdateStaminaRecovery_Struct battleUpdateStaminaRecovery_Struct__battleUpdateStaminaRecovery

typedef struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x2C - 0xC];
    u8 unk2C;
    u8 pad2D[0x32 - 0x2D];
    u16 unk32;
    u8 pad34[0x36 - 0x34];
    u16 unk36;
    u32 unk38;
    u8 pad3C[0x4A - 0x3C];
    s16 unk4A;
    u8 pad4C[0x60 - 0x4C];
    u16 unk60;
    u8 pad62[0x64 - 0x62];
    u16 unk64;
    u8 pad66[0x68 - 0x66];
    u16 unk68;
    u8 pad6A[0x9E - 0x6A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
    u8 padA7[0x2BA - 0xA7];
    s16 unk2BA;
} battleUpdateStaminaRecovery_Struct;

typedef struct {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0x30 - 0x2E];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    battleUpdateStaminaRecovery_Struct *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleUpdateStaminaRecovery_Struct *unkEC;
} battleUpdateStaminaRecovery_G;

#undef battleUpdateStaminaRecovery_Struct
#define battleUpdateStaminaRecovery_Struct battleUpdateStaminaRecovery_Struct__battleUpdateStaminaRecovery_c90018da


typedef struct battleUpdateStaminaRecovery_Struct {
    u8 pad0[0xA];
    s16 unkA;
    u8 padC[0x2C - 0xC];
    u8 unk2C;
    u8 pad2D[0x32 - 0x2D];
    u16 unk32;
    u8 pad34[0x36 - 0x34];
    u16 unk36;
    u32 unk38;
    u8 pad3C[0x4A - 0x3C];
    s16 unk4A;
    u8 pad4C[0x60 - 0x4C];
    u16 unk60;
    u8 pad62[0x64 - 0x62];
    u16 unk64;
    u8 pad66[0x68 - 0x66];
    u16 unk68;
    u8 pad6A[0x9E - 0x6A];
    u16 unk9E;
    u8 padA0[0xA6 - 0xA0];
    u8 unkA6;
    u8 padA7[0x2BA - 0xA7];
    s16 unk2BA;
} battleUpdateStaminaRecovery_Struct;

typedef struct battleUpdateStaminaRecovery_StructG {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[0x30 - 0x2E];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    battleUpdateStaminaRecovery_Struct *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleUpdateStaminaRecovery_Struct *unkEC;
} battleUpdateStaminaRecovery_StructG;

void battleUpdateStaminaRecovery(battleUpdateStaminaRecovery_Struct *arg0) {
    battleUpdateStaminaRecovery_Struct *other;
    battleUpdateStaminaRecovery_Struct *obj;
    s32 div;
    u8 *base;
    u32 w;

    base = (u8 *)arg0 - 0x44C;
    if (base == gGameWork) {
        other = (battleUpdateStaminaRecovery_Struct *)D_801BC3D8;
    } else {
        other = (battleUpdateStaminaRecovery_Struct *)D_801BC03C;
    }
    if (base == gGameWork) {
        obj = ((battleUpdateStaminaRecovery_StructG *)gGameWork)->unkDC;
    } else {
        obj = ((battleUpdateStaminaRecovery_StructG *)gGameWork)->unkEC;
    }
    if (arg0->unkA6 & 0x80) {
        div = 1;
        goto block_25;
    }
    w = arg0->unk38;
    if ((w << 1 >> 30) == 1 || (w << 1 >> 30) == 2 || (other->unk38 << 1 >> 30) == 1 || (other->unk38 << 1 >> 30) == 2) {
        div = 0xFFFF;
        goto block_25;
    }
    if (w >> 31) {
        div = 0x80;
        goto block_25;
    }
    if (arg0->unk2BA < 0) {
        div = 0x10;
        goto block_25;
    }
    if (((u32)arg0->unk32 >> 13) == 4 &&
        ((obj->unk36 != 0xF5 && obj->unk36 != 0xF6) || ((battleUpdateStaminaRecovery_StructG *)gGameWork)->unk2C == 10)) {
        if (arg0->unk2C++ % 10 == 9) {
            arg0->unk60 = 0xFFFF;
        } else {
            arg0->unk60 = 0;
        }
        return;
    }
    div = 8;
block_25:
    if (arg0->unkA >= arg0->unk4A) {
        arg0->unk60 = 0;
        arg0->unk68 = 0;
        return;
    }
    if (arg0->unk9E != 0) {
        arg0->unk60 = 0;
        arg0->unk68 = 0;
        return;
    }
    if (((battleUpdateStaminaRecovery_StructG *)gGameWork)->unk30 % div == 0) {
        arg0->unk68 += arg0->unk64 % 10;
        arg0->unk60 = arg0->unk64 / 10 + arg0->unk68 / 10;
        if (arg0->unk68 >= 10) {
            arg0->unk68 %= 10;
        }
    } else {
        arg0->unk60 = 0;
    }
}
#undef battleUpdateStaminaRecovery_Struct
#define battleUpdateStaminaRecovery_Struct battleUpdateStaminaRecovery_Struct__battleUpdateStaminaRecovery
#undef battleUpdateStaminaRecovery_G
#undef battleUpdateStaminaRecovery_Struct


typedef struct battleUpdatePowerCharge_Struct {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    u32 unk30_0 : 11;
    u32 unk30_11 : 2;
    u32 unk30_13 : 19;
    u8 pad34[0x38 - 0x34];
    u32 unk38_0 : 1;
    u32 unk38_1 : 2;
    u32 unk38_3 : 29;
    u8 pad3C[0x5E - 0x3C];
    u16 unk5E;
    u8 pad60[0x62 - 0x60];
    u16 unk62;
    u8 pad64[0x66 - 0x64];
    u16 unk66;
    u8 pad68[0xA6 - 0x68];
    u8 unkA6;
    u8 padA7[0x30E - 0xA7];
    u16 unk30E;
    u8 pad310[0x398 - 0x310];
    u8 unk398;
} battleUpdatePowerCharge_Struct;

typedef struct battleUpdatePowerCharge_E {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x74 - 0x38];
    u8 unk74;
    u8 unk75;
} battleUpdatePowerCharge_E;

typedef struct battleUpdatePowerCharge_N {
    u8 pad0[0x1C];
    s32 unk1C;
} battleUpdatePowerCharge_N;

typedef struct battleUpdatePowerCharge_M {
    u8 pad0[0x5C];
    battleUpdatePowerCharge_N *unk5C;
} battleUpdatePowerCharge_M;

typedef struct battleUpdatePowerCharge_G {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[2];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    battleUpdatePowerCharge_M *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleUpdatePowerCharge_M *unkEC;
    u8 padF0[0x444 - 0xF0];
    battleUpdatePowerCharge_E *unk444;
    battleUpdatePowerCharge_E *unk448;
} battleUpdatePowerCharge_G;

#define GG ((battleUpdatePowerCharge_G *)gGameWork)

extern u16 battleMotionIndexOf(s32, battleUpdatePowerCharge_Struct *, u8 *, u8 *);

#undef GG
#define battleMotionIndexOf battleMotionIndexOf__battleUpdatePowerCharge
#define battleUpdatePowerCharge_E battleUpdatePowerCharge_E__battleUpdatePowerCharge
#define battleUpdatePowerCharge_G battleUpdatePowerCharge_G__battleUpdatePowerCharge
#define battleUpdatePowerCharge_M battleUpdatePowerCharge_M__battleUpdatePowerCharge
#define battleUpdatePowerCharge_N battleUpdatePowerCharge_N__battleUpdatePowerCharge
#define battleUpdatePowerCharge_Struct battleUpdatePowerCharge_Struct__battleUpdatePowerCharge

typedef struct battleUpdatePowerCharge_Struct {
    u8 pad0[4];
    s16 unk4;
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x30 - 0xC];
    union {
        struct {
            u32 unk30_0 : 11;
            u32 unk30_11 : 2;
            u32 unk30_13 : 19;
        } f;
        u16 h[2];       /* the low half's top three bits are read with a halfword load */
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 unk38_0 : 1;
    u32 unk38_1 : 2;
    u32 unk38_3 : 29;
    u8 pad3C[0x5E - 0x3C];
    u16 unk5E;
    u8 pad60[0x62 - 0x60];
    u16 unk62;
    u8 pad64[0x66 - 0x64];
    u16 unk66;
    u8 pad68[0xA6 - 0x68];
    u8 unkA6;
    u8 padA7[0x30E - 0xA7];
    u16 unk30E;
    u8 pad310[0x398 - 0x310];
    u8 unk398;
} battleUpdatePowerCharge_Struct;

typedef struct battleUpdatePowerCharge_E {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x74 - 0x38];
    u8 unk74;
    u8 unk75;
} battleUpdatePowerCharge_E;

typedef struct battleUpdatePowerCharge_N {
    u8 pad0[0x1C];
    s32 unk1C;
} battleUpdatePowerCharge_N;

typedef struct battleUpdatePowerCharge_M {
    u8 pad0[0x5C];
    battleUpdatePowerCharge_N *unk5C;
} battleUpdatePowerCharge_M;

typedef struct battleUpdatePowerCharge_G {
    u8 pad0[0x2C];
    u16 unk2C;
    u8 pad2E[2];
    u16 unk30;
    u8 pad32[0xDC - 0x32];
    battleUpdatePowerCharge_M *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleUpdatePowerCharge_M *unkEC;
    u8 padF0[0x444 - 0xF0];
    battleUpdatePowerCharge_E *unk444;
    battleUpdatePowerCharge_E *unk448;
} battleUpdatePowerCharge_G;

#define GG ((battleUpdatePowerCharge_G *)gGameWork)
extern u16 battleMotionIndexOf(s32, battleUpdatePowerCharge_Struct *, u8 *, u8 *);

void battleUpdatePowerCharge(battleUpdatePowerCharge_Struct *arg0) {
    u8 *other;
    s32 id;
    s32 r;
    u16 speed;
    battleUpdatePowerCharge_E *e;
    battleUpdatePowerCharge_E *t;
    s32 cnt;
    u16 d;
    u8 *base;

    base = (u8 *)arg0 - 0x44C;
    if (base == gGameWork) {
        other = D_801BC3D8;
    } else {
        other = D_801BC03C;
    }
    id = (base == gGameWork) ? GG->unkDC->unk5C->unk1C : GG->unkEC->unk5C->unk1C;
    e = (base == gGameWork) ? GG->unk444 : GG->unk448;
    t = (battleUpdatePowerCharge_E *)((base == gGameWork) ? GG->unkDC : GG->unkEC);
    r = battleMotionIndexOf(id, arg0, gGameWork, other);
    if (arg0->unkA6 & 0x40) {
        speed = 1;
    } else if (arg0->u30.f.unk30_11 != 0) {
        speed = 1;
    } else if (arg0->unk38_1 == 1 || arg0->unk38_1 == 2 || ((battleUpdatePowerCharge_Struct *)other)->unk38_1 == 2) {
        speed = -3;
    } else if (arg0->unk38_0 != 0) {
        speed = 2;
    } else if ((((u32)arg0->u30.h[1] >> 13) == 4 || r == 0x16 || r == 0x1B || r == 0x1C) &&
               ((t->unk36 != 0xF5 && t->unk36 != 0xF6 && t->unk36 != 0x56 && t->unk36 != 0x147 &&
                 t->unk36 != 0x5A && t->unk36 != 0x5B) || GG->unk2C == 10)) {
        speed = 8;
    } else {
        speed = 1;
    }
    if (arg0->unkA < 20) {
        speed += 2;
    }
    d = arg0->unk62 - arg0->unk6 / 100;
    if (GG->unk30 % speed == 0) {
        if ((arg0->unk66 += d) >= 10) {
            arg0->unk5E = 1;
            arg0->unk66 %= 10;
        } else {
            arg0->unk5E = 0;
        }
    } else {
        arg0->unk5E = 0;
    }
    cnt = arg0->unk398;
    if (cnt != 0 && arg0->unk6 < arg0->unk4 && e->unk74 == 0 && GG->unk2C != 10) {
        arg0->unk398 = cnt - 1;
        arg0->unk5E = 0;
        if (arg0->unk398 == 0) {
            arg0->unk5E = 1;
        }
    } else if (arg0->unk6 != 0 && arg0->unk6 < arg0->unk4 && arg0->unk6 % 100 == 0 && e->unk74 == 0 &&
               cnt == 0 && GG->unk2C != 10) {
        if (e->unk75 == 1) {
            arg0->unk398 = 0x1F;
        }
        if (e->unk75 == 3) {
            arg0->unk398 = 0xF;
        }
        if (e->unk75 == 0) {
            arg0->unk398 = 8;
        }
    }
    if (arg0->unk6 == arg0->unk4) {
        if (arg0->unk30E < 0xFFFF) {
            arg0->unk30E++;
        }
    }
}
#undef GG
#undef battleMotionIndexOf
#undef battleUpdatePowerCharge_E
#undef battleUpdatePowerCharge_G
#undef battleUpdatePowerCharge_M
#undef battleUpdatePowerCharge_N
#undef battleUpdatePowerCharge_Struct
#define GG ((battleUpdatePowerCharge_G *)gGameWork)


struct battleUpdatePoison_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[0x40 - 0x32];
    s16 unk40;
    u8 pad2[0x9E - 0x42];
    u16 unk9E;
    u8 pad3[0xA4 - 0xA0];
    u8 unkA4;
};
extern void battleCurePoison();

#define battleUpdatePoison_Struct battleUpdatePoison_Struct__battleUpdatePoison


struct battleUpdatePoison_Struct {
    u8 pad0[0x30];
    u16 unk30;
    u8 pad1[0x40 - 0x32];
    s16 unk40;
    u8 pad2[0x9E - 0x42];
    u16 unk9E;
    u8 pad3[0xA4 - 0xA0];
    u8 unkA4;
};

void battleUpdatePoison(struct battleUpdatePoison_Struct *obj) {
    s32 g = (s32)gGameWork;
    struct battleUpdatePoison_Struct *v1;

    if ((s32)obj == g + 0x44C) {
        v1 = (struct battleUpdatePoison_Struct *)D_801BC3D8;
    } else {
        v1 = (struct battleUpdatePoison_Struct *)D_801BC03C;
    }
    if (obj->unk9E != 0 && (*(u16 *)(g + 0x30) & 1) && !(obj->unk30 & 7) && !(v1->unk30 & 7)) {
        if ((obj->unk9E % 10) == 0) {
            obj->unk40 = (obj->unkA4 * 10) / 100;
        }
        obj->unk9E = obj->unk9E - 1;
        if (obj->unk9E == 0) {
            battleCurePoison(obj, g);
        }
    }
}
#undef battleUpdatePoison_Struct


void battleUpdateStunTimer(u8 *arg0) {
    u8 temp_t6;
    u8 temp_v0;

    temp_v0 = arg0[0x396];
    if (temp_v0 != 0) {
        temp_t6 = temp_v0 - 1;
        arg0[0x396] = temp_t6;
        if (!(temp_t6 & 0xFF)) {
            arg0[0x30] = (u8) (arg0[0x30] & 0xFFE1);
        }
    }
}



#define D_8023FB20 D_8023FB20__battleSetHitReaction


extern f64 D_8023FB20;

struct battleSetHitReaction_Struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u8 unk30;
    u8 pad31[0x2F4 - 0x31];
    f32 unk2F4;
    u8 unk2F8;
    u8 pad2F9[0x300 - 0x2F9];
    u16 unk300;
    u8 pad302[0x44C - 0x302];
};

void battleSetHitReaction(u16 arg0, struct battleSetHitReaction_Struct *arg1) {
    u8 *v;
    s32 a;

    if (arg1 ==(struct battleSetHitReaction_Struct *)gGameWork + 1) {
        v = D_801BC3D8;
    } else {
        v = D_801BC03C;
    }
    a = arg0;
    if (arg1->unk2 - a <= 0) {
        arg1->unk30 = (arg1->unk30 & 0xFF9F) | 0x20;
    }
    if ((f64)((struct battleSetHitReaction_Struct *)v)->unk2F4 == 1.0 && ((struct battleSetHitReaction_Struct *)v)->unk300 >= 0x64) {
        if ((f64)(u32)arg0 > (f64)arg1->unk0 * (0.05)) {
            arg1->unk2F8 = 3;
            return;
        }
    }
    if (a < arg1->unk0 * 15 / 100) {
        arg1->unk2F8 = 1;
        return;
    }
    if (a < arg1->unk0 / 4) {
        arg1->unk2F8 = 2;
        return;
    }
    if (a < arg1->unk0 * 35 / 100) {
        arg1->unk2F8 = 3;
        return;
    }
    arg1->unk2F8 = 4;
}
#undef D_8023FB20


extern u8 gTechTable[];

struct battleDefenseTakeReplyTech_Inner {
    u8 pad0[0x1A];
    u8 unk1A;
};

struct battleDefenseTakeReplyTech_Struct {
    u8 pad0[0x2D4];
    struct battleDefenseTakeReplyTech_Inner *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
    u8 unk2DA;
};

void battleDefenseTakeReplyTech(struct battleDefenseTakeReplyTech_Struct *arg0, struct battleDefenseTakeReplyTech_Struct *arg1) {
    u8 flag;

    flag = 1;
    if (arg0->unk2D4 == NULL) {
        arg0->unk2D4 = (struct battleDefenseTakeReplyTech_Inner *) gTechTable;
    }
    if (arg1->unk2D4 == NULL) {
        arg1->unk2D4 = (struct battleDefenseTakeReplyTech_Inner *) gTechTable;
    }
    arg1->unk2DA = flag;
    arg0->unk2DA = flag;
    arg0->unk2D9 = arg1->unk2D4->unk1A;
}


struct battleResolveItemDefense_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 unk2DA;
    u8 unk2DB;
};

#define A ((struct battleResolveItemDefense_Struct *)arg0)
#define B ((struct battleResolveItemDefense_Struct *)arg1)
extern f32 D_801BC780;
#define F D_801BC780

void battleResolveItemDefense(struct battleResolveDefense_Struct *arg0, struct battleResolveDefense_Struct *arg1) {
    s8 r;

    if (arg0 == NULL) {
        arg0 = (struct battleResolveDefense_Struct *)D_801BC03C;
    }
    if (arg1 == NULL) {
        arg1 = (struct battleResolveDefense_Struct *)D_801BC3D8;
    }
    r = battleRand(10);
    if (A->unk2D8 == 0xD) {
        if (r < 8 || F < 30.0f) {
            A->unk2D9 = 1;
            A->unk2DB = 1;
            if (r != 0 || F < 30.0f) {
                B->unk2DA = 1;
            } else {
                B->unk2DA = 0;
            }
        } else {
            A->unk2DB = 0;
            B->unk2DA = 1;
        }
    } else if (A->unk2D8 == 0xE) {
        if (r < 5 || F < 30.0f) {
            A->unk2DB = 0;
            B->unk2DA = 1;
        } else {
            A->unk2DB = 1;
            B->unk2DA = 0;
        }
    } else if (A->unk2D8 == 0xF) {
        A->unk2DB = 0;
        B->unk2DA = 1;
    } else if (A->unk2D8 == 0x14) {
        A->unk2DB = 0;
        B->unk2DA = 1;
    }
}


void battleFighterSetTech1(u8 *arg0) {
    arg0[0x2DB] = 1;
    arg0[0x2D9] = 1;
}

extern s32 battleLevelFromStat52();


typedef struct battleUnk52LevelBonus_Struct { s32 w[0x19]; } battleUnk52LevelBonus_Struct;
typedef struct battleUnk52LevelBonus_Struct2 { s32 w[0x18]; } battleUnk52LevelBonus_Struct2;
extern battleUnk52LevelBonus_Struct D_8023E324;

u8 battleUnk52LevelBonus(void) {
    s32 r;
    s32 i;
    battleUnk52LevelBonus_Struct2 buf;

    *(battleUnk52LevelBonus_Struct *)&buf = D_8023E324;
    r = battleLevelFromStat52();
    i = r & 0xFFFF;
    if (r >= 0x64) {
        i = 0x63;
    }
    return ((u8 *)&buf)[i];
}




u16 battleUnk52RandomBonus(s32 arg0, u8 arg1) {
    u16 sum;
    u8 i;
    s32 r;
    s32 t;
    u16 n;

    sum = 0;
    r = battleLevelFromStat52(arg0);
    n = r;
    i = 0;
    if (r > 0) {
        do {
            t = battleRand((u16)(200 / n + 0.5));
            i++;
            sum = sum + t;
        } while (i < n);
    }
    sum = (f32)sum / (f32)arg1 + 0.5;
    return sum;
}



#define battleUnk52LevelBonus battleUnk52LevelBonus__battleRollGuard
#define battleUnk52RandomBonus battleUnk52RandomBonus__battleRollGuard
#define battleResolveDefense_Struct battleResolveDefense_Struct__battleRollGuard
u8 battleUnk52LevelBonus(void);
u16 battleUnk52RandomBonus(s32 arg0, u8 arg1);
struct battleResolveDefense_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};


struct battleRollGuard_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct battleRollGuard_Ent {
    u8 pad0[0xAA];
    s16 unkAA;
    u8 unkAC;
};
struct battleRollGuard_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct battleRollGuard_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
#define battleUnk52LevelBonus battleUnk52LevelBonus__battleRollGuard_u32
extern u8 battleUnk52LevelBonus(void);

#define arg0 ((struct battleRollGuard_Struct *)a0)
#define arg1 ((struct battleRollGuard_Struct *)a1)
#define battleResolveDefense_Struct battleResolveDefense_Struct__battleResolveDefense
#undef arg0
#undef arg1
#undef battleUnk52LevelBonus
#undef battleUnk52RandomBonus
#undef battleResolveDefense_Struct
#define battleUnk52LevelBonus battleUnk52LevelBonus__battleRollGuard_c5e85c92
#define battleUnk52RandomBonus battleUnk52RandomBonus__battleRollGuard_c5e85c92
#define battleRollGuard_Ent battleRollGuard_Ent__battleRollGuard_c5e85c92
#define battleRollGuard_Inner battleRollGuard_Inner__battleRollGuard_c5e85c92
#define battleRollGuard_Struct battleRollGuard_Struct__battleRollGuard_c5e85c92
#define battleResolveDefense_Struct battleResolveDefense_Struct__battleRollGuard_c5e85c92
u16 battleUnk52RandomBonus(s32 arg0, u8 arg1);
struct battleResolveDefense_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};

struct battleRollGuard_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct battleRollGuard_Ent {
    u8 pad0[0xAA];
    s16 unkAA;
    u8 unkAC;
};
struct battleRollGuard_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct battleRollGuard_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
extern u32 battleUnk52LevelBonus(void *);

#define arg0 ((struct battleRollGuard_Struct *)a0)
#define arg1 ((struct battleRollGuard_Struct *)a1)
#define battleResolveDefense_Struct battleResolveDefense_Struct__battleResolveDefense
void battleRollGuard(struct battleResolveDefense_Struct *a0, struct battleResolveDefense_Struct *a1) {
    s16 x;
    s16 s;
    s16 dy;
    u16 r;
    u32 r2;
    struct battleRollGuard_Inner *q;
    struct battleRollGuard_Ent *ent;

    r = battleUnk52RandomBonus((s32)arg0, 1);
    dy = (s16)(arg0->unk52 - arg1->unk52);
    s = (*(s16 *)((u8 *)arg0 + arg1->unk2D4->unkA * 6 + 0xAA)) + (u32)(arg0->unk54 - arg1->unk54)
        + ((arg0->unk56 & 0x3F00) >> 8) + arg0->unk2D + dy + r;
    s = (s32)((f32)s * (f32)arg0->unk399 / 100.0f + 0.5);
    r2 = battleUnk52LevelBonus(arg1);
    q = arg1->unk2D4;
    ent = (struct battleRollGuard_Ent *)((u8 *)arg1 + q->unkA * 6);
    x = q->unk15[arg1->unk38 << 6 >> 29] + q->unk4 + (ent->unkAA * r2);
    x = (s32)((f32)(0x64 - (ent->unkAC * 2)) * (f32)x / 100.0f);
    if (x < s) {
        arg0->unk2DA = 1;
        arg0->unk2DB = 1;
        arg1->unk2DA = 1;
        if (arg0->unk399 >= 6) {
            arg0->unk399 -= 5;
        }
    } else {
        arg0->unk2DA = 0;
        arg0->unk2DB = 0;
        arg1->unk2DA = 1;
        if (arg0->unk399 < 0xEB) {
            arg0->unk399 += 0x14;
        } else {
            arg0->unk399 = 0xFF;
        }
    }
}
#undef arg0
#undef arg1
#undef battleUnk52LevelBonus
#undef battleUnk52RandomBonus
#undef battleRollGuard_Ent
#undef battleRollGuard_Inner
#undef battleRollGuard_Struct
#undef battleResolveDefense_Struct
#define arg0 ((struct battleRollGuard_Struct *)a0)
#define arg1 ((struct battleRollGuard_Struct *)a1)
#define battleUnk52LevelBonus battleUnk52LevelBonus__battleRollGuard_u32
#define battleUnk52RandomBonus battleUnk52RandomBonus__battleRollGuard
#define battleResolveDefense_Struct battleResolveDefense_Struct__battleResolveDefense
#undef battleResolveDefense_Struct
#undef battleUnk52LevelBonus
#undef arg0
#undef arg1
#undef battleUnk52LevelBonus
#undef battleUnk52RandomBonus
#undef battleResolveDefense_Struct

#define battleUnk52LevelBonus battleUnk52LevelBonus__battleRollEvade
#define battleUnk52RandomBonus battleUnk52RandomBonus__battleRollEvade
u16 battleUnk52RandomBonus(s32 arg0, u8 arg1);
struct battleResolveDefense_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};


struct battleRollEvade_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad1[0x15 - 0xB];
    s8 unk15[1];
};
struct battleRollEvade_Ent {
    s16 a;
    u8 b;
    u8 c;
    s16 d;
};
struct battleRollEvade_Struct {
    u8 pad0[0x38];
    u32 unk38_hi : 6;
    u32 unk38 : 3;
    u32 unk38_lo : 23;
    u8 pad1[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad2[0xAA - 0x58];
    struct battleRollEvade_Ent unkAA[1];
    u8 pad3[0x2D4 - 0xB0];
    struct battleRollEvade_Inner *unk2D4;
    u8 pad4[0x2DA - 0x2D8];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad5[0x399 - 0x2DC];
    u8 unk399;
};
extern u32 battleUnk52LevelBonus(void *);

#define P0 ((struct battleRollEvade_Struct *)arg0)
#define P1 ((struct battleRollEvade_Struct *)arg1)

void battleRollEvade(struct battleResolveDefense_Struct *arg0, struct battleResolveDefense_Struct *arg1) {
    s16 a1;
    s16 sp1C;
    u16 t1;
    s16 d52;
    s32 x;
    u32 r;

    t1 = battleUnk52RandomBonus((s32)arg0, 2);
    a1 = P0->unkAA[P1->unk2D4->unkA].a;
    if (P0->unkAA[P1->unk2D4->unkA].a < 0) {
        a1 *= 2;
    }
    d52 = P0->unk52 - P1->unk52;
    sp1C = (P0->unk54 - P1->unk54) + ((P0->unk56 & 0x3F00) >> 8) + d52 + t1 + a1;
    sp1C = (sp1C * (f32)P0->unk399) / 100.0f + 0.5;
    r = battleUnk52LevelBonus(arg1);
    x = P1->unkAA[P1->unk2D4->unkA].a * r + (P1->unk2D4->unk15[P1->unk38] + P1->unk2D4->unk4);
    x = (s16)x;
    x = (s16)((f32)(100 - P1->unkAA[P1->unk2D4->unkA].b * 10) * x / 100.0f);
    if (sp1C >= x) {
        P0->unk2DA = 1;
        P1->unk2DA = 0;
        P0->unk2DB = 1;
        if (P0->unk399 >= 0xB) {
            P0->unk399 -= 0xA;
        }
    } else {
        P0->unk2DA = 0;
        P1->unk2DA = 1;
        P0->unk2DB = 0;
        if (P0->unk399 < 0xD7) {
            P0->unk399 += 0x28;
            return;
        }
        P0->unk399 = 0xFF;
    }
}
#undef battleUnk52LevelBonus
#undef battleUnk52RandomBonus

#define battleUnk52LevelBonus battleUnk52LevelBonus__battleRollReplyTech

struct battleRollReplyTech_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0xA - 5];
    u8 unkA;
    u8 pad1[0x15 - 0xB];
    s8 unk15[5];
    u8 unk1A;
};
struct battleRollReplyTech_Ent {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 unk4;
    u8 pad5;
};
struct battleRollReplyTech_Struct {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xA8 - 0x58];
    struct battleRollReplyTech_Ent ent[1];
    u8 pad2[0x2D4 - 0xAE];
    struct battleRollReplyTech_Inner *unk2D4;
    u8 pad2D8[0x2D9 - 0x2D8];
    u8 unk2D9;
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
extern u8 battleUnk52LevelBonus(void);

#define battleRollGuard_Inner battleRollGuard_Inner__battleRollReplyTech_925244dd
#define battleRollGuard_Struct battleRollGuard_Struct__battleRollReplyTech_925244dd
#define battleRollReplyTech_Struct battleRollReplyTech_Struct__battleRollReplyTech_925244dd
struct battleRollGuard_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct battleRollGuard_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct battleRollGuard_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
#define arg0 ((struct battleRollGuard_Struct *)a0)
#define arg1 ((struct battleRollGuard_Struct *)a1)


struct battleRollReplyTech_StructInner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[0xA - 5];
    u8 unkA;
    u8 pad1[0x15 - 0xB];
    s8 unk15[5];
    u8 unk1A;
};
struct battleRollReplyTech_StructEnt {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 unk4;
    u8 pad5;
};
struct battleRollReplyTech_Struct {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xA8 - 0x58];
    struct battleRollReplyTech_StructEnt ent[1];
    u8 pad2[0x2D4 - 0xAE];
    struct battleRollReplyTech_StructInner *unk2D4;
    u8 pad2D8[0x2D9 - 0x2D8];
    u8 unk2D9;
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};

s32 battleRollReplyTech(struct battleRollReplyTech_Struct *source, struct battleRollReplyTech_Struct *target) {
    s16 v;
    s16 s;
    s16 x;
    u16 t;
    s32 r;
    s16 d;
    struct battleRollReplyTech_StructInner *in;

    s = 0;
    t = battleUnk52RandomBonus((s32)source, 3);
    in = target->unk2D4;
    v = source->ent[in->unkA].unk2;
    if (v < 0) {
        v *= 3;
    }
    d = source->unk52 - target->unk52;
    s = source->ent[in->unk1A].unk0 * source->ent[in->unk1A].unk2 + (u32)(source->unk54 - target->unk54) + ((source->unk56 & 0x3F00) >> 8) + d + t + v;
    s = (s32)((f32)s * (f32)source->unk399 / 100.0f + 0.5);
    r = battleUnk52LevelBonus__battleRollEvade(target);
    in = target->unk2D4;
    x = target->ent[in->unkA].unk2 * r + (u32)(in->unk15[(target->unk38 << 6) >> 29] + in->unk4);
    x = (f32)(100 - target->ent[in->unkA].unk4 * 10) * (f32)x / 100.0f;
    if (x < s) {
        source->unk2DA = 1;
        source->unk2D9 = target->unk2D4->unk1A;
        source->unk2D4 = (void *)(gTechTable + source->unk2D9 * 0x1C);
        target->unk2DA = 0;
        source->unk2DB = 1;
        target->unk2DB = 0;
        if (source->unk399 >= 0x15) {
            source->unk399 -= 0x14;
        }
    } else {
        source->unk2DA = 0;
        target->unk2DA = 1;
        source->unk2DB = 0;
        if (source->unk399 < 0xAF) {
            source->unk399 += 0x50;
        } else {
            source->unk399 = 0xFF;
        }
    }
}
#undef arg0
#undef arg1
#undef battleRollGuard_Inner
#undef battleRollGuard_Struct
#undef battleRollReplyTech_Struct
#undef battleUnk52LevelBonus



#define D_801842A5 D_801842A5__battleCalcHitDamage
#define D_80230DD4 D_80230DD4__battleCalcHitDamage
#define D_8038972C D_8038972C__battleCalcHitDamage
#define gobjCreateChild gobjCreateChild__battleCalcHitDamage
#define sndPlay sndPlay__battleCalcHitDamage
#define battleComboLinkBonus battleComboLinkBonus__battleCalcHitDamage
#define battleRand battleRand__battleCalcHitDamage
#define battleFighterFacingInArc battleFighterFacingInArc__battleCalcHitDamage
#define battleFighterFacingInArc_A battleFighterFacingInArc_A__battleCalcHitDamage
#define battleFighterFacingInArc_B battleFighterFacingInArc_B__battleCalcHitDamage
#define battleFighterFacingInArc_C battleFighterFacingInArc_C__battleCalcHitDamage
#define battleDamageParts battleDamageParts__battleCalcHitDamage
#define battleDamageParts_Struct battleDamageParts_Struct__battleCalcHitDamage
#define battleCheckPartBreaks_Ret battleCheckPartBreaks_Ret__battleCalcHitDamage
#define battleSetHitReaction battleSetHitReaction__battleCalcHitDamage
struct battleCheckPartBreaks_Ret {
    u8 pad0[0x90];
    u8 unk90;
};
extern struct battleCheckPartBreaks_Ret *gobjCreateChild();
s32 battleRand(u16 arg0);
struct battleFighterFacingInArc_C { u8 pad[0x12]; s16 u12; };
struct battleFighterFacingInArc_B { u8 pad[0x2C]; struct battleFighterFacingInArc_C *u2C; };
struct battleFighterFacingInArc_A { u8 pad[0x24]; struct battleFighterFacingInArc_B *u24; };
s32 battleFighterFacingInArc(struct battleFighterFacingInArc_A *arg0);
struct battleDamageParts_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
void battleDamageParts(struct battleDamageParts_Struct *arg0, u16 arg1);


extern u8 D_8038972C[];
extern u8 D_801842A5[];
extern void sndPlay(s32);
extern s32 battleComboLinkBonus(void *);
extern void battleSetHitReaction(u16, void *);

#define BYTE(p,n) (((u8 *)(p))[n])
#define HALF(p,n) (*(s16 *)((u8 *)(p)+(n)))
#define UHALF(p,n) (*(u16 *)((u8 *)(p)+(n)))
#define PTR(p,n) (*(u8 **)((u8 *)(p)+(n)))
#define FLOAT(p,n) (*(f32 *)((u8 *)(p)+(n)))
#define SCALE(n) \
    shift = BYTE(PTR(arg3,0x334),n); damage = (s16)((f32)damage * (f32)(u32)(u8)shift / 100.0f + 0.5); \
    break;

#undef BYTE
#undef D_801842A5
#undef D_80230DD4
#undef D_8038972C
#undef FLOAT
#undef HALF
#undef PTR
#undef UHALF
#undef gobjCreateChild
#undef sndPlay
#undef battleComboLinkBonus
#undef battleRand
#undef battleFighterFacingInArc
#undef battleFighterFacingInArc_A
#undef battleFighterFacingInArc_B
#undef battleFighterFacingInArc_C
#undef battleDamageParts
#undef battleDamageParts_Struct
#undef battleCheckPartBreaks_Ret
#undef battleSetHitReaction
#define D_801842A5 D_801842A5__battleCalcHitDamage_1f717c0a
#define D_80230DD4 D_80230DD4__battleCalcHitDamage_1f717c0a
#define D_8038972C D_8038972C__battleCalcHitDamage_1f717c0a
#define gobjCreateChild gobjCreateChild__battleCalcHitDamage_1f717c0a
#define sndPlay sndPlay__battleCalcHitDamage_1f717c0a
#define battleComboLinkBonus battleComboLinkBonus__battleCalcHitDamage_1f717c0a
#define battleRand battleRand__battleCalcHitDamage_1f717c0a
#define battleFighterFacingInArc battleFighterFacingInArc__battleCalcHitDamage_1f717c0a
#define battleFighterFacingInArc_A battleFighterFacingInArc_A__battleCalcHitDamage_1f717c0a
#define battleFighterFacingInArc_B battleFighterFacingInArc_B__battleCalcHitDamage_1f717c0a
#define battleFighterFacingInArc_C battleFighterFacingInArc_C__battleCalcHitDamage_1f717c0a
#define battleDamageParts battleDamageParts__battleCalcHitDamage_1f717c0a
#define battleDamageParts_Struct battleDamageParts_Struct__battleCalcHitDamage_1f717c0a
#define battleCheckPartBreaks_Ret battleCheckPartBreaks_Ret__battleCalcHitDamage_1f717c0a
#define battleSetHitReaction battleSetHitReaction__battleCalcHitDamage_1f717c0a
struct battleCheckPartBreaks_Ret {
    u8 pad0[0x90];
    u8 unk90;
};
extern struct battleCheckPartBreaks_Ret *gobjCreateChild();
s32 battleRand(u16);
struct battleFighterFacingInArc_C { u8 pad[0x12]; s16 u12; };
struct battleFighterFacingInArc_B { u8 pad[0x2C]; struct battleFighterFacingInArc_C *u2C; };
struct battleFighterFacingInArc_A { u8 pad[0x24]; struct battleFighterFacingInArc_B *u24; };
s32 battleFighterFacingInArc(struct battleFighterFacingInArc_A *);
struct battleDamageParts_Struct {
    u8 pad0[0x8E];
    u16 unk8E[6];
    u8 pad1[0x2B8 - 0x9A];
    s16 unk2B8[6];
    u8 pad2[0x2F0 - 0x2C4];
    u8 unk2F0;
};
void battleDamageParts(struct battleDamageParts_Struct *, u16);


extern u8 D_8038972C[];
extern u8 D_801842A5[];
extern void sndPlay(s32);
extern s32 battleComboLinkBonus(void *);
extern void battleSetHitReaction(u16);

#define BYTE(p,n) (((u8 *)(p))[n])
#define HALF(p,n) (*(s16 *)((u8 *)(p)+(n)))
#define UHALF(p,n) (*(u16 *)((u8 *)(p)+(n)))
#define PTR(p,n) (*(u8 **)((u8 *)(p)+(n)))
#define FLOAT(p,n) (*(f32 *)((u8 *)(p)+(n)))

s32 battleCalcHitDamage(s32 owner, u16 attack, u16 guard, u8 *self)
{
    s32 fl;
    u8 *other;
    s16 damage;
    u8 *effect;
    f32 f;
    f32 g;
    u8 *info;
    s32 percent;

    if (gGameWork == self - 0x44C) other = D_801BC3D8;
    else other = D_801BC03C;
    damage = attack - guard;
    if (gGameWork == self - 0x44C) info = PTR(gGameWork,0x444);
    else info = PTR(gGameWork,0x448);
    if (damage < 0) damage = 0;
    if (UHALF(other,0x300) < 100 && BYTE(other,0x2D9) < 0x52) {
        g = UHALF(other,0x300) % 100;
        damage = (s16)((f32)damage * g / 100.0f + 0.5);
    }
    if (BYTE(other,0x2D8) < 2) {
        f = FLOAT(other,0x2F4);
        damage = (s16)((f32)damage * f + 0.5);
        if (f <= 0.33333) {
            effect = (u8 *)gobjCreateChild(owner,D_8038972C);
            BYTE(effect,0x90) = 1;
            damage /= 2;
        } else if (f >= 1.0) {
            BYTE(other,0x30C)++;
            if (UHALF(other,0x300) >= 100) {
                if (((s8 *)other)[0x2D] % (64-((UHALF(other,0x302) < 20) ? 32 : 0)) == 0) {
                    damage = (s16)((f32)damage * 2.0 + 0.5);
                    gobjCreateChild(owner,D_8038972C)->unk90 = 0;
                    sndPlay(0x21B);
                }
            }
        }
        if (battleFighterFacingInArc((struct battleFighterFacingInArc_A *)(other == gGameWork+0x44C ? PTR(gGameWork,0xEC) : PTR(gGameWork,0xDC))) == 0) {
            damage = (s16)((f32)damage * 1.5 + 0.5);
        }
    } else if (BYTE(self,0x2DB) == 0) {
        BYTE(other,0x30C)++;
    }
    if (BYTE(other,0x2DD) && (BYTE(other,0x2D8) == 0 || BYTE(other,0x2D8) == 1)) {
        damage = (s16)(damage * 1.5);
        BYTE(self,0x2DB) = 0;
    }
    if (self == gGameWork+0x7E8 && BYTE(PTR(gGameWork,0x448),0x74) == 3) {
        switch (BYTE(other,0x2D9)) {
        case 0: case 1: case 8: case 9: case 85:
            percent = BYTE(PTR(self,0x334),0x5B);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 2: case 3: case 10: case 11:
            percent = BYTE(PTR(self,0x334),0x5C);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 4: case 5: case 12: case 13: case 84:
            percent = BYTE(PTR(self,0x334),0x5E);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 6: case 7:
            percent = BYTE(PTR(self,0x334),0x5D);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 26: case 27: case 28: case 29: case 30: case 31:
            percent = BYTE(PTR(self,0x334),0x5F);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 14: case 15: case 16: case 17: case 18: case 19: case 80: case 81:
            percent = BYTE(PTR(self,0x334),0x60);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 20: case 21: case 22: case 23: case 24: case 25:
            percent = BYTE(PTR(self,0x334),0x62);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 32: case 33: case 35: case 36: case 82: case 83:
            percent = BYTE(PTR(self,0x334),0x61);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 57: case 58: case 59: case 60: case 61:
            percent = BYTE(PTR(self,0x334),0x64);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        case 56: case 65: case 66: case 67: case 68: case 69: case 70:
        case 71: case 72: case 73: case 74: case 75: case 76:
            percent = BYTE(PTR(self,0x334),0x65);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        default:
            percent = BYTE(PTR(self,0x334),0x63);
            damage = (s16)((f32)damage * (f32)(u32)(u8)percent / 100.0f + 0.5);
            break;
        }
    }
    if (BYTE(other,0x2D8) < 11) {
        switch (BYTE(info,0x75)) {
        case 1:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 0.95 + 0.5);
            else damage = (s16)((f32)damage * 1.02 + 0.5);
            break;
        case 2:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else damage = (s16)((f32)damage * 0.95 + 0.5);
            break;
        case 3:
            if (BYTE(other,0x2D9) < 14 || BYTE(other,0x2D9) == 84 || BYTE(other,0x2D9) == 85)
                damage = (s16)((f32)damage * 0.95 + 0.5);
            else if (BYTE(other,0x2D9) < 37 || BYTE(other,0x2D9) == 82 || BYTE(other,0x2D9) == 83 || BYTE(other,0x2D9) == 80 || BYTE(other,0x2D9) == 81)
                damage = (s16)((f32)damage * 1.02 + 0.5);
            else damage = (s16)((f32)damage * 1.02 + 0.5);
            break;
        }
    }
    damage = (100 - battleComboLinkBonus(other)) * damage / 100;
    damage += battleRand(damage / 10);
    fl = BYTE(gGameWork,0x1033);
    if (fl & 7) damage = damage * (8 - fl) / 8;
    if (BYTE(self,0x2DB)) {
        if (BYTE(self,0x2D8) == 13) damage = (s16)((f32)damage / 3.0f + 0.5);
        else if (BYTE(self,0x2D8) == 18) damage = (s16)((f32)damage * 0.4 + 0.5);
        else if (BYTE(self,0x2D8) != 14 && BYTE(self,0x2D8) != 20 && BYTE(other,0x2D8) != 16) damage = 0;
    }
    if (damage >= 10000) damage = 9999;
    if ((fl & 8) && gGameWork == self - 0x44C) damage = 0;
    battleSetHitReaction(damage);
    HALF(self,0x40) = damage;
    UHALF(self,0x9A) = damage;
    effect = (u8 *)gobjCreateChild(owner,gHudHpPopupDesc);
    UHALF(effect,0x94) = damage;
    if (gGameWork == self - 0x44C) BYTE(effect,0x96) = 0;
    else BYTE(effect,0x96) = 1;
    BYTE(effect,0x97) = 0;
    BYTE(effect,0x98) = 1;
    damage = (s16)((f32)(u32)D_801842A5[BYTE(other,0x2D9)*28] * (f32)damage / 100.0f + 0.5);
    battleDamageParts((struct battleDamageParts_Struct *)self, damage);
    return (u16)damage;
}

/* later callers in the file use the (s32, u16, s32, void *) prototype */
extern s32 D_80230DD4(s32, u16, s32, void *);
#undef BYTE
#undef HALF
#undef UHALF
#undef PTR
#undef FLOAT
#undef D_801842A5
#undef D_80230DD4
#undef D_8038972C
#undef gobjCreateChild
#undef sndPlay
#undef battleComboLinkBonus
#undef battleRand
#undef battleFighterFacingInArc
#undef battleFighterFacingInArc_A
#undef battleFighterFacingInArc_B
#undef battleFighterFacingInArc_C
#undef battleDamageParts
#undef battleDamageParts_Struct
#undef battleCheckPartBreaks_Ret
#undef battleSetHitReaction
#define BYTE(p,n) (((u8 *)(p))[n])
#define D_801842A5 D_801842A5__battleCalcHitDamage
#define D_80230DD4 D_80230DD4__battleCalcHitDamage
#define D_8038972C D_8038972C__battleCalcHitDamage
#define FLOAT(p,n) (*(f32 *)((u8 *)(p)+(n)))
#define HALF(p,n) (*(s16 *)((u8 *)(p)+(n)))
#define PTR(p,n) (*(u8 **)((u8 *)(p)+(n)))
#define UHALF(p,n) (*(u16 *)((u8 *)(p)+(n)))
#define gobjCreateChild gobjCreateChild__battleCalcHitDamage
#define sndPlay sndPlay__battleCalcHitDamage
#define battleComboLinkBonus battleComboLinkBonus__battleCalcHitDamage
#define battleRand battleRand__battleCalcHitDamage
#define battleFighterFacingInArc battleFighterFacingInArc__battleCalcHitDamage
#define battleFighterFacingInArc_A battleFighterFacingInArc_A__battleCalcHitDamage
#define battleFighterFacingInArc_B battleFighterFacingInArc_B__battleCalcHitDamage
#define battleFighterFacingInArc_C battleFighterFacingInArc_C__battleCalcHitDamage
#define battleDamageParts battleDamageParts__battleCalcHitDamage
#define battleDamageParts_Struct battleDamageParts_Struct__battleCalcHitDamage
#define battleCheckPartBreaks_Ret battleCheckPartBreaks_Ret__battleCalcHitDamage
#define battleSetHitReaction battleSetHitReaction__battleCalcHitDamage

/* later callers in the file use the (s32, u16, s32, void *) prototype */
extern s32 D_80230DD4(s32, u16, s32, void *);
#undef BYTE
#undef HALF
#undef UHALF
#undef PTR
#undef FLOAT
#undef SCALE
#undef D_801842A5
#undef D_80230DD4
#undef D_8038972C
#undef gobjCreateChild
#undef sndPlay
#undef battleComboLinkBonus
#undef battleRand
#undef battleFighterFacingInArc
#undef battleFighterFacingInArc_A
#undef battleFighterFacingInArc_B
#undef battleFighterFacingInArc_C
#undef battleDamageParts
#undef battleDamageParts_Struct
#undef battleCheckPartBreaks_Ret
#undef battleSetHitReaction

#define battleResolveItemDefense battleResolveItemDefense__battleResolveDefense
#define battleRollEvade battleRollEvade__battleResolveDefense
#define battleRollReplyTech battleRollReplyTech__battleResolveDefense
#define battleResolveDefense_Struct battleResolveDefense_Struct__battleResolveDefense

struct battleResolveDefense_Struct {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 pad1[0x2DB - 0x2D9];
    u8 unk2DB;
};

extern void battleResolveItemDefense(struct battleResolveDefense_Struct *arg0, struct battleResolveDefense_Struct *arg1);
#define battleRollGuard battleRollGuard__decl1739
extern void battleRollGuard(struct battleResolveDefense_Struct *arg0, struct battleResolveDefense_Struct *arg1);
extern void battleRollEvade(struct battleResolveDefense_Struct *arg0, struct battleResolveDefense_Struct *arg1);
extern s32 battleRollReplyTech();

void battleResolveDefense(void) {
    struct battleResolveDefense_Struct *var_a0;
    struct battleResolveDefense_Struct *var_a1;
    s32 temp_v0;

    if (D_801BCC20 == 0) {
        var_a0 = (struct battleResolveDefense_Struct *) D_801BC3D8;
    } else {
        var_a0 = (struct battleResolveDefense_Struct *) D_801BC03C;
    }
    if (D_801BCC20 == 0) {
        var_a1 = (struct battleResolveDefense_Struct *) D_801BC03C;
    } else {
        var_a1 = (struct battleResolveDefense_Struct *) D_801BC3D8;
    }
    temp_v0 = var_a1->unk2D8;
    if ((temp_v0 < 2) || (temp_v0 == 9) || (temp_v0 == 0xA)) {
        if (var_a0->unk2D8 == 0xD) {
            battleDefenseTakeReplyTech((struct battleDefenseTakeReplyTech_Struct *) var_a0, (struct battleDefenseTakeReplyTech_Struct *) var_a1);
        }
    } else if (temp_v0 == 2) {
        temp_v0 = var_a0->unk2D8;
        if (temp_v0 == 0x12) {
            battleRollGuard(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0x11) {
            battleRollEvade(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0x10) {
            battleRollReplyTech(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0xD) {
            var_a0->unk2DB = 1;
            return;
        }
        if ((temp_v0 == 0xE) || (temp_v0 == 0xF)) {
            var_a0->unk2DB = 0;
        }
    } else if ((temp_v0 >= 4) && (temp_v0 < 8)) {
        temp_v0 = var_a0->unk2D8;
        if (temp_v0 == 0xE) {
            battleRollEvade(var_a0, var_a1);
            return;
        }
        if (temp_v0 == 0xF) {
            battleRollReplyTech(var_a0, var_a1);
        }
    } else if (temp_v0 == 8) {
        if (var_a0->unk2D8 == 0xF) {
            battleRollReplyTech(var_a0, var_a1);
        }
    } else if ((temp_v0 == 0xC) || (temp_v0 == 0x13)) {
        battleResolveItemDefense(var_a0, var_a1);
    }
}
#undef battleRollGuard
#undef battleResolveItemDefense
#undef battleRollEvade
#undef battleRollReplyTech
#undef battleResolveDefense_Struct


void battleCmdChosenNop(s32 arg0) {

}


void battleCountCommands(void) {
    if (gGameWork[0x1030] == 0) {
        if ((s32) gGameWork[0x748] < 0xFF && gGameWork[0x724] != 0xB) {
            gGameWork[0x748] = (u8) (gGameWork[0x748] + 1);
        }
    } else if ((s32) gGameWork[0xAE4] < 0xFF && gGameWork[0xAC0] != 0xB) {
        gGameWork[0xAE4] = (u8) (gGameWork[0xAE4] + 1);
    }
    if ((s32) gGameWork[0x747] < 0xFF) {
        gGameWork[0x747] = (u8) (gGameWork[0x747] + 1);
    }
    if ((s32) gGameWork[0xAE3] < 0xFF) {
        gGameWork[0xAE3] = (u8) (gGameWork[0xAE3] + 1);
    }
}


extern s32 itemGetCount(s32, s32);
extern s32 itemGetName(u8);
extern s32 itemObjSpawn(f32, f32, s32, s16, s32, s32, s32);
extern s32 itemObjMarkRemove(s32);
extern s32 battleItemDropUnsuitable(void *, u8);
extern u8 D_8017DD92;
extern u16 D_801BBC1C;
extern s32 D_8022B640();

#define itemGetCount itemGetCount__battleDropItem
#define itemGetName itemGetName__battleDropItem
#define itemObjSpawn itemObjSpawn__battleDropItem
#define battleRollGuard_Inner battleRollGuard_Inner__battleDropItem
#define battleRollGuard_Struct battleRollGuard_Struct__battleDropItem
#define arg0 ((struct battleRollGuard_Struct *)a0)
struct battleRollGuard_Inner {
    u8 pad0[4];
    u8 unk4;
    u8 pad5[5];
    u8 unkA;
    u8 pad0B[0x15 - 0xB];
    s8 unk15[1];
};
struct battleRollGuard_Struct {
    u8 pad0[0x2D];
    s8 unk2D;
    u8 pad2E[0x38 - 0x2E];
    u32 unk38;
    u8 pad3C[0x52 - 0x3C];
    u16 unk52;
    u16 unk54;
    s16 unk56;
    u8 pad58[0xAA - 0x58];
    s16 unkAA;
    u8 unkAC;
    u8 pad_AD[0x2D4 - 0xAD];
    struct battleRollGuard_Inner *unk2D4;
    u8 pad2D8[2];
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[0x399 - 0x2DC];
    u8 unk399;
};
#define arg0 ((struct battleRollGuard_Struct *)a0)
extern s32 itemGetCount(u8, s32);
extern s32 itemGetName(u8);
extern s32 itemObjSpawn(f32, f32, s32, s16, s32, u8, s32);

u8 battleDropItem(f32 x, f32 y, s32 z, s16 angle, u8 spawn) {
    u8 tries;
    u8 id;
    s32 v;
    s32 t;

    tries = 0;
    if (gGameWork[0x74B] < 2) {
        if ((*(u16 *)&gGameWork[0x2C] != 0xA && *(u16 *)&gGameWork[0x2C] != 0xB &&
             *(u16 *)&gGameWork[4] != 0x21 && *(u16 *)&gGameWork[4] != 0x1B &&
             *(u16 *)&gGameWork[4] != 0x5F && *(u16 *)&gGameWork[4] < 0xB5) || D_8017DD92 != 0) {
            if (gGameWork[0x74B] == 0) {
                t = D_8022B640(0x25, gGameWork) + 1;
                id = t;
                while (battleItemDropUnsuitable(D_801BC03C, t) != 0 && tries < 0x64) {
                    itemGetName(id);
                    t = battleRand(0x25) + 1;
                    id = t;
                    tries++;
                }
                if (tries >= 0x64) {
                    id = 0xA;
                    itemGetName(0xA);
                } else {
                    itemGetName(id);
                }
            } else {
                v = *(s16 *)D_801BC03C;
                if (v < 0x1F4) {
                    if ((battleRand(v / 100) & 0xFF) < 3) id = 1; else id = 2;
                } else if (v < 0x3E8) {
                    if ((battleRand(v / 100 - 4) & 0xFF) < 2) id = 2; else id = 3;
                } else {
                    if ((battleRand(v / 100 - 9) & 0xFF) < 2) id = 3; else id = 4;
                }
                itemGetName(id);
            }
            if (id && id < 0x26) {
                if (itemGetCount(id, 1) < 0x63) {
                    if (spawn != 0 && D_801BBC1C != 5) {
                        itemObjMarkRemove(itemObjSpawn(x, y, z, angle, 0, id, 0) & 0xFFFF);
                        return 0;
                    }
                    D_801BC03C[id + 0x337]++;
                    return id;
                }
            }
        }
    }
    return 0;
}
#undef arg0
#undef itemGetCount
#undef itemGetName
#undef itemObjSpawn
#undef battleRollGuard_Inner
#undef battleRollGuard_Struct


typedef struct battleNoExcludedKind_Inner {
    u8 pad0[0x36];
    u16 unk36;
} battleNoExcludedKind_Inner;
typedef struct battleNoExcludedKind_Struct {
    u8 pad0[0xDC];
    battleNoExcludedKind_Inner *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleNoExcludedKind_Inner *unkEC;
} battleNoExcludedKind_Struct;

#define G (*(battleNoExcludedKind_Struct *)gGameWork)
#define A (G.unkDC->unk36)
#define B (G.unkEC->unk36)

#undef G
#define battleNoExcludedKind_Inner battleNoExcludedKind_Inner__battleNoExcludedKind
#define battleNoExcludedKind_Struct battleNoExcludedKind_Struct__battleNoExcludedKind
#define battleApplyHit_G battleApplyHit_G__battleNoExcludedKind
#define battleApplyHit_Obj battleApplyHit_Obj__battleNoExcludedKind
#define battleApplyHit_Obj2 battleApplyHit_Obj2__battleNoExcludedKind
#define battleApplyHit_Struct battleApplyHit_Struct__battleNoExcludedKind
#define DPRINT(args)
#define G ((battleApplyHit_G *)gGameWork)
#define DPRINT(args)
typedef struct battleApplyHit_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} battleApplyHit_Obj2;
typedef struct battleApplyHit_Obj {
    u8 pad0[0x5C];
    battleApplyHit_Obj2 *unk5C;
} battleApplyHit_Obj;
typedef struct battleApplyHit_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} battleApplyHit_Struct;
typedef struct battleApplyHit_G {
    u8 pad0[0xDC];
    battleApplyHit_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleApplyHit_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    battleApplyHit_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(battleApplyHit_Struct)];
    u8 unk1030;
} battleApplyHit_G;
#define G ((battleApplyHit_G *)gGameWork)

typedef struct battleNoExcludedKind_Inner {
    u8 pad0[0x36];
    u16 unk36;
} battleNoExcludedKind_Inner;
typedef struct battleNoExcludedKind_Struct {
    u8 pad0[0xDC];
    battleNoExcludedKind_Inner *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleNoExcludedKind_Inner *unkEC;
} battleNoExcludedKind_Struct;


#define DPRINT(args)
#define G ((battleNoExcludedKind_Struct *)gGameWork)

s32 battleNoExcludedKind(void)
{
    if (!gGameWork) {
        DPRINT((gGameWork));
    }
    if (G->unkDC->unk36 == 0x11D || G->unkDC->unk36 == 0xFA || G->unkDC->unk36 == 0xFD ||
        G->unkDC->unk36 == 0x146 || G->unkDC->unk36 == 0xFB || G->unkDC->unk36 == 0xFC ||
        G->unkDC->unk36 == 0xF5 || G->unkDC->unk36 == 0xF6 || G->unkDC->unk36 == 0x147 ||
        G->unkDC->unk36 == 0x148 ||
        G->unkEC->unk36 == 0x11D || G->unkEC->unk36 == 0xFA || G->unkEC->unk36 == 0xFD ||
        G->unkEC->unk36 == 0x146 || G->unkEC->unk36 == 0xFB || G->unkEC->unk36 == 0xFC ||
        G->unkEC->unk36 == 0xF5 || G->unkEC->unk36 == 0xF6 || G->unkEC->unk36 == 0x147 ||
        G->unkEC->unk36 == 0x148)
    {
        return 0;
    }
    return 1;
}
#undef DPRINT
#undef G
#undef battleNoExcludedKind_Inner
#undef battleNoExcludedKind_Struct
#undef battleApplyHit_G
#undef battleApplyHit_Obj
#undef battleApplyHit_Obj2
#undef battleApplyHit_Struct
#define G (*(battleNoExcludedKind_Struct *)gGameWork)


s32 battleStubReturn1(s32 arg0) {
    return 1;
}



u8 battleOpponentEnemyByte56(u8 *arg0) {
    if (arg0 == gGameWork + 0x7E8) {
        if ((*(u8 **)(gGameWork + 0x448))[0x74] == 3) {
            return (*(u8 **)(arg0 + 0x334))[0x56];
        }
    }
    return 0;
}


struct battleItemSetEffective_Struct {
    u8 pad0[0x36];
    u16 unk36;
};

void battleItemSetEffective(u8 *arg0) {
    struct battleItemSetEffective_Struct *var_v0;
    u16 temp_v1;

    if (arg0 == gGameWork + 0x44C) {
        var_v0 = *(struct battleItemSetEffective_Struct **)(gGameWork + 0xEC);
    } else {
        var_v0 = *(struct battleItemSetEffective_Struct **)(gGameWork + 0xDC);
    }
    if (arg0[0x2D9] == 0x13) {
        temp_v1 = var_v0->unk36;
        if (temp_v1 == 0xF9 || temp_v1 == 0xF6 || temp_v1 == 0xFA || temp_v1 == 0xFB || temp_v1 == 0xFC || temp_v1 == 0xFD || temp_v1 == 0x11B || temp_v1 == 0x143 || temp_v1 == 0xF4 || temp_v1 == 0xF5 || temp_v1 == 0x148 || temp_v1 == 0x149 || temp_v1 == 0x2E || temp_v1 == 0x31 || temp_v1 == 0x32 || temp_v1 == 0x11D || temp_v1 == 0x11E) {
            arg0[0x2DA] = 0;
            return;
        }
    }
    arg0[0x2DA] = 1;
}


struct battleSetTechSkillTier_Inner {
    u8 pad0[0xA];
    u8 unkA;
};

struct battleSetTechSkillTier_Struct {
    u8 pad0[0x2D4];
    struct battleSetTechSkillTier_Inner *unk2D4;
    u8 unk2D8;
    u8 pad1[0x374 - 0x2D9];
    s8 unk374;
};

void battleSetTechSkillTier(struct battleSetTechSkillTier_Struct *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = arg0->unk2D8;
    if ((temp_v0 == 2) || ((temp_v0 >= 4) && (temp_v0 < 9))) {
        temp_v0 = *(s16 *) ((u8 *) arg0 + arg0->unk2D4->unkA * 6 + 0xAA);
        if (temp_v0 < 0) {
            var_v1 = -temp_v0;
        } else {
            var_v1 = temp_v0;
        }
        arg0->unk374 = (s8) (var_v1 / 50);
        return;
    }
    if (temp_v0 == 0x13) {
        arg0->unk374 = 0;
    }
}


struct battleUpdatePowerStocks_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};

extern struct battleUpdatePowerStocks_Struct gPlayerParams;

void battleUpdatePowerStocks(void) {
    if ((s32) gPlayerParams.unk48 < 8) {
        gPlayerParams.unkE = 1;
        return;
    }
    if ((s32) gPlayerParams.unk48 < 0x10) {
        gPlayerParams.unkE = 2;
        return;
    }
    if ((s32) gPlayerParams.unk48 < 0x18) {
        gPlayerParams.unkE = 3;
        return;
    }
    if ((s32) gPlayerParams.unk48 < 0x20) {
        gPlayerParams.unkE = 4;
        return;
    }
    gPlayerParams.unkE = 5;
}


typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x62 - 0x4];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 unk65;
    u16 unk66;
    u8 pad68[0x74 - 0x68];
    u16 unk74;
    u8 pad76[0x82 - 0x76];
    u16 unk82;
    u16 unk84;
    u8 unk86;
    u8 unk87;
} battleSaveResults_Struct;

typedef struct {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 pad4[2];
} battleSaveResults_Entry;

typedef struct {
    u8 b[12];
} battleSaveResults_Copy;

typedef struct {
    u8 pad0[2];
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} battleSaveResults_Flags;

extern void battleSyncItemCounts(u8 *, s32, void *);
extern struct battleCountTechUse_Struct gTechSkillTables[];
extern u8 D_8017DC50[];
extern u8 D_8017DC5C[];
extern u8 D_8017DC68[];
extern u8 D_8017DC74[];
extern u8 D_8017DC96[];
extern battleSaveResults_Flags gBattleModeRecord;

#define DC40 ((battleSaveResults_Struct *)&gPlayerParams)
#define SRC ((battleSaveResults_Entry *)(gGameWork + 0x4F4))
#define DST ((battleSaveResults_Entry *)gTechSkillTables)
#define COPY(x) (*(battleSaveResults_Copy *)(x))

#undef COPY
#undef DC40
#undef DST
#undef SRC
#define gPlayerParams gPlayerParams__battleSaveResults
#define gBattleModeRecord gBattleModeRecord__battleSaveResults
#define gTechSkillTables gTechSkillTables__battleSaveResults
#define battleUpdatePowerStocks_Struct battleUpdatePowerStocks_Struct__battleSaveResults
#define battleSaveResults_Copy battleSaveResults_Copy__battleSaveResults
#define battleSaveResults_Entry battleSaveResults_Entry__battleSaveResults
#define battleSaveResults_Flags battleSaveResults_Flags__battleSaveResults
#define battleSaveResults_Struct battleSaveResults_Struct__battleSaveResults
#define battleCountTechUse_Struct battleCountTechUse_Struct__battleSaveResults
#define COPY(x) (*(battleSaveResults_Copy *)(x))
#define DC40 ((battleSaveResults_Struct *)&gPlayerParams)
#define DST ((battleSaveResults_Entry *)gTechSkillTables)
#define SRC ((battleSaveResults_Entry *)(gGameWork + 0x4F4))
struct battleUpdatePowerStocks_Struct {
    u8 pad0[0xE];
    u16 unkE;
    u8 pad1[0x48 - 0x10];
    u16 unk48;
};
typedef struct battleCountTechUse_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} battleCountTechUse_Struct;

extern struct battleUpdatePowerStocks_Struct gPlayerParams;

typedef struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x62 - 0x4];
    u8 unk62;
    u8 unk63;
    u8 unk64;
    u8 unk65;
    u16 unk66;
    u8 pad68[0x74 - 0x68];
    u16 unk74;
    u8 pad76[0x82 - 0x76];
    u16 unk82;
    u16 unk84;
    u8 unk86;
    u8 unk87;
} battleSaveResults_Struct;

typedef struct {
    u8 unk0;
    u8 pad1;
    s16 unk2;
    u8 pad4[2];
} battleSaveResults_Entry;

typedef struct {
    u8 b[12];
} battleSaveResults_Copy;

typedef struct {
    u8 pad0[2];
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} battleSaveResults_Flags;
extern struct battleCountTechUse_Struct gTechSkillTables[];
extern battleSaveResults_Flags gBattleModeRecord;

#define DC40 ((battleSaveResults_Struct *)&gPlayerParams)
#define SRC ((battleSaveResults_Entry *)(gGameWork + 0x4F4))
#define DST ((battleSaveResults_Entry *)gTechSkillTables)
#define COPY(x) (*(battleSaveResults_Copy *)(x))

void battleSaveResults(void) {
    u8 i;

    DC40->unk2 = *(s16 *)(gGameWork + 0x44E);
    DC40->unk62 = gGameWork[0x4EE];
    DC40->unk63 = gGameWork[0x4EF];
    DC40->unk64 = gGameWork[0x4F0];
    DC40->unk65 = gGameWork[0x4F1];
    for (i = 0; i < 0x56; i++) {
        DST[i].unk2 = SRC[i].unk2;
        DST[i].unk0 = SRC[i].unk0;
        if (DST[i].unk0 == 2) {
            DST[i].unk0 = 1;
            DST[i].unk2 = 0;
        }
    }
    COPY(D_8017DC96) = COPY(D_801BC03C + 0x2C4);
    COPY(D_8017DC50) = COPY(D_801BC03C + 0x82);
    COPY(D_8017DC5C) = COPY(D_801BC03C + 0x8E);
    COPY(D_8017DC68) = COPY(D_801BC03C + 0x6A);
    COPY(D_8017DC74) = COPY(D_801BC03C + 0x76);
    DC40->unk82 += gGameWork[0x749];
    DC40->unk66 += gGameWork[0x748];
    if (DC40->unk66 == 0) {
        DC40->unk86 = 0;
    } else {
        DC40->unk86 = (f32)(u32)DC40->unk82 / (f32)(u32)DC40->unk66 * 100.0f;
    }
    DC40->unk84 += gGameWork[0xAE5];
    DC40->unk74 += gGameWork[0xAE4];
    if (DC40->unk74 == 0) {
        DC40->unk87 = 0;
    } else {
        DC40->unk87 = (f32)(u32)DC40->unk84 / (f32)(u32)DC40->unk74 * 100.0f;
    }
    battleSyncItemCounts(D_801BC03C, 0, &gPlayerParams);
    if (gGameWork[0xB7D] != 0x26) {
        if (gGameWork[0xB7D] < 8) {
            gBattleModeRecord.unk2 |= 1 << gGameWork[0xB7D];
        } else if (gGameWork[0xB7D] < 0x10) {
            gBattleModeRecord.unk3 |= 1 << (gGameWork[0xB7D] + 0x18);
        } else if (gGameWork[0xB7D] < 0x18) {
            gBattleModeRecord.unk4 |= 1 << (gGameWork[0xB7D] + 0x10);
        } else if (gGameWork[0xB7D] < 0x20) {
            gBattleModeRecord.unk5 |= 1 << (gGameWork[0xB7D] + 8);
        } else if (gGameWork[0xB7D] < 0x28) {
            gBattleModeRecord.unk6 |= 1 << gGameWork[0xB7D];
        } else if (gGameWork[0xB7D] < 0x30) {
            gBattleModeRecord.unk7 |= 1 << (gGameWork[0xB7D] + 0x18);
        }
        if (gGameWork[0xB7D] == 0x28) {
            gBattleModeRecord.unk7 |= 3;
        }
    }
}
#undef COPY
#undef DC40
#undef DST
#undef SRC
#undef gPlayerParams
#undef gBattleModeRecord
#undef gTechSkillTables
#undef battleUpdatePowerStocks_Struct
#undef battleSaveResults_Copy
#undef battleSaveResults_Entry
#undef battleSaveResults_Flags
#undef battleSaveResults_Struct
#undef battleCountTechUse_Struct
#define COPY(x) (*(battleSaveResults_Copy *)(x))
#define DC40 ((battleSaveResults_Struct *)&gPlayerParams)
#define DST ((battleSaveResults_Entry *)gTechSkillTables)
#define SRC ((battleSaveResults_Entry *)(gGameWork + 0x4F4))

struct battleAwardStatBonus_Struct { u8 pad0[2]; u8 unk2; u8 unk3; };
extern struct battleAwardStatBonus_Struct gPlayerBattleStats;

void battleApplyStatBonus(void) {
    u16 *p = (u16 *)(gGameWork + 0x49A);
    p[0] = (u32)((f64)p[0] * ((f64)(((u8 *)&gPlayerParams)[0x88] + gPlayerBattleStats.unk2) * 0.02 + 1.0));
    p[1] = (u32)((f64)p[1] * ((f64)(((u8 *)&gPlayerParams)[0x89] + gPlayerBattleStats.unk3) * 0.05 + 1.0));
}


extern u8 D_8017DCC8;
extern u8 D_8017DCC9;

void battleAwardStatBonus(void) {
    if ((gGameWork[0x748] - gGameWork[0xAE4]) >= 0xA) {
        if ((D_8017DCC8 + gPlayerBattleStats.unk2) < 5) {
            gPlayerBattleStats.unk2 = gPlayerBattleStats.unk2 + 1;
        }
    } else if (((gGameWork[0xAE4] - gGameWork[0x748]) >= 0xA) && ((D_8017DCC9 + gPlayerBattleStats.unk3) < 2)) {
        gPlayerBattleStats.unk3 = gPlayerBattleStats.unk3 + 1;
    }
}


extern u8 D_801BC348;
extern u8 D_801BC338;
extern u16 D_801BC34A;
extern u8 D_801BC314;

u8 battleCalcRank(void) {
    s16 var_v1_2;
    u8 temp_a1;
    s16 var_v0_2;
    u16 temp_a0;
    u8 *temp_v0;

    var_v1_2 = 0;
    if (gGameWork[0x1D] == 0) {
        var_v0_2 = ((D_801BC348 * 0x1E) / D_801BC338 - D_801BC34A / 10) + 0x46;
    } else if (gGameWork[0x1D] == 1) {
        var_v0_2 = (D_801BC348 * 4 - D_801BC338 * 2 - D_801BC34A / 10) + 0x5F;
    } else if (gGameWork[0x1D] == 2) {
        var_v0_2 = (D_801BC348 * 2 - D_801BC338 * 2 - D_801BC34A / 5) + 0x5F;
    }
    for (var_v1_2 = 0; var_v1_2 < 0x22; var_v1_2++) {
        if (D_801BC03C[var_v1_2 * 6 + 0xAC] >= 3) {
            var_v0_2 -= 0xA;
        }
    }
    temp_a1 = D_801BC314;
    if ((temp_a1 >= 2) && (temp_a1 < 9)) {
        var_v0_2 += 0x1E;
    }
    if ((temp_a1 == 0xC) || (*(u16 *) &gGameWork[0x886] == 0xFFFF)) {
        var_v0_2 -= 0x1E;
    }
    if (var_v0_2 < 0) {
        var_v0_2 = 0;
    }
    if (var_v0_2 >= 0x5F) {
        var_v1_2 = 0;
    } else if (var_v0_2 >= 0x55) {
        var_v1_2 = 1;
    } else if (var_v0_2 >= 0x46) {
        var_v1_2 = 2;
    } else if (var_v0_2 >= 0x32) {
        var_v1_2 = 3;
    } else if (var_v0_2 >= 0x1E) {
        var_v1_2 = 4;
    } else if (var_v0_2 >= 0xF) {
        var_v1_2 = 5;
    } else {
        var_v1_2 = 6;
    }
    temp_v0 = (u8 *) &gPlayerParams + var_v1_2 * 2;
    temp_a0 = *(u16 *) (temp_v0 + 0x8E);
    if ((s32) temp_a0 < 0xFFFF) {
        *(u16 *) (temp_v0 + 0x8E) = temp_a0 + 1;
    }
    return var_v1_2;
}


struct battleOverleveledPartRecoil_Struct {
    u8 pad0[0x82];
    u16 unk82;
    u16 a[5];
    u8 pad1[0x2B8 - 0x8E];
    s16 w[6];
    u8 pad2[0x2D9 - 0x2C4];
    u8 unk2D9;
    u8 pad3[0x397 - 0x2DA];
    u8 unk397;
};
extern u8 D_801842AB[];

#define battleOverleveledPartRecoil_Struct battleOverleveledPartRecoil_Struct__battleOverleveledPartRecoil
struct battleOverleveledPartRecoil_Struct {
    u8 pad0[0x82];
    u16 unk82;
    u16 a[5];
    u8 pad1[0x2B8 - 0x8E];
    s16 w[6];
    u8 pad2[0x2D9 - 0x2C4];
    u8 unk2D9;
    u8 pad3[0x397 - 0x2DA];
    u8 unk397;
};



void battleOverleveledPartRecoil(struct battleOverleveledPartRecoil_Struct *obj, u16 amount) {
    u8 mask;
    u8 cnt;
    u8 avg;
    u8 i;

    mask = 0;
    cnt = 0;
    avg = (obj->a[1] + obj->a[2] + obj->a[3] + obj->a[4] + obj->a[0]) / 5;
    for (i = 0; i < 5; i++) {
        if (avg + 5 < obj->a[i]) {
            mask |= 1 << (i + 1);
            cnt++;
        }
    }
    if (mask && (D_801842AB[obj->unk2D9 * 0x1C] & mask)) {
        for (i = 0; i < 6; i++) {
            if (mask & (1 << i)) {
                obj->w[i] -= (amount * (&obj->unk82)[i]) / (cnt * (obj->a[0] + obj->a[1] + obj->a[2] + obj->a[3] + obj->a[4]));
            }
        }
    }
    obj->unk397 = mask;
}
#undef battleOverleveledPartRecoil_Struct

#define battleCalcDefensePower battleCalcDefensePower__battleApplyHit
#define battleOverleveledPartRecoil battleOverleveledPartRecoil__battleApplyHit

typedef struct battleApplyHit_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} battleApplyHit_Struct;
typedef struct battleApplyHit_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} battleApplyHit_Obj2;
typedef struct battleApplyHit_Obj {
    u8 pad0[0x5C];
    battleApplyHit_Obj2 *unk5C;
} battleApplyHit_Obj;
typedef struct battleApplyHit_G {
    u8 pad0[0xDC];
    battleApplyHit_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleApplyHit_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    battleApplyHit_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(battleApplyHit_Struct)];
    u8 unk1030;
} battleApplyHit_G;
#define G ((battleApplyHit_G *)gGameWork)
#define battleCalcAttackPower battleCalcAttackPower__decl2476
extern u16 battleCalcAttackPower(void *);
extern s32 battleCalcDefensePower(void *);
#define battleCalcHitDamage battleCalcHitDamage__decl2777
extern s32 battleCalcHitDamage(s32, u16, s32, void *);
extern void battleOverleveledPartRecoil(void *, u16);
extern s32 battleUseItem();
extern s32 battleApplyVsSpecial();

#undef G
#undef battleCalcAttackPower
#undef battleCalcDefensePower
#undef battleOverleveledPartRecoil
#define D_80230DD4 D_80230DD4__battleApplyHit_68aca857
#define battleCalcAttackPower battleCalcAttackPower__battleApplyHit_68aca857
#define battleCalcAttackPower_Ent battleCalcAttackPower_Ent__battleApplyHit_68aca857
#define battleCalcAttackPower_Struct battleCalcAttackPower_Struct__battleApplyHit_68aca857
#define battleCalcAttackPower_StructB battleCalcAttackPower_StructB__battleApplyHit_68aca857
#define battleCalcStaminaDamage battleCalcStaminaDamage__battleApplyHit_68aca857
#define battleCalcStaminaDamage_Inner battleCalcStaminaDamage_Inner__battleApplyHit_68aca857
#define battleCalcStaminaDamage_Struct battleCalcStaminaDamage_Struct__battleApplyHit_68aca857
#define battleCalcDefensePower battleCalcDefensePower__battleApplyHit_68aca857
#define battleNoExcludedKind_Inner battleNoExcludedKind_Inner__battleApplyHit_68aca857
#define battleNoExcludedKind_Struct battleNoExcludedKind_Struct__battleApplyHit_68aca857
#define battleOverleveledPartRecoil battleOverleveledPartRecoil__battleApplyHit_68aca857
#define battleOverleveledPartRecoil_Struct battleOverleveledPartRecoil_Struct__battleApplyHit_68aca857
#define battleApplyHit_G battleApplyHit_G__battleApplyHit_68aca857
#define battleApplyHit_Obj battleApplyHit_Obj__battleApplyHit_68aca857
#define battleApplyHit_Obj2 battleApplyHit_Obj2__battleApplyHit_68aca857
#define battleApplyHit_Struct battleApplyHit_Struct__battleApplyHit_68aca857
extern s32 D_80230DD4(s32, u16, s32, void *);
typedef struct battleNoExcludedKind_Inner {
    u8 pad0[0x36];
    u16 unk36;
} battleNoExcludedKind_Inner;
typedef struct battleNoExcludedKind_Struct {
    u8 pad0[0xDC];
    battleNoExcludedKind_Inner *unkDC;
    u8 pad1[0xEC - 0xE0];
    battleNoExcludedKind_Inner *unkEC;
} battleNoExcludedKind_Struct;
#define G (*(battleNoExcludedKind_Struct *)gGameWork)
typedef struct battleCalcAttackPower_Ent { s16 v; u8 pad[4]; } battleCalcAttackPower_Ent;
typedef struct battleCalcAttackPower_StructB {
    u8 pad0[7];
    u8 unk7;
    u8 pad8;
    u8 unk9;
    u8 unkA;
    u8 padB[2];
    u8 unkD;
    u8 unkE;
    u8 padF[2];
    u8 unk11;
} battleCalcAttackPower_StructB;
typedef struct battleCalcAttackPower_Struct {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x4E - 0x34];
    u16 unk4E;
    u8 pad50[0x82 - 0x50];
    u16 unk82;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u16 unk8A;
    u16 unk8C;
    u8 pad8E[0x9A - 0x8E];
    u16 unk9A;
    u8 pad9C[0xAA - 0x9C];
    battleCalcAttackPower_Ent unkAA[1];
    u8 pad_[0x2D4 - 0xB0];
    battleCalcAttackPower_StructB *unk2D4;
} battleCalcAttackPower_Struct;
u16 battleCalcAttackPower(battleCalcAttackPower_Struct *self);
struct battleCalcStaminaDamage_Inner {
    u8 pad0[8];
    u8 unk8;
    u8 pad9;
    u8 unkA;
};
struct battleCalcStaminaDamage_Struct {
    u8 pad0[0xAA];
    s16 unkAA[1];
    u8 pad1[0x2D4 - 0xAC];
    struct battleCalcStaminaDamage_Inner *unk2D4;
    u8 pad2[0x300 - 0x2D8];
    u16 unk300;
};
void battleCalcStaminaDamage(s32 arg0, struct battleCalcStaminaDamage_Struct *arg1);
s32 battleCalcDefensePower(void *arg);
struct battleOverleveledPartRecoil_Struct {
    u8 pad0[0x82];
    u16 unk82;
    u16 a[5];
    u8 pad1[0x2B8 - 0x8E];
    s16 w[6];
    u8 pad2[0x2D9 - 0x2C4];
    u8 unk2D9;
    u8 pad3[0x397 - 0x2DA];
    u8 unk397;
};
void battleOverleveledPartRecoil(struct battleOverleveledPartRecoil_Struct *arg0, u16 arg1);
typedef struct battleApplyHit_Obj2 {
    u8 pad0[0x9C];
    u8 unk9C;
} battleApplyHit_Obj2;
typedef struct battleApplyHit_Obj {
    u8 pad0[0x5C];
    battleApplyHit_Obj2 *unk5C;
} battleApplyHit_Obj;
typedef struct battleApplyHit_Struct {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 pad2[0x2DA - 0x2D9];
    u8 unk2DA;
    u8 pad3[0x396 - 0x2DB];
    u8 unk396;
} battleApplyHit_Struct;
typedef struct battleApplyHit_G {
    u8 pad0[0xDC];
    battleApplyHit_Obj *unkDC;
    u8 padE0[0xEC - 0xE0];
    battleApplyHit_Obj *unkEC;
    u8 padF0[0x44C - 0xF0];
    battleApplyHit_Struct unk44C;
    u8 pad7E8[0x1030 - 0x44C - sizeof(battleApplyHit_Struct)];
    u8 unk1030;
} battleApplyHit_G;


#undef G
#define G ((battleApplyHit_G *)gGameWork)

void battleApplyHit(s32 arg0) {
    s32 state;
    battleApplyHit_Struct *var_a3;
    battleApplyHit_Struct *var_s0;
    battleApplyHit_Obj2 *var_a0;
    u16 sp26;

    if (G->unk1030 == 0) {
        var_s0 = (battleApplyHit_Struct *)D_801BC03C;
    } else {
        var_s0 = (battleApplyHit_Struct *)D_801BC3D8;
    }
    if (var_s0 == &G->unk44C) {
        var_a3 = (battleApplyHit_Struct *)D_801BC3D8;
    } else {
        var_a3 = (battleApplyHit_Struct *)D_801BC03C;
    }
    if (arg0 == (s32)G->unkDC) {
        var_a0 = G->unkEC->unk5C;
    } else {
        var_a0 = G->unkDC->unk5C;
    }
    state = var_s0->unk2D8;
    if (state < 0xB || state == 0xF) {
        battleCalcStaminaDamage(arg0, (struct battleCalcStaminaDamage_Struct *)var_s0);
        sp26 = battleCalcAttackPower((battleCalcAttackPower_Struct *)var_s0);
        battleOverleveledPartRecoil((struct battleOverleveledPartRecoil_Struct *)var_s0, D_80230DD4(arg0, sp26, battleCalcDefensePower(var_a3) & 0xFFFF, var_a3));
        if (var_a3->unk396 != 0) {
            var_a3->unk396 = 0;
            var_a3->unk30 = var_a3->unk30 & 0xFFE1;
        }
    } else if (var_s0->unk2DA != 0) {
        if (var_a0->unk9C == 2) {
            var_a0->unk9C = 3;
        }
        if (var_s0->unk2D8 == 0xC) {
            battleUseItem(arg0, var_s0);
        }
        if (var_s0->unk2D8 == 0x13) {
            battleApplyVsSpecial(arg0, var_s0);
        }
    }
}
#undef D_80230DD4
#undef battleCalcAttackPower
#undef battleCalcAttackPower_Ent
#undef battleCalcAttackPower_Struct
#undef battleCalcAttackPower_StructB
#undef battleCalcStaminaDamage
#undef battleCalcStaminaDamage_Inner
#undef battleCalcStaminaDamage_Struct
#undef battleCalcDefensePower
#undef battleNoExcludedKind_Inner
#undef battleNoExcludedKind_Struct
#undef battleOverleveledPartRecoil
#undef battleOverleveledPartRecoil_Struct
#undef battleApplyHit_G
#undef battleApplyHit_Obj
#undef battleApplyHit_Obj2
#undef battleApplyHit_Struct
#define G ((battleApplyHit_G *)gGameWork)
#define battleCalcAttackPower battleCalcAttackPower__decl2476
#define battleCalcDefensePower battleCalcDefensePower__battleApplyHit
#define battleOverleveledPartRecoil battleOverleveledPartRecoil__battleApplyHit
#undef battleCalcHitDamage
#undef battleCalcAttackPower
#undef battleCalcDefensePower
#undef battleOverleveledPartRecoil


typedef struct battleFindDominantTechGroup_E {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad38[0x3D];
    u8 unk75;
} battleFindDominantTechGroup_E;
typedef struct battleFindDominantTechGroup_P {
    u8 pad0[0xAA];
    Vec3s e[14];
    Vec3s f[20];
    u8 pad176[0x12];
    Vec3s g[37];
} battleFindDominantTechGroup_P;
typedef struct battleFindDominantTechGroup_G {
    u8 pad0[0xDC];
    battleFindDominantTechGroup_E *unkDC;
    u8 padE0[0x364];
    battleFindDominantTechGroup_E *unk444;
    battleFindDominantTechGroup_E *unk448;
} battleFindDominantTechGroup_G;
#define G_80232FEC ((battleFindDominantTechGroup_G *)gGameWork)

void battleFindDominantTechGroup(battleFindDominantTechGroup_E *self) {
    battleFindDominantTechGroup_E *obj;
    battleFindDominantTechGroup_P *p;
    u16 i;
    u16 a;
    u16 b;
    u16 c;
    u16 total;
    s32 type;
    s32 j;

    a = 0;
    b = 0;
    c = 0;
    if (self == G_80232FEC->unkDC) {
        obj = G_80232FEC->unk444;
    } else {
        obj = G_80232FEC->unk448;
    }
    if (self == G_80232FEC->unkDC) {
        p = (battleFindDominantTechGroup_P *)D_801BC03C;
    } else {
        p = (battleFindDominantTechGroup_P *)D_801BC3D8;
    }
    type = self->unk36;
    if (type == 0x29 || type == 0x2B || type == 0x11B || type == 0x11C || type == 0x58 || type == 0x59 || type == 0x2E || type == 0x31 || type == 0x32) {
        for (i = 0; i < 14; i++) {
            a += p->e[i].x;
        }
        for (i = 0; i < 20; i++) {
            j = i;
            b += p->f[j].x;
        }
        for (i = 0; i < 37; i++) {
            j = i;
            c += p->g[j].x;
        }
        total = a + b + c;
        if (total < 100) {
            obj->unk75 = 0;
            return;
        }
        if (b < a && c < a && a * 100 / total > 40) {
            obj->unk75 = 3;
            return;
        }
        if (a < b && c < b && b * 100 / total > 40) {
            obj->unk75 = 1;
            return;
        }
        if (a < c && b < c && c * 100 / total > 40) {
            obj->unk75 = 2;
            return;
        }
        obj->unk75 = 0;
    }
}
#undef G_80232FEC

#define gTechSkillTables gTechSkillTables__battleCountTechUse

typedef struct battleCountTechUse_Struct {
    u8 pad[4];
    u8 count;
    u8 pad2;
} battleCountTechUse_Struct;

extern s32 battleSavedTechSkillAddHalf(s32);
extern battleCountTechUse_Struct gTechSkillTables[];

void battleCountTechUse(u8 arg0) {
    battleCountTechUse_Struct *temp_v0;
    s32 temp_a0;
    s32 temp_v1;

    temp_a0 = arg0;
    temp_v0 = &gTechSkillTables[temp_a0];
    temp_v1 = temp_v0->count;
    if (temp_v1 < 0xFF) {
        temp_v0->count = temp_v1 + 1;
        battleSavedTechSkillAddHalf(temp_a0);
    }
}
#undef gTechSkillTables


extern void sndPlay(s32);
void battlePlayBgm(void) {
    struct battleItemSetEffective_Struct *e;
    u32 v;

    e = *(struct battleItemSetEffective_Struct **)(gGameWork + 0xEC);
    v = *(u16 *)(gGameWork + 0x2C);
    if (v == 0xA || v == 0xB) {
        sndPlay(0x5E);
        return;
    }
    v = e->unk36;
    if (v == 0xF9 || v == 0x149 || v == 0x32 || v == 0xFA || v == 0xFB || v == 0xFC || v == 0xFD || v == 0x2E || v == 0x31) {
        sndPlay(0x5F);
        return;
    }
    if (v == 0x148) {
        sndPlay(0x60);
        return;
    }
    if (v == 0x11D) {
        sndPlay(0x61);
        return;
    }
    if (v == 0x11E) {
        sndPlay(0x62);
        return;
    }
    if (v == 0x11B) {
        sndPlay(0x6C);
        return;
    }
    sndPlay(0x5E);
}


s32 battlePartIntact(s16 *arg0, u8 arg1) {
    if ((arg0 + (0x2B8 / 2))[arg1] < 0) {
        return 0;
    }
    return 1;
}
















/* Readonly constants retained after the last ASM donor became C. */
/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_8023F390.s. */
const u8 D_8023F390[0x3C] =
    "\245\254\241\274\245\311\244\254\300\256\270\371\244\267\244\306\244\353\244\253\241\251 %d\n\000\000"
    "\302\320\300\357\245\342\241\274\245\311\315\321\244\316\265\273\245\321\245\351\245\263\245\324\241\274\244\307\244\271\n";

/* Readonly diagnostics, formerly D_8023F3CC.s. */
const u8 D_8023F3CC[0x8] =
    "\243\261\243\320\000\000\000";

/* Readonly diagnostics, formerly D_8023F3D4.s. */
const u8 D_8023F3D4[0x568] =
    "\243\262\243\320\000\000\000\000"
    "%s\302\246\244\316\245\321\245\351\245\341\241\274\245\277\244\362\275\351\264\374\262\275\244\267\244\336\244\271\n\000"
    "\302\320\300\357\245\342\241\274\245\311\244\312\244\316\244\307%s\302\246\244\316\243\310\243\320\244\362\244\336\244\363\244\277\244\363\244\313\244\267\244\336\244\271\n\000\000\000"
    "\305\250\244\316\245\321\245\351\245\341\241\274\245\277\244\362\245\273\245\303\245\310(\272\271\312\254\274\260)  by kohira : %d gw.md_em->b_kind : %d\n\000\000\000"
    "\245\242\245\341\245\352\245\253\310\307 \245\317\241\274\245\311(\243\262)\300\337\304\352 \264\360\301\303\271\266\267\342\316\317 1.2\307\334 %d\n\000\000"
    "\245\242\245\341\245\352\245\253\310\307 \304\266\245\317\241\274\245\311(\243\263)\300\337\304\352 \264\360\301\303\271\266\267\342\316\317 1.5\307\334 %d\n\000\000\000\000"
    "\245\242\245\341\245\352\245\253\310\307 \245\317\241\274\245\311(\243\262)\300\337\304\352 \245\321\245\357\241\274\262\363\311\374\316\317 %d \245\271\245\277\245\337\245\312\262\363\311\374\316\317 %d\n\000\000\000\000"
    "\245\242\245\341\245\352\245\253\310\307 \245\317\241\274\245\311(\243\263)\300\337\304\352 \245\321\245\357\241\274\262\363\311\374\316\317 %d \245\271\245\277\245\337\245\312\262\363\311\374\316\317 %d\n\000\000\000\000"
    "\265\273\244\316\275\317\316\375\305\331\244\313\244\350\244\353\245\271\245\277\245\337\245\312\271\266\267\342\305\331 \270\265\245\300\245\341\241\274\245\270 %d \275\317\316\375\305\331 %d \270\275\272\337 %d\n\000"
    "\245\321\245\357\241\274\244\254\276\257\244\312\244\244\244\316\244\307\245\271\245\277\245\337\245\312\245\300\245\341\241\274\245\270\244\254\270\272\244\352\244\336\244\271\n\000\000\000"
    "bw\245\335\245\244\245\363\245\277\241\274\244\316\265\273\244\254\245\273\245\303\245\310\244\265\244\354\244\306\244\244\244\312\244\244\241\252\241\252\n\000\000\000"
    "bw2\245\335\245\244\245\363\245\277\241\274\244\316\265\273\244\254\245\273\245\303\245\310\244\265\244\354\244\306\244\244\244\312\244\244\241\252\241\252\n\000\000"
    "bw \245\335\245\244\245\363\245\277\241\274\243\316\243\325\243\314\243\314\241\252\241\252\n\000\000"
    "bw2\245\335\245\244\245\363\245\277\241\274\243\316\243\325\243\314\243\314\241\252\241\252\n\000\000"
    "\245\267\245\347\245\303\245\310\244\317\314\277\303\346\n\000"
    "\245\267\245\347\245\303\245\310\244\317\263\260\244\354\n\000"
    "\302\321\265\327\316\317\244\330\244\316\245\300\245\341\241\274\245\270(\263\244\263\260\310\307)\263\344\244\352\244\242\244\244 %d%\244\307 %d\n\000\000\000\000"
    "%s \244\317\275\320\244\273\244\312\244\244\241\251\n\000\000\000\000"
    "\262\277\262\363\244\344\244\303\244\306\244\342\245\242\245\244\245\306\245\340\244\317\275\320\244\273\244\312\244\244\244\316\244\307 %s\241\251\n\000\000\000\000"
    "\243\323\243\323\245\351\245\363\245\257 \245\242\245\244\245\306\245\340 %s \244\362\315\356\244\267\244\277\241\252\241\252 \263\316\316\250 %d\n\000\000\000\000"
    "\243\323\245\351\245\363\245\257 \245\242\245\244\245\306\245\340 %s \244\362\315\356\244\267\244\277\241\252\241\252 \263\316\316\250 %d\n\000\000"
    "\265\273\262\363\277\364\244\362\245\273\245\303\245\310 %d\n\000\000"
    "\245\337\245\264\245\242(\272\253\303\356\267\301\302\326)\244\317\245\253\245\246\245\363\245\310\244\267\244\312\244\244\n\000\000\000"
    "\305\250 %d \310\326\244\313\275\320\262\361\244\303\244\277\244\263\244\310\244\362\265\255\317\277\244\267\244\336\244\271\n\000"
    "\245\307\245\243\245\242\245\271\244\317\310\351\245\270\245\343\245\363\244\342\273\310\244\250\244\353\244\350\244\246\244\313\244\312\244\353\n\000\000\000"
    "\304\314\273\273\244\316\262\361\244\303\244\277\305\250 %x %x %x %x %x %x\n\000\000\000"
    "\245\242\245\341\245\352\245\253\310\307 \306\361\260\327\305\331(\243\261)\300\337\304\352 \264\360\313\334\305\300 %d\n\000\000\000\000"
    "\245\242\245\341\245\352\245\253\310\307 \245\317\241\274\245\311(\243\262)\300\337\304\352 \264\360\313\334\305\300 %d\n\000\000\000\000"
    "\245\242\245\341\245\352\245\253\310\307 \304\266\245\317\241\274\245\311(\243\263)\300\337\304\352 \264\360\313\334\305\300 %d\n\000\000"
    "\244\263\244\316\300\357\306\256\244\307\243\263\262\363\260\312\276\345\273\310\244\303\244\306\244\244\244\353\245\321\245\363\245\301\241\242\245\255\245\303\245\257\244\362\310\257\270\253\241\252\241\252 %s \270\272\305\300\241\252\241\252 %d\305\300\n\000\000"
    "\244\263\244\316\300\357\306\256\244\316\305\300\277\364 %d\n\000\000"
    "\312\277\266\321\244\350\244\352\243\265\245\354\245\331\245\353\261\333\244\250\244\306\244\244\244\306\271\266\267\342\244\313\273\310\244\303\244\277\245\321\241\274\245\304\244\254\244\242\244\353\n\000"
    "\312\277\266\321\244\350\244\352\243\265\245\354\245\331\245\353\261\333\244\250\244\306\244\244\244\353\245\321\241\274\245\304\244\317\244\242\244\353\244\254\272\243\262\363\244\317\244\275\244\316\245\321\241\274\245\304\244\362\273\310\244\303\244\306\244\244\244\312\244\244\n";

/* Readonly objects, formerly frozen rodata_8022B640. */
static const f32 D_8023F93C__rodata[] = { 1.2000000476837158f };
static const f64 D_8023F940__rodata[] = { 0.2 };
static const f64 D_8023F948__rodata[] = { 0.2 };
static const f64 D_8023F950__rodata[] = { 0.1 };
/* hh-owned-pool battleCalcDefense 8023F958 8023F970 */
/* hh-owned-pool battleCalcDelayRate 8023F970 8023F980 */
/* hh-owned-pool battleFighterSetFactor308 8023F980 8023F988 */
/* hh-owned-pool battleFighterInitEnemy 8023F988 8023FA28 */
/* hh-owned-pool battleFighterSineInit 8023FA28 8023FA30 */
/* hh-owned-pool battleFighterSineUpdate 8023FA30 8023FA38 */
/* hh-owned-pool battleCalcAttackPower 8023FA38 8023FAE0 */
/* hh-owned-pool battleCalcStaminaDamage 8023FAE0 8023FAE8 */
/* hh-owned-pool battleCalcDefensePower 8023FAE8 8023FAF8 */
/* hh-owned-pool battleCheckPartBreaks 8023FAF8 8023FB08 */
/* hh-owned-pool battleUpdatePartBreakTimers 8023FB08 8023FB20 */
/* hh-owned-pool battleSetHitReaction 8023FB20 8023FB28 */
/* hh-owned-pool battleCalcHitDamage 8023FB28 8023FCD8 */
/* hh-owned-pool battleApplyStatBonus 8023FCD8 8023FCE8 */
