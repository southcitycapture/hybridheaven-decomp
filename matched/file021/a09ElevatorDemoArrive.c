#include "common.h"

extern s32 D_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern struct obj126StartScript_Struct D_801BBBF0;
extern u8 D_80256EB8[];
extern void gobjSetMidProc(void *, void *);
extern s32 func_801C2F0C(u16, void *);
extern void func_801C3B10();
extern void func_801C3B2C();
struct a09ElevatorDemoArrive_Local {
    f32 a, b, c; s16 d; s32 e; f32 f; s16 g; s16 h;
};
struct a09ElevatorDemoArrive_Obj { u8 pad[0x3C]; u16 unk3C; };
struct a09ElevatorDemoArrive_Struct1 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[2]; s16 unk12; };
struct a09ElevatorDemoArrive_Struct0 { u8 pad0[0x2C]; struct a09ElevatorDemoArrive_Struct1 *unk2C; };
void a09ElevatorDemoPlayerAct5(struct a09ElevatorDemoPlayerAct5_Struct *arg0, s32 arg1);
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
