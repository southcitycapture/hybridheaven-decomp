#include "common.h"
#define LP(p,l) LQ(p,l)
#define LQ(p,l) p##_##l
extern u8 D_801BBBF0[];
extern s32 D_8025DDF0;
extern void func_800058DC(void *arg0, void *arg1);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern void func_80020718(s32);
extern s32 func_801515B0(void *, u8, u8);
extern s32 func_801516CC(s32 arg0);
extern void func_801C4058(void *arg0, f32 arg1, f32 arg2, s32 arg3);
typedef struct func_8024D030_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad1[0x8];
    u32 unk30;
    u8 pad2[0xC];
    s32 unk40;
    u8 pad44[0x4];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} func_8024D030_Inner;
typedef struct func_8024D030_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0xD];
    func_8024D030_Inner *unk30;
} func_8024D030_Node;
typedef struct func_8024D030_Args {
    func_8024D030_Node *unk0;
    func_8024D030_Node *unk4;
    func_8024D030_Node *unk8;
    func_8024D030_Node *unkC;
    func_8024D030_Node *unk10;
    func_8024D030_Node *unk14;
    func_8024D030_Node *unk18;
    func_8024D030_Node *unk1C;
} func_8024D030_Args;
struct func_8024D650_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0xC];
    u16 unk3C;
    u8 pad3E[0x36];
    s32 unk74;
    u8 pad78[0x20];
    u8 unk98;
};
typedef struct func_8024D9B8_P { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[2]; s16 unk12; } func_8024D9B8_P;
typedef struct func_8024D9B8_Q { u8 pad0[0x2C]; func_8024D9B8_P *unk2C; } func_8024D9B8_Q;
typedef struct func_8024D9B8_G { u8 pad0[0xE0]; func_8024D9B8_Q *unkE0; } func_8024D9B8_G;
extern void func_8024F0B0();
extern void func_80380F94(f32, f32, f32, f32, f32, f32, s32);

extern void func_8024E230();

#define GB(t, o) (*(t *)(D_801BBBF0 + (o)))

void func_8024DFA8(struct func_8024D650_Struct *arg0, func_8024D030_Args *arg1) {
    s32 i;
    s32 sp38;
    func_8024D9B8_P *p;
    f32 d;

    sp38 = arg0->unk3C++;
    func_8024F0B0(arg0, arg1);
    func_801C4058(arg0, 0.4f, 0.1f, -0x16);
    if (arg0->unk98 < 0xFB) {
        arg0->unk98 += 4;
    }
    for (i = 0; i < func_801516CC(D_8025DDF0); i++) {
        func_801515B0(D_8025DDF0, i, arg0->unk98);
    }
    if (sp38 >= 0x34) {
        if (sp38 == 0x34) {
            func_80020718(0x186);
        }
        if (!(sp38 % 4)) {
            func_80380F94(-143.0f, 0.0f, -130.0f, 0.0f, 0.0f, 0.0f, 0xB);
        }
        arg1->unk1C->unk30->unk4B += 0x10;
        if (arg1->unk1C->unk30->unk4B >= 0xF0) {
            arg1->unk1C->unk30->unk4B = 0xFF;
            arg1->unk18->unk22 = 0;
            arg1->unk10->unk22 = 1;
            arg1->unk14->unk22 = 1;
            d = func_8001EAD0(((func_8024D9B8_G *)D_801BBBF0)->unkE0->unk2C->unk12) * 20.0f;
            p = ((func_8024D9B8_G *)D_801BBBF0)->unkE0->unk2C;
            p->unk4 += d;
            d = func_8001EB64(((func_8024D9B8_G *)D_801BBBF0)->unkE0->unk2C->unk12) * 20.0f;
            p = ((func_8024D9B8_G *)D_801BBBF0)->unkE0->unk2C;
            p->unkC += d;
            GB(u8, 0xF20) = 0x64;
            GB(s8, 0xF21) = 0x32;
            GB(u8, 0xF22) = 0;
            GB(u8, 0xF23) = 0xFF;
            GB(u8, 0xF24) = 0x50;
            GB(s8, 0xF25) = 0x14;
            GB(s8, 0xF26) = -0x1E;
            GB(s8, 0xF27) = -0x7D;
            GB(u8, 0xF28) = 0x32;
            GB(u8, 0xF29) = 0xFF;
            GB(u8, 0xF2A) = 0x96;
            GB(u8, 0xF2B) = 0;
            GB(s8, 0xF2C) = -0x1E;
            GB(u8, 0xF2D) = 0x7D;
            GB(u8, 0xF2E) = 0x14;
            GB(u8, 0xF32) = 0;
            GB(u8, 0xF33) = 0;
            GB(u8, 0xF34) = 0;
            GB(u8, 0xF35) = 0xB9;
            GB(f32, 0x29C) = 5.0f;
            GB(f32, 0x2A0) = 1800.0f;
            arg0->unk3C = 0;
            func_800058DC(arg0, func_8024E230);
        }
    }
}
