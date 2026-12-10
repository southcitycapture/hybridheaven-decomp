#include "context.h"

typedef struct demo25Cut0Task4Thread3Act6_Struct {
    u8 pad[0x3C];
    s32 unk3C;
} demo25Cut0Task4Thread3Act6_Struct;

extern void func_801D766C(f32, f32, f32);

s32 demo25Cut0Task4Thread3Act6(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task4Thread3Act6_Struct *)demoGetTask(4))->unk3C >= 0xE) {
        func_8038D28C(0x20F);
        func_801D766C(0.0f, 0.0f, 95.0f);
        return 7;
    }
    return 6;
}
