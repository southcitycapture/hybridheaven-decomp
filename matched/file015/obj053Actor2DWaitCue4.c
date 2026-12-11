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
extern void gobjSetMidProc(void *, s32);
extern s32 func_80010550();
extern void func_80011198(void *, void *);
extern void sndPlay(s32);
extern void func_801339D0(s32);
extern s32 func_80133A24(s32);
extern void obj053BlendMotion();

extern void obj053Actor2DWaitCue5();
typedef struct { u8 pad[0x3C]; u16 h3C; u8 pad2[0x1E]; s32 unk5C; } obj053Actor2DWaitCue4_Struct;

void obj053Actor2DWaitCue4(obj053Actor2DWaitCue4_Struct *arg0, s32 arg1) {
    s32 sp1C;
    s32 t;

    sp1C = arg0->unk5C;
    if (D_801BBCD8->unk2C->unk38 < 500.0f) {
        t = arg0->h3C++;
        if (t == 0x2A || t == 0x36 || t == 0x48) {
            sndPlay(0x1B7);
        }
    }
    if (func_80010550(arg1, sp1C) != 0) {
        func_80011198(arg1, sp1C);
        gobjSetMidProc(arg0, obj053Actor2DWaitCue5);
    }
    if (func_80133A24(0x77) != 0) {
        func_801339D0(0x77);
        gobjSetMidProc(arg0, obj053BlendMotion);
    } else {
        return;
    }
}
