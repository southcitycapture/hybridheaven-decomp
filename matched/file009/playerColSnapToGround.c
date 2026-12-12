#include "common.h"
struct playerIsReady_StructB {
    u8 pad[0x63];
    u8 unk63;
};
struct playerIsReady_StructA {
    u8 pad[0xDC];
    struct playerIsReady_StructB *unkDC;
    s32 unkE0;
};
extern struct playerIsReady_StructA gGameWork;

s32 colLineTest(f32, f32, f32, s32, f32, f32);

void playerColSnapToGround(f32 arg0, f32 arg1, f32 arg2, void *arg3, void *arg4, void *arg5) {
    if (colLineTest(arg0, arg1, arg2, *(s32 *)arg3, *(f32 *)arg4, *(f32 *)arg5) == 1) {
        *(f32 *)arg3 = *(f32 *)((u8 *)&gGameWork + 0x374);
        *(f32 *)arg4 = *(f32 *)((u8 *)&gGameWork + 0x378);
        *(f32 *)arg5 = *(f32 *)((u8 *)&gGameWork + 0x37C);
    }
}
