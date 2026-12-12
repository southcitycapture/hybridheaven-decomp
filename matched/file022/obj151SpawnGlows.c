#include "context.h"

extern s32 randInt();
void obj151SpawnGlows(s32 arg0, u16 arg1) {
    u32 var_v0;

    if ((arg1 >= 0xDC) && (arg1 < 0xE9)) {
        if (randInt(0x1F4) >= 0xC9) {
            obj151GlowSpawn(arg0, 181.0f, -760.0f, (f32) (0x30 - (((arg1 - 0xDC) & 0xFFFF) * 8)), -1);
        }
        if (randInt(0x1F4) >= 0xC9) {
            var_v0 = (arg1 - 0xDC) & 0xFFFF;
            obj151GlowSpawn(arg0, (f32) (((f64) var_v0 * (4.08)) + (132.0)), -760.0f, (f32) (((s32) var_v0 * 7) - 0x84), -1);
        }
    }
}
