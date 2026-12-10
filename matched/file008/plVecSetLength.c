#include "context.h"

s32 func_801475C8(void *);

void plVecSetLength(void *arg0, f32 arg1) {
    func_801475C8(arg0);
    ((f32 *) arg0)[0] = ((f32 *) arg0)[0] * arg1;
    ((f32 *) arg0)[1] = ((f32 *) arg0)[1] * arg1;
    ((f32 *) arg0)[2] = ((f32 *) arg0)[2] * arg1;
}
