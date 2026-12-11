#include "common.h"
extern s32 D_802588F0;
extern void gobjSetMidProc(void *, void *);
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern s32 func_801C2F0C(u16, void *);
struct a05S04DemoPlayerAct1_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void a05S04DemoPlayerAct1(struct a05S04DemoPlayerAct1_Struct *arg0, s32 arg1);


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
struct a05S04DemoPlayerAct4_StructB {
    u8 pad0[0x4];
    f32 unk4, unk8, unkC;
};
struct a05S04DemoPlayerAct4_StructA { u8 pad[0x30]; struct a05S04DemoPlayerAct4_StructB *unk30; };
struct a05S04DemoPlayerAct4_StructP { struct a05S04DemoPlayerAct4_StructA *unk0; };
struct a05S04DemoPlayerAct4_StructParams {
    s16 flag;
    s32 value;
    f32 scale;
    s16 duration;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct a05S04DemoPlayerAct4_StructT {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct a05S04DemoPlayerAct4_StructG {
    u8 pad[0x2C];
    struct a05S04DemoPlayerAct4_StructT *unk2C;
};
extern struct a05S04DemoPlayerAct4_StructG *D_801BBCD8;
extern s32 func_8012C97C(s32, s32);
extern s32 func_801C2FF8(void);
extern u8 D_8025C8C8[];

void a05S04DemoPlayerAct4(struct a05S04DemoPlayerAct4_StructO *arg0, struct a05S04DemoPlayerAct4_StructP *arg1) {
    struct a05S04DemoPlayerAct4_StructParams sp60;

    if ((D_802588F0 == 0) && (func_801C2FF8() != 0)) {
        sp60.flag = 0x1000;
        sp60.value = 0x03480042;
        sp60.scale = 3.0f;
        func_801C2F0C(4, &sp60);
        D_802588F0 = 1;
    }
    arg1->unk0->unk30->unk4 = (f32) ((f64) arg1->unk0->unk30->unk4 - (f64) func_8001EB64(arg0->unk9C));
    arg1->unk0->unk30->unkC += (f64) func_8001EAD0(arg0->unk9C);
    arg0->unkA0 = (f32) ((f64) arg0->unkA0 + 1.0);
    if ((f64) arg0->unkA0 >= 46.0) {
        func_8011AAF4(D_8025C8C8, 0x24B, arg0, 2, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk2C = 0x800;
        arg0->unk74 = func_8012C97C(0x30A, 1);
        arg0->unk84 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = arg0->unk90;
        arg0->unk7C = arg0->unk94;
        arg0->unk80 = arg0->unk98;
        arg0->unk86 = arg0->unk9C;
        arg1->unk0->unk30->unk4 = arg0->unk90;
        arg1->unk0->unk30->unkC = arg0->unk98;
        sp60.flag = 0;
        sp60.value = 0x01680041;
        sp60.scale = 1.0f;
        sp60.duration = 0x14;
        func_801C2F0C(3, &sp60);
        gobjSetMidProc(arg0, a05S04DemoPlayerAct1);
    }
}
