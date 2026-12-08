#include "common.h"
struct func_80246B38_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    s16 unk90;
};
struct func_80246B38_StructB {
    u8 pad0[0x38];
    f32 unk38;
};
struct func_80246B38_StructA {
    u8 pad0[0x2C];
    struct func_80246B38_StructB *unk2C;
};
extern struct func_80246B38_StructA *D_801BBCD8;
struct func_802466A4_Vec {
    s32 x;
    s32 y;
    s32 z;
};
extern struct func_802466A4_Vec D_8025294C;
extern void func_800058DC(void *, s32);
extern s32 func_80011140(s32, s32, struct func_802466A4_Vec, s32);
extern void func_80020718(s32);
extern s32 func_8013A1B4();
typedef struct func_802469F8_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} func_802469F8_Struct;
void func_80246B38(struct func_80246B38_Struct *arg0, s32 arg1);


void func_80246A44(func_802469F8_Struct *arg0, s32 arg1) {
    s32 sp24;
    s32 condition;

    sp24 = arg0->unk5C;
    condition = arg0->unk90++ >= 0x1E;
    if (condition && (func_80011140(arg1, sp24, D_8025294C, 0x14) != 0)) {
        func_8013A1B4(arg1, D_8025294C, 0xFFFFFF);
        if (D_801BBCD8->unk2C->unk38 < 500.0f) {
            func_80020718(0x1B5);
        }
        func_800058DC(arg0, func_80246B38);
    }
}
