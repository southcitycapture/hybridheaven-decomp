#include "context.h"

typedef struct vsVecAddScaled_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} vsVecAddScaled_Struct;

extern void plVecScale(void *arg0, f32 arg1);
extern void plVecAdd(void *arg0, void *arg1, void *arg2);

void vsVecAddScaled(void *arg0, vsVecAddScaled_Struct *arg1, f32 arg2) {
    vsVecAddScaled_Struct sp1C;

    sp1C = *arg1;
    plVecScale(&sp1C, arg2);
    plVecAdd(arg0, &sp1C, arg0);
}
