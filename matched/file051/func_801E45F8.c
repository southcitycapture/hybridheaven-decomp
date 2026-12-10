#include "common.h"

extern void *gobjCreateChild(void *, s32 *);
extern void func_801CC530();
extern void func_801CEDBC(s32 a0);
extern void func_801CEDC8(s32 a0);
extern void func_801D367C(s32 a0);
extern s32 func_801DAAF0[];
extern s32 func_801DAC30[];
extern s32 D_801DAD14[];
extern s32 D_801DB360[];
extern s32 D_801DBAC0[];

typedef struct func_801E45F8_Func_801DAC30 {
    u8 pad0[0x2C];
    s32 unk2C;
} func_801E45F8_Func_801DAC30;

s32 func_801E45F8(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)func_801DAAF0[9], &((func_801E45F8_Func_801DAC30 *)func_801DAC30)->unk2C);
    func_801CEDBC(0);
    func_801CEDC8(0);
    gobjCreateChild((void *)((s32 *)func_801DAAF0[9])[2], D_801DAD14);
    func_801D367C(0);
    gobjCreateChild((void *)((s32 *)((s32 *)func_801DAAF0[9])[2])[2], D_801DB360);
    gobjCreateChild((void *)((s32 *)((s32 *)((s32 *)func_801DAAF0[9])[2])[2])[2], D_801DBAC0);
    func_801CC530();
    return 2;
}
