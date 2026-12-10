#include "context.h"
struct demo19Cut0Task4Thread0Act10_C { u8 pad[4]; f32 unk4; };
struct demo19Cut0Task4Thread0Act10_B { u8 pad[0x2C]; struct demo19Cut0Task4Thread0Act10_C *unk2C; };
struct demo19Cut0Task4Thread0Act10_A { u8 pad[0x24]; struct demo19Cut0Task4Thread0Act10_B *unk24; };

s32 demo19Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    ((struct demo19Cut0Task4Thread0Act10_A *)func_801DAAF0.unk24->unk8)->unk24->unk2C->unk4 = 5120.0f;
    func_801CC470(0, 0x0168003F, 0, 0x1100, 1.0f);
    return 0xB;
}
