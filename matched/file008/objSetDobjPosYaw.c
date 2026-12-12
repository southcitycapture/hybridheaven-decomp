#include "context.h"



extern objSetDobjPosYaw_Obj *gProcDobjs[];

void objSetDobjPosYaw(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, u16 arg5) {
    objSetDobjPosYaw_Obj **temp_v0;
    objSetDobjPosYaw_Sub *temp_a0;
    objSetDobjPosYaw_Obj *temp_v1;

    temp_v0 = &gProcDobjs[arg1];
    temp_v1 = *temp_v0;
    temp_a0 = temp_v1->unk2C;
    if (temp_a0 != NULL) {
        temp_a0->unk4 = arg2;
        (*temp_v0)->unk2C->unk8 = arg3;
        (*temp_v0)->unk2C->unkC = arg4;
        (*temp_v0)->unk2C->unk12 = arg5;
        return;
    }
    temp_v1->unk30->unk4 = arg2;
    (*temp_v0)->unk30->unk8 = arg3;
    (*temp_v0)->unk30->unkC = arg4;
    (*temp_v0)->unk30->unk12 = arg5;
}
