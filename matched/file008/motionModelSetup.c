#include "common.h"
extern s32 (*gMotionModelStateProcs[])(void);
#include "common.h"

typedef struct motionModelMain_Struct {
    u8 pad[0x91];
    u8 unk91;
} motionModelMain_Struct;
void motionModelMain(motionModelMain_Struct *arg0);
void gobjSetMidProc(void *arg0, void *arg1);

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

typedef struct motionModelSetup_StructData {
    u8 pad[0xC];
    u16 count;
} motionModelSetup_StructData;

typedef struct motionModelSetup_StructState {
    u8 pad0[0x40];
    f32 x, y, z;
    u8 pad1[0x10];
    motionModelSetup_StructData *data;
    u8 pad2[0x30];
    u8 flag0, flag1;
} motionModelSetup_StructState;

void motionModelSetup(motionModelSetup_StructState *arg0, motionModelSetup_StructObject **arg1) {
    s32 i;
    motionModelSetup_StructData *data;

    data = arg0->data;
    (*arg1)->values->x = 0.0f;
    (*arg1)->values->y = 0.0f;
    (*arg1)->values->z = 0.0f;
    arg0->flag0 = 0;
    arg0->flag1 = 0;
    arg0->x = 0.0f;
    arg0->y = 0.0f;
    arg0->z = 0.0f;
    for (i = 0; i < (s32)data->count; i++) {
        arg1[i]->values->flags |= 0x100;
    }
    gobjSetMidProc(arg0, motionModelMain);
}
