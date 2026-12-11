#include "context.h"

extern s32 D_801D8DB0;

s32 demoStepArrivalsAny(void) {

    return (D_801D8DB0 != 0) ? 1 : 0;
}
