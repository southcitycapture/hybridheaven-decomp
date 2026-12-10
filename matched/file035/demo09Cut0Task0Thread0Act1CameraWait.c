#include "common.h"

extern void func_8038BE98(f32);
extern void func_8038BED4(void);
s32 demo09Cut0Task0Thread0Act1CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x4C4B40) != 0) {
        func_8038BE98((67.7f));
        func_8038BED4();
        return 2;
    }
    return 1;
}
