#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void *demoGetTask(s32 arg0);
extern s32 demoSyncDone();
typedef struct demo04Cut0Task0Thread0Act5Camera_Struct {
    u8 pad[0xC];
    s32 unkC;
} demo04Cut0Task0Thread0Act5Camera_Struct;
extern void demoCamSetEye(f32, f32, f32);
s32 demo04Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    demoCamSetEye(64.0999985f, 1.0f, -3.2f);
    D_8038BD88(29.1000004f, 8.10000038f, -2.4f);
    if ((((demo04Cut0Task0Thread0Act5Camera_Struct *) demoGetTask(7))->unkC < 4) || (demoSyncDone() == 0)) {
        return 5;
    }
    return 6;
}
