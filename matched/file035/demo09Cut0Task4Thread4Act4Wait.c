#include "common.h"
s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);


extern s32 gDemo09Cut0Task4Thread4Step;

s32 demo09Cut0Task4Thread4Act4Wait(s32 arg0, s32 arg1) {
    switch (gDemo09Cut0Task4Thread4Step) {
    case 0:
        if (demoTimeElapsed(0x02EDB713) != 0) {
            demoMotionSet(4, 0x03480090, 0, 0x100, 3.0f);
            gDemo09Cut0Task4Thread4Step = 1;
        }
        break;
    case 1:
        break;
    }
    return 4;
}
