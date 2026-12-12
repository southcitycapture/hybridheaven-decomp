#include "common.h"
typedef struct playerResumeEnd_Table {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerResumeEnd_Table;
extern playerResumeEnd_Table gPlayerIdleMotionReq;
extern u16 motionBlendToAll(s32, s32, playerResumeEnd_Table, s32);
typedef struct playerMoveJog_Sub {
    s32 unk0;
    s16 unk4;
    u16 unk6;
    f32 unk8;
} playerMoveJog_Sub;
extern void humanoidSetBodyMotion(s32, playerMoveJog_Sub);
typedef struct playerMoveJog_Arg0 {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    u8 pad2[0x48 - 0x44];
    f32 unk48;
} playerMoveJog_Arg0;
typedef struct playerMoveTurnAround_Sub {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    f32 unk8;
} playerMoveTurnAround_Sub;
typedef struct playerMoveTurnAround_Arg2 {
    u8 pad[0x1C];
    playerMoveTurnAround_Sub unk1C;
} playerMoveTurnAround_Arg2;

extern u8 D_80216C0C;

void playerMoveClimbExit(playerMoveJog_Arg0 *arg0, s32 arg1, playerMoveTurnAround_Arg2 *arg2, u16 arg3, u8 arg4) {
    playerMoveTurnAround_Sub *s;
    playerMoveTurnAround_Arg2 *data = arg2;
    s32 a3 = arg3;
    s32 id;

    id = data->unk1C.unk0;
    if (id == 0x1680007) goto l7;
    if (id != 0x1680021) {
        s = &data->unk1C;
        goto lelse;
    }
    goto l21;
l7:
    if (arg4 != 0) {
        D_80216C0C = 1;
    }
    if (a3 != 0) {
        s = &data->unk1C;
        if (D_80216C0C != 0) {
            s->unk0 = 0x1680022;
        } else {
            s->unk0 = 0x1680021;
        }
        s->unk4 = 0;
        s->unk6 = 0;
        humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)s);
        D_80216C0C = 0;
    }
    return;
l21:
    if (a3 != 0) {
        motionBlendToAll(arg1, data, *(playerResumeEnd_Table *)&gPlayerIdleMotionReq, 0xA);
        arg0->unk2C |= 0x80;
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
    } else {
        D_80216C0C = 0;
    }
    return;
lelse:
    s->unk0 = 0x1680007;
    s->unk4 = 0;
    s->unk6 = 0;
    humanoidSetBodyMotion(arg1, *(playerMoveJog_Sub *)s);
    arg0->unk40 = 0.0f;
    arg0->unk2C |= 0x80;
    arg0->unk48 = 0.0f;
    D_80216C0C = 0;
}
