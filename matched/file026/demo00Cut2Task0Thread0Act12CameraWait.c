#include "context.h"

extern void D_8038C158(void);
extern s32 D_801FB394;
extern f32 D_801FC314;
extern f32 D_801FC318;

extern const f32 D_801FC314__load_demo00Cut2Task0Thread0Act12CameraWait;
extern const f32 D_801FC318__load_demo00Cut2Task0Thread0Act12CameraWait;
s32 demo00Cut2Task0Thread0Act12CameraWait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *s;

    if (demoTimeElapsed(0x47352AA) != 0) {
        D_801FB394 = 0;
        D_8038C158();
        return 0xD;
    }
    s = D_801BBBF0.unkE8->unk2C;
    s->unk30 = s->unk30 + 0.09375f;
    s = D_801BBBF0.unkE8->unk2C;
    s->unk34 = s->unk34 + 0.0025f;
    s = D_801BBBF0.unkE8->unk2C;
    s->unk38 = s->unk38 + 0.099999994f;
    return 0xC;
}
