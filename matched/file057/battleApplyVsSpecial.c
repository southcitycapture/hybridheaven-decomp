#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 gHudHpPopupDesc[];
extern u8 gBattleStatusPopupDesc[];
extern void *gobjCreateChild(void *, void *);
extern void battleSetHitReaction(u16, void *);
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
