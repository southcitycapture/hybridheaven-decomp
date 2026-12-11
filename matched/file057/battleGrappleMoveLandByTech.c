#include "context.h"

typedef struct battleGrappleMoveLandByTech_Struct {
    u8 pad0;
    u8 unk1;
    u8 pad2[6];
    s16 unk8;
    u8 pad10[0x2D9 - 0x0A];
    u8 unk2D9;
} battleGrappleMoveLandByTech_Struct;

extern s32 D_801BBCCC;
extern battleGrappleMoveLandByTech_Struct D_801BC03C;
extern battleGrappleMoveLandByTech_Struct D_801BC3D8;

battleGrappleMoveLandByTech_Struct *battleGrappleMoveFind(u8);
void battleGrappleMoveLand(s32, s32, s16, s32);

void battleGrappleMoveLandByTech(s32 arg0, s32 arg1) {
    battleGrappleMoveLandByTech_Struct *var_v0;
    battleGrappleMoveLandByTech_Struct *temp_v0;

    if (arg0 != D_801BBCCC) {
        var_v0 = &D_801BC03C;
    } else {
        var_v0 = &D_801BC3D8;
    }
    temp_v0 = battleGrappleMoveFind(var_v0->unk2D9);
    battleGrappleMoveLand(arg0, arg1, temp_v0->unk8, ((u32) temp_v0->unk1 >> 6) & 0xFF);
}
