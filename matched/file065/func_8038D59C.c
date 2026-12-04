#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 func_800058DC(s32, void *);
struct func_8038CFF4_StructG {
    u8 pad0[0xDC]; s32 unkDC; u8 pad1[0x232 - 0xE0]; s16 unk232;
    u8 pad2[0xB90 - 0x234]; f32 unkB90; u8 pad3[0x1031 - 0xB94]; u8 unk1031;
};
struct func_8038D450_StructA {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad1[6];
    u16 unk9A;
    u8 pad2[5];
    u8 unkA1;
    u8 unkA2;
};
struct func_8038D450_StructB {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
struct func_8038D450_StructC {
    u8 pad0[0x30];
    u32 unk30;
};
void func_8038D450(struct func_8038D450_StructA *arg0, struct func_8038D450_StructB *arg1, struct func_8038D450_StructC *arg2);

struct func_8038D59C_StructA { u8 pad[0xC]; s32 unkC; u8 pad2[0x91-0x10]; u8 unk91; u8 pad3[0x9A-0x92]; s16 unk9A; u8 pad5[0xA8-0x9C]; u8 unkA8; u8 pad4[0xB0-0xA9]; void *unkB0; };
struct func_8038D59C_StructB { u8 pad[0x30]; union { u32 w; u16 h; } unk30; };
extern void func_8022B3E0(void);
extern s32 func_8022AB58(void *, void *, void *);
void func_8038D59C(struct func_8038D59C_StructA *arg0, s32 arg1);

void func_8038D59C(struct func_8038D59C_StructA *arg0, s32 arg1) {
    struct func_8038D59C_StructB *a1;
    struct func_8038D59C_StructB *a2;
    u32 v;
    s32 t;

    a1 = (arg0->unkC == ((struct func_8038CFF4_StructG *)D_801BBBF0)->unkDC) ? (struct func_8038D59C_StructB *)D_801BC03C : (struct func_8038D59C_StructB *)D_801BC3D8;
    a2 = (arg0->unkC == ((struct func_8038CFF4_StructG *)D_801BBBF0)->unkDC) ? (struct func_8038D59C_StructB *)D_801BC3D8 : (struct func_8038D59C_StructB *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        func_8038D450((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30.h & 7) || ((struct func_8038CFF4_StructG *)D_801BBBF0)->unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (((struct func_8038CFF4_StructG *)D_801BBBF0)->unk1031 == 7) {
        arg0->unkB0 = (void *)func_8038D59C;
        func_800058DC((s32)arg0, (void *)func_8022B3E0);
        return;
    }
    if (func_8022AB58(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        func_8038D450((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    v = (a2->unk30.w << 11) >> 30;
    if (v != 0 && !(arg0->unk9A & 8)) {
        func_8038D450((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (v == 0) {
        t = arg0->unk9A;
        if (t & 8) {
            arg0->unk9A = t ^ 8;
            func_8038D450((void *)arg0, (void *)a1, (void *)a2);
        }
    }
}
