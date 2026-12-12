#include "context.h"

typedef struct obj054Kind10Step_StructA {
    u8 pad0[0x30];
    struct obj054Kind10Step_StructB *unk30;
} obj054Kind10Step_StructA;
typedef struct obj054Kind10Step_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    u16 unk12;
} obj054Kind10Step_StructB;
typedef struct obj054Kind10Step_Obj {
    u8 pad0[0x91];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
} obj054Kind10Step_Obj;
extern void *obj054Spawn(f32, f32, f32, f32, f32, f32, s16, s16, s16, u8, u8, s32);

s32 obj054Kind10Step(obj054Kind10Step_Obj *arg0, obj054Kind10Step_StructA **arg1) {
    if (D_801BBCD0->unk2C->unk4 + 60.0f <= arg0->unk94) {
        return 0;
    }
    obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0, arg0->unkA2, 0, 0xB, 0, 0);
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.1f, 0x800, 1.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 70.0f))) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 1);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    return 1;
}
