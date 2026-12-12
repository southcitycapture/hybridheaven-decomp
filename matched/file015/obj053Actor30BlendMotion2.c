#include "common.h"
struct obj053Actor30WaitCue2_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    s16 unk90;
};
struct obj053Actor30WaitCue2_StructB {
    u8 pad0[0x38];
    f32 unk38;
};
struct obj053Actor30WaitCue2_StructA {
    u8 pad0[0x2C];
    struct obj053Actor30WaitCue2_StructB *unk2C;
};
extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;
struct obj053Actor30Place_Vec {
    s32 x;
    s32 y;
    s32 z;
};
extern struct obj053Actor30Place_Vec D_8025294C;
extern void gobjSetMidProc(void *, s32);
extern s32 motionBlendToAll(s32, s32, struct obj053Actor30Place_Vec, s32);
extern void sndPlay(s32);
extern s32 humanoidSetNodesMotion();
typedef struct obj053Actor30Motion_Struct {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 pad1[0x30];
    u16 unk90;
} obj053Actor30Motion_Struct;
void obj053Actor30WaitCue2(struct obj053Actor30WaitCue2_Struct *arg0, s32 arg1);


void obj053Actor30BlendMotion2(obj053Actor30Motion_Struct *arg0, s32 arg1) {
    s32 sp24;
    s32 condition;

    sp24 = arg0->unk5C;
    condition = arg0->unk90++ >= 0x1E;
    if (condition && (motionBlendToAll(arg1, sp24, D_8025294C, 0x14) != 0)) {
        humanoidSetNodesMotion(arg1, D_8025294C, 0xFFFFFF);
        if (D_801BBCD8->unk2C->unk38 < 500.0f) {
            sndPlay(0x1B5);
        }
        gobjSetMidProc(arg0, obj053Actor30WaitCue2);
    }
}
