#include "common.h"
extern s32 (*gMotionModelStateProcs[])(void);
typedef struct motionModelSetup_StructValues {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad1[0x14];
    s32 flags;
} motionModelSetup_StructValues;
typedef struct motionModelSetup_StructObject {
    u8 pad[0x2C];
    motionModelSetup_StructValues *values;
} motionModelSetup_StructObject;


extern void gobjSetPausable(void *);
s32 modelCreate(void *arg0, u16 arg1, s32 arg2, s32 arg3, void *arg4);
extern void motionModelSetup();

typedef struct motionModelLoad_Struct {
    u8 pad[0x92];
    u16 unk92;
} motionModelLoad_Struct;

s32 motionModelLoad(motionModelLoad_Struct *arg0, motionModelSetup_StructObject **arg1)
{
    u16 id;

    gobjSetPausable(arg0);
    id = arg0->unk92;
    return modelCreate(arg0, id, 0, 3, motionModelSetup);
}
