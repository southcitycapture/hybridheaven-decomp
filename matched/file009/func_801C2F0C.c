#include "common.h"
/* Fable 5.2 12-06: reads the unit-owned D_801E0B10 (tools/hh/data_storage/file009/801C2580.c) instead of an extern f32 into its middle. */
struct func_801C2F0C_StructBBBF0 {
    u8 pad0[0x1B4];
    u16 unk1B4;
    u8 pad1[0x1E0 - 0x1B6];
    f32 unk1E0;
};
extern s32 func_801C3B20();
extern s32 func_801C3B3C();


struct func_801C2F0C_Struct20 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
extern u16 func_801C3B5C(void);
extern void func_801C3BAC(u16);
extern s32 func_801C3BBC();
extern struct func_801C2F0C_StructBBBF0 D_801BBBF0;
extern u8 D_801BBDA0[];
struct playerAct6Turn_Struct10 {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
};
extern struct playerAct6Turn_Struct10 D_801E0B10;

s32 func_801C2F0C(u16 arg0, void *arg1) {
    struct func_801C2F0C_Struct20 *src;

    if ((func_801C3B20() >= 2) && (func_801C3B3C() == 2)) {
        if (arg1 != NULL) {
            src = arg1;
            *(struct func_801C2F0C_Struct20 *) (D_801BBDA0 + 8) = *src;
        }
        D_801BBBF0.unk1B4 = 0;
        if (func_801C3BBC() != 0) {
            D_801BBBF0.unk1B4 = D_801BBBF0.unk1B4 | 1;
        }
        D_801BBBF0.unk1E0 = D_801E0B10.unk8;
        func_801C3BAC(arg0);
        func_801C3B5C();
        func_801C3BBC();
        return 1;
    }
    return 0;
}
