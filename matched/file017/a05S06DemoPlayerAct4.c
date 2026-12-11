#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 func_8012C97C(s32, s32);
extern s32 func_801C2F0C(u16, void *);
struct obj088Init_StructB {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10, unk12, unk14;
    u8 pad1[0x24 - 0x16];
    u32 unk24;
    u8 pad2[0x30 - 0x28];
    u32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E, unk4F;
};
struct obj088Init_StructN {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x30 - 0x23];
    struct obj088Init_StructB *unk30;
};
struct a05S06DemoPlayerAct1_Struct {
    u8 pad[0x3C];
    s16 unk3C;
};
void a05S06DemoPlayerAct1(struct a05S06DemoPlayerAct1_Struct *arg0, s32 arg1);


struct a05S06DemoPlayerAct4_StructObj {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x74 - 0x30];
    s32 unk74;
    f32 unk78, unk7C, unk80;
    s16 unk84, unk86, unk88;
    u8 pad2[6];
    f32 unk90, unk94, unk98;
    s16 unk9C;
    u8 pad3[2];
    f32 unkA0;
};
struct a05S06DemoPlayerAct4_StructTransform {
    u8 pad[0x30];
    f32 unk30, unk34, unk38, unk3C, unk40, unk44;
};
struct a05S06DemoPlayerAct4_StructGlobal {
    u8 pad[0x2C];
    struct a05S06DemoPlayerAct4_StructTransform *unk2C;
};
extern struct a05S06DemoPlayerAct4_StructGlobal *D_801BBCD8;
extern s32 D_80258A88;
extern u8 D_8025CA08[];
extern s32 func_801C2FF8(void);
struct a05S06DemoPlayerAct4_StructParams {
    s16 flag;
    s32 value;
    f32 scale;
    s16 duration;
};
extern f32 func_8001EB64();
extern f32 func_8001EAD0();
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

void a05S06DemoPlayerAct4(struct a05S06DemoPlayerAct4_StructObj *arg0,struct obj088Init_StructN **arg1) {
    f32 offsetX;
    f32 offsetZ;
    struct obj088Init_StructB *modelX;
    struct obj088Init_StructB *modelZ;
    struct a05S06DemoPlayerAct4_StructParams params;

    if ((D_80258A88 == 0) && (func_801C2FF8() != 0)) {
        params.flag = 0x1000;
        params.value = 0x03480042;
        params.scale = 3.0f;
        func_801C2F0C(4, &params);
        D_80258A88 = 1;
    }
    offsetX = func_8001EB64(arg0->unk9C);
    modelX = (*arg1)->unk30;
    modelX->unk4 = (f64) modelX->unk4 - (f64) offsetX;
    offsetZ = func_8001EAD0(arg0->unk9C);
    modelZ = (*arg1)->unk30;
    modelZ->unkC = (f64) modelZ->unkC + (f64) offsetZ;
    arg0->unkA0 = (f64) arg0->unkA0 + 1.0;
    if ((f64) arg0->unkA0 >= 46.0) {
        func_8011AAF4(D_8025CA08, 0x172, arg0, 2, 1, 0.0f, D_801BBCD8->unk2C->unk30, D_801BBCD8->unk2C->unk34, D_801BBCD8->unk2C->unk38, 0.0f, D_801BBCD8->unk2C->unk3C, D_801BBCD8->unk2C->unk40, D_801BBCD8->unk2C->unk44, 0.0f, 35.0f, -1, -1);
        arg0->unk2C = 0x800;
        arg0->unk74 = func_8012C97C(0x30A, 1);
        arg0->unk84 = 0;
        arg0->unk88 = 0;
        arg0->unk78 = arg0->unk90;
        arg0->unk7C = arg0->unk94;
        arg0->unk80 = arg0->unk98;
        arg0->unk86 = *(u16 *) &arg0->unk9C;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unkC = arg0->unk98;
        params.flag = 0;
        params.value = 0x01680041;
        params.duration = 0x14;
        params.scale = 1.0f;
        func_801C2F0C(3, &params);
        gobjSetMidProc(arg0, a05S06DemoPlayerAct1);
    }
}
