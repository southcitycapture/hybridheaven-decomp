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
extern void func_800058DC(s32 arg0, void *arg1);
extern s32 func_80010550(s32, s32);
extern void func_8013A28C();
struct func_8021E52C_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} func_8021E59C_Dev;
struct func_8021F9C8_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
void func_80222CFC(struct func_8021F9C8_Actor *arg0, s32 arg1);

struct func_80222C30_Actor { u8 pad0[0x1C]; struct func_8021E52C_Struct v; };
extern struct func_8021E52C_Struct D_8023C2C8;

void func_80222C30(s32 arg0, s32 arg1) {
    struct func_80222C30_Actor *p;
    u32 dev;
    struct func_8021E52C_Struct sp;
    struct func_8021E52C_Struct *q;
    s32 i;
extern s32 func_80010550();

    p = *(struct func_80222C30_Actor **)(arg0 + 0x5C);
    sp = D_8023C2C8;
    dev = (u32)&D_801BBBF0;
    i = 0;
    if (dev >= 0 && ((func_8021E59C_Dev *)dev)->unk1031 != 0xF) {
        if (func_80010550(arg1, &p[i], p, arg0) != 0) {
            q = &p->v;
            *q = sp;
            func_8013A28C(arg1, *q);
            func_800058DC(arg0, func_80222CFC);
        }
    }
}
