#include "context.h"


extern s32 battleGrappleMoveLand(s32, s32, s16, u8);
extern battleGroundTechToGrappleMove_Struct *battleGroundTechFindRecord(void *);
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

void battleGroundTechToGrappleMove(s32 arg0, s32 arg1) {
    void *var_a0;
    battleGroundTechToGrappleMove_Struct *temp_v0;

    if (arg0 != D_801BBCCC) {
        var_a0 = D_801BC03C;
    } else {
        var_a0 = D_801BC3D8;
    }
    temp_v0 = battleGroundTechFindRecord(var_a0);
    battleGrappleMoveLand(arg0, arg1, temp_v0->unkC, (temp_v0->unk0 << 13) >> 30);
}
