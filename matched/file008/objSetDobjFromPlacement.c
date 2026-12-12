#include "context.h"
typedef struct objSetDobjPosYaw_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    u16 unk12;
} objSetDobjPosYaw_Sub;
typedef struct objSetDobjPosYaw_Obj {
    u8 pad[0x2C];
    objSetDobjPosYaw_Sub *unk2C;
    objSetDobjPosYaw_Sub *unk30;
} objSetDobjPosYaw_Obj;
extern objSetDobjPosYaw_Obj *gProcDobjs[];
typedef struct objSetDobjFromPlacement_Src {
    u8 pad[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
} objSetDobjFromPlacement_Src;
typedef struct objSetDobjFromPlacement_Arg {
    u8 pad[0x38];
    objSetDobjFromPlacement_Src *unk38;
} objSetDobjFromPlacement_Arg;
typedef struct objSetDobjFromPlacement_Sub {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[2];
    u16 unk12;
} objSetDobjFromPlacement_Sub;
typedef struct objSetDobjFromPlacement_Obj {
    u8 pad[0x2C];
    objSetDobjFromPlacement_Sub *unk2C;
    objSetDobjFromPlacement_Sub *unk30;
} objSetDobjFromPlacement_Obj;

void objSetDobjFromPlacement(objSetDobjFromPlacement_Arg *arg0, s32 arg1) {
    objSetDobjFromPlacement_Obj **p = (objSetDobjFromPlacement_Obj **)gProcDobjs + arg1;
    if ((*p)->unk2C != NULL) {
        (*p)->unk2C->unk4 = (f32)arg0->unk38->unk6 / 10.0;
        (*p)->unk2C->unk8 = (f32)arg0->unk38->unk8 / 10.0;
        (*p)->unk2C->unkC = (f32)arg0->unk38->unkA / 10.0;
        (*p)->unk2C->unk12 = arg0->unk38->unkC;
        return;
    }
    (*p)->unk30->unk4 = (f32)arg0->unk38->unk6 / 10.0;
    (*p)->unk30->unk8 = (f32)arg0->unk38->unk8 / 10.0;
    (*p)->unk30->unkC = (f32)arg0->unk38->unkA / 10.0;
    (*p)->unk30->unk12 = arg0->unk38->unkC;
}
