#include "context.h"

struct battleMotionCamLastFrame_Struct {
    u16 unk0;
    u16 unk2;
    u8 pad4[4];
    f32 unk8;
};

u16 battleMotionCamLastFrame(struct battleMotionCamLastFrame_Struct *arg0) {
    return (u32)((f64)((f32)(*(u16 *)(battleMotionCamTrack(arg0->unk0, arg0->unk2) + 0x1E) & ~0x8000) * arg0->unk8) / 1.0) - 1;
}
