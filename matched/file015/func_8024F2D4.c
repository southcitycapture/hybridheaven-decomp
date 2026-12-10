#include "context.h"

typedef struct func_8024F2D4_Sub {
    u8 pad[0x12];
    s16 unk12;
} func_8024F2D4_Sub;

typedef struct func_8024F2D4_Obj {
    u8 pad[0x2C];
    func_8024F2D4_Sub *unk2C;
} func_8024F2D4_Obj;

extern s32 func_80010550(void **, s32, void **);
extern void func_800179B0(void *);
extern void func_8024F334();
extern u8 D_80254E1C[];

typedef struct func_8024F2D4_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_8024F2D4_Arg0;

void func_8024F2D4(func_8024F2D4_Arg0 *arg0, func_8024F2D4_Obj **arg1) {
    func_8024F2D4_Obj **temp_a2;
    s32 temp_a1;
    func_8024F2D4_Sub *temp_v0;

    temp_a2 = arg1;
    temp_a1 = arg0->unk5C;
    temp_v0 = (*temp_a2)->unk2C;
    temp_v0->unk12 = (s16) (temp_v0->unk12 - 0x3A);
    if (func_80010550((void **) temp_a2, temp_a1, (void **) temp_a2) != 0) {
        func_800179B0(D_80254E1C);
        gobjSetMidProc(arg0, func_8024F334);
    }
}
