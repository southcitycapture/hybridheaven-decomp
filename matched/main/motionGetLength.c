#include "context.h"

struct motionGetLength_Struct {
    s32 unk0;
    u8 pad4[4];
    f32 unk8;
};
extern void motionLoadHeader(s32);
extern u16 D_800631EA;

u16 motionGetLength(struct motionGetLength_Struct *arg0) {
    motionLoadHeader(arg0->unk0);
    return (u32)(((f64)((f32)(u32)(D_800631EA & 0xFFFF7FFF & 0xFFFF) * arg0->unk8) / 1.0) + 0.5) - 1;
}
