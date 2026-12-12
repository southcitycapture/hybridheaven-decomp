#include "common.h"
extern s32 (*gMotionModelStateProcs[])(void);
extern s32 gobjTestFlag2();


typedef struct motionModelInheritDestruct_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad1[0x72 - 0x30];
    u16 unk72;
    u8 pad2[0x8C - 0x74];
    void (*unk8C)(void);
} motionModelInheritDestruct_Struct;
extern void objCommonDestruct(void *, s32);

s32 motionModelInheritDestruct(motionModelInheritDestruct_Struct *arg0, motionModelInheritDestruct_Struct *arg1)
{
    void *temp_t0;
    if (gobjTestFlag2() != 0) {
        arg0->unk2C = arg0->unk2C | 0x8000;
        temp_t0 = (void *) objCommonDestruct;
        arg0->unk72 = arg1->unk72;
        arg0->unk8C = (void (*)(void)) temp_t0;
        return 1;
    }
    return 0;
}
