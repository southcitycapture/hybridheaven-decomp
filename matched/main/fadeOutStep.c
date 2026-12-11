#include "common.h"
struct fadeEndHold_Struct {
    u8 pad[0x156];
    s16 unk156;
    u8 pad2[0x15D - 0x158];
    u8 unk15D;
};
extern struct fadeEndHold_Struct D_801BBBF0;
extern void gobjSetMidProc(s32, void (*)(void));
extern s32 gobjCollectDobjs(void *);
typedef struct fadeInit_StructState {
    u8 pad[0x154];
    u16 unk154;
    u16 unk156;
    u16 unk158;
    u8 unk15A;
    u8 unk15B;
    u8 unk15C;
    u8 unk15D;
    u8 unk15E;
    u8 pad15F;
    s32 unk160;
    u8 unk164;
} fadeInit_StructState;
struct fadeInStep_Sub {
    u8 pad[0xB];
    s8 unkB;
    u8 pad2[4];
    s16 unk10;
};
struct fadeInStep_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct fadeInStep_Sub *unk30;
};

extern void fadeHold(void *, struct fadeInStep_Struct **);
extern u8 D_80044914;
extern s16 D_8008934C;

#define STATE (*(fadeInit_StructState *)&D_801BBBF0)

void fadeOutStep(s32 arg0, struct fadeInStep_Struct **arg1) {
    s32 temp_a0;
    struct fadeInStep_Sub *temp_v1;

    gobjCollectDobjs(arg0);
    temp_v1 = (*arg1)->unk30;
    temp_a0 = ++STATE.unk158;
    if (temp_a0 < (s32) STATE.unk154) {
        temp_v1->unkB = (s32) (temp_a0 * 0xFF) / (s32) STATE.unk154;
        return;
    }
    *(u8 *)&temp_v1->unkB = 0xFF;
    temp_v1->unk10 = 0;
    if (STATE.unk154 == STATE.unk158) {
        D_80044914 = (u8) D_8008934C;
    }
    if (D_80044914 != D_8008934C) {
        STATE.unk158 = 0;
        STATE.unk15D &= 0xF;
        STATE.unk15D |= 0x80;
        gobjSetMidProc(arg0, fadeHold);
    }
}
