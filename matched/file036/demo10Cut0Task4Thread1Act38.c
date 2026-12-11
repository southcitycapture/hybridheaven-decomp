#include "context.h"
extern s32 D_801E4DB8;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo10Actor142IsBlending(void);

s32 demo10Cut0Task4Thread1Act38(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80045, 0, 0, 6.0f);
        D_801E4DB8 = 0;
        return 0x27;
    }
    return 0x26;
}
