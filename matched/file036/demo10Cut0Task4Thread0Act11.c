#include "context.h"

extern void demo10Actor2CSetFaceAnim(s32);
extern void demoSoundPlay(s32);
extern s32 D_801E4D70;
extern s32 D_801E4D74;

s32 demo10Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    if (D_801E4D70++ >= 0x35) {
        D_801E4D74 = 0;
        demo10Actor2CSetFaceAnim(1);
        demoSoundPlay(0x632);
        return 0xC;
    }
    return 0xB;
}
