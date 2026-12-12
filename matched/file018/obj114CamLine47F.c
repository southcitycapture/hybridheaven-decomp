#include "common.h"
#include "common.h"
extern s8 D_8025C704;
extern s32 D_8025C708;
typedef struct obj114BlendMotion19_StructInner {
    u8 pad0[0x78];
    s16 unk78;
} obj114BlendMotion19_StructInner;
typedef struct obj114BlendMotion19_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    obj114BlendMotion19_StructInner *unk5C;
} obj114BlendMotion19_Struct;
void obj114BlendMotion19(obj114BlendMotion19_Struct *arg0, s32 arg1);
typedef struct obj114BlendMotion16_StructGlobal {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj114BlendMotion16_StructGlobal;
extern s32 func_8012CE9C(s32, void *, obj114BlendMotion16_StructGlobal, s32);
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
extern s32 obj114FightUpdate();
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
typedef struct obj114CamLine47F_StructB {
    u8 pad0[0x30];
    f32 f[6];
} obj114CamLine47F_StructB;
typedef struct obj114CamLine47F_StructA {
    u8 pad0[0x2C];
    obj114CamLine47F_StructB *unk2C;
} obj114CamLine47F_StructA;
typedef struct obj114CamLine47F_StructO {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x2C];
    void *unk5C;
} obj114CamLine47F_StructO;
typedef struct obj114CamLine47F_StructT {
    u8 pad0[0x78];
    s16 unk78;
} obj114CamLine47F_StructT;
extern obj114CamLine47F_StructA *D_801BBCD8;
extern obj114BlendMotion16_StructGlobal D_80258F6C;
extern const u8 D_8025C22C[];

void obj114CamLine47F(obj114CamLine47F_StructO *arg0, s32 arg1) {
    obj114CamLine47F_StructT *sp5C;

    sp5C = arg0->unk5C;
    if (obj114FightUpdate() == 0) {
        D_8025C708 = 0;
        func_8011AAF4(D_8025C22C, 0x47F, arg0, 0, 1, 4.0f, D_801BBCD8->unk2C->f[0], D_801BBCD8->unk2C->f[1], D_801BBCD8->unk2C->f[2], 4294967296.0f, D_801BBCD8->unk2C->f[3], D_801BBCD8->unk2C->f[4], D_801BBCD8->unk2C->f[5], 0.0f, 35.0f, -1, -1);
        D_8025C704 = 0;
        if ((func_8012CE9C(arg1, sp5C, D_80258F6C, 0xA) == 0) && (func_80010550(arg1, sp5C) != 0)) {
            sp5C->unk78 = 1;
            arg0->unk2C &= ~0x80;
            gobjSetMidProc(arg0, obj114BlendMotion19);
        }
    }
}
