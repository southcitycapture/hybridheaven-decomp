#include "common.h"

/* Readonly diagnostics, formerly D_8038B9A0.s. */
const u8 D_8038B9A0[0x3C] =
    "\314\265\305\250\245\342\241\274\245\311\n\000"
    "\245\242\245\244\245\271\244\316\270\372\262\314 \271\305\304\276\273\376\264\326\245\273\245\303\245\310 %d\n\000"
    "\306\307\244\254\244\255\244\253\244\312\244\244\n\000\000";

struct battleItemDropUnsuitable_Struct {
    s16 unk0;
    u8 pad2[6];
    s16 unk8;
};

s32 battleItemDropUnsuitable(struct battleItemDropUnsuitable_Struct *arg0, u8 arg1) {
    s16 v;

    switch (arg1) {
    case 1:
        if (arg0->unk0 >= 0x191) {
            return 1;
        }
        break;
    case 2:
        v = arg0->unk0;
        if ((v < 0x12C) || (v >= 0x4B1)) {
            return 1;
        }
        break;
    case 3:
        if (arg0->unk0 < 0x2BC) {
            return 1;
        }
        break;
    case 4:
        if (arg0->unk0 < 0x4B0) {
            return 1;
        }
        break;
    case 5:
        if (arg0->unk8 >= 0x12D) {
            return 1;
        }
        break;
    case 6:
        if (arg0->unk8 >= 0x1F5) {
            return 1;
        }
        break;
    case 7:
        if (arg0->unk8 < 0x12C) {
            return 1;
        }
        break;
    case 8:
        if (arg0->unk8 < 0x1F4) {
            return 1;
        }
        break;
    case 9:
        v = arg0->unk0;
        if ((v < 0xC8) || (v >= 0x259)) {
            return 1;
        }
        break;
    case 10:
        v = arg0->unk0;
        if ((v < 0x190) || (v >= 0x4B1)) {
            return 1;
        }
        break;
    case 11:
        if (arg0->unk0 < 0x320) {
            return 1;
        }
        break;
    case 12:
        if (arg0->unk0 < 0x5DC) {
            return 1;
        }
        break;
    case 15:
        if (arg0->unk0 < 0x12C) {
            return 1;
        }
        break;
    case 16:
    case 17:
    case 18:
        return 1;
    case 20:
        if (arg0->unk0 >= 0x1F5) {
            return 1;
        }
        break;
    case 22:
        if (arg0->unk0 >= 0x2BD) {
            return 1;
        }
        break;
    case 24:
        if (arg0->unk0 >= 0x385) {
            return 1;
        }
        break;
    case 21:
    case 23:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
        return 1;
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    default:
        break;
    }
    return 0;
}


extern u8 gItemInventory[];

void battleSyncItemCounts(u8 *arg0, u8 arg1) {
    s32 i;
    s32 j;
    u8 *p;

    i = 0;
    if (!arg1) {
        for (j = 0; j < 0x2D; j = (j + 1) & 0xFF) {
            p = arg0 + j;
            gItemInventory[j * 8 + 4] = p[0x338] & 0x7F;
        }
        return;
    }
    for (i = 0; i < 0x2D; i = (i + 1) & 0xFF) {
        p = arg0 + i;
        p[0x338] = gItemInventory[i * 8 + 4];
    }
}

extern u8 gGameWork[];

u16 battleItemDamage(u8 *arg0, u16 arg1, u8 arg2, f32 arg3) {
    f32 k = 1.0f;
    if ((gGameWork[0x1033] & 8) && (arg0 == gGameWork + 0x7E8)) {
        return 0;
    }
    if ((arg0 == gGameWork + 0x7E8) && (*(u16 *)(gGameWork + 0x2C) != 0xA)) {
        if (gGameWork[0x1D] == 1) {
            k = 1.20000005f;
        } else if (gGameWork[0x1D] == 2) {
            k = 1.5f;
        }
    }
    return (u32)((((f32)(arg1 * arg2) * k) / 100.0f) * arg3);
}


struct battleItemStun_Struct {
    u8 pad[0x30];
    u8 unk30;
    u8 pad31[0x396 - 0x31];
    u8 unk396;
};

void battleItemStun(struct battleItemStun_Struct *arg0, u8 arg1, u8 arg2, f32 arg3) {
    arg0->unk396 = (f32) (s32) (arg1 * 0x50 * arg2 / 100) * arg3;
    if (arg0->unk396) {
        arg0->unk30 = (arg0->unk30 & 0xFFE1) | 8;
    }
}


void func_803796C8(void) {
}


void battleCureLegs(u8 *arg0) {
    *(s16 *)(arg0 + 0xA0) = 0;
    arg0[0xA6] = arg0[0xA6] & 0xFFDF;
}


struct battleCurePoison_Struct {
    u8 pad[0x9E];
    s16 unk9E;
};

void battleCurePoison(struct battleCurePoison_Struct *arg0) {
    arg0->unk9E = 0;
}


u16 battleItemHpAmount(s16 *arg0, u8 arg1, u16 arg2) {
    f32 t = ((f32) *arg0 * (f32) arg1) / 100.0f;
    if (t < (f32) arg2) {
        return arg2;
    }
    return (u32) t;
}


u16 battleItemStaminaAmount(s16 *arg0, u8 arg1, u16 arg2) {
    f32 t = ((f32) arg0[4] * (f32) arg1) / 100.0f;
    if (t < (f32) arg2) {
        return arg2;
    }
    return (u32) t;
}

#define battleItemDamage battleItemDamage__battleUseItem
#define battleItemStun battleItemStun__battleUseItem
#define battleItemStun_Struct battleItemStun_Struct__battleUseItem
#define func_803796C8 func_803796C8__battleUseItem
#define battleCureLegs battleCureLegs__battleUseItem
#define battleCurePoison battleCurePoison__battleUseItem
#define battleCurePoison_Struct battleCurePoison_Struct__battleUseItem
#define battleItemHpAmount battleItemHpAmount__battleUseItem
#define battleItemStaminaAmount battleItemStaminaAmount__battleUseItem
u16 battleItemDamage(u8 *arg0, u16 arg1, u8 arg2, f32 arg3);
struct battleItemStun_Struct {
    u8 pad[0x30];
    u8 unk30;
    u8 pad31[0x396 - 0x31];
    u8 unk396;
};
void battleItemStun(struct battleItemStun_Struct *arg0, u8 arg1, u8 arg2, f32 arg3);
void func_803796C8(void);
void battleCureLegs(u8 *arg0);
struct battleCurePoison_Struct {
    u8 pad[0x9E];
    s16 unk9E;
};
void battleCurePoison(struct battleCurePoison_Struct *arg0);
u16 battleItemHpAmount(s16 *arg0, u8 arg1, u16 arg2);
u16 battleItemStaminaAmount(s16 *arg0, u8 arg1, u16 arg2);


typedef struct battleUseItem_Struct {
    s16 hp, hpNow;
    u8 pad4[4];
    s16 mp, mpNow;
    u8 padC[0x34];
    s16 deltaHP, deltaMP;
    u8 pad44[6];
    s16 mpTotal;
    u8 pad4C[0x44];
    u8 active;
    u8 pad91[3];
    u16 amount;
    u8 side, kind, delay;
    u8 pad99;
    u16 damage;
    u8 pad9C[2];
    s16 timer, timer2;
    u8 statA2, statA3, statA4, statA5, flags;
    u8 padA7[0x231];
    u8 state, item;
} battleUseItem_Struct;

extern u8 D_801BC3D8[];
extern u8 D_801BC03C[];
extern u8 gHudHpPopupDesc[];
extern u8 gBattleStatusPopupDesc[];

extern void *gobjCreateChild(void *, void *);
extern void battleSetHitReaction(u16, void *);

u16 battleUseItem(void *arg0, battleUseItem_Struct *a)
{
    battleUseItem_Struct *out;
    battleUseItem_Struct *enemy;
    f32 factor;
    u16 hp;
    u16 mp;
extern void func_803796C8();

    out = NULL;
    if ((gGameWork == (u8 *)a - 0x44C)) enemy = (battleUseItem_Struct *)D_801BC3D8;
    else enemy = (battleUseItem_Struct *)D_801BC03C;
    factor = (enemy->state == 13) ? 0.6 : 1.0;

    switch (a->item) {
    case 1:
        hp = battleItemHpAmount((s16 *)a, 25, 100);
        a->deltaHP = -hp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->hp < a->hpNow + hp) {
            out->amount = a->hp - a->hpNow;
        } else {
            out->amount = hp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        break;
    case 2:
        hp = battleItemHpAmount((s16 *)a, 50, 500);
        a->deltaHP = -hp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->hp < a->hpNow + hp) {
            out->amount = a->hp - a->hpNow;
        } else {
            out->amount = hp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        break;
    case 3:
        hp = battleItemHpAmount((s16 *)a, 75, 1000);
        a->deltaHP = -hp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->hp < a->hpNow + hp) {
            out->amount = a->hp - a->hpNow;
        } else {
            out->amount = hp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        break;
    case 4:
        a->deltaHP = a->hpNow - a->hp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = -a->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        break;
    case 5:
        mp = battleItemStaminaAmount((s16 *)a, 25, 100);
        a->deltaMP = -mp;
        if (a->mpTotal + mp >= a->mp) {
            a->mpTotal = a->mp;
        } else {
            a->mpTotal = a->mpTotal + mp;
        }
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->mp < a->mpNow + mp) {
            out->amount = a->mp - a->mpNow;
        } else {
            out->amount = mp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 2;
        break;
    case 6:
        mp = battleItemStaminaAmount((s16 *)a, 50, 200);
        a->deltaMP = -mp;
        if (a->mpTotal + mp >= a->mp) {
            a->mpTotal = a->mp;
        } else {
            a->mpTotal = a->mpTotal + mp;
        }
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->mp < a->mpNow + mp) {
            out->amount = a->mp - a->mpNow;
        } else {
            out->amount = mp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 2;
        break;
    case 7:
        mp = battleItemStaminaAmount((s16 *)a, 75, 300);
        a->deltaMP = -mp;
        if (a->mpTotal + mp >= a->mp) {
            a->mpTotal = a->mp;
        } else {
            a->mpTotal = a->mpTotal + mp;
        }
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->mp < a->mpNow + mp) {
            out->amount = a->mp - a->mpNow;
        } else {
            out->amount = mp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 2;
        break;
    case 8:
        a->mpTotal = a->mp;
        a->deltaMP = a->mpNow - a->mp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = a->mpNow - a->mp;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 2;
        break;
    case 9:
        hp = battleItemHpAmount((s16 *)a, 25, 100);
        mp = battleItemStaminaAmount((s16 *)a, 25, 100);
        a->deltaHP = -hp;
        a->deltaMP = -mp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->hp < a->hpNow + hp) {
            out->amount = a->hp - a->hpNow;
        } else {
            out->amount = hp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        if (a->mpTotal + mp >= a->mp) {
            a->mpTotal = a->mp;
        } else {
            a->mpTotal = a->mpTotal + mp;
        }
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->mp < a->mpNow + mp) {
            out->amount = a->mp - a->mpNow;
        } else {
            out->amount = mp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 2;
        out->delay = 20;
        break;
    case 10:
        hp = battleItemHpAmount((s16 *)a, 50, 500);
        mp = battleItemStaminaAmount((s16 *)a, 50, 200);
        a->deltaHP = -hp;
        a->deltaMP = -mp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->hp < a->hpNow + hp) {
            out->amount = a->hp - a->hpNow;
        } else {
            out->amount = hp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        if (a->mpTotal + mp >= a->mp) {
            a->mpTotal = a->mp;
        } else {
            a->mpTotal = a->mpTotal + mp;
        }
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->mp < a->mpNow + 200) {
            out->amount = a->mp - a->mpNow;
        } else {
            out->amount = mp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 2;
        out->delay = 20;
        break;
    case 11:
        hp = battleItemHpAmount((s16 *)a, 75, 1000);
        mp = battleItemStaminaAmount((s16 *)a, 75, 300);
        a->deltaHP = -hp;
        a->deltaMP = -mp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->hp < a->hpNow + hp) {
            out->amount = a->hp - a->hpNow;
        } else {
            out->amount = hp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        if (a->mpTotal + mp >= a->mp) {
            a->mpTotal = a->mp;
        } else {
            a->mpTotal = a->mpTotal + mp;
        }
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        if (a->mp < a->mpNow + mp) {
            out->amount = a->mp - a->mpNow;
        } else {
            out->amount = mp;
        }
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 2;
        out->delay = 20;
        break;
    case 12:
        a->deltaHP = a->hpNow - a->hp;
        a->deltaMP = a->mpNow - a->mp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = a->hp - a->hpNow;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        a->mpTotal = a->mp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = a->mp - a->mpNow;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 2;
        out->delay = 20;
        break;
    case 13:
        battleCureLegs((u8 *)a);
        break;
    case 14:
        battleCurePoison((void *)a);
        break;
    case 15:
        battleCureLegs((u8 *)a);
        battleCurePoison((void *)a);
        a->deltaHP = a->hpNow - a->hp;
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = -a->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 0;
        } else {
            out->side = 1;
        }
        out->kind = 1;
        break;
    case 20:
        enemy->deltaHP = battleItemDamage((u8 *)a, 100, enemy->statA2, factor);
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = enemy->damage = enemy->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->kind = 0;
        battleSetHitReaction(out->amount, enemy);
        break;
    case 21:
        enemy->deltaHP = battleItemDamage((u8 *)a, 100, enemy->statA2, factor);
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = enemy->damage = enemy->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->kind = 0;
        battleSetHitReaction(out->amount, enemy);
        break;
    case 22:
        enemy->deltaHP = battleItemDamage((u8 *)a, 80, enemy->statA3, factor);
        battleItemStun((void *)enemy, 1, enemy->statA3, factor);
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = enemy->damage = enemy->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->kind = 0;
        battleSetHitReaction(out->amount, enemy);
        break;
    case 23:
        enemy->deltaHP = battleItemDamage((u8 *)a, 70, enemy->statA3, factor);
        battleItemStun((void *)enemy, 3, enemy->statA3, factor);
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = enemy->damage = enemy->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->kind = 0;
        battleSetHitReaction(out->amount, enemy);
        break;
    case 24:
    case 25:
        if (enemy->statA4 != 0) {
            if (a->item == 24) {
                enemy->timer = 80;
            } else {
                enemy->timer = 240;
            }
            out = gobjCreateChild(arg0, gBattleStatusPopupDesc);
            out->active = 0;
            func_803796C8(enemy);
        }
        break;
    case 26:
        enemy->deltaHP = battleItemDamage((u8 *)a, 250, enemy->statA5, factor);
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = enemy->damage = enemy->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->kind = 0;
        battleSetHitReaction(out->amount, enemy);
        break;
    case 27:
        enemy->deltaHP = battleItemDamage((u8 *)a, 150, enemy->statA5, factor);
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = enemy->damage = enemy->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->kind = 0;
        battleSetHitReaction(out->amount, enemy);
        break;
    case 28:
        enemy->deltaHP = battleItemDamage((u8 *)a, 400, 100, 1.0f);
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = enemy->damage = enemy->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->kind = 0;
        battleSetHitReaction(out->amount, enemy);
        break;
    case 29:
        enemy->deltaHP = battleItemDamage((u8 *)a, 250, 100, 1.0f);
        out = gobjCreateChild(arg0, gHudHpPopupDesc);
        out->amount = enemy->damage = enemy->deltaHP;
        if (gGameWork == (u8 *)a - 0x44C) {
            out->side = 1;
        } else {
            out->side = 0;
        }
        out->kind = 0;
        battleSetHitReaction(out->amount, enemy);
        break;
    case 30:
        if (!(a->flags & 1)) {
            a->flags |= 1;
        }
        break;
    case 31:
        if (!(a->flags & 4)) {
            a->flags |= 4;
        }
        break;
    case 32:
        if (!(a->flags & 16)) {
            a->flags |= 16;
        }
        break;
    case 33:
        if (!(a->flags & 128)) {
            a->flags |= 128;
        }
        break;
    case 34:
        if (!(a->flags & 64)) {
            a->flags |= 64;
        }
        break;
    case 35:
        if (!(enemy->flags & 2)) {
            enemy->flags |= 2;
        }
        break;
    case 36:
        if (!(enemy->flags & 8)) {
            enemy->flags |= 8;
        }
        break;
    case 37:
        if (!(enemy->flags & 32)) {
            enemy->flags |= 32;
            enemy->timer2 = 50;
        }
        out = gobjCreateChild(arg0, gBattleStatusPopupDesc);
        out->active = 1;
        break;
    }
    if (out != NULL) return out->amount;
    return 0;
}
#undef battleItemDamage
#undef battleItemStun
#undef battleItemStun_Struct
#undef func_803796C8
#undef battleCureLegs
#undef battleCurePoison
#undef battleCurePoison_Struct
#undef battleItemHpAmount
#undef battleItemStaminaAmount

#define battleItemDamage battleItemDamage__battleApplyVsSpecial
#define battleItemStun battleItemStun__battleApplyVsSpecial
#define battleItemStun_Struct battleItemStun_Struct__battleApplyVsSpecial
#define func_803796C8 func_803796C8__battleApplyVsSpecial
u16 battleItemDamage(u8 *arg0, u16 arg1, u8 arg2, f32 arg3);
struct battleItemStun_Struct {
    u8 pad[0x30];
    u8 unk30;
    u8 pad31[0x396 - 0x31];
    u8 unk396;
};
void battleItemStun(struct battleItemStun_Struct *arg0, u8 arg1, u8 arg2, f32 arg3);
void func_803796C8(void);


struct battleApplyVsSpecial_Struct {
    u8 pad0[0x40];
    s16 deltaHP;
    u8 pad42[0x4E - 0x42];
    u16 unk4E;
    u8 pad50[0x8F - 0x50];
    u8 unk8F;
    u8 unk90;
    u8 pad91[3];
    u16 amount;
    u8 side, kind;
    u8 pad98[2];
    u16 damage;
    u8 pad9C[2];
    s16 timer, timer2;
    u8 statA2, statA3, unkA4, statA5, flags;
    u8 padA7[0x2D8 - 0xA7];
    u8 state, item;
};

void battleApplyVsSpecial(void *arg0, u8 *arg1) {
    u8 v;
    struct battleApplyVsSpecial_Struct *enemy;
    struct battleApplyVsSpecial_Struct *out;
    f32 factor;
extern void func_803796C8();

    if (gGameWork == arg1 - 0x44C) {
        enemy = (struct battleApplyVsSpecial_Struct *)D_801BC3D8;
    } else {
        enemy = (struct battleApplyVsSpecial_Struct *)D_801BC03C;
    }
    factor = (enemy->state == 13) ? 0.6 : 1.0;
    switch (((struct battleApplyVsSpecial_Struct *)arg1)->item) {
    case 0:
    case 5:
        v = enemy->statA2;
        break;
    case 1:
    case 6:
        v = enemy->statA3;
        battleItemStun((struct battleItemStun_Struct *)enemy, 2, v, factor);
        break;
    case 3:
        v = enemy->statA5;
        break;
    case 4:
        v = 100;
        break;
    case 2:
    case 7:
        enemy->timer = 160;
        out = (struct battleApplyVsSpecial_Struct *)gobjCreateChild(arg0, gBattleStatusPopupDesc);
        out->unk90 = 0;
        func_803796C8(enemy);
        return;
    }
    enemy->deltaHP = battleItemDamage(arg1, ((struct battleApplyVsSpecial_Struct *)arg1)->unk4E * 0.6, v, factor);
    out = (struct battleApplyVsSpecial_Struct *)gobjCreateChild(arg0, gHudHpPopupDesc);
    out->amount = enemy->damage = enemy->deltaHP;
    if (gGameWork == arg1 - 0x44C) {
        out->side = 1;
    } else {
        out->side = 0;
    }
    out->kind = 0;
    battleSetHitReaction(out->amount, enemy);
}
#undef battleItemDamage
#undef battleItemStun
#undef battleItemStun_Struct
#undef func_803796C8

