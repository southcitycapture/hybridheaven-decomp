#include "common.h"

extern s32 D_801F4D08;
extern f32 D_801F5A64;
extern f32 D_801F5A68;
extern u8 *D_801DAB14;
typedef struct demo01Cut2Task4Thread2Act9_Struct0 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo01Cut2Task4Thread2Act9_Struct0;
#define OBJ ((demo01Cut2Task4Thread2Act9_Struct0 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(D_801DAB14 + 8) + 8) + 8) + 0x24) + 0x2C)))
extern void func_801C0D04(s32, s32);
extern s32 func_801C0DE4(s32, s32, f32);
extern void func_801C0EB0(s32, s32);
extern s32 func_801CC470(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 func_801CC4D8(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 func_801D277C();
extern s32 func_801D27D8(s32, s32);
extern void func_8038D33C(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
s32 demo01Cut3Task4Thread2Act9(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 2.0f;
    demo01Cut2Task4Thread2Act9_Struct0 *o;
    u32 n;

    if (D_801F4D08 == 0) goto c0;
    if (D_801F4D08 == 1) goto c1;
    if (D_801F4D08 == 2) goto c2;
    return 9;
c0:
    n = (u32)(time * 30.0f);
    o = OBJ;
    D_801F5A64 = (31.5f - o->unk4) / (f32)n;
    D_801F5A68 = ((-22.7000008f) - o->unkC) / (f32)n;
    func_801CC470(2, 0x01680003, 0, 0x1100, 1.0f);
    func_801C0D04(4, 2);
    D_801F4D08 = 1;
    goto done;
c1:
    if (func_801C0DE4(4, 2, time) != 0) {
        func_801C0EB0(4, 2);
        func_801CC4D8(2, 0x03200000, 0, 0, 15.0f);
        D_801F4D08 = 2;
    }
    OBJ->unk4 = OBJ->unk4 + D_801F5A64;
    OBJ->unkC = OBJ->unkC + D_801F5A68;
    if (func_801D27D8(0x01680003, 0x14) != 0 || func_801D27D8(0x01680003, 0x28) != 0) {
        func_8038D33C(OBJ->unk4, OBJ->unk8, *(s32 *)&OBJ->unkC, 0x679, 1.20000005f, 1.0f);
        return 9;
    }
    goto done;
c2:
    if (func_801D277C() == 0) {
        return 0xA;
    }
done:
    return 9;
}
