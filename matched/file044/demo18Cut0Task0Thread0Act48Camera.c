#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void *demoGetTask();
typedef struct demo18Cut0Task0Thread0Act48Camera_Struct {
    u8 pad[0x24];
    s32 unk24;
} demo18Cut0Task0Thread0Act48Camera_Struct;
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo18Cut0Task0Thread0Act48Camera(s32 arg0, s32 arg1) {
    demo18Cut0Task0Thread0Act48Camera_Struct *obj;

    obj = (demo18Cut0Task0Thread0Act48Camera_Struct *) demoGetTask(4);
    if (obj->unk24 >= 0x33) {
        demoCamSetFov(33.2999992f);
        demoCamSetEye(113.900002f, 9.39999962f, -67.7f);
        D_8038BD88(-130.0f, 3.29999995f, 24.7f);
        return 0x31;
    }
    return 0x30;
}
