#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *D_8038D8D0;
extern s32 func_801C1088(s32 a0, s32 a1, s32 a2);
extern void func_801C10D8(s32 a0, s32 a1);
extern u32 func_801C1134(s32 a0, s32 a1);

typedef struct demo22Cut0Task3Thread2Act10_StructC {
    u8 pad0[0xC];
    f32 unkC;
} demo22Cut0Task3Thread2Act10_StructC;

typedef struct demo22Cut0Task3Thread2Act10_StructB {
    u8 pad0[0x30];
    demo22Cut0Task3Thread2Act10_StructC *unk30;
} demo22Cut0Task3Thread2Act10_StructB;

typedef struct demo22Cut0Task3Thread2Act10_StructA {
    u8 pad0[0xC];
    demo22Cut0Task3Thread2Act10_StructB *unkC;
} demo22Cut0Task3Thread2Act10_StructA;

s32 demo22Cut0Task3Thread2Act10(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_f;
    u32 temp_v0;

    temp_v0 = func_801C1134(3, 2);
    var_ft1 = (f32) temp_v0;
    temp_f = var_ft1 / 10.0f;
    ((demo22Cut0Task3Thread2Act10_StructA *) D_8038D8D0)->unkC->unk30->unkC = (f32) ((-3.0f * temp_f) + 65.0f);
    if (func_801C1088(3, 2, 0xA) != 0) {
        func_801C10D8(3, 2);
        return 0xB;
    }
    return 0xA;
}
