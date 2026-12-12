#include "common.h"
extern void gobjSetMidProc(void *, void *);
extern s32 motionPlay();
extern void *humanoidGetNodePos(void *, void *, void *, u16);
s32 obj114CamIfPlayerLow(s32 arg0);
typedef struct obj114CamLine4F5_StructN {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj114CamLine4F5_StructN;
typedef struct obj114CamLine4F5_StructM {
    u8 pad0[0x2C];
    obj114CamLine4F5_StructN *unk2C;
} obj114CamLine4F5_StructM;
typedef struct obj114CamLine4F5_Struct {
    u8 pad0[0x24];
    obj114CamLine4F5_StructM *unk24;
    u8 pad28[4];
    s32 unk2C;
    u8 pad30[0x24];
    s32 unk54;
    u8 pad58[4];
    s32 unk5C;
    u8 pad60[0x30];
    s16 unk90;
} obj114CamLine4F5_Struct;
void obj114CamLine4F5(obj114CamLine4F5_Struct *arg0, s32 arg1);
extern const u8 D_8025C2C8[];
extern f32 D_8025C5C4;
extern s32 D_8011AAF4(void *, s32, void *, s32, s32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, s32, s32);

typedef struct obj114Motion2_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad60[0x90 - 0x60];
    s16 unk90;
} obj114Motion2_Struct;

void obj114Motion2(obj114Motion2_Struct *arg0, s32 arg1) {
    s32 sp6C;
    f32 sp60[3];
    s16 t;

    sp6C = arg0->unk5C;
    if (obj114CamIfPlayerLow((s32)arg0) == 0) {
        motionPlay(arg1, sp6C);
        humanoidGetNodePos(sp60, arg1, sp6C, 6);
        D_8011AAF4(D_8025C2C8, 0x4D8, arg0, 0, 1, 4.0f, 80.0f, 219.0f, 345.0f, 4294967296.0f, sp60[0], sp60[1], sp60[2], 0.0f, 35.0f, -1, -1);
        t = arg0->unk90;
        arg0->unk90 = t - 1;
        if (t == 0) {
            arg0->unk90 = 0x40;
            gobjSetMidProc(arg0, obj114CamLine4F5);
        }
    }
}
