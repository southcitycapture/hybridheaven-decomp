#include "context.h"

typedef struct motionModelCreate_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad1[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x90 - 0x4C];
    u8 unk90;
    u8 unk91;
    u16 unk92;
} motionModelCreate_Struct;

typedef struct motionModelCreate_Vals {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} motionModelCreate_Vals;

extern void gobjSetFlag2(void *);
extern motionModelCreate_Struct *objCreate(s32, motionModelCreate_Vals, s32);
extern motionModelCreate_Vals gMotionModelDesc;
extern s32 D_801BBC2C;

motionModelCreate_Struct *motionModelCreate(u16 arg0) {
    motionModelCreate_Struct *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, gMotionModelDesc, 1);
    if (temp_v0 != NULL) {
        gobjSetFlag2(temp_v0);
        temp_v0->unk2C = temp_v0->unk2C | 0x20;
        temp_v0->unk90 = 1;
        temp_v0->unk91 = 0;
        temp_v0->unk92 = arg0;
        temp_v0->unk40 = 0.0f;
        temp_v0->unk44 = 0.0f;
        temp_v0->unk48 = 0.0f;
        return temp_v0;
    }
    return NULL;
}
