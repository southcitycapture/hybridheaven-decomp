#include "common.h"
extern void gobjSetMidProc(void *, void *);
struct obj085Init_StructB {
    u8 pad0[0x4];
    f32 unk4, unk8, unkC;
    u8 pad1[2];
    u16 unk12;
    u8 pad2[0x24 - 0x14];
    u32 unk24;
    u8 pad3[0x30 - 0x28];
    void *unk30;
    u8 pad4[0x4C - 0x34];
    u8 unk4C, unk4D, unk4E, unk4F;
};
struct obj085Init_StructA { u8 pad[0x30]; struct obj085Init_StructB *unk30; };
struct obj085Init_StructP { struct obj085Init_StructA *unk0; };
struct a05S04DemoPlayerAct4_StructO {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84;
    u16 unk86;
    s16 unk88;
    u8 pad2[0x90 - 0x8A];
    f32 unk90, unk94, unk98;
    u16 unk9C;
    u8 pad3[2];
    f32 unkA0;
};
void a05S04DemoPlayerAct4(struct a05S04DemoPlayerAct4_StructO *arg0, struct obj085Init_StructP *arg1);


struct a05S04DemoCamLine227_Struct { u8 pad[0x9C]; s16 unk9C; u8 pad2[2]; f32 unkA0; f32 unkA4; f32 unkA8; };
struct a05S04DemoCamLine227_Struct3 { u8 pad[4]; f32 unk4; u8 pad2[4]; f32 unkC; };
struct a05S04DemoCamLine227_Struct2 { u8 pad[0x2C]; struct a05S04DemoCamLine227_Struct3 *unk2C; };
extern f32 func_8001EB64(s16);
extern f32 func_8001EAD0(s16);
extern s32 func_801C3D20(f32, f32, f32);
extern void func_801C3B2C(s32);
extern void func_801C3B10(s32);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_800208C4(s32);
extern void sndPlay(s32);
extern struct a05S04DemoCamLine227_Struct2 *D_801BBCD0;
extern s32 D_802588F0;
extern u8 D_8025C890[];

void a05S04DemoCamLine227(struct a05S04DemoCamLine227_Struct *arg0, s32 arg1)
{
    s32 i;
    s16 a;
    s32 t;

    for (i = -0x28; i != 0x2C; i += 4) {
        {
            f32 f = (f32)i;
            if (func_801C3D20(arg0->unkA4 - func_8001EB64(arg0->unk9C) * f, func_8001EAD0(arg0->unk9C) * f + arg0->unkA8, 3.0f) != 0) {
                func_801C3B2C(2);
                func_801C3B10(1);
                t = (s16)((u16)arg0->unk9C - 0x2AA) & 0x1FFF;
                a = t;
                func_8011AAF4(D_8025C890, 0x227, arg0, 0, 1, 0.0f,
                    func_8001EAD0(a) * 30.0f + D_801BBCD0->unk2C->unk4, 2.0f,
                    func_8001EB64(a) * 30.0f + D_801BBCD0->unk2C->unkC, 0.0f,
                    D_801BBCD0->unk2C->unk4, 15.0f, D_801BBCD0->unk2C->unkC, 0.0f, 35.0f, -1, -1);
                arg0->unkA0 = 0.0f;
                func_800208C4(0x44);
                sndPlay(0x12F);
                D_802588F0 = 0;
                gobjSetMidProc(arg0, a05S04DemoPlayerAct4);
                return;
            }
        }
    }
}
