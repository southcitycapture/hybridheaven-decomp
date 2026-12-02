#include "common.h"
extern s32 D_80010550(s32, s32);
extern void func_800058DC(void *, void *);
extern void func_800179B0(void *);
extern s32 func_8013A1B4();
typedef struct func_80241F20_Node { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } func_80241F20_Node;
typedef struct func_80241F20_Mid { u8 pad0[0x2C]; func_80241F20_Node *unk2C; } func_80241F20_Mid;
struct func_80243290_StructTriple { s32 a; s32 b; s32 c; };
typedef struct func_80244320_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} func_80244320_Struct;
typedef struct func_802444F8_Struct {
    u8 pad[0x5C];
    s32 unk5C;
} func_802444F8_Struct;
void func_802444F8(func_802444F8_Struct *arg0, s32 arg1, s32 arg2);

#undef func_8024443C

extern struct func_80243290_StructTriple D_8025240C;
extern u8 D_80252618[];

void func_8024443C(func_80244320_Struct *state, s32 actor)
{
    s32 temp = state->unk5C;
    if (state->unk90++ >= 30) {
        (*(func_80241F20_Mid **)actor)->unk2C->unk12 += 0x3A;
        if (D_80010550(actor, temp)) {
            func_8013A1B4(actor, D_8025240C, 0xFFFFFF);
            func_800179B0(D_80252618);
            func_800058DC(state, func_802444F8);
        }
    }
}
