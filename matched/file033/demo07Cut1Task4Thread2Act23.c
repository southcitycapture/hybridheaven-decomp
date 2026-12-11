#include "common.h"
extern s32 D_801F362C;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo07Actor34IsBlending(void);


s32 demo07Cut1Task4Thread2Act23(s32 arg0, s32 arg1) {
    switch (D_801F362C) {
    case 0:
        D_801F362C = 1;
        break;
    case 1:
        D_801F362C = 2;
        break;
    case 2:
        D_801F362C = 3;
        break;
    case 3:
        if (demo07Actor34IsBlending() == 0) {
            demoMotionSet(2, 0x03200051, 0, 0x100, 6.0f);
            return 0x18;
        }
        break;
    }
    return 0x17;
}
