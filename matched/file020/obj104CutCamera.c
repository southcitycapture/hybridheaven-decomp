#include "context.h"

struct obj104CutCamera_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern u8 D_80246948[];
extern f32 D_80246A64;
extern f32 D_80246A68;
extern f32 D_80246A6C;
extern void obj104CamReturn();

extern void contPakRumbleInitAll(void);
void obj104CutCamera(struct obj104CutCamera_Struct *arg0, s32 arg1) {
    if (arg0->unk3C == 0x19) {
        contPakRumbleInitAll();
    }
    if (arg0->unk3C++ >= 0x1E) {
        func_8011AAF4(D_80246948, 0x2DE, arg0, 0, 1, 0.0f, 63.5f, (-78.6999969f), 146.0f, 0.0f, 398.700012f, -81.0f, (-133.600006f), 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj104CamReturn);
    }
}
