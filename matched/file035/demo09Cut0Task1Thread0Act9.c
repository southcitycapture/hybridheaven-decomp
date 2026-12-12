#include "context.h"

extern s32 D_801E8414;

s32 demo09Cut0Task1Thread0Act9(s32 arg0, s32 arg1) {
    D_801E8414 = 1;
    demo09LightsStep();
    return 9;
}
