#include "common.h"

extern void demo10Actor142SetFaceAnim(s32 arg0);
extern void demoSoundPlay(s32 arg0);
extern s32 D_801E4DB8;

s32 demo10Cut0Task4Thread1Act39(s32 arg0, s32 arg1) {
    if (D_801E4DB8++ >= 0x55) {
        demo10Actor142SetFaceAnim(1);
        demoSoundPlay(0x633);
        return 0x28;
    }
    return 0x27;
}
