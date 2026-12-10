#include "common.h"

#define a09ElevatorDemoArrive a09ElevatorDemoArrive__func_802408F0
void a09ElevatorDemoIdle(s32 arg0, s32 arg1);
extern void gobjSetMidProc(void *, void *);

extern s32 func_80133A24(s32);
extern void func_801339D0(s32);
extern void func_801FBB30();
extern void a09ElevatorDemoArrive();
extern s32 D_801BBCCC;

struct func_802408F0_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
};

void func_802408F0(struct func_802408F0_Struct *arg0, s32 arg1) {
    if (func_80133A24(0x1A0) == 0) {
        gobjSetMidProc(arg0, a09ElevatorDemoIdle);
        return;
    }
    if (D_801BBCCC != 0) {
        func_801339D0(0x1A0);
        func_801FBB30();
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, a09ElevatorDemoArrive);
    }
}
#undef a09ElevatorDemoArrive

#define a09ElevatorDemoPlayerAct5 a09ElevatorDemoPlayerAct5__a09ElevatorDemoArrive
extern u8 D_80256EB8[];

extern void func_801C3B2C();
extern void func_801C3B10();
extern s32 func_801C2F0C(u16, void *);
extern s32 D_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
struct a09ElevatorDemoPlayerAct5_Struct;
void a09ElevatorDemoPlayerAct5(struct a09ElevatorDemoPlayerAct5_Struct *arg0, s32 arg1);
struct obj126StartScript_Struct;
extern struct obj126StartScript_Struct D_801BBBF0;
struct a09ElevatorDemoArrive_Struct0 { u8 pad0[0x2C]; struct a09ElevatorDemoArrive_Struct1 *unk2C; };
struct a09ElevatorDemoArrive_Struct1 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; };
struct a09ElevatorDemoArrive_Local {
    f32 a, b, c; s16 d; s32 e; f32 f; s16 g; s16 h;
};
struct a09ElevatorDemoArrive_Obj { u8 pad[0x3C]; u16 unk3C; };

void a09ElevatorDemoArrive(struct a09ElevatorDemoArrive_Obj *arg0, s32 arg1) {
    u8 *b;

    if (arg0->unk3C == 1) {
        D_8011AAF4(D_80256EB8, 0x99, (s32)arg0, 0, 1, 0.0f, (-283.899994f), (-551.400024f), 605.200012f, 0.0f, -231.0f, (-585.0f), 511.0f, 0.0f, 35.0f, -1, -1);
        b = (u8 *)&D_801BBBF0;
        b[0x434] = 1;
        ((struct a09ElevatorDemoArrive_Struct0 *)(*(u8 **)(b + 0xE0)))->unk2C->unk4 = -198.0f;
        ((struct a09ElevatorDemoArrive_Struct0 *)(*(u8 **)(b + 0xE0)))->unk2C->unk8 = -600.0f;
        ((struct a09ElevatorDemoArrive_Struct0 *)(*(u8 **)(b + 0xE0)))->unk2C->unkC = 478.0f;
        ((struct a09ElevatorDemoArrive_Struct0 *)(*(u8 **)(b + 0xE0)))->unk2C->unk12 = 0x1C00;
        func_801C3B2C(2);
        func_801C3B10(1);
    }
    if (arg0->unk3C++ >= 0x1E) {
        struct a09ElevatorDemoArrive_Local l;
        l.d = 0x1100;
        l.e = 0x0168003E;
        l.g = 0;
        l.h = 0x96;
        l.a = -231.0f;
        l.b = 511.0f;
        l.c = 0.0f;
        l.f = 1.0f;
        func_801C2F0C(2, (s16 *)&l);
        gobjSetMidProc(arg0, a09ElevatorDemoPlayerAct5);
    }
}
#undef a09ElevatorDemoPlayerAct5


struct a09ElevatorDemoPlayerAct5_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
};

struct a09ElevatorDemoPlayerAct5_Local {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
};

extern s32 func_801C3044();
extern u8 D_801BBFAC[];
extern void a09ElevatorDemoCamReturn();

#define a09ElevatorDemoPlayerAct5_Local a09ElevatorDemoPlayerAct5_Local__a09ElevatorDemoPlayerAct5
#define a09ElevatorDemoPlayerAct5_Struct a09ElevatorDemoPlayerAct5_Struct__a09ElevatorDemoPlayerAct5


struct a09ElevatorDemoPlayerAct5_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
};

struct a09ElevatorDemoPlayerAct5_Local {
    s16 unk0;
    s32 unk4;
    f32 unk8;
    s16 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};

void a09ElevatorDemoPlayerAct5(struct a09ElevatorDemoPlayerAct5_Struct *arg0, s32 arg1) {
    struct a09ElevatorDemoPlayerAct5_Local sp;

    if (func_801C3044() == 0) {
        sp.unk0 = 0x1000;
        sp.unk4 = 0x0410002C;
        sp.unkC = 0x1E;
        sp.unk8 = 4.0f;
        func_801C2F0C(5, &sp.unk0);
        arg0->unk3C = 0;
        D_801BBFAC[0x78] = 4;
        gobjSetMidProc(arg0, (void *)a09ElevatorDemoCamReturn);
    }
}
#undef a09ElevatorDemoPlayerAct5_Local
#undef a09ElevatorDemoPlayerAct5_Struct

