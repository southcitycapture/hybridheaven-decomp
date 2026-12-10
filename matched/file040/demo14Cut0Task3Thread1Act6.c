#include "common.h"

extern void **D_8038D8D0;
extern f64 func_80034C24();
extern s32 func_801C0DE4(s32, s32, f32);
extern void func_801C0EB0(s32 a0, s32 a1);
extern u64 func_801C0F18(s32 a0, s32 a1);
struct demo14Cut0Task3Thread1Act6_Struct1 {
    u8 pad[0x8];
    f32 unk8;
};
struct demo14Cut0Task3Thread1Act6_Struct2 {
    u8 pad[0x30];
    struct demo14Cut0Task3Thread1Act6_Struct1 *unk30;
};
struct demo14Cut0Task3Thread1Act6_Struct0 {
    u8 pad[0x4];
    struct demo14Cut0Task3Thread1Act6_Struct2 *unk4;
};
s32 demo14Cut0Task3Thread1Act6(s32 arg0, s32 arg1) {
    u64 temp_ret;
    f32 time = 4.0f;

    if (func_801C0DE4(3, 1, time) != 0) {
        func_801C0EB0(3, 1);
        return 7;
    }
    temp_ret = func_801C0F18(3, 1);
    ((struct demo14Cut0Task3Thread1Act6_Struct0 *) D_8038D8D0)->unk4->unk30->unk8 = (f32) ((((f32) (func_80034C24(temp_ret) / 1000000.0) / time) * 121.0f) + 147.0f);
    return 6;
}
