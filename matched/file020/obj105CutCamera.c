#include "context.h"

struct obj105CutCamera_Struct {
    u8 pad[0x3C];
    u16 unk3C;
};
extern void contPakRumbleInitAll();
extern u8 D_802469B0[];
extern f32 D_80246A74;
extern f32 D_80246A7C;
extern f32 D_80246A84;
extern f32 D_80246A70;
extern f32 D_80246A78;
extern f32 D_80246A80;

void obj105CutCamera(struct obj105CutCamera_Struct *arg0, s32 arg1) {
    if (arg0->unk3C == 0x19) {
        contPakRumbleInitAll();
    }
    if (arg0->unk3C++ >= 0x1E) {
        func_8011AAF4(D_802469B0, 0x3AA, arg0, 0, 1, 0.0f, (35.29999923706055f), (-81.30000305175781f), (103.69999694824219f), 0.0f, (296.1000061035156f), (-83.69999694824219f), (-214.3000030517578f), 0.0f, 35.0f, -1, -1);
        D_80089354 = 0;
        func_8001E978(arg0, 0, 0, 0, 0x14, 0, 2, 0);
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj105CamReturn);
    }
}
