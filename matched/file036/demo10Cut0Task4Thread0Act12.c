#include "common.h"

extern void demo10Actor2CSetFaceAnim(s32);
extern s32 D_801E4D70;

s32 demo10Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (D_801E4D70++ >= 0x4B) {
        demo10Actor2CSetFaceAnim(0);
        return 0xD;
    }
    return 0xC;
}
