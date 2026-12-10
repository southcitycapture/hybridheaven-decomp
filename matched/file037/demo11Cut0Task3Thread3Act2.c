#include "common.h"

extern f32 D_801E69C4;
extern void *D_8038D8D0;
extern f64 func_80034C24();
extern s32 func_801C0DE4(s32 arg0, s32 arg1, f32 arg2);
extern void func_801C0EB0(s32 arg0, s32 arg1);
extern u64 func_801C0F18(s32 arg0, s32 arg1);
struct demo11Cut0Task3Thread3Act2_Struct1 {
    u8 pad0[0x8];
    f32 unk8;
};
struct demo11Cut0Task3Thread3Act2_Struct2 {
    u8 pad0[0x30];
    struct demo11Cut0Task3Thread3Act2_Struct1 *unk30;
};
struct demo11Cut0Task3Thread3Act2_Struct3 {
    u8 pad0[0xC];
    struct demo11Cut0Task3Thread3Act2_Struct2 *unkC;
};
s32 demo11Cut0Task3Thread3Act2(s32 arg0, s32 arg1) {
    f64 temp_f0;

    if (func_801C0DE4(3, 3, 10.0f) != 0) {
        func_801C0EB0(3, 3);
        return 3;
    }
    temp_f0 = func_80034C24(func_801C0F18(3, 3));
    ((struct demo11Cut0Task3Thread3Act2_Struct3 *) D_8038D8D0)->unkC->unk30->unk8 = (f32) ((((D_801E69C4 + 121.0f) - D_801E69C4) * ((f32) (temp_f0 / 1000000.0) / 10.0f)) + D_801E69C4);
    return 2;
}
