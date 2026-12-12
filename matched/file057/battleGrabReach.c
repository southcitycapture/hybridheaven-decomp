#include "context.h"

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
