#include "common.h"

extern struct demo04Cut0Task3Thread3Act13_StructC *D_8038D8D0;
extern f64 func_80034C24();
extern s32 func_801C0DE4(s32 arg0, s32 arg1, f32 arg2);
extern void func_801C0EB0(s32, s32);
extern u64 func_801C0F18(s32 arg0, s32 arg1);
struct demo04Cut0Task3Thread2Act13_StructC {
    u8 pad[0x8];
    f32 unk8;
};
struct demo04Cut0Task3Thread2Act13_StructB {
    u8 pad[0x30];
    struct demo04Cut0Task3Thread2Act13_StructC *unk30;
};
struct demo04Cut0Task3Thread2Act13_StructA {
    u8 pad[0x8];
    struct demo04Cut0Task3Thread2Act13_StructB *unk8;
};
s32 demo04Cut0Task3Thread2Act13(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (func_801C0DE4(3, 2, 5.0f) != 0) {
        func_801C0EB0(3, 2);
        return 0xE;
    }
    temp_ret = func_801C0F18(3, 2);
    ((struct demo04Cut0Task3Thread2Act13_StructA *) D_8038D8D0)->unk8->unk30->unk8 =
        (f32) (((func_80034C24(temp_ret) / 1000000.0) / 5.0) * 31.0);
    return 0xD;
}
