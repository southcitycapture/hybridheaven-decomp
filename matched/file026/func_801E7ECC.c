#include "common.h"




s32 func_801C0B8C(u64 time);
void func_8038BD50(f32 arg0, f32 arg1, f32 arg2);
void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);

extern struct func_801E7ECC_Struct1 D_801BBBF0;
extern f32 D_801FC2F8;
extern f32 D_801FC2FC;
extern f32 D_801FC300;
extern f32 D_801FC304;
extern f32 D_801FC308;
extern f32 D_801FC30C;
extern f32 D_801FC310;

extern const f32 D_801FC2F8__load_func_801E7ECC;
extern const f32 D_801FC2FC__load_func_801E7ECC;
extern const f32 D_801FC300__load_func_801E7ECC;
extern const f32 D_801FC304__load_func_801E7ECC;
extern const f32 D_801FC308__load_func_801E7ECC;
extern const f32 D_801FC30C__load_func_801E7ECC;
extern const f32 D_801FC310__load_func_801E7ECC;
s32 func_801E7ECC(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x044AA200) != 0) {
        func_8038BD50((D_801FC2F8__load_func_801E7ECC), D_801FC2FC__load_func_801E7ECC, -20.1f);
        D_8038BD88((D_801FC300__load_func_801E7ECC), D_801FC304__load_func_801E7ECC, -5.0f);
        return 0xC;
    }
    D_801BBBF0.unkE8->unk2C->unk30 = D_801BBBF0.unkE8->unk2C->unk30 + D_801FC308__load_func_801E7ECC;
    D_801BBBF0.unkE8->unk2C->unk34 = D_801BBBF0.unkE8->unk2C->unk34 + (D_801FC30C__load_func_801E7ECC);
    D_801BBBF0.unkE8->unk2C->unk38 = D_801BBBF0.unkE8->unk2C->unk38 + D_801FC310__load_func_801E7ECC;
    return 0xB;
}
