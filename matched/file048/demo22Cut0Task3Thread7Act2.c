#include "context.h"

typedef struct demo22Cut0Task3Thread7Act2_StructC {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x4B - 0x34];
    u8 unk4B;
} demo22Cut0Task3Thread7Act2_StructC;

typedef struct demo22Cut0Task3Thread7Act2_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread7Act2_StructC *unk30;
} demo22Cut0Task3Thread7Act2_StructB;

typedef struct demo22Cut0Task3Thread7Act2_StructA {
    u8 pad0[0x28];
    demo22Cut0Task3Thread7Act2_StructB *unk28;
} demo22Cut0Task3Thread7Act2_StructA;

extern s32 func_801C1088(s32 a0, s32 a1, s32 a2);
extern void func_801C10D8(s32 a0, s32 a1);
extern u32 func_801C1134(s32 a0, s32 a1);
extern u8 D_801D96C8[];

s32 demo22Cut0Task3Thread7Act2(s32 arg0, s32 arg1) {
    f32 t;
    if (func_801C1088(3, 7, 0x3C) != 0) {
        func_801C10D8(3, 7);
        ((demo22Cut0Task3Thread7Act2_StructA *) D_8038D8D0)->unk28->unk30->unk30 = (s32) D_801D96C8 | 0x40000000;
        return 3;
    }
    t = (f32) func_801C1134(3, 7) / 60.0f;
    ((demo22Cut0Task3Thread7Act2_StructA *) D_8038D8D0)->unk28->unk30->unk4B = (s8) (u32) (255.0f * t);
    return 2;
}
