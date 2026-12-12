#include "context.h"
extern void demo10EmitterBSetParams(f32, f32, f32, f32, f32, f32);
extern void demo10EmitterBSetOn(s32);

s32 demo10Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    demo10EmitterBSetParams(47.5f, 16.0f, 44.0f, 48.5f, 16.5f, 44.0f);
    demo10EmitterBSetOn(1);
    return 2;
}
