#include "common.h"
struct obj085Init_StructG {
    u8 pad0[0x32];
    s16 unk32;
    u8 pad1[0x198 - 0x34];
    f32 unk198;
    f32 unk19C;
    f32 unk1A0;
    u8 pad2[0x29C - 0x1A4];
    f32 unk29C;
    f32 unk2A0;
    u8 pad3[0xF20 - 0x2A4];
    u8 unkF20, unkF21, unkF22, unkF23, unkF24, unkF25, unkF26, unkF27, unkF28, unkF29, unkF2A, unkF2B;
    s8 unkF2C, unkF2D, unkF2E;
    u8 padF2F[3];
    u8 unkF32, unkF33, unkF34, unkF35;
};
extern struct obj085Init_StructG D_801BBBF0;
extern void sndPlay(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_80133A24(u16);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void obj088CheckFlag11C();
struct obj088CheckFlag11C_Target {
    u8 pad[0x4C];
    u8 unk4C;
};
struct obj088CheckFlag11C_Node {
    u8 pad[0x30];
    struct obj088CheckFlag11C_Target *unk30;
};
struct obj088CheckFlag11C_Args {
    u8 pad[4];
    struct obj088CheckFlag11C_Node *unk4;
    struct obj088CheckFlag11C_Node *unk8;
    struct obj088CheckFlag11C_Node *unkC;
};

struct obj088ChangeRoom_Obj { u8 pad[0x3C]; u16 unk3C; u8 pad2[0x92-0x3E]; u8 unk92; };
struct obj088ChangeRoom_T { u8 pad[0x4B]; u8 unk4B; };
struct obj088ChangeRoom_N { u8 pad[0x30]; struct obj088ChangeRoom_T *unk30; };
struct obj088ChangeRoom_G { u8 pad[4]; u16 unk4; s16 unk6; u8 pad2[0x3A6 - 8]; u8 unk3A6; };
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern const u8 D_8025C974[];
extern f32 D_8025C9AC;

void obj088ChangeRoom(struct obj088ChangeRoom_Obj *arg0, struct obj088ChangeRoom_N **arg1) {
    s32 idx;
    s32 sp50;
    struct obj088ChangeRoom_T *t;

    sp50 = arg0->unk3C++;
    obj088CheckFlag11C((s32)arg0, (struct obj088CheckFlag11C_Args *)arg1);
    if (sp50 == 0) {
        func_801C3B2C(2);
        func_801C3B10(1);
        func_8011AAF4(D_8025C974, 0x1B4, arg0, 0, 1, 0.0f, 291.0f, -80.0f, 28.0f, 0.0f, 308.0f, -81.0f, 20.0f, 0.0f, 35.0f, -1, -1);
    }
    if (sp50 >= 0x2D) {
        if (sp50 == 0x2D) {
            sndPlay(0x14F);
        }
        idx = 3 - arg0->unk92;
        t = arg1[idx]->unk30;
        if (t->unk4B >= 5) {
            t->unk4B -= 4;
        }
        if (sp50 == 0x96) {
            if (func_80133A24(0x128)) {
                ((struct obj088ChangeRoom_G *)&D_801BBBF0)->unk6 = 1;
            } else if (func_80133A24(0x129)) {
                ((struct obj088ChangeRoom_G *)&D_801BBBF0)->unk6 = 2;
            } else {
                ((struct obj088ChangeRoom_G *)&D_801BBBF0)->unk6 = 0;
            }
            sndPlay(0x65C);
            ((struct obj088ChangeRoom_G *)&D_801BBBF0)->unk3A6 = 0;
            ((struct obj088ChangeRoom_G *)&D_801BBBF0)->unk4 = 0x2D;
            func_8012FE50(0x1E, ((struct obj088ChangeRoom_G *)&D_801BBBF0)->unk4, 1, 1, 1);
        }
    }
}
