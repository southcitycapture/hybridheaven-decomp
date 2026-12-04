#include "common.h"
extern s32 func_80006214();
extern void func_801C2518();
extern void func_80146208(u8 *, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_80145348(u8 *, s32, s32);
extern void func_801C1040(s32, s32, s32);
extern void func_800058DC(s32, void *);
struct func_801C2684_Node;
extern struct func_801C2684_Node *D_801CFD00;
extern struct func_801C2684_Node *D_801CFD04;
typedef struct func_801C2280_Struct { u8 pad[0x28]; s16 unk28; } func_801C2280_Struct;

void func_801C2280(u8 *arg0, func_801C2280_Struct **arg1) {
    u8 sp6F;
    u8 s6;
    u8 i, j;
    s32 k;

    s6 = func_80006214(arg0);
    for (i = 0, k = 0; i < 3; i++) {
        for (j = 0; j < 4; j++) {
            func_80146208(arg0, &sp6F, 0x66, (s16)((j << 6) + 0x18), (s16)((i << 5) + 0x38), 0x40, 0x20, 0, 0, 0xFF, 0x228, k + 9);
            func_80145348(arg0, 1, 0x1F);
            k = (k + 1) & 0xFF;
        }
    }
    D_801CFD00 = (void *)arg1[s6];
    s6 = func_80006214(arg0);
    for (i = 0; i < 8; i++) {
        func_80146208(arg0, &sp6F, 0x66, (s16)((i << 5) + 0x18), 0x48, 0x20, 0x40, 0, 0, 0, 0x228, i);
        func_80145348(arg0, 0xD, 0xD);
    }
    func_80146208(arg0, &sp6F, 0x66, (s16)((i << 5) + 0x18), 0x48, 0x10, 0x40, 0, 0, 0, 0x228, i);
    func_80145348(arg0, 0xD, 0xD);
    D_801CFD04 = (void *)arg1[s6];
    k = func_80006214(arg0);
    s6 = k;
    for (i = 0; i < s6; i++) {
        arg1[i]->unk28 = 0x100;
        func_801C1040((s32)arg1[i], 0, 1);
    }
    *(s16 *)(arg0 + 0x3C) = 0;
    func_800058DC((s32)arg0, func_801C2518);
}
