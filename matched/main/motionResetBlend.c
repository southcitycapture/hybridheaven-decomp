#include "common.h"


typedef struct motionResetBlend_Struct_Sub {
    u8 pad0[0x50];
    f32 unk50;
} motionResetBlend_Struct_Sub;

typedef struct motionResetBlend_Struct_Obj {
    u8 pad0[0x2C];
    motionResetBlend_Struct_Sub *unk2C;
} motionResetBlend_Struct_Obj;

typedef struct motionResetBlend_Struct {
    u8 pad0[0xC];
    u16 unkC;
    u8 pad1[0x76 - 0xE];
    u8 unk76;
} motionResetBlend_Struct;

void motionResetBlend(motionResetBlend_Struct_Obj **arg0, motionResetBlend_Struct *arg1)
{
    s32 i;

    for (i = 0; i < arg1->unkC; i++) {
        arg0[i]->unk2C->unk50 = 0.0f;
    }
    arg1->unk76 = 1;
}
