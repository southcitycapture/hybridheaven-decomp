#include "common.h"

extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
void obj153SpawnParticles(u16 temp_a0) {
    s32 size_random;
    s32 sp90;
    s32 sp8C;
    s32 sp88;
    s32 temp_s0;
    s32 sp80;

    if ((temp_a0 >= 0x3C1) && !(temp_a0 & 3)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        size_random = randInt(0x14);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + 70.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-770.0) + ((f64) (temp_a0 - 0x294) / 5.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 245.0), 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xDC, -4, (f32) (((f64) size_random / 100.0) + 2.0), 0xA, 0);
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + 50.0f), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-775.0) + ((f64) (temp_a0 - 0x294) / 5.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 200.0), 0.0f, 2.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, -4, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 9, 0);
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) ((f64) (sp88 - 0x1F4) / 10.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-770.0) + ((f64) (temp_a0 - 0x294) / 5.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 250.0), 0.0f, 2.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, -4, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 0, 0);
    }
    if ((temp_a0 < 0x3C0) && (temp_a0 >= 0x385) && !(temp_a0 & 3)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + 125.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-900.0) + ((f64) (temp_a0 - 0x348) / 5.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 230.0), 0.0f, 2.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, -4, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 9, 0);
    }
    if ((temp_a0 >= 0x371) && !(temp_a0 & 1)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + 125.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-770.0) + ((f64) (temp_a0 - 0x2E4) / 20.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + 230.0), 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xA0, -4, (f32) (((f64) randInt(0x14) / 100.0) + 1.0), 9, 0);
    }
    if ((temp_a0 >= 0x213) && !(temp_a0 & 1)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 5.0) + (-245.0)), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-730.0)), (f32) (((f64) (sp90 - 0x1F4) / 5.0) + 84.0), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 8, 0);
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 5.0) + (-245.0)), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-720.0)), (f32) (((f64) (sp90 - 0x1F4) / 5.0) + 84.0), 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xA0, -2, (f32) (((f64) randInt(0x14) / 100.0) + 0.3), 0xA, 0);
    }
    if ((temp_a0 >= 0x97) && !(temp_a0 & 3)) {
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + (-105.0)), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-730.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + (-186.0)), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 8, 0);
        sp88 = randInt(0x3E8);
        sp8C = randInt(0x3E8);
        sp90 = randInt(0x3E8);
        fxSpawnParticle((f32) (((f64) (sp88 - 0x1F4) / 10.0) + -32.0), (f32) (((f64) (sp8C - 0x1F4) / 50.0) + (-740.0)), (f32) (((f64) (sp90 - 0x1F4) / 10.0) + (-225.0)), 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xA0, -2, (f32) (((f64) randInt(0x14) / 100.0) + 0.3), 0xA, 0);
    }
    if ((temp_a0 >= 0x213) && (temp_a0 < 0x33E)) {
        if (!((temp_a0 + 0x28) & 0x40) && !(temp_a0 & 3)) {
            fxSpawnParticle((-151.5f), (-750.0f), 98.0f, -6.0f, 1.0f, 1.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 0xB, 0);
        }
        if (!(temp_a0 & 0x40) && !(temp_a0 & 3)) {
            fxSpawnParticle(-181.0f, -700.0f, 0.0f, -6.0f, 1.0f, 0.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 0xB, 0);
        }
    }
    if (temp_a0 >= 0x1F5) {
        if ((temp_a0 & 0x40) && !(temp_a0 & 3)) {
            fxSpawnParticle(-185.0f, -740.0f, -106.0f, -8.0f, 1.0f, -8.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 0xB, 0);
        }
    } else if ((temp_a0 >= 0x12D) && (temp_a0 < 0x1F4)) {
        if ((temp_a0 & 0x40) && !(temp_a0 & 3)) {
            fxSpawnParticle(-185.0f, (-750.0f), -106.0f, -8.0f, 1.0f, -8.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + (0.8)), 3, 0);
        }
    } else if ((temp_a0 >= 0x97) && (temp_a0 < 0xF0)) {
        if (!(temp_a0 & 3)) {
            fxSpawnParticle(-185.0f, (-7.3e+02f), -106.0f, -8.0f, 1.0f, -8.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 0xB, 0);
            sp80 = randInt(0x3E8);
            temp_s0 = randInt(0x3E8);
            sp88 = randInt(0x3E8);
            sp8C = randInt(0x14);
            sp90 = randInt(0x28);
            fxSpawnParticle((f32) (((f64) (sp80 - 0x1F4) / 50.0) + -52.0), (f32) (((f64) (temp_s0 - 0x1F4) / 50.0) + (-740.0)), (f32) (((f64) (sp88 - 0x1F4) / 50.0) + (-245.0)), 0.0f, 0.0f, 0.0f, 0.0f, sp8C + 0xEB, sp90 + 0xC8, 0, 0xFF, 0, 0, 0xC8, -2, (f32) (((f64) randInt(0x14) / 100.0) + 0.3), 9, 0);
        }
        if (!(temp_a0 & 1)) {
            fxSpawnParticle(-185.0f, (-7.5e+02f), -106.0f, -8.0f, 1.0f, -8.0f, 0.0f, 0xFF, 0xE6, 0, 0xFF, 0, 0, 0xE6, 0, (f32) (((f64) randInt(0x14) / 100.0) + (0.8)), 3, 0);
        }
    }
}
