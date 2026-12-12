#include "context.h"
typedef struct gobjGetJointPos_V { s32 a, b, c; } gobjGetJointPos_V;
typedef struct gobjGetJointPos_S { u8 pad[0x5C]; s32 unk5C; } gobjGetJointPos_S;
extern gobjGetJointPos_V *humanoidGetNodePos();
extern u8 gProcDobjs[];
extern s32 gobjCollectDobjs(void *);
gobjGetJointPos_V gobjGetJointPos(gobjGetJointPos_S *arg0, u16 arg1) {
    gobjGetJointPos_V r;
    gobjCollectDobjs(arg0);
    humanoidGetNodePos(&r, gProcDobjs, arg0->unk5C, arg1);
    return r;
}
