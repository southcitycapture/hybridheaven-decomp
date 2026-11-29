#include "common.h"
struct func_80220F60_Struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};
extern struct func_80220F60_Struct D_801BBBF0;
struct func_8021DC6C_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
};
#define DEV_8021DC6C (*(struct func_8021DC6C_Dev *)&D_801BBBF0)
struct func_8021F9C8_Struct {
    u8 pad0[0x2];
    s16 unk2;
    u8 pad1[0x30 - 0x4];
    u16 unk30;
    u8 unk32;
    u8 pad2[0x328 - 0x33];
    u8 unk328;
    u8 pad3[0x392 - 0x329];
    u8 unk392;
};
extern struct func_8021F9C8_Struct D_801BC03C;
extern struct func_8021F9C8_Struct D_801BC3D8;
extern void func_800058DC(s32 arg0, void *arg1);
struct func_8021E52C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
extern s32 func_80011140(s32, s32, struct func_8021E52C_Struct, s32);
struct func_80221720_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
void func_80222370(s32 arg0, s32 arg1);
extern void func_80225664(struct func_8021E52C_Struct *, s32, s32);


struct func_80221FF0_Tbl {
    s32 w[8];
};
extern struct func_80221FF0_Tbl D_8023C29C;
void func_80222210(s32 arg0, s32 arg1);

void func_80221FF0(s32 arg0, s32 arg1) {
    u8 *v1;
    u8 *v0;
    s32 sp64;
    u8 *anim;
    f32 f;
    struct func_80221FF0_Tbl sp3C;
    struct func_8021E52C_Struct vec;

    if (arg0 == DEV_8021DC6C.unkDC) {
        v1 = (u8 *)&D_801BC03C;
    } else {
        v1 = (u8 *)&D_801BC3D8;
    }
    if (arg0 != DEV_8021DC6C.unkDC) {
        v0 = (u8 *)&D_801BC03C;
    } else {
        v0 = (u8 *)&D_801BC3D8;
    }
    sp64 = ((struct func_80221720_Actor *)arg0)->unk5C;
    f = *(f32 *)(v1 + 0x10);
    sp3C = D_8023C29C;
    v1[0x392] = 0;
    if (DEV_8021DC6C.unk1031 != 0xF) {
        if (!(v0[0x30] & 1)) {
            func_800058DC(arg0, (void *)func_80222370);
            return;
        }
        anim = *(u8 **)(*(s32 *)(arg1 + 4) + 0x2C);
        if (3.0f * f <= *(f32 *)(anim + 0x50)) {
            v1[0x2F1] = 1;
        }
        func_80225664((void *)&vec, arg0, sp3C.w[v1[0x2D9]]); if (func_80011140(arg1, sp64, vec, (u32)(7.0f * f))) {
            func_800058DC(arg0, (void *)func_80222210);
        }
    }
}
