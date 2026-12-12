#include "common.h"
struct battleFighterSetCamFollow_Struct {
    u8 pad0[0x74];
    u8 unk74;
};
struct battleFighterSetCamFollow_Arg {
    u8 pad0[0x5C];
    struct battleFighterSetCamFollow_Struct *unk5C;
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
    struct battleFighterSetCamFollow_Arg *unkDC;
    battleFighterPushApart_StructUnit *unkE0;
    u8 padE4[0xEC - 0xE4];
    struct battleFighterSetCamFollow_Arg *unkEC;
    battleFighterPushApart_StructUnit *unkF0;
} battleFighterPushApart_StructG;
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);
extern f32 battleBodyRadiusScale(u8);
extern void battleFighterGetEllipse(void *, void *);
extern s32 battleEllipsesOverlap(struct battleEllipsesOverlap_Struct *, struct battleEllipsesOverlap_Struct *, struct battleEllipsesOverlap_Struct2 *, struct battleEllipsesOverlap_Struct2 *, f32, f32);
extern void battleFighterSetCamFollow(struct battleFighterSetCamFollow_Arg *, u8);
extern struct battleFighterRumblePort_Struct gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern f64 D_8023EF80;
extern f64 D_8023EF88;

void battleFighterPushApart(struct battleFighterSetCamFollow_Arg *arg0, battleFighterPushApart_StructUnit **arg1) {
    struct battleFighterSetCamFollow_Arg *sp8C;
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

    if (arg0 != ((battleFighterPushApart_StructG *)&gGameWork)->unkDC) {
        sp8C = ((battleFighterPushApart_StructG *)&gGameWork)->unkDC;
    } else {
        sp8C = ((battleFighterPushApart_StructG *)&gGameWork)->unkEC;
    }
    a1 = (u8 *)arg0->unk5C;
    if (arg0 == ((battleFighterPushApart_StructG *)&gGameWork)->unkDC) {
        a2 = (u8 *)&D_801BC03C;
    } else {
        a2 = (u8 *)&D_801BC3D8;
    }
    if (arg0 != ((battleFighterPushApart_StructG *)&gGameWork)->unkDC) {
        sp80 = (u8 *)&D_801BC03C;
    } else {
        sp80 = (u8 *)&D_801BC3D8;
    }
    s1 = (*arg1)->unk2C;
    if (arg0 == ((battleFighterPushApart_StructG *)&gGameWork)->unkDC) {
        s0 = ((battleFighterPushApart_StructG *)&gGameWork)->unkF0->unk2C;
    } else {
        s0 = ((battleFighterPushApart_StructG *)&gGameWork)->unkE0->unk2C;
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
    if (flag && colLineTest(s0->unk4, s0->unk8, s0->unkC, (s0->unk4 + s1->unk4) - sp6C.x, s0->unk8, (s0->unkC + s1->unkC) - sp6C.z)) {
        s0->unk4 = s0->unk4 + (s1->unk4 - sp6C.x);
        s0->unkC = s0->unkC + (s1->unkC - sp6C.z);
        battleFighterSetCamFollow(sp8C, 1);
    } else {
        s1->unk4 = sp6C.x;
        s1->unkC = sp6C.z;
        battleFighterSetCamFollow(arg0, 1);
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
            battleFighterSetCamFollow(sp8C, 1);
        }
    } else {
        sp48 = s0->unk4 + (s1->unk4 - s0->unk4) * 1.1;
        sp44 = s0->unkC + (s1->unkC - s0->unkC) * 1.1;
        if (!colLineTestBattle(s1->unk4, s1->unk8, s1->unkC, sp48, s1->unk8, sp44)) {
            s1->unk4 = sp48;
            s1->unkC = sp44;
            battleFighterSetCamFollow(arg0, 1);
        }
    }
}
