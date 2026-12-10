#include "common.h"

typedef struct obj161ChangeRoom_Struct {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[0x434 - 6];
    u8 unk434;
} obj161ChangeRoom_Struct;
extern struct obj161ChangeRoom_Struct D_801BBBF0;
extern const u8 D_80246B9C[];
extern void gobjSetMidProc(void *, void *);
extern s32 func_8011AAF4(void *, s32, s32, u8, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);
extern void func_801C3B10(s32);
extern void func_801C3B2C(s32);
extern void func_801C3BC8();
extern void func_801C3C3C(s32);
typedef struct obj162Main_Sub {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x14];
    f32 unk44;
} obj162Main_Sub;
typedef struct obj162Main_Sub2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj162Main_Sub2;
typedef struct obj162Main_Sub3 {
    u8 pad0[0x2C];
    obj162Main_Sub2 *unk2C;
} obj162Main_Sub3;
typedef struct obj162Main_Struct {
    u8 pad0[0xDC];
    obj162Main_Sub *unkDC;
    obj162Main_Sub3 *unkE0;
} obj162Main_Struct;
void obj162PlayerAct4(s32 arg0, s32 arg1);
void obj162Main(s32 arg0, s32 arg1) {
    func_801C3BC8();
    func_801C3C3C(0);
    ((obj162Main_Struct *)&D_801BBBF0)->unkDC->unk2C &= ~0x40;
    ((obj162Main_Struct *)&D_801BBBF0)->unkDC->unk44 = 0.0f;
    ((obj162Main_Struct *)&D_801BBBF0)->unkE0->unk2C->unk4 = 0.0f;
    ((obj162Main_Struct *)&D_801BBBF0)->unkE0->unk2C->unk8 = 0.0f;
    ((obj162Main_Struct *)&D_801BBBF0)->unkE0->unk2C->unkC = 0.0f;
    ((obj162Main_Struct *)&D_801BBBF0)->unkE0->unk2C->unk12 = 0x1C00;
    func_801C3B2C(2);
    func_801C3B10(1);
    func_8011AAF4(D_80246B9C, 0x2C3, arg0, 0, 1, 0.0f, 1.10000002f, 10.6999998f, 19.7999992f, 0.0f, (-0.300000012f), 14.1000004f, 1.79999995f, 0.0f, 35.0f, -1, -1);
    gobjSetMidProc((void *)arg0, obj162PlayerAct4);
}
