#include "context.h"
extern f32 D_801FD070, D_801FD074, D_801FD078, D_801FD07C, D_801FD080, D_801FD084, D_801FD088, D_801FD08C, D_801FD090, D_801FD094;
struct demo00Cut3Task0Thread0Act16CameraWait_Struct2 { u8 pad[0x2C]; struct demo00Cut3Task0Thread0Act16CameraWait_Struct3 *unk2C; };
struct demo00Cut3Task0Thread0Act16CameraWait_Struct3 { u8 pad[0x30]; f32 f[6]; };
struct demo00Cut3Task0Thread0Act16CameraWait_Struct1 { u8 pad[0xE8]; struct demo00Cut3Task0Thread0Act16CameraWait_Struct2 *unkE8; };
#define Q ((struct demo00Cut3Task0Thread0Act16CameraWait_Struct1 *)&D_801BBBF0)

s32 demo00Cut3Task0Thread0Act16CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0422738A) != 0) {
        demoCamSetEye(27.6000004f, 45.7999992f, -13.4f);
        D_8038BD88((-9.19999981f), 8.19999981f, 7.8f);
        return 0x11;
    }
    Q->unkE8->unk2C->f[0] += (-0.386842102f);
    Q->unkE8->unk2C->f[1] += 0.997368455f;
    Q->unkE8->unk2C->f[2] += (-0.0763157904f);
    Q->unkE8->unk2C->f[3] += (-0.00263157906f);
    Q->unkE8->unk2C->f[4] += (-0.036842104f);
    Q->unkE8->unk2C->f[5] += 0.00526315812f;
    return 0x10;
}
