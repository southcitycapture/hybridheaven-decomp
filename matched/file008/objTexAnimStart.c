#include "context.h"

typedef struct objTexAnimStart_Struct {
    u8 pad[0x2C];
    s32 unk2C;
} objTexAnimStart_Struct;

extern void dobjTexAnimSet(void *arg0, s32 arg1, f32 arg2, s32 arg3, s32 arg4, s32 arg5);

void objTexAnimStart(s32 arg0, s32 arg1, s32 arg2, f32 arg3, s32 arg4, s32 arg5) {
    objTexAnimStart_Struct *p = (objTexAnimStart_Struct *) arg0;

    p->unk2C |= 2;
    dobjTexAnimSet(p, arg2, arg3, arg4, arg1, (u8) arg5);
}
