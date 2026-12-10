#include "context.h"
extern struct demo16Cut0Task4Thread0Act8Wait_Global func_801DAAF0;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo16Cut0Task4Thread0Act8Wait_Struct2C;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct24 {
    u8 pad0[0x2C];
    demo16Cut0Task4Thread0Act8Wait_Struct2C *unk2C;
} demo16Cut0Task4Thread0Act8Wait_Struct24;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct8 {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct24 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Struct8;
typedef struct demo16Cut0Task4Thread0Act8Wait_Struct0 {
    u8 pad0[0x8];
    demo16Cut0Task4Thread0Act8Wait_Struct8 *unk8;
} demo16Cut0Task4Thread0Act8Wait_Struct0;
typedef struct demo16Cut0Task4Thread0Act8Wait_Global {
    u8 pad0[0x24];
    demo16Cut0Task4Thread0Act8Wait_Struct0 *unk24;
} demo16Cut0Task4Thread0Act8Wait_Global;

extern void *gobjCreateChild(void *, s32 *);
extern void func_801CEDBC(s32 a0);
extern void func_801CEDC8(s32 a0);
extern void func_801CC530(void);
extern u8 func_801DAC30[];
extern u8 D_801DAD14[];

s32 demo16Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    func_801CEDBC(0);
    func_801CEDC8(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, D_801DAD14);
    func_801CC530();
    return 2;
}
