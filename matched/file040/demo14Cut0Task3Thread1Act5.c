#include "common.h"

extern void **D_8038D8D0;
extern f64 func_80034C24();
extern void func_801C0D04(s32, s32);
extern s32 func_801C0DE4(s32, s32, f32);
extern void func_801C0EB0(s32 a0, s32 a1);
extern u64 func_801C0F18(s32 a0, s32 a1);
typedef struct demo14Cut0Task3Thread1Act5_Struct30 {
    u8 pad0[0x8];
    f32 unk8;
} demo14Cut0Task3Thread1Act5_Struct30;
typedef struct demo14Cut0Task3Thread1Act5_Struct4 {
    u8 pad0[0x30];
    demo14Cut0Task3Thread1Act5_Struct30 *unk30;
} demo14Cut0Task3Thread1Act5_Struct4;
typedef struct demo14Cut0Task3Thread1Act5_Struct0 {
    u8 pad0[0x4];
    demo14Cut0Task3Thread1Act5_Struct4 *unk4;
} demo14Cut0Task3Thread1Act5_Struct0;
s32 demo14Cut0Task3Thread1Act5(s32 arg0, s32 arg1) {
    u64 temp_ret;
    f32 time = 4.0f;

    if (func_801C0DE4(3, 1, time) != 0) {
        func_801C0EB0(3, 1);
        func_801C0D04(3, 1);
        return 6;
    }
    temp_ret = func_801C0F18(3, 1);
    ((demo14Cut0Task3Thread1Act5_Struct0 *) D_8038D8D0)->unk4->unk30->unk8 = (f32) ((f32) (func_80034C24(temp_ret) / 1000000.0) / time * 122.0f + 25.0f);
    return 5;
}
