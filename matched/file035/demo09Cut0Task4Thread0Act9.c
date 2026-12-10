#include "context.h"

typedef struct demo09Cut0Task4Thread0Act9_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo09Cut0Task4Thread0Act9_Struct;

extern void func_801CE3D0(s32 arg0);
extern s32 D_801E85F4;

s32 demo09Cut0Task4Thread0Act9(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 8) {
        func_801CC470(0, 0x03480056, 0, 0, 4.0f);
        func_801CE3D0(1);
        D_801E85F4 = 0;
        return 0xA;
    }
    return 9;
}
