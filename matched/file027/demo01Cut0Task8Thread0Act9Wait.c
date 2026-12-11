#include "common.h"
extern s32 D_801F45A4;
extern s32 demoTimeElapsed(u64);
extern void demoSoundPlay(s32);


s32 demo01Cut0Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    switch (D_801F45A4) {
    case 0:
        if (demoTimeElapsed(0x3D0900) != 0) {
            demoSoundPlay(0x15C);
            D_801F45A4 = 1;
        }
        break;
    case 1:
        if (demoTimeElapsed(0xC65D40) != 0) {
            demoSoundPlay(0x15D);
            D_801F45A4 = 2;
        }
        break;
    case 2:
        if (demoTimeElapsed(0x14FB180) != 0) {
            demoSoundPlay(0x15E);
            D_801F45A4 = 3;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x16E3600) != 0) {
            demoSoundPlay(0x15F);
            D_801F45A4 = 4;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x1C9C380) != 0) {
            demoSoundPlay(0x6AC);
            return 10;
        }
        break;
    }
    return 9;
}
