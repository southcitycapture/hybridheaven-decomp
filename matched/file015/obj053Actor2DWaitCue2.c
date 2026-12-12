#include "common.h"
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
extern struct obj053Actor30Place_Vec D_802529B8;
extern void gobjSetMidProc(void *, s32);
extern s32 motionPlay();
extern void sndPlay(s32);
extern void evtFlagClear(s32);
extern s32 evtFlagTest(s32);
extern s32 humanoidSetNodesMotion();
struct obj053Actor2DWaitCue2_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x5C - 0x3E];
    s32 unk5C;
    u8 pad2[0x92 - 0x60];
    u16 unk92;
};
typedef struct { u8 pad[0x3C]; s16 h3C; u8 pad2[0x1C]; s32 f5C; } obj053Actor2DWaitCue3_Struct;
void obj053Actor2DWaitCue3(obj053Actor2DWaitCue3_Struct *arg0, s32 arg1);
extern void obj053BlendMotion();


void obj053Actor2DWaitCue2(struct obj053Actor2DWaitCue2_Struct *arg0, s32 arg1) {
    s32 value = arg0->unk5C;

    if (motionPlay(arg1, value) != 0) {
        if (arg0->unk92++ >= 2) {
            gobjSetMidProc(arg0, obj053Actor2DWaitCue3);
        } else {
            arg0->unk3C = 0;
            humanoidSetNodesMotion(arg1, D_802529B8, 0xFFFFFF);
        }
    }
    if ((arg0->unk3C++ == 0x13) && (D_801BBCD8->unk2C->unk38 < 500.0f)) {
        sndPlay(0x1B6);
    }
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, obj053BlendMotion);
    }
}
