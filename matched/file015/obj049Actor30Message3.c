#include "context.h"
extern struct obj060WaitPlayer_StructBBF0 D_801BBBF0;

struct obj049Actor30Message3_Obj {
    u8 pad[0x5C];
    s32 unk5C;
};
struct obj049Actor30Message3_Vec {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};
struct obj049Actor30Message3_Mid {
    u8 pad[0x2C];
    struct obj049Actor30Message3_Vec *unk2C;
};
struct obj049Actor30Message3_Bbf0 {
    u8 pad[0xE0];
    struct obj049Actor30Message3_Mid *unkE0;
};

extern s32 func_80010550(s32, s32);
extern s32 func_800178E8(void);
extern void obj049Actor30Message4();
extern obj060Actor30Message1_Struct D_80253094;
extern u8 D_802532B4[];

void obj049Actor30Message3(struct obj049Actor30Message3_Obj *arg0, s32 arg1) {
    s32 tmp = arg0->unk5C;

    if (func_80010550(arg1, tmp) != 0 && func_800178E8() != 0) {
        func_800179B0(D_802532B4);
        func_8013A1B4(arg1, D_80253094, 0xFFFFFF);
        ((struct obj049Actor30Message3_Bbf0 *)&D_801BBBF0)->unkE0->unk2C->unk4 = 100.0f;
        ((struct obj049Actor30Message3_Bbf0 *)&D_801BBBF0)->unkE0->unk2C->unk8 = -200.0f;
        ((struct obj049Actor30Message3_Bbf0 *)&D_801BBBF0)->unkE0->unk2C->unkC = -180.0f;
        gobjSetMidProc(arg0, obj049Actor30Message4);
    }
}
