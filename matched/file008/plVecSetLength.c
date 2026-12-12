#include "context.h"

s32 plVecNormalize(void *);

void plVecSetLength(void *arg0, f32 arg1) {
    plVecNormalize(arg0);
    ((f32 *) arg0)[0] = ((f32 *) arg0)[0] * arg1;
    ((f32 *) arg0)[1] = ((f32 *) arg0)[1] * arg1;
    ((f32 *) arg0)[2] = ((f32 *) arg0)[2] * arg1;
}
